// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0037b900
// address: 0x37b900
// body: available
// range: 0x37b900-0x37bb37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0037b900(long param_1,long param_2,long param_3,uint param_4,undefined4 param_5,
                 undefined4 param_6)

{
  uint uVar1;
  code *pcVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long lVar8;
  uint uVar9;
  
  uVar1 = *(uint *)(param_3 + 0x38);
  uVar4 = 0;
  while( true ) {
    uVar9 = uVar1 & 7;
    if (5 < uVar9) {
      return;
    }
    if (((int)(uint)*(byte *)(param_3 + 0x34) >> uVar9 & 1U) == 0) break;
    lVar3 = *(long *)(param_3 + (ulong)uVar9 * 8);
    lVar8 = *(long *)(lVar3 + 0x18);
    if ((*(char *)(lVar8 + 0x92) != '\0') || (*(char *)(lVar3 + 0x25) != '\0')) {
      lVar5 = *(long *)(param_2 + (ulong)uVar9 * 8 + 0x18);
      if (*(char *)(lVar3 + 0x24) == '\0') {
        uVar6 = 0;
        uVar7 = 1;
        uVar9 = param_4;
      }
      else {
        uVar6 = *(undefined4 *)(lVar8 + 0x24);
        if (*(char *)(lVar8 + 0x2d) == '\0') {
          uVar7 = *(undefined4 *)(lVar8 + 0x1c);
          uVar9 = *(int *)(lVar8 + 0x20) << 2;
        }
        else {
          uVar7 = *(undefined4 *)(lVar8 + 0x20);
          uVar9 = *(int *)(lVar8 + 0x1c) << 2;
        }
      }
      lVar8 = param_1 + uVar4 * 0x28;
      *(ulong *)(lVar8 + 0x18) =
           *(long *)(lVar5 + 8) +
           (ulong)*(uint *)(*(long *)(lVar5 + 0x18) + (ulong)*(uint *)(lVar3 + 0xc) * 0xc + 8) +
           (ulong)*(uint *)(lVar3 + 0x10);
      *(undefined4 *)(param_1 + uVar4 * 0x28) = uVar7;
      *(undefined4 *)(lVar8 + 4) = uVar6;
      switch(param_5) {
      case 0:
        *(uint *)(lVar8 + 8) = uVar9;
        if (uVar9 == 4) {
          pcVar2 = (code *)&LAB_0037ab20;
        }
        else {
          pcVar2 = (code *)&UNK_0037ab00;
          if (uVar9 != 0x10) {
            pcVar2 = (code *)&LAB_0037aae0;
          }
        }
        break;
      case 1:
        uVar9 = uVar9 >> 2;
        *(uint *)(lVar8 + 8) = uVar9;
        if (uVar9 == 4) {
          pcVar2 = (code *)&LAB_0037abc0;
        }
        else {
          pcVar2 = (code *)&UNK_0037abe0;
          if (uVar9 != 0x10) {
            pcVar2 = FUN_0037ab40;
          }
        }
        break;
      case 2:
        pcVar2 = (code *)&LAB_0037a9e0;
        *(uint *)(lVar8 + 8) = uVar9 >> 2;
        break;
      case 3:
        pcVar2 = (code *)&LAB_0037aa00;
        *(uint *)(lVar8 + 8) = uVar9 >> 2;
        break;
      case 4:
        pcVar2 = (code *)&LAB_0037aa60;
        *(uint *)(lVar8 + 8) = uVar9 >> 2;
        break;
      case 5:
        pcVar2 = (code *)&LAB_0037aa20;
        *(uint *)(lVar8 + 8) = uVar9 >> 2;
        break;
      case 6:
        pcVar2 = (code *)&LAB_0037aaa0;
        *(uint *)(lVar8 + 8) = uVar9 >> 2;
        break;
      default:
        *(uint *)(lVar8 + 8) = uVar9;
        pcVar2 = (code *)&LAB_0037aae0;
      }
      *(code **)(lVar8 + 0x10) = pcVar2;
      *(long *)(lVar8 + 0x20) = lVar5 + 0x20;
      uVar4 = (ulong)((int)uVar4 + 1);
      *(undefined4 *)(lVar8 + 0xc) = param_6;
    }
    uVar1 = uVar1 >> 3;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1000,0x37ba5c);
  (*pcVar2)();
}

