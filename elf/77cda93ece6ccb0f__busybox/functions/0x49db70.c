// 功能：功能未能确认；函数体调用了 FUN_004154f0、FUN_0049d948。
// rea decompile_all
// name: FUN_0049db70
// address: 0x49db70
// body: available
// range: 0x49db70-0x49dd13 inclusive
// range: 0x49dd18-0x49dd5b inclusive
// range: 0x49dd60-0x49de93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x49de50 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x49de70 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x49de90 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0049dbd4) */
/* WARNING: Removing unreachable block (ram,0x0049dbf4) */

int FUN_0049db70(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  long lVar14;
  long *plVar15;
  uint uVar16;
  undefined1 auStack_f0 [128];
  ulong local_10;
  
  iVar4 = 0x526000;
  if (-1 < DAT_00526728 + -1) {
    local_10 = 0;
    plVar15 = (long *)(&DAT_00526738 + DAT_00526728 * 0x98);
    puVar1 = auStack_f0 + 0x80;
    puVar12 = (undefined1 *)0x0;
    lVar14 = DAT_00526728 + -1;
    do {
      uVar16 = *(uint *)(plVar15 + 1);
      puVar2 = puVar1;
      puVar13 = puVar12;
      if (uVar16 == 0) {
        iVar4 = 0;
      }
      else {
        uVar6 = (ulong)uVar16 * 8;
        if (local_10 < uVar6) {
          if (local_10 == 0) {
            lVar10 = -(uVar6 + 0x1e & 0xffffffff0);
            puVar2 = puVar1 + lVar10;
            puVar13 = puVar1 + lVar10;
            local_10 = uVar6;
          }
          else {
            uVar6 = uVar6 + 0xf & 0xfffffffffffffff0;
            lVar10 = -(uVar6 + 0x1e & 0x1ffffffff0);
            puVar2 = puVar1 + lVar10;
            puVar13 = puVar1 + lVar10;
            if (puVar12 == puVar1 + uVar6 + lVar10) {
              local_10 = local_10 + uVar6;
            }
            else {
              puVar2 = puVar1 + lVar10;
              puVar13 = puVar1 + lVar10;
              local_10 = uVar6;
            }
          }
        }
        uVar11 = 0;
        for (lVar10 = *plVar15; lVar10 != 0; lVar10 = *(long *)(lVar10 + 0x18)) {
          while (*(long *)(lVar10 + 0x28) == lVar10) {
            if (uVar16 <= uVar11) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("i < nloaded","dl-fini.c",0xc3,"_dl_fini");
            }
            iVar4 = *(int *)(lVar10 + 0x310);
            *(long *)(puVar13 + (ulong)uVar11 * 8) = lVar10;
            *(uint *)(lVar10 + 0x3dc) = uVar11;
            *(int *)(lVar10 + 0x310) = iVar4 + 1;
            uVar11 = uVar11 + 1;
            lVar10 = *(long *)(lVar10 + 0x18);
            if (lVar10 == 0) goto LAB_0049dd9c;
          }
        }
LAB_0049dd9c:
        if (uVar11 != uVar16 && lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("ns != 0 || i == nloaded","dl-fini.c",0xcd,"_dl_fini");
        }
        if ((uVar11 != uVar16 && lVar14 != 0) && (uVar16 - 1 != uVar11)) {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("ns == 0 || i == nloaded || i == nloaded - 1","dl-fini.c",0xce,"_dl_fini");
        }
        FUN_0049d948(puVar13,uVar11,0,lVar14);
        iVar4 = 0;
        if (uVar11 != 0) {
          lVar10 = 0;
          do {
            plVar9 = *(long **)(puVar13 + lVar10 * 8);
            if ((*(byte *)((long)plVar9 + 0x314) >> 3 & 1) != 0) {
              lVar7 = plVar9[0x22];
              *(byte *)((long)plVar9 + 0x314) = *(byte *)((long)plVar9 + 0x314) & 0xf7;
              if (lVar7 == 0) {
                lVar7 = plVar9[0x15];
                if (lVar7 == 0) goto LAB_0049dc88;
                if ((DAT_00529e38 >> 1 & 1) != 0) goto LAB_0049dce0;
              }
              else {
                if ((DAT_00529e38 >> 1 & 1) == 0) {
LAB_0049dc3c:
                  lVar7 = *(long *)(lVar7 + 8);
                  lVar8 = *plVar9;
                  uVar16 = (uint)(*(ulong *)(plVar9[0x24] + 8) >> 3);
                  while (uVar16 != 0) {
                    uVar16 = uVar16 - 1;
                    (**(code **)(lVar8 + lVar7 + (ulong)uVar16 * 8))();
                  }
                }
                else {
LAB_0049dce0:
                  pcVar5 = (char *)plVar9[1];
                  if ((*pcVar5 == '\0') &&
                     (pcVar5 = *(char **)PTR_PTR_00526890, pcVar5 == (char *)0x0)) {
                    pcVar5 = "<main program>";
                  }
                  FUN_00495cd0("\ncalling fini: %s [%lu]\n\n",pcVar5,lVar14);
                  lVar7 = plVar9[0x22];
                  if (lVar7 != 0) goto LAB_0049dc3c;
                }
                lVar7 = plVar9[0x15];
                if (lVar7 == 0) goto LAB_0049dc88;
              }
              (*(code *)(*plVar9 + *(long *)(lVar7 + 8)))();
            }
LAB_0049dc88:
            lVar10 = lVar10 + 1;
            iVar4 = (int)plVar9[0x62] + -1;
            *(int *)(plVar9 + 0x62) = iVar4;
          } while ((uint)lVar10 < uVar11);
        }
      }
      plVar15 = plVar15 + -0x13;
      bVar3 = lVar14 != 0;
      puVar1 = puVar2;
      puVar12 = puVar13;
      lVar14 = lVar14 + -1;
    } while (bVar3);
  }
  return iVar4;
}

