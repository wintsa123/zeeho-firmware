// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_00497b58
// address: 0x497b58
// body: available
// range: 0x497b58-0x497f63 inclusive
// range: 0x497f68-0x497fd3 inclusive
// range: 0x497fd8-0x498023 inclusive
// range: 0x498028-0x498203 inclusive
// range: 0x498208-0x4982fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4980e4 to 0x495308 FUN_00495308 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x498200 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x49827c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4982d8 to 0x495308 FUN_00495308 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4982f8 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF objec
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


long * FUN_00497b58(undefined8 *param_1)

{
  uint uVar1;
  long *plVar2;
  uint uVar3;
  bool bVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  undefined *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  ulong uVar18;
  short sVar19;
  ulong uVar20;
  ulong uVar21;
  undefined8 uVar22;
  ulong uVar23;
  long lVar24;
  ulong uVar25;
  long alStack_4b0 [128];
  undefined4 uStack_2c;
  uint local_1c;
  
  plVar13 = alStack_4b0 + 0x80;
  uVar22 = *param_1;
  uVar3 = *(uint *)(param_1 + 1);
  lVar7 = FUN_00401f70(uVar22,0x24);
  if ((lVar7 == 0) && (lVar7 = param_1[5], lVar7 != -2)) {
    puVar8 = (undefined *)0x0;
    lVar15 = FUN_00401f70(uVar22,0x2f);
    if (lVar15 == 0) goto LAB_00497b94;
  }
  else {
LAB_00497b94:
    puVar5 = PTR_DAT_005267d0;
    puVar8 = (undefined *)FUN_004976a8(param_1[2]);
    lVar7 = param_1[5];
    if (puVar8 == (undefined *)0x0) {
      puVar8 = puVar5;
    }
    if (lVar7 == -2) {
      lVar7 = *(long *)(puVar8 + 0x30);
      param_1[5] = lVar7;
    }
  }
  FUN_0046ede8(0,lVar7);
  puVar9 = (undefined1 *)FUN_00491798(puVar8,uVar22,2,0,uVar3 | 0x10000000,param_1[5]);
  param_1[4] = puVar9;
  if (puVar9 == (undefined1 *)0x0) {
    if ((uVar3 >> 2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("mode & 0x00004","dl-open.c",0xe9,"dl_open_worker");
    }
    return (long *)(undefined1 *)CONCAT44(uStack_2c,uVar3);
  }
  if ((uVar3 >> 0x1e & 1) != 0) {
    return (long *)puVar9;
  }
  *(int *)(puVar9 + 0x310) = *(int *)(puVar9 + 0x310) + 1;
  if (*(long *)(puVar9 + 0x2b8) == 0) {
    uVar20 = 0;
    FUN_0049c4a8(puVar9,0,0,0,uVar3 & 0x88000008);
    uVar16 = *(uint *)(puVar9 + 0x2c0);
    if (uVar16 != 0) {
      do {
        lVar7 = *(long *)(*(long *)(*(long *)(puVar9 + 0x2b8) + uVar20 * 8) + 0x28);
        if (*(long *)(lVar7 + 0x2e0) == 0) {
          FUN_0049e270(lVar7,0,0);
          uVar16 = *(uint *)(puVar9 + 0x2c0);
        }
        uVar1 = (int)uVar20 + 1;
        uVar20 = (ulong)uVar1;
      } while (uVar1 < uVar16);
    }
    lVar7 = FUN_0046ede8(0,param_1[5]);
    *(undefined4 *)(lVar7 + 0x18) = 0;
    FUN_0046ede0();
    if ((DAT_00529e38 >> 9 & 1) != 0) {
      FUN_00497a10(puVar9,0);
    }
    local_1c = uVar3 & 0x8000000;
    if (DAT_00529e40 != 0) {
      local_1c = uVar3 & 0x8000001;
    }
    lVar7 = 0;
    puVar10 = puVar9;
    do {
      plVar11 = (long *)(puVar10 + 0x28);
      puVar10 = *(undefined1 **)(puVar10 + 0x18);
      if ((*(byte *)(*plVar11 + 0x314) & 4) == 0) {
        lVar7 = lVar7 + 1;
      }
    } while (puVar10 != (undefined1 *)0x0);
    lVar7 = -(lVar7 * 8 + 0x16U & 0xfffffffffffffff0);
    uVar20 = 0;
    puVar10 = puVar9;
    do {
      if ((*(byte *)(*(long *)(puVar10 + 0x28) + 0x314) >> 2 & 1) == 0) {
        *(undefined1 **)((long)alStack_4b0 + uVar20 * 8 + lVar7 + 0x400) = puVar10;
        uVar20 = uVar20 + 1;
      }
      puVar10 = *(undefined1 **)(puVar10 + 0x18);
    } while (puVar10 != (undefined1 *)0x0);
    if (uVar20 < 2) goto joined_r0x00497ea8;
    lVar15 = -(uVar20 * 2 + 0x10 & 0xfffffffffffffff0);
    uVar21 = uVar20 - 1;
    uVar23 = 0;
    lVar24 = 0;
    uVar25 = 1;
    FUN_00401980((long)alStack_4b0 + lVar15 + lVar7 + 0x400,0);
LAB_00497d44:
    lVar17 = *(long *)((long)alStack_4b0 + uVar23 * 8 + lVar7 + 0x400);
    sVar19 = *(short *)((long)alStack_4b0 + lVar24 + lVar15 + lVar7 + 0x400) + 1;
    *(short *)((long)alStack_4b0 + lVar24 + lVar15 + lVar7 + 0x400) = sVar19;
    if (uVar21 <= uVar23) goto LAB_00497e04;
LAB_00497d64:
    uVar18 = uVar21;
    do {
      plVar11 = *(long **)(*(long *)((long)alStack_4b0 + uVar18 * 8 + lVar7 + 0x400) + 0x3b8);
      if (plVar11 != (long *)0x0) {
        while (lVar14 = *plVar11, lVar14 != 0) {
          plVar11 = plVar11 + 1;
          if (lVar17 == lVar14) {
            FUN_00401640((long)alStack_4b0 + uVar23 * 8 + lVar7 + 0x400,
                         (long)alStack_4b0 + uVar25 * 8 + lVar7 + 0x400,(uVar18 - uVar23) * 8);
            *(long *)((long)alStack_4b0 + uVar18 * 8 + lVar7 + 0x400) = lVar17;
            if (uVar20 - uVar23 <
                (ulong)*(ushort *)((long)alStack_4b0 + lVar24 + lVar15 + lVar7 + 0x402))
            goto LAB_00497dc0;
            FUN_00401640((long)alStack_4b0 + lVar24 + lVar15 + lVar7 + 0x400,
                         (long)alStack_4b0 + uVar25 * 2 + lVar15 + lVar7 + 0x400,
                         (uVar18 - uVar23) * 2);
            *(short *)((long)alStack_4b0 + uVar18 * 2 + lVar15 + lVar7 + 0x400) = sVar19;
            goto LAB_00497d44;
          }
        }
      }
      uVar18 = uVar18 - 1;
    } while (uVar23 != uVar18);
    if (uVar20 != uVar25) {
LAB_00497dc0:
      do {
        uVar23 = uVar25;
        lVar24 = uVar23 * 2;
        uVar25 = uVar23 + 1;
        FUN_00401980((long)alStack_4b0 + lVar24 + lVar15 + lVar7 + 0x400,0,(uVar20 - uVar23) * 2);
        sVar19 = *(short *)((long)alStack_4b0 + lVar24 + lVar15 + lVar7 + 0x400) + 1;
        lVar17 = *(long *)((long)alStack_4b0 + uVar23 * 8 + lVar7 + 0x400);
        *(short *)((long)alStack_4b0 + lVar24 + lVar15 + lVar7 + 0x400) = sVar19;
        if (uVar23 < uVar21) goto LAB_00497d64;
LAB_00497e04:
        if (uVar20 == uVar25) break;
      } while( true );
    }
    do {
      lVar15 = *(long *)((long)alStack_4b0 + uVar21 * 8 + lVar7 + 0x400);
      FUN_00493d48(lVar15,*(undefined8 *)(lVar15 + 0x380),local_1c,0);
      uVar20 = uVar21;
joined_r0x00497ea8:
      uVar21 = uVar20 - 1;
    } while (uVar20 != 0);
    uVar25 = (ulong)*(uint *)(puVar9 + 0x2c0);
    uVar21 = 0;
    bVar4 = false;
    puVar10 = puVar9 + 0x2b8;
    uVar20 = uVar25;
    if (*(uint *)(puVar9 + 0x2c0) != 0) {
      do {
        lVar7 = *(long *)(*(long *)(puVar9 + 0x2b8) + uVar21 * 8);
        if ((*(byte *)(lVar7 + 0x314) & 0xb) == 10) {
          plVar11 = *(long **)(lVar7 + 0x380);
          if ((undefined1 *)*plVar11 == (undefined1 *)0x0) {
            uVar25 = *(ulong *)(lVar7 + 0x378);
            uVar18 = 1;
            uVar23 = 0;
            if (uVar25 < 2) {
LAB_0049810c:
              plVar2 = (long *)(lVar7 + 0x358);
              if (uVar25 < 4 && plVar11 != plVar2) {
                lVar15 = 4;
                plVar12 = plVar2;
              }
              else {
                lVar15 = uVar25 << 1;
                plVar12 = (long *)FUN_00437870(uVar25 << 4);
                if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_00495308(0xc,"dlopen",0,"cannot create scope list");
                }
              }
              lVar24 = uVar23 << 3;
              plVar11 = (long *)FUN_00401d00(plVar12,plVar11,lVar24);
              plVar12 = *(long **)(lVar7 + 0x380);
              *(long **)(lVar7 + 0x380) = plVar11;
              if (plVar2 == plVar12) {
                *(long *)(lVar7 + 0x378) = lVar15;
              }
              else {
                FUN_00497310();
                plVar11 = *(long **)(lVar7 + 0x380);
                *(long *)(lVar7 + 0x378) = lVar15;
              }
            }
            else {
LAB_00498050:
              lVar24 = uVar23 << 3;
            }
            plVar11[uVar18] = 0;
            DataMemoryBarrier(2,3);
            *(undefined1 **)(*(long *)(lVar7 + 0x380) + lVar24) = puVar10;
            goto LAB_00497f14;
          }
          if (puVar10 != (undefined1 *)*plVar11) {
            uVar18 = 0;
            do {
              uVar23 = uVar18 + 1;
              if ((undefined1 *)plVar11[uVar23] == (undefined1 *)0x0) {
                uVar25 = *(ulong *)(lVar7 + 0x378);
                uVar18 = uVar18 + 2;
                if (uVar25 <= uVar18) goto LAB_0049810c;
                goto LAB_00498050;
              }
              uVar18 = uVar23;
            } while (puVar10 != (undefined1 *)plVar11[uVar23]);
          }
        }
        else {
          uVar23 = 0;
          if (((*(byte *)(lVar7 + 0x314) >> 3 & 1) == 0) && (*(long *)(lVar7 + 0x420) != 0)) {
            bVar4 = true;
            FUN_00497070(lVar7);
            if (((*(byte *)(lVar7 + 0x315) >> 2 & 1) != 0) &&
               (*(int *)(puVar9 + 0x2c0) == (int)uVar20)) {
              bVar4 = true;
              uVar20 = uVar21;
            }
          }
LAB_00497f14:
          if ((DAT_00529e38 >> 9 & 1) != 0) {
            FUN_00497a10(lVar7,uVar23 & 0xffffffff);
          }
          uVar25 = (ulong)*(uint *)(puVar9 + 0x2c0);
        }
        uVar16 = (int)uVar21 + 1;
        uVar21 = (ulong)uVar16;
      } while (uVar16 < (uint)uVar25);
      if ((bVar4) && (DAT_00529bb0 = DAT_00529bb0 + 1, DAT_00529bb0 == 0)) {
        FUN_00495de0(2,"TLS generation counter wrapped!  Please report this.");
        FUN_004458b8(0x7f);
        goto LAB_0049822c;
      }
      if ((uint)uVar20 < (uint)uVar25) {
        lVar7 = tpidr_el0;
        do {
          lVar15 = *(long *)(*(long *)(puVar9 + 0x2b8) + uVar20 * 8);
          if (((*(ushort *)(lVar15 + 0x314) & 0x408) == 0x400) && (*(long *)(lVar15 + 0x420) != 0))
          {
            if ((*(int *)(lVar7 + -0x6f0) != 0) && (0xe < *(ulong *)(lVar15 + 0x440))) {
                    /* WARNING: Subroutine does not return */
              FUN_00495308(0,"dlopen",0,"cannot load any more object with static TLS");
            }
            *(byte *)(lVar15 + 0x315) = *(byte *)(lVar15 + 0x315) & 0xfb;
            (*(code *)PTR_FUN_005267a8)(lVar15);
            if ((*(byte *)(lVar15 + 0x315) >> 2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("imap->l_need_tls_init == 0","dl-open.c",0x22b,"dl_open_worker");
            }
            uVar25 = (ulong)*(uint *)(puVar9 + 0x2c0);
          }
          uVar16 = (int)uVar20 + 1;
          uVar20 = (ulong)uVar16;
        } while (uVar16 < (uint)uVar25);
      }
    }
    FUN_00499708(puVar9);
    FUN_0049d808(puVar9,*(undefined4 *)(param_1 + 6),param_1[7],param_1[8]);
    if (((uVar3 >> 8 & 1) == 0) || (iVar6 = FUN_00497478(puVar9), iVar6 == 0)) {
      if ((uVar3 >> 0xc & 1) != 0) {
        *(uint *)(puVar9 + 0x3d4) = *(uint *)(puVar9 + 0x3d4) | 8;
      }
      DAT_00526cf8 = 1;
      if ((DAT_00529e38 >> 6 & 1) != 0) {
        DAT_00526cf8 = 1;
        FUN_00495cd0("opening file=%s [%lu]; direct_opencount=%u\n\n",*(undefined8 *)(puVar9 + 8),
                     *(undefined8 *)(puVar9 + 0x30),*(undefined4 *)(puVar9 + 0x310));
      }
    }
  }
  else {
LAB_0049822c:
    if ((DAT_00529e38 >> 6 & 1) != 0) {
      FUN_00495cd0("opening file=%s [%lu]; direct_opencount=%u\n\n",*(undefined8 *)(puVar9 + 8),
                   *(undefined8 *)(puVar9 + 0x30));
    }
    if (((uVar3 >> 8 & 1) != 0) && (((byte)puVar9[0x314] >> 4 & 1) == 0)) {
      FUN_00497478(puVar9);
    }
    lVar7 = FUN_0046ede8(0,param_1[5]);
    plVar13 = (long *)(ulong)*(uint *)(lVar7 + 0x18);
    if (*(uint *)(lVar7 + 0x18) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("_dl_debug_initialize (0, args->nsid)->r_state == RT_CONSISTENT","dl-open.c",
                   0x101,"dl_open_worker");
    }
  }
  return plVar13;
}

