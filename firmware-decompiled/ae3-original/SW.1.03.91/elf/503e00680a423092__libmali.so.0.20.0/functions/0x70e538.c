// 功能：功能未能确认；根据 **(undefined4 **)(param_1 + 0x12) 分派处理分支。
// rea decompile_all
// name: FUN_0070e538
// address: 0x70e538
// body: available
// range: 0x70e538-0x70e67b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0070e538(int *param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = 1;
  piVar4 = *(int **)(param_1 + 2);
  if (piVar4 != (int *)0x0) {
    do {
      param_1 = piVar4 + 2;
      iVar8 = *piVar4;
      piVar4 = *(int **)(piVar4 + 4);
      iVar7 = iVar7 * iVar8;
    } while (piVar4 != (int *)0x0);
  }
  if (*(byte **)(param_1 + 8) == (byte *)0x0) {
    lVar6 = *(long *)(param_1 + 6);
    if (lVar6 == 0) {
      lVar6 = *(long *)(param_1 + 0x14);
      if (lVar6 == 0) {
        if (*(undefined4 **)(param_1 + 0x12) != (undefined4 *)0x0) {
          switch(**(undefined4 **)(param_1 + 0x12)) {
          case 0x3f:
          case 0x40:
          case 0x41:
          case 0x42:
          case 0x43:
          case 0x44:
          case 0x47:
          case 0x4a:
            return iVar7 * 2;
          }
        }
        iVar8 = iVar7;
      }
      else {
        iVar2 = *(int *)(lVar6 + 4);
        iVar8 = 0;
        if (iVar2 != 0) {
          lVar5 = *(long *)(lVar6 + 0x18);
          iVar8 = 0;
          lVar6 = lVar5 + 0x20;
          do {
            lVar1 = lVar6 + 0x78;
            iVar3 = FUN_0070e538(lVar6);
            iVar8 = iVar8 + iVar3;
            lVar6 = lVar1;
          } while (lVar1 != lVar5 + (ulong)(iVar2 - 1) * 0x78 + 0x98);
          goto LAB_0070e5dc;
        }
      }
    }
    else {
      iVar2 = *(int *)(lVar6 + 0xc);
      iVar8 = 0;
      if (iVar2 != 0) {
        lVar5 = *(long *)(lVar6 + 0x10);
        iVar8 = 0;
        lVar6 = lVar5 + 0x20;
        do {
          lVar1 = lVar6 + 0x78;
          iVar3 = FUN_0070e538(lVar6);
          iVar8 = iVar8 + iVar3;
          lVar6 = lVar1;
        } while (lVar1 != lVar5 + (ulong)(iVar2 - 1) * 0x78 + 0x98);
LAB_0070e5dc:
        return iVar8 * iVar7;
      }
    }
  }
  else {
    iVar8 = iVar7 * (uint)**(byte **)(param_1 + 8);
  }
  return iVar8;
}

