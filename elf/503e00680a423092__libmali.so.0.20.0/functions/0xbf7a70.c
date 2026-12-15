// 功能：功能未能确认；可见将 0 写入 piVar2 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00bf7a70
// address: 0xbf7a70
// body: available
// range: 0xbf7a70-0xbf7bc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bf7a70(long *param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *local_8;
  
  uVar1 = *(uint *)(param_1 + 2);
  lVar5 = *param_1;
  if (uVar1 == 0) {
LAB_00bf7b50:
    uVar1 = uVar1 * 2;
  }
  else {
    iVar4 = *param_2;
    uVar3 = uVar1 - 1 & iVar4 * 0x25;
    piVar2 = (int *)(lVar5 + (ulong)uVar3 * 0x30);
    iVar6 = *(int *)(lVar5 + (ulong)uVar3 * 0x30);
    if (iVar4 == iVar6) {
      return;
    }
    if (iVar6 != -1) {
      iVar7 = 1;
      piVar8 = (int *)0x0;
      do {
        uVar3 = uVar3 + iVar7 & uVar1 - 1;
        if ((piVar8 == (int *)0x0) && (iVar6 == -2)) {
          piVar8 = piVar2;
        }
        iVar7 = iVar7 + 1;
        piVar2 = (int *)(lVar5 + (ulong)uVar3 * 0x30);
        iVar6 = *(int *)(lVar5 + (ulong)uVar3 * 0x30);
        if (iVar4 == iVar6) {
          return;
        }
      } while (iVar6 != -1);
      if (piVar8 != (int *)0x0) {
        piVar2 = piVar8;
      }
    }
    iVar4 = (int)param_1[1] + 1;
    if (uVar1 * 3 <= (uint)(iVar4 * 4)) goto LAB_00bf7b50;
    if (uVar1 >> 3 < (uVar1 - *(int *)((long)param_1 + 0xc)) - iVar4) goto LAB_00bf7afc;
  }
  FUN_00bf7840(param_1,uVar1);
  FUN_00bf72b0(param_1,param_2,&local_8);
  iVar4 = (int)param_1[1] + 1;
  piVar2 = local_8;
LAB_00bf7afc:
  *(int *)(param_1 + 1) = iVar4;
  if (*piVar2 != -1) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *piVar2 = *param_2;
  piVar2[2] = 0;
  piVar2[3] = 0;
  piVar2[4] = 0;
  piVar2[5] = 0;
  *(undefined1 *)(piVar2 + 8) = 0;
  piVar2[6] = -1;
  piVar2[7] = -1;
  *(undefined1 **)(piVar2 + 10) = &DAT_0140e830;
  return;
}

