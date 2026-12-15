// 功能：删除 job。
// rea decompile_all
// name: delete_job
// address: 0x43a15c
// body: available
// range: 0x43a15c-0x43a453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43a2e4 to 0x439b9c FUN_00439b9c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void delete_job(ulong param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  bool bVar5;
  undefined8 *__ptr;
  int iVar6;
  ulong uVar7;
  
  if (DAT_004a7f8c == 0) {
    return;
  }
  if (DAT_004b1070 != 0) {
    return;
  }
  uVar7 = -(param_1 >> 0x1f & 1) & 0xfffffff800000000 | (param_1 & 0xffffffff) << 3;
  iVar6 = (int)param_1;
  if ((((param_2 & 1) != 0) && (subshell_environment == 0)) &&
     (*(int *)(*(long *)(jobs + uVar7) + 0x14) == 2)) {
    internal_warning("deleting stopped job %d with process group %ld",iVar6 + 1,
                     (long)*(int *)(*(long *)(jobs + uVar7) + 0x10));
  }
  __ptr = *(undefined8 **)(jobs + uVar7);
  if (__ptr == (undefined8 *)0x0) {
    return;
  }
  if ((((param_2 >> 1 & 1) == 0) && ((*(uint *)(__ptr + 3) & 0x21) == 0x20)) &&
     (lVar3 = FUN_00439624(param_1 & 0xffffffff), lVar3 != 0)) {
    uVar1 = FUN_00438e78(*(undefined4 *)(lVar3 + 0xc));
    FUN_00438b04(*(undefined4 *)(lVar3 + 8),uVar1);
  }
  *(undefined8 *)(jobs + uVar7) = 0;
  if (__ptr == DAT_004a7fa8) {
    DAT_004a7fa8 = (undefined8 *)0x0;
  }
  else if (__ptr == DAT_004a7fb0) {
    DAT_004a7fb0 = (undefined8 *)0x0;
  }
  free((void *)*__ptr);
  iVar2 = discard_pipeline(__ptr[1]);
  DAT_004a7f80 = DAT_004a7f80 - iVar2;
  if (*(int *)((long)__ptr + 0x14) == 4) {
    DAT_004a7f7c = DAT_004a7f7c - iVar2;
    DAT_004a7f9c = DAT_004a7f9c + -1;
    if (DAT_004a7f7c < 0) {
      DAT_004a7f7c = 0;
    }
  }
  if (__ptr[4] != 0) {
    dispose_command();
  }
  free(__ptr);
  DAT_004a7f94._4_4_ = DAT_004a7f94._4_4_ + -1;
  if (DAT_004a7f94._4_4_ == 0) {
    _DAT_004a7f90 = 0;
  }
  else {
    iVar2 = (int)DAT_004a7f94;
    if (*(long *)(jobs + (long)(int)DAT_004a7f94 * 8) == 0) {
      iVar4 = (int)DAT_004a7f94 + 1;
      _DAT_004a7f90 = CONCAT44(iVar4,_DAT_004a7f90);
      if (DAT_004a7f8c <= iVar2) {
        iVar2 = DAT_004a7f8c + -1;
      }
      bVar5 = false;
      for (; iVar2 != iVar4; iVar4 = iVar4 + 1) {
        if (DAT_004a7f8c <= iVar4) {
          iVar4 = 0;
          bVar5 = true;
        }
        if (*(long *)(jobs + (long)iVar4 * 8) != 0) {
          if (bVar5) {
            _DAT_004a7f90 = CONCAT44(iVar4,_DAT_004a7f90);
          }
          goto LAB_0043a390;
        }
        if (iVar2 == iVar4) break;
        bVar5 = true;
      }
      if (bVar5) {
        _DAT_004a7f90 = CONCAT44(iVar2,_DAT_004a7f90);
      }
LAB_0043a390:
      if (iVar2 == (int)DAT_004a7f94) {
        _DAT_004a7f90 = 0;
        DAT_004a7f94._4_4_ = 0;
      }
      iVar2 = _DAT_004a7f90;
      if (*(long *)(jobs + (long)_DAT_004a7f90 * 8) != 0) goto LAB_0043a2b8;
    }
    else {
      if (*(long *)(jobs + (long)_DAT_004a7f90 * 8) != 0) goto LAB_0043a2b8;
      iVar2 = _DAT_004a7f90;
    }
    iVar4 = iVar2 + -1;
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    _DAT_004a7f90 = CONCAT44((int)DAT_004a7f94,iVar4);
    bVar5 = false;
    for (; iVar2 != iVar4; iVar4 = iVar4 + -1) {
      if (iVar4 < 0) {
        bVar5 = true;
        iVar4 = DAT_004a7f8c + -1;
      }
      if (*(long *)(jobs + (long)iVar4 * 8) != 0) {
        if (bVar5) {
          _DAT_004a7f90 = CONCAT44((int)DAT_004a7f94,iVar4);
        }
        goto LAB_0043a400;
      }
      if (iVar2 == iVar4) break;
      bVar5 = true;
    }
    if (bVar5) {
      _DAT_004a7f90 = CONCAT44((int)DAT_004a7f94,iVar2);
    }
LAB_0043a400:
    if (iVar2 == _DAT_004a7f90) {
      _DAT_004a7f90 = 0;
      DAT_004a7f94._4_4_ = 0;
    }
  }
LAB_0043a2b8:
  if ((iVar6 == (int)DAT_004a7fa0) || (iVar6 == DAT_004a7fa0._4_4_)) {
    FUN_00439b9c();
    return;
  }
  return;
}

