// 功能：功能未能确认；可见对 __assert_fail、mbrtoc32 的调用。
// rea decompile_all
// name: FUN_001a63b8
// address: 0x1a63b8
// body: available
// range: 0x1a63b8-0x1a65cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a65c8 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a63b8(long *param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  size_t sVar6;
  long lVar7;
  char *__s;
  long lVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  wchar_t local_14;
  char acStack_10 [16];
  
  if (0x10 < (int)param_1[0xd]) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("MB_LEN_MAX >= pstr->mb_cur_max","regex_internal.c",0xce,"build_wcs_buffer");
  }
  iVar10 = *(int *)((long)param_1 + 0x2c);
  iVar2 = *(int *)((long)param_1 + 0x34);
  if ((int)param_1[8] < *(int *)((long)param_1 + 0x34)) {
    iVar2 = (int)param_1[8];
  }
  if (iVar10 < iVar2) {
    do {
      lVar7 = param_1[10];
      iVar5 = iVar2 - iVar10;
      lVar11 = param_1[4];
      if (lVar7 == 0) {
        __s = (char *)(*param_1 + (long)(int)param_1[5] + (long)iVar10);
      }
      else {
        if (0 < (int)param_1[0xd]) {
          iVar9 = 0;
          lVar8 = (long)iVar10;
          while( true ) {
            iVar1 = iVar10 + (int)param_1[5] + iVar9;
            iVar9 = iVar9 + 1;
            cVar4 = *(char *)(lVar7 + (ulong)*(byte *)(*param_1 + (long)iVar1));
            *(char *)(param_1[1] + lVar8) = cVar4;
            acStack_10[lVar8 - iVar10] = cVar4;
            lVar8 = lVar8 + 1;
            iVar1 = (int)param_1[0xd];
            if (iVar5 < (int)param_1[0xd]) {
              iVar1 = iVar5;
            }
            if (iVar1 <= iVar9) break;
            lVar7 = param_1[10];
          }
        }
        __s = acStack_10;
      }
      sVar6 = mbrtoc32(&local_14,__s,(long)iVar5,(mbstate_t *)(param_1 + 4));
      if (sVar6 - 1 < 0xfffffffffffffffd || sVar6 == 0xfffffffffffffffe) {
        if (sVar6 == 0xfffffffffffffffe) {
          if (*(int *)((long)param_1 + 0x34) < (int)param_1[8]) {
            param_1[4] = lVar11;
            *(int *)((long)param_1 + 0x2c) = iVar10;
            *(int *)(param_1 + 6) = iVar10;
            return;
          }
          goto LAB_001a64d8;
        }
      }
      else {
LAB_001a64d8:
        bVar3 = *(byte *)(*param_1 + (long)(iVar10 + (int)param_1[5]));
        if (param_1[10] != 0) {
          bVar3 = *(byte *)(param_1[10] + (ulong)bVar3);
        }
        local_14 = (wchar_t)bVar3;
        sVar6 = 1;
        param_1[4] = lVar11;
      }
      lVar7 = param_1[2];
      iVar5 = iVar10 + 1;
      iVar9 = iVar10 + (int)sVar6;
      *(wchar_t *)(lVar7 + (long)iVar10 * 4) = local_14;
      if (iVar5 < iVar9) {
        lVar11 = (long)iVar5;
        do {
          *(undefined4 *)(lVar7 + lVar11 * 4) = 0xffffffff;
          lVar11 = lVar11 + 1;
        } while ((int)lVar11 < iVar9);
        iVar10 = iVar9;
      }
      else {
        iVar10 = iVar5;
      }
    } while (iVar10 < iVar2);
  }
  *(int *)((long)param_1 + 0x2c) = iVar10;
  *(int *)(param_1 + 6) = iVar10;
  return;
}

