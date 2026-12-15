// 功能：功能未能确认；检查条件 param_2 == 0x10。
// rea decompile_all
// name: FUN_00114794
// address: 0x114794
// body: available
// range: 0x114794-0x1148eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00114794(long param_1,int param_2,long param_3)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  
  lVar5 = *(long *)(param_1 + 0x3080);
  if (lVar5 == 0) {
    uVar3 = 0x1e;
    goto LAB_001147b8;
  }
  if ((((-1 < *(long *)(param_1 + 0x3038)) && (-1 < *(long *)(param_1 + 0x3030))) && (-1 < param_3))
     && (param_3 <= *(long *)(param_1 + 0x2fb8))) {
    if ((param_2 == 0x10) && (0 < *(int *)(lVar5 + 0x1a8))) {
      (**(code **)(lVar5 + 0x18))(param_1,lVar5);
    }
    iVar6 = *(int *)(lVar5 + 8);
    iVar2 = 0;
    if ((long)iVar6 != 0) {
      iVar2 = (int)(param_3 / (long)iVar6);
    }
    iVar6 = (int)param_3 - iVar2 * iVar6;
    if (param_2 == 0x10) {
      if (iVar2 <= *(int *)(lVar5 + 0xc)) {
        lVar1 = *(long *)(param_1 + 0x3030) + (long)(iVar2 * 0x7f);
        lVar4 = FUN_0012eaf4(param_1,lVar1,0);
        if (lVar4 == lVar1) {
          *(int *)(lVar5 + 0x20) = iVar2;
          (**(code **)(lVar5 + 0x10))(param_1,lVar5);
          *(int *)(lVar5 + 0x24) = iVar6;
          return param_3;
        }
        goto LAB_001148b4;
      }
    }
    else if ((param_2 == 0x20) && (iVar2 <= *(int *)(lVar5 + 0xc))) {
      lVar1 = *(long *)(param_1 + 0x3030) + (long)(iVar2 * 0x7f);
      lVar4 = FUN_0012eaf4(param_1,lVar1,0);
      if (lVar4 == lVar1) {
        *(int *)(lVar5 + 0x1a4) = iVar2;
        (**(code **)(lVar5 + 0x10))(param_1,lVar5);
        *(int *)(lVar5 + 0x1a8) = iVar6;
        return param_3;
      }
LAB_001148b4:
      uVar3 = 0x2c;
      goto LAB_001147b8;
    }
  }
  uVar3 = 0x28;
LAB_001147b8:
  *(undefined4 *)(param_1 + 0x2f88) = uVar3;
  return -1;
}

