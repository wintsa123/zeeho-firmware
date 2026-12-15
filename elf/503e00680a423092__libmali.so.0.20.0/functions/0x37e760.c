// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_0037e760
// address: 0x37e760
// body: available
// range: 0x37e760-0x37e8cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0037e760(uint *param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  
  if (*param_1 == 0) {
    uVar7 = 0;
  }
  else {
    uVar8 = 0;
    uVar7 = 0;
    do {
      while( true ) {
        lVar6 = *(long *)(*(long *)(param_1 + 2) + (ulong)uVar8 * 8);
        uVar3 = FUN_0053e920(*(undefined8 *)(lVar6 + 0x50),0xffffffff);
        if ((*(char *)(lVar6 + 0x84) == '\0') ||
           (iVar2 = FUN_0053e6a0(*(undefined8 *)(lVar6 + 0x50),"gl_mali",7), iVar2 == 0)) break;
        iVar2 = *(int *)(lVar6 + 0x3c);
        uVar3 = uVar3 & 0xffffffff;
        while (lVar1 = lVar6, iVar2 == 8) {
          lVar6 = *(long *)(lVar1 + 0x18);
          iVar2 = *(int *)(lVar6 + 0x3c);
          if (iVar2 != 10) {
            if (*(int *)(lVar1 + 0x20) == 0) {
              uVar3 = uVar3 + 3;
            }
            else {
              uVar4 = (ulong)(*(int *)(lVar1 + 0x20) - 1);
              uVar5 = 0;
              do {
                uVar5 = uVar5 + 1;
                uVar4 = uVar4 / 10;
              } while ((int)uVar4 != 0);
              uVar3 = uVar3 + 2 + (ulong)uVar5;
            }
          }
        }
        if (iVar2 == 6) {
          uVar4 = FUN_0037e760(lVar1 + 0x18);
          uVar3 = uVar3 + 1 + (uVar4 & 0xffffffff);
          iVar2 = *(int *)(lVar1 + 0x3c);
        }
        if (iVar2 == 10) {
          if (*(char *)(lVar1 + 0x30) == '\0') {
            uVar3 = FUN_0037e760(lVar1 + 0x18);
            uVar3 = uVar3 & 0xffffffff;
          }
          else {
            uVar4 = FUN_0037e760(lVar1 + 0x18);
            uVar3 = uVar3 + 1 + (uVar4 & 0xffffffff);
          }
        }
        uVar8 = uVar8 + 1;
        uVar5 = (uint)uVar7;
        if (uVar7 < uVar3) {
          uVar5 = (uint)uVar3;
        }
        uVar7 = (ulong)uVar5;
        if (*param_1 <= uVar8) {
          return uVar7;
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *param_1);
  }
  return uVar7;
}

