// 功能：功能未能确认；可见对 sqlite3_malloc、memmove 的调用。
// rea decompile_all
// name: FUN_001442a0
// address: 0x1442a0
// body: available
// range: 0x1442a0-0x144567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001442a0(undefined8 param_1,char *param_2,int param_3,char *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  long lVar8;
  char *__src;
  int iVar9;
  undefined1 auStack_80 [16];
  uint local_70;
  
  iVar9 = 1;
  __src = (char *)0x0;
  do {
    iVar2 = (*(code *)PTR_FUN_001cbf18)(param_2,auStack_80);
    if (iVar2 == 0) {
      iVar2 = 0;
      if ((local_70 & 0xf000) != 0xa000) goto LAB_0014432c;
      if (__src == (char *)0x0) {
        __src = (char *)sqlite3_malloc(param_3);
        if (__src == (char *)0x0) {
          param_2 = (char *)0x0;
          bVar1 = true;
          iVar2 = 7;
          goto LAB_00144470;
        }
LAB_00144388:
        iVar3 = (*(code *)PTR_readlink_001cbf00)(param_2,__src,(long)(param_3 + -1));
        if (iVar3 < 0) {
          uVar7 = FUN_00144194(0x9613);
          iVar2 = FUN_00140bb4(uVar7,"readlink",param_2,0x9613);
          param_2 = __src;
        }
        else {
          iVar2 = 0;
          iVar5 = iVar3;
          if (*__src != '/') {
            iVar5 = FUN_0011a6a4(param_2);
            lVar8 = (long)iVar5;
            do {
              iVar4 = (int)lVar8;
              if (iVar4 < 1) break;
              lVar8 = lVar8 + -1;
            } while (param_2[lVar8] != '/');
            iVar5 = iVar4 + iVar3;
            if (iVar5 < param_3) {
              memmove(__src + iVar4,__src,(long)(iVar3 + 1));
              memcpy(__src,param_2,(long)iVar4);
            }
            else {
              iVar2 = FUN_00144194(0x9619);
              iVar5 = iVar3;
            }
          }
          __src[iVar5] = '\0';
          param_2 = __src;
        }
      }
      else {
        iVar9 = iVar9 + 1;
        if ((iVar9 < 0x65) || (iVar2 = FUN_00144194(0x960d), iVar2 == 0)) goto LAB_00144388;
        param_2 = __src;
      }
      bVar1 = true;
      __src = param_2;
    }
    else {
      piVar6 = __errno_location();
      if (*piVar6 == 2) {
        bVar1 = false;
        iVar2 = 0;
      }
      else {
        uVar7 = FUN_00144194(0x9602);
        iVar2 = FUN_00140bb4(uVar7,"lstat",param_2,0x9602);
LAB_0014432c:
        bVar1 = false;
      }
    }
LAB_00144470:
    if (iVar2 == 0 && param_2 != param_4) {
      iVar2 = FUN_0011a6a4(param_2);
      if (*param_2 == '/') {
        iVar3 = 0;
      }
      else {
        lVar8 = (*(code *)PTR_getcwd_001cbcd8)(param_4,(long)(param_3 + -2));
        if (lVar8 == 0) {
          uVar7 = FUN_00144194(0x95c9);
          iVar2 = FUN_00140bb4(uVar7,"getcwd",param_2,0x95c9);
          goto LAB_001444cc;
        }
        iVar5 = FUN_0011a6a4(param_4);
        iVar3 = iVar5 + 1;
        param_4[iVar5] = '/';
      }
      if (param_3 <= iVar2 + iVar3) {
        param_4[iVar3] = '\0';
        iVar2 = FUN_00144194(0x95d2);
        goto LAB_001444cc;
      }
      sqlite3_snprintf(param_3 - iVar3,param_4 + iVar3,"%s",param_2);
      if (!bVar1) {
        iVar2 = 0;
LAB_001444d4:
        sqlite3_free(__src);
        return iVar2;
      }
    }
    else {
LAB_001444cc:
      if ((!bVar1) || (iVar2 != 0)) goto LAB_001444d4;
    }
    param_2 = param_4;
  } while( true );
}

