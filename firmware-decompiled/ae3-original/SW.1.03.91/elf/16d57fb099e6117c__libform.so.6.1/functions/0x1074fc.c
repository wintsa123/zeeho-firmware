// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x18 处的操作。
// rea decompile_all
// name: _nc_Synchronize_Options
// address: 0x1074fc
// body: available
// range: 0x1074fc-0x10765b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _nc_Synchronize_Options(ushort *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  undefined8 uVar7;
  int iVar8;
  
  if (param_1 == (ushort *)0x0) {
    return -2;
  }
  uVar2 = *(uint *)(param_1 + 0x18);
  *(uint *)(param_1 + 0x18) = param_2;
  uVar1 = uVar2 ^ param_2;
  puVar6 = *(ushort **)(param_1 + 0x28);
  if ((puVar6 != (ushort *)0x0) && ((*puVar6 & 1) != 0)) {
    if (*(ushort **)(puVar6 + 0x24) == param_1) {
      *(uint *)(*(ushort **)(puVar6 + 0x24) + 0x18) = uVar2;
      return -0xe;
    }
    if (puVar6[0xe] == param_1[0x10]) {
      if ((uVar1 & 1) != 0) {
        if ((param_2 & 1) == 0) {
          uVar7 = 1;
        }
        else {
LAB_00107574:
          uVar7 = 0;
        }
        iVar4 = FUN_00105ce8(param_1,uVar7);
        goto LAB_00107584;
      }
      if (((uVar1 >> 2 & 1) != 0) && ((param_2 & 1) != 0)) goto LAB_00107574;
    }
  }
  iVar4 = 0;
LAB_00107584:
  if ((uVar1 >> 9 & 1) != 0) {
    iVar5 = (int)(short)param_1[1] + *(int *)(param_1 + 0xc);
    if ((param_2 >> 9 & 1) == 0) {
      if (*(int *)(param_1 + 10) != 0) {
        if (iVar5 == 1) {
          iVar8 = *(int *)(param_1 + 8);
        }
        else {
          iVar8 = *(int *)(param_1 + 6);
        }
        if (*(int *)(param_1 + 10) <= iVar8) {
          return iVar4;
        }
      }
      bVar3 = iVar5 == 1;
      *param_1 = *param_1 | 8;
    }
    else {
      *param_1 = *param_1 & 0xfff7;
      if (iVar5 != 1) {
        return iVar4;
      }
      bVar3 = (int)(short)param_1[2] == *(int *)(param_1 + 8);
    }
    if ((((bVar3) && (param_1[0xf] != 0)) &&
        (puVar6 = *(ushort **)(param_1 + 0x28), puVar6 != (ushort *)0x0)) &&
       ((((*puVar6 & 1) != 0 && ((*(uint *)(param_1 + 0x18) & 1) != 0)) &&
        (param_1[0x10] == puVar6[0xe])))) {
      iVar5 = FUN_00105ce8(param_1,0);
      if (iVar5 != 0) {
        iVar4 = iVar5;
      }
    }
  }
  return iVar4;
}

