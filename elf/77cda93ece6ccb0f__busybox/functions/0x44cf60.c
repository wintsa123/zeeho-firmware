// 功能：功能未能确认；检查条件 param_1[10] != 0。
// rea decompile_all
// name: FUN_0044cf60
// address: 0x44cf60
// body: available
// range: 0x44cf60-0x44d0bb inclusive
// range: 0x44d0c0-0x44d12b inclusive
// range: 0x44d130-0x44d17f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x44d17c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044cf60(long *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  undefined1 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  uint local_14;
  undefined1 auStack_10 [16];
  
  if (0x10 < (int)param_1[0xd]) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("16 >= pstr->mb_cur_max","regex_internal.c",0xce,"build_wcs_buffer");
  }
  iVar10 = *(int *)((long)param_1 + 0x2c);
  iVar2 = *(int *)((long)param_1 + 0x34);
  if ((int)param_1[8] < *(int *)((long)param_1 + 0x34)) {
    iVar2 = (int)param_1[8];
  }
  if (iVar10 < iVar2) {
    do {
      lVar8 = param_1[10];
      lVar9 = param_1[4];
      if (lVar8 == 0) {
        puVar6 = (undefined1 *)(*param_1 + (long)(int)param_1[5] + (long)iVar10);
      }
      else {
        if (0 < (int)param_1[0xd]) {
          iVar5 = 0;
          lVar7 = (long)iVar10;
          while( true ) {
            iVar1 = iVar10 + (int)param_1[5] + iVar5;
            iVar5 = iVar5 + 1;
            uVar3 = *(undefined1 *)(lVar8 + (ulong)*(byte *)(*param_1 + (long)iVar1));
            *(undefined1 *)(param_1[1] + lVar7) = uVar3;
            auStack_10[lVar7 - iVar10] = uVar3;
            lVar7 = lVar7 + 1;
            if ((int)param_1[0xd] <= iVar5 || iVar2 - iVar10 <= iVar5) break;
            lVar8 = param_1[10];
          }
        }
        puVar6 = auStack_10;
      }
      lVar8 = FUN_0048b8c8(&local_14,puVar6,(long)(iVar2 - iVar10),param_1 + 4);
      if (lVar8 - 1U < 0xfffffffffffffffd || lVar8 == -2) {
        if (lVar8 == -2) {
          if (*(int *)((long)param_1 + 0x34) < (int)param_1[8]) {
            param_1[4] = lVar9;
            *(int *)((long)param_1 + 0x2c) = iVar10;
            *(int *)(param_1 + 6) = iVar10;
            return;
          }
          goto LAB_0044d0c0;
        }
        lVar9 = param_1[2];
        iVar5 = iVar10 + (int)lVar8;
        *(uint *)(lVar9 + (long)iVar10 * 4) = local_14;
        if (iVar5 <= iVar10 + 1) goto LAB_0044d110;
        lVar8 = 0;
        do {
          *(undefined4 *)(lVar9 + (long)iVar10 * 4 + 4 + lVar8) = 0xffffffff;
          lVar8 = lVar8 + 4;
        } while (((ulong)(uint)((-2 - iVar10) + iVar5) + 1) * 4 != lVar8);
        iVar10 = iVar5;
      }
      else {
LAB_0044d0c0:
        bVar4 = *(byte *)(*param_1 + (long)(iVar10 + (int)param_1[5]));
        if (param_1[10] != 0) {
          bVar4 = *(byte *)(param_1[10] + (ulong)bVar4);
        }
        local_14 = (uint)bVar4;
        param_1[4] = lVar9;
        *(uint *)(param_1[2] + (long)iVar10 * 4) = (uint)bVar4;
LAB_0044d110:
        iVar10 = iVar10 + 1;
      }
    } while (iVar10 < iVar2);
  }
  *(int *)((long)param_1 + 0x2c) = iVar10;
  *(int *)(param_1 + 6) = iVar10;
  return;
}

