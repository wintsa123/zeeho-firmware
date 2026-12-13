// 功能：功能未能确认；可见将 1 写入 DAT_0052933c 的操作。
// rea decompile_all
// name: FUN_00498440
// address: 0x498440
// body: available
// range: 0x498440-0x4986ab inclusive
// range: 0x4986b0-0x4989cb inclusive
// range: 0x4989d0-0x498dbb inclusive
// range: 0x498dc0-0x498f93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x49869c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x49880c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x498c3c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x498e44 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x498ea4 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x498ec4 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x498f30 to 0x495308 FUN_00495308 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer b
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00498908) */
/* WARNING: Removing unreachable block (ram,0x00498e78) */
/* WARNING: Removing unreachable block (ram,0x00498a50) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined1 * FUN_00498440(undefined1 *param_1)

{
  int *piVar1;
  undefined **ppuVar2;
  ulong uVar3;
  uint uVar4;
  byte bVar5;
  long lVar6;
  long lVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  undefined8 *puVar11;
  char cVar12;
  int iVar13;
  undefined *puVar14;
  long lVar15;
  long *plVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  long *plVar21;
  long lVar22;
  ulong uVar23;
  undefined8 *puVar24;
  uint *puVar25;
  long lVar26;
  long *plVar27;
  long lVar28;
  long *plVar29;
  long *plVar30;
  long lVar31;
  ulong uVar32;
  uint uVar33;
  ulong uVar34;
  ulong uVar35;
  long *plVar36;
  char *pcVar37;
  long alStack_4c0 [128];
  int local_4;
  
  *(int *)(param_1 + 0x310) = *(int *)(param_1 + 0x310) + -1;
  if ((*(ulong *)(param_1 + 0x310) & 0x3ffffffff) == 0x200000000) {
    if (DAT_0052933c == 0) {
      lVar31 = *(long *)(param_1 + 0x30);
      ppuVar2 = &PTR_DAT_005267d0 + lVar31 * 0x13;
LAB_004984dc:
      uVar4 = (&DAT_005267d8)[lVar31 * 0x26];
      puVar14 = *ppuVar2;
      DAT_0052933c = 1;
      uVar32 = (ulong)uVar4;
      uVar23 = uVar32 + 0xf & 0x1fffffff0;
      lVar6 = -uVar23;
      pcVar37 = (char *)((long)alStack_4c0 + lVar6 + 0x400);
      lVar7 = -(uVar32 * 8 + 0x16 & 0xffffffff0);
      puVar11 = (undefined8 *)((long)alStack_4c0 + lVar7 + uVar23 * -2 + 0x400);
      if (puVar14 == (undefined *)0x0) {
        uVar18 = 0;
      }
      else {
        uVar18 = 0;
        puVar24 = (undefined8 *)((long)alStack_4c0 + lVar7 + uVar23 * -2 + 0x400);
        do {
          *(uint *)(puVar14 + 0x3dc) = uVar18;
          uVar18 = uVar18 + 1;
          *puVar24 = puVar14;
          puVar14 = *(undefined **)(puVar14 + 0x18);
          puVar24 = puVar24 + 1;
        } while (puVar14 != (undefined *)0x0);
      }
      if (uVar4 != uVar18) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("idx == nloaded","dl-close.c",0x9c,"_dl_close_worker");
      }
      FUN_00401980((long)alStack_4c0 + lVar6 + 0x400,0,uVar32);
      FUN_00401980((long)alStack_4c0 + uVar23 * -2 + 0x400,0,uVar32);
      uVar18 = 0xffffffff;
LAB_00498588:
      uVar18 = uVar18 + 1;
      if (uVar18 < uVar4) {
        while( true ) {
          lVar15 = (long)(int)uVar18;
          if (*(char *)((long)alStack_4c0 + (long)(int)uVar18 + uVar23 * -2 + 0x400) != '\0')
          goto LAB_00498588;
          lVar28 = *(long *)((long)alStack_4c0 + lVar15 * 8 + lVar7 + uVar23 * -2 + 0x400);
          if ((((*(ulong *)(lVar28 + 0x310) & 0x3ffffffff) != 0x200000000) ||
              ((*(uint *)(lVar28 + 0x3d4) >> 3 & 1) != 0)) ||
             (*(char *)((long)alStack_4c0 + lVar15 + lVar6 + 0x400) != '\0')) break;
          uVar18 = uVar18 + 1;
          if (uVar4 <= uVar18) goto LAB_004986cc;
        }
        *(undefined1 *)((long)alStack_4c0 + lVar15 + lVar6 + 0x400) = 1;
        *(undefined1 *)((long)alStack_4c0 + lVar15 + uVar23 * -2 + 0x400) = 1;
        lVar15 = *(long *)(lVar28 + 0x3b8);
        *(undefined4 *)(lVar28 + 0x3dc) = 0xffffffff;
        if (lVar15 != 0) {
          plVar36 = (long *)(lVar15 + 8);
          lVar15 = *(long *)(lVar15 + 8);
          while (lVar15 != 0) {
            uVar33 = *(uint *)(lVar15 + 0x3dc);
            uVar19 = uVar18;
            if (uVar33 != 0xffffffff) {
              if (((int)uVar33 < 0) || (uVar4 <= uVar33)) {
                    /* WARNING: Subroutine does not return */
                FUN_004154f0("(*lp)->l_idx >= 0 && (*lp)->l_idx < nloaded","dl-close.c",0xc3,
                             "_dl_close_worker");
              }
              if (*(char *)((long)alStack_4c0 + (int)uVar33 + lVar6 + 0x400) == '\0') {
                *(undefined1 *)((long)alStack_4c0 + (int)uVar33 + lVar6 + 0x400) = 1;
                uVar19 = *(int *)(*plVar36 + 0x3dc) - 1;
                if ((int)uVar18 < *(int *)(*plVar36 + 0x3dc)) {
                  uVar19 = uVar18;
                }
              }
            }
            plVar36 = plVar36 + 1;
            uVar18 = uVar19;
            lVar15 = *plVar36;
          }
        }
        puVar25 = *(uint **)(lVar28 + 0x3c0);
        if ((puVar25 != (uint *)0x0) && (*puVar25 != 0)) {
          uVar19 = 0;
          do {
            lVar15 = *(long *)(puVar25 + (ulong)uVar19 * 2 + 2);
            uVar33 = *(uint *)(lVar15 + 0x3dc);
            if (uVar33 != 0xffffffff) {
              if (((int)uVar33 < 0) || (uVar4 <= uVar33)) {
                    /* WARNING: Subroutine does not return */
                FUN_004154f0("jmap->l_idx >= 0 && jmap->l_idx < nloaded","dl-close.c",0xdc,
                             "_dl_close_worker");
              }
              if (*(char *)((long)alStack_4c0 + (int)uVar33 + lVar6 + 0x400) == '\0') {
                *(undefined1 *)((long)alStack_4c0 + (int)uVar33 + lVar6 + 0x400) = 1;
                iVar13 = *(int *)(lVar15 + 0x3dc);
                puVar25 = *(uint **)(lVar28 + 0x3c0);
                if (iVar13 <= (int)uVar18) {
                  uVar18 = iVar13 - 1;
                }
              }
            }
            uVar19 = uVar19 + 1;
          } while (uVar19 < *puVar25);
        }
        goto LAB_00498588;
      }
LAB_004986cc:
      FUN_0049d948((long)alStack_4c0 + lVar7 + uVar23 * -2 + 0x400,uVar32,
                   (long)alStack_4c0 + lVar6 + 0x400,lVar31);
      if (uVar4 != 0) {
        plVar36 = *(long **)((long)alStack_4c0 + lVar7 + uVar23 * -2 + 0x400);
        if (lVar31 != plVar36[6]) {
LAB_004987f0:
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("imap->l_ns == nsid","dl-close.c",0xf8,"_dl_close_worker");
        }
        bVar9 = false;
        uVar18 = 0xffffffff;
        bVar10 = false;
        local_4 = 0;
        do {
          puVar11 = puVar11 + 1;
          uVar19 = (int)pcVar37 - ((int)alStack_4c0 + 0x400 + (int)lVar6);
          if (*pcVar37 == '\0') {
            bVar5 = *(byte *)((long)plVar36 + 0x314);
            if (((bVar5 & 3) != 2) || ((*(uint *)((long)plVar36 + 0x3d4) >> 3 & 1) != 0)) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("imap->l_type == lt_loaded && (imap->l_flags_1 & 0x00000008) == 0",
                           "dl-close.c",0xfd,"_dl_close_worker");
            }
            if ((bVar5 >> 3 & 1) != 0) {
              if ((DAT_00529e38 >> 1 & 1) != 0) {
                FUN_00495cd0("\ncalling fini: %s [%lu]\n\n",plVar36[1],lVar31);
              }
              if (plVar36[0x22] != 0) {
                lVar28 = *(long *)(plVar36[0x22] + 8);
                lVar15 = *plVar36;
                uVar33 = (uint)(*(ulong *)(plVar36[0x24] + 8) >> 3);
                while (uVar33 != 0) {
                  uVar33 = uVar33 - 1;
                  (**(code **)(lVar15 + lVar28 + (ulong)uVar33 * 8))();
                }
              }
              if (plVar36[0x15] != 0) {
                (*(code *)(*(long *)(plVar36[0x15] + 8) + *plVar36))();
              }
              bVar5 = *(byte *)((long)plVar36 + 0x314);
            }
            local_4 = local_4 + (bVar5 >> 4 & 1);
            if (uVar19 < uVar18) {
              uVar18 = uVar19;
            }
            bVar9 = true;
            *(byte *)((long)plVar36 + 0x315) = *(byte *)((long)plVar36 + 0x315) | 0x20;
          }
          else if ((*(byte *)((long)plVar36 + 0x314) & 3) == 2) {
            if ((plVar36[0x57] == 0) && (lVar15 = plVar36[0x77], lVar15 != 0)) {
              if (*(long *)(lVar15 + 8) == 0) {
                lVar28 = 0x10;
                uVar33 = 1;
              }
              else {
                uVar33 = 1;
                do {
                  uVar20 = uVar33;
                  uVar33 = uVar20 + 1;
                } while (*(long *)(lVar15 + (ulong)uVar33 * 8) != 0);
                lVar28 = (ulong)(uVar20 + 2) << 3;
              }
              plVar30 = (long *)plVar36[0x70];
              plVar36[0x57] = lVar15 + lVar28;
              plVar29 = plVar36 + 0x57;
              *(uint *)(plVar36 + 0x58) = uVar33;
              plVar27 = (long *)*plVar30;
              if (plVar27 != (long *)0x0) {
                uVar32 = 2;
                goto LAB_0049883c;
              }
LAB_00498894:
              plVar36[0x57] = 0;
              *(undefined4 *)(plVar36 + 0x58) = 0;
            }
            else {
              plVar30 = (long *)plVar36[0x70];
              plVar29 = (long *)0x0;
              uVar32 = 1;
              plVar27 = (long *)*plVar30;
              if (plVar27 != (long *)0x0) {
LAB_0049883c:
                bVar8 = false;
                plVar16 = plVar27;
                plVar21 = plVar30 + 1;
                do {
                  while (plVar36 + 0x59 == plVar16) {
LAB_00498880:
                    plVar16 = (long *)*plVar21;
                    uVar32 = uVar32 + 1;
                    plVar21 = plVar21 + 1;
                    if (plVar16 == (long *)0x0) goto LAB_0049888c;
                  }
                  if (lVar31 != plVar16[-0x51]) {
                    /* WARNING: Subroutine does not return */
                    FUN_004154f0("tmap->l_ns == nsid","dl-close.c",0x15f,"_dl_close_worker");
                  }
                  if (*(int *)((long)plVar16 + 0x124) == -1) goto LAB_00498880;
                  plVar16 = (long *)*plVar21;
                  bVar8 = true;
                  plVar21 = plVar21 + 1;
                } while (plVar16 != (long *)0x0);
LAB_0049888c:
                if (bVar8) {
                  plVar16 = plVar36 + 0x6b;
                  if (uVar32 < 4 && plVar16 != plVar30) {
                    lVar15 = 4;
                    plVar30 = plVar16;
                  }
                  else {
                    lVar15 = plVar36[0x6f];
                    plVar30 = (long *)FUN_00437870(lVar15 << 3);
                    if (plVar30 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_00495308(0xc,"dlclose",0,"cannot create scope list");
                    }
                  }
                  lVar22 = 8;
                  lVar28 = 0;
                  do {
                    while ((plVar36 + 0x59 == plVar27 || (*(int *)((long)plVar27 + 0x124) == -1))) {
                      plVar30[lVar28] = (long)plVar27;
                      lVar28 = lVar28 + 1;
                      plVar27 = *(long **)(plVar36[0x70] + lVar22);
                      lVar22 = lVar22 + 8;
                      if (plVar27 == (long *)0x0) goto LAB_00498b4c;
                    }
                    if (plVar29 != (long *)0x0) {
                      plVar30[lVar28] = (long)plVar29;
                      lVar28 = lVar28 + 1;
                      plVar29 = (long *)0x0;
                    }
                    plVar27 = *(long **)(plVar36[0x70] + lVar22);
                    lVar22 = lVar22 + 8;
                  } while (plVar27 != (long *)0x0);
LAB_00498b4c:
                  plVar30[lVar28] = 0;
                  plVar29 = (long *)plVar36[0x70];
                  plVar36[0x70] = (long)plVar30;
                  if (plVar16 == plVar29) {
                    plVar36[0x6f] = lVar15;
                    bVar10 = true;
                  }
                  else {
                    iVar13 = FUN_00497310();
                    if (iVar13 != 0) {
                      bVar10 = false;
                    }
                    plVar36[0x6f] = lVar15;
                  }
                }
                else if (plVar29 != (long *)0x0) goto LAB_00498894;
              }
            }
            if ((plVar36[0x5b] != 0) && (*(int *)(plVar36[0x5b] + 0x3dc) != -1)) {
              plVar36[0x5b] = 0;
            }
            if (uVar19 < uVar18) {
              uVar18 = uVar19;
            }
          }
          if ((char *)((long)alStack_4c0 + (ulong)(uVar4 - 1) + lVar6 + 0x400) == pcVar37)
          goto LAB_004988c8;
          plVar36 = (long *)*puVar11;
          pcVar37 = pcVar37 + 1;
          if (lVar31 != plVar36[6]) goto LAB_004987f0;
        } while( true );
      }
      goto LAB_00498a9c;
    }
    DAT_0052933c = 2;
  }
  if ((DAT_00529e38 >> 6 & 1) != 0) {
    param_1 = (undefined1 *)
              FUN_00495cd0("\nclosing file=%s; direct_opencount=%u\n",*(undefined8 *)(param_1 + 8));
  }
  return param_1;
LAB_004988c8:
  if (!bVar9) goto LAB_00498a9c;
  lVar15 = FUN_0046ede8(0,lVar31);
  *(undefined4 *)(lVar15 + 0x18) = 2;
  FUN_0046ede0();
  if (local_4 == 0) {
    lVar28 = tpidr_el0;
    if ((*(int *)(lVar28 + -0x6f0) != 0) &&
       ((bVar10 || ((DAT_00529df0 != (long *)0x0 && (*DAT_00529df0 != 0)))))) goto LAB_00498d80;
  }
  else {
    plVar36 = (long *)(&PTR_PTR_005267e0)[lVar31 * 0x13];
    uVar19 = *(uint *)(plVar36 + 1);
    if (uVar19 != 0) {
      lVar28 = *plVar36;
      uVar32 = (ulong)(uVar19 - 1);
      if ((*(byte *)(*(long *)(lVar28 + uVar32 * 8) + 0x315) >> 5 & 1) == 0) {
        uVar33 = uVar19;
LAB_00498dcc:
        if (uVar19 == local_4 + uVar33) {
          uVar19 = uVar33;
        }
        else {
          lVar22 = 0;
          uVar19 = 0;
          while( true ) {
            lVar26 = *(long *)(lVar28 + lVar22 * 8);
            if ((*(byte *)(lVar26 + 0x315) >> 5 & 1) == 0) {
              if (uVar19 != (uint)lVar22) {
                *(long *)(lVar28 + (ulong)uVar19 * 8) = lVar26;
              }
              uVar19 = uVar19 + 1;
            }
            lVar22 = lVar22 + 1;
            if (uVar33 <= (uint)lVar22) break;
            lVar28 = *plVar36;
          }
        }
      }
      else {
        while (uVar33 = (uint)uVar32, uVar33 != 0) {
          if ((*(byte *)(*(long *)(lVar28 + (ulong)(uVar33 - 1) * 8) + 0x315) >> 5 & 1) == 0)
          goto LAB_00498dcc;
          uVar32 = (ulong)(uVar33 - 1);
        }
        uVar19 = 0;
      }
    }
    *(uint *)(plVar36 + 1) = uVar19;
    lVar28 = tpidr_el0;
    if (*(int *)(lVar28 + -0x6f0) != 0) {
LAB_00498d80:
      (*DAT_00529dc0)();
      plVar36 = DAT_00529df0;
      if (DAT_00529df0 != (long *)0x0) {
        lVar28 = *DAT_00529df0;
        while (lVar28 != 0) {
          *plVar36 = lVar28 + -1;
          FUN_00437fd0(plVar36[lVar28]);
          lVar28 = *plVar36;
        }
      }
    }
  }
  if (uVar18 < uVar4) {
    bVar9 = false;
    uVar32 = 0;
    uVar35 = 0;
    do {
      uVar34 = uVar35;
      if (*(char *)((long)alStack_4c0 + (ulong)uVar18 + lVar6 + 0x400) == '\0') {
        lVar28 = *(long *)((long)alStack_4c0 + (ulong)uVar18 * 8 + lVar7 + uVar23 * -2 + 0x400);
        if ((*(byte *)(lVar28 + 0x314) & 3) != 2) {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("imap->l_type == lt_loaded","dl-close.c",0x217,"_dl_close_worker");
        }
        if (*(long *)(lVar28 + 0x420) != 0) {
          if ((DAT_00529ba8 != 0) &&
             (cVar12 = FUN_00498300(*(undefined8 *)(lVar28 + 0x440),DAT_00529ba8,0,
                                    *(byte *)(lVar28 + 0x314) >> 3 & 1), cVar12 == '\0')) {
            DAT_005297a0 = DAT_00529bb8;
          }
          lVar22 = *(long *)(lVar28 + 0x438);
          if (lVar22 + 1U < 2) {
LAB_00498d5c:
            bVar9 = true;
            uVar34 = uVar35;
          }
          else if (uVar35 == 0) {
            bVar9 = true;
            uVar32 = lVar22 + *(long *)(lVar28 + 0x420);
            uVar34 = *(ulong *)(lVar28 + 0x430);
          }
          else {
            uVar17 = *(ulong *)(lVar28 + 0x430);
            if (uVar17 == uVar32) {
              bVar9 = true;
              uVar32 = lVar22 + *(long *)(lVar28 + 0x420);
            }
            else {
              uVar3 = lVar22 + *(long *)(lVar28 + 0x420);
              if (uVar3 == uVar35) {
LAB_00498d58:
                uVar35 = uVar17;
                goto LAB_00498d5c;
              }
              if (uVar3 == DAT_00529790) {
                bVar9 = true;
                DAT_00529790 = uVar17;
              }
              else {
                if (DAT_00529790 != uVar32) {
                  if (uVar17 <= uVar32) goto LAB_00498d5c;
                  uVar32 = uVar3;
                  goto LAB_00498d58;
                }
                bVar9 = true;
                uVar32 = uVar3;
                uVar34 = uVar17;
                DAT_00529790 = uVar35;
              }
            }
          }
        }
        FUN_004026b0(*(long *)(lVar28 + 0x340),*(long *)(lVar28 + 0x348) - *(long *)(lVar28 + 0x340)
                    );
        lVar22 = *(long *)(lVar28 + 0x20);
        if (lVar22 == 0) {
          if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004154f0(&DAT_005089b8,"dl-close.c",0x288,"_dl_close_worker");
          }
          puVar14 = *(undefined **)(lVar28 + 0x18);
          *ppuVar2 = puVar14;
          *(undefined **)(lVar15 + 8) = puVar14;
        }
        else {
          *(undefined8 *)(lVar22 + 0x18) = *(undefined8 *)(lVar28 + 0x18);
          puVar14 = *(undefined **)(lVar28 + 0x18);
        }
        (&DAT_005267d8)[lVar31 * 0x26] = (&DAT_005267d8)[lVar31 * 0x26] + -1;
        if (puVar14 != (undefined *)0x0) {
          *(long *)(puVar14 + 0x20) = lVar22;
        }
        FUN_00437fd0(*(undefined8 *)(lVar28 + 0x2e0));
        if (*(long *)(lVar28 + 0x338) != -1) {
          FUN_00437fd0();
        }
        FUN_00437fd0(*(undefined8 *)(lVar28 + 0x3c0));
        if ((DAT_00529e38 >> 6 & 1) != 0) {
          FUN_00495cd0("\nfile=%s [%lu];  destroying link map\n",*(undefined8 *)(lVar28 + 8),
                       *(undefined8 *)(lVar28 + 0x30));
        }
        FUN_00437fd0(*(undefined8 *)(lVar28 + 8));
        lVar22 = *(long *)(lVar28 + 0x38);
        do {
          while (piVar1 = (int *)(lVar22 + 0x10), lVar22 = *(long *)(lVar22 + 8), *piVar1 != 0) {
            if (lVar22 == 0) goto LAB_004989f0;
          }
          FUN_00437fd0();
        } while (lVar22 != 0);
LAB_004989f0:
        FUN_00437fd0(*(undefined8 *)(lVar28 + 0x3b8));
        if (*(long *)(lVar28 + 0x380) != lVar28 + 0x358) {
          FUN_00437fd0();
        }
        if (*(char *)(lVar28 + 0x314) < '\0') {
          FUN_00437fd0(*(undefined8 *)(lVar28 + 0x2a0));
        }
        if (*(long *)(lVar28 + 0x318) != -1) {
          FUN_00437fd0();
        }
        if (*(long *)(lVar28 + 0x3a8) != -1) {
          FUN_00437fd0();
        }
        FUN_00437fd0(lVar28);
      }
      uVar18 = uVar18 + 1;
      uVar35 = uVar34;
    } while (uVar4 != uVar18);
    if (bVar9) {
      DAT_00529bb0 = DAT_00529bb0 + 1;
      if (DAT_00529bb0 == 0) {
        FUN_00495de0(2,
                     "TLS generation counter wrapped!  Please report as described in <http://www.gnu.org/software/libc/bugs.html>.\n"
                    );
        FUN_004458b8(0x7f);
      }
      else if (DAT_00529790 == uVar32) {
        DAT_00529790 = uVar34;
      }
    }
  }
  if ((*ppuVar2 == (undefined *)0x0) && (DAT_00526728 + -1 == lVar31)) {
    DAT_00526728 = lVar31;
  }
  *(undefined4 *)(lVar15 + 0x18) = 0;
  FUN_0046ede0();
LAB_00498a9c:
  if (DAT_0052933c != 2) {
    DAT_0052933c = 0;
    return (undefined1 *)(alStack_4c0 + 0x80);
  }
  goto LAB_004984dc;
}

