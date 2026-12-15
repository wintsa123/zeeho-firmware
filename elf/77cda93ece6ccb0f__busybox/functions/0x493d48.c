// 功能：功能未能确认；可见将 param_1 写入 DAT_00529e18 的操作。
// rea decompile_all
// name: FUN_00493d48
// address: 0x493d48
// body: available
// range: 0x493d48-0x493ef3 inclusive
// range: 0x493ef8-0x493fbb inclusive
// range: 0x493fc0-0x493fd3 inclusive
// range: 0x493fd8-0x494193 inclusive
// range: 0x494198-0x4942c3 inclusive
// range: 0x4942c8-0x4942eb inclusive
// range: 0x4942f0-0x49435b inclusive
// range: 0x494360-0x49436b inclusive
// range: 0x494370-0x49437b inclusive
// range: 0x494380-0x4943a3 inclusive
// range: 0x4943a8-0x4943d3 inclusive
// range: 0x4943d8-0x494433 inclusive
// range: 0x494438-0x4944a3 inclusive
// range: 0x4944a8-0x4944bb inclusive
// range: 0x4944c0-0x494533 inclusive
// range: 0x494538-0x4945fb inclusive
// range: 0x494600-0x4947cb inclusive
// range: 0x4947d0-0x4947db inclusive
// range: 0x4947e0-0x494ac3 inclusive
// range: 0x494ac8-0x494b73 inclusive
// range: 0x494b78-0x494c57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x494c38 to 0x495308 FUN_00495308 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_00493d48(long *param_1,undefined8 param_2,uint param_3,int param_4)

{
  ulong uVar1;
  uint uVar2;
  ushort uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  long **pplVar12;
  code *pcVar13;
  ulong uVar14;
  undefined8 uVar15;
  code *pcVar16;
  long lVar17;
  ulong *puVar18;
  ulong uVar19;
  long *plVar20;
  char *pcVar21;
  char *pcVar22;
  uint uVar23;
  long *plVar24;
  code *extraout_x10;
  long *plVar25;
  ulong uVar26;
  ulong extraout_x11;
  uint uVar27;
  ulong *puVar28;
  long **pplVar29;
  long **pplVar30;
  long **unaff_x22;
  long **pplVar31;
  long **pplVar32;
  long **pplVar33;
  long *unaff_x28;
  undefined1 uStack0000000000000000;
  undefined1 auStack_190 [128];
  long **local_88;
  long **local_78;
  code *local_60;
  long **local_50;
  long **local_48;
  long *local_40;
  long *local_38;
  long *local_30;
  undefined4 local_28;
  long local_20;
  long lStack_18;
  undefined8 local_10;
  uint local_8;
  
  if ((*(byte *)((long)param_1 + 0x314) >> 2 & 1) != 0) {
    return;
  }
  uVar27 = param_3 & 1;
  if ((param_4 == 0) && (param_1[0x20] != 0)) {
    uVar27 = 0;
  }
  pplVar31 = (long **)(ulong)uVar27;
  pplVar33 = (long **)(ulong)param_3;
  if ((DAT_00529e38 >> 5 & 1) != 0) {
    pcVar22 = (char *)param_1[1];
    if ((*pcVar22 == '\0') && (pcVar22 = *(char **)PTR_PTR_00526890, pcVar22 == (char *)0x0)) {
      pcVar22 = "<main program>";
    }
    if (uVar27 == 0) {
      pcVar21 = "";
    }
    else {
      pcVar21 = " (lazy)";
    }
    FUN_00495cd0("\nrelocation processing: %s%s\n",pcVar22,pcVar21);
  }
  local_88 = (long **)0x0;
  if (param_1[0x1e] != 0) {
    uVar19 = (ulong)*(ushort *)(param_1 + 0x56);
    puVar18 = (ulong *)param_1[0x54];
    if (puVar18 < puVar18 + uVar19 * 7) {
      unaff_x28 = (long *)0x2ffffffff;
      unaff_x22 = (long **)0x73516240;
      puVar7 = auStack_190 + 0x80;
      puVar28 = puVar18;
      pplVar30 = (long **)0x0;
      do {
        puVar6 = puVar7;
        pplVar29 = pplVar30;
        if ((*puVar28 & 0x2ffffffff) == 1) {
          puVar6 = puVar7 + -0x30;
          pplVar29 = (long **)(puVar7 + -0x30);
          uVar19 = puVar28[2] & -DAT_005262b8;
          lVar11 = (puVar28[2] + puVar28[5] + DAT_005262b8 + -1 & -DAT_005262b8) - uVar19;
          lVar10 = uVar19 + *param_1;
          *(long *)(puVar7 + -0x30) = lVar10;
          *(long *)(puVar7 + -0x28) = lVar11;
          iVar8 = FUN_004026d0(lVar10,lVar11,3);
          if (iVar8 < 0) {
            pcVar22 = "cannot make segment writable for relocation";
LAB_00494c20:
            lVar10 = tpidr_el0;
                    /* WARNING: Subroutine does not return */
            FUN_00495308(*(undefined4 *)((undefined *)0x80 + lVar10),param_1[1],0,pcVar22);
          }
          uVar27 = *(uint *)((long)puVar28 + 4);
          uVar19 = (ulong)*(ushort *)(param_1 + 0x56);
          *(long ***)(puVar7 + -0x18) = pplVar30;
          puVar18 = (ulong *)param_1[0x54];
          *(uint *)(puVar7 + -0x20) = 0x73516240 >> ((uVar27 & 7) << 2) & 0xf;
        }
        puVar28 = puVar28 + 7;
        puVar7 = puVar6;
        pplVar30 = pplVar29;
        if (puVar18 + uVar19 * 7 <= puVar28) goto LAB_00494614;
      } while( true );
    }
  }
LAB_00493d9c:
  uVar27 = (uint)pplVar31;
  lVar10 = *(long *)(param_1[0xd] + 8);
  if ((uVar27 & param_1[0x1f] != 0) != 0) {
    lVar11 = *(long *)(param_1[0xb] + 8);
    if (*(long *)(lVar11 + 8) != 0) {
      param_1[0x7c] = *param_1 + *(long *)(lVar11 + 8);
    }
    *(long **)(lVar11 + 8) = param_1;
    if (param_4 == 0) {
      *(undefined1 **)(lVar11 + 0x10) = &LAB_004cbce0;
      lVar11 = param_1[0x51];
      goto joined_r0x00493e24;
    }
    *(undefined1 **)(lVar11 + 0x10) = &LAB_004cbd54;
    if ((DAT_00529dc8 != 0) && (iVar8 = FUN_00495e58(DAT_00529dc8,param_1), iVar8 != 0)) {
      DAT_00529e18 = param_1;
    }
  }
  lVar11 = param_1[0x51];
joined_r0x00493e24:
  if ((uVar27 & lVar11 != 0) != 0) {
    *(code **)(*(long *)(lVar11 + 8) + *param_1) = FUN_004cbe98;
  }
  local_40 = (long *)0x0;
  local_38 = (long *)0x0;
  local_30 = (long *)0x0;
  local_28 = 0;
  local_20 = 0;
  lStack_18 = 0;
  local_10 = 0;
  local_8 = 0;
  if (param_1[0xf] == 0) {
    lVar11 = 0;
  }
  else {
    local_40 = *(long **)(param_1[0xf] + 8);
    local_38 = *(long **)(param_1[0x10] + 8);
    if (param_1[0x30] == 0) {
      lVar11 = (long)local_40 + (long)local_38;
    }
    else {
      local_30 = *(long **)(param_1[0x30] + 8);
      lVar11 = (long)local_40 + (long)local_38;
    }
  }
  if (param_1[0x1c] != 0) {
    lVar17 = *(long *)(param_1[10] + 8);
    if (*(long *)(param_1[0x1f] + 8) + lVar17 == lVar11) {
      local_38 = (long *)((long)local_38 - lVar17);
    }
    if ((uVar27 == 0) && (local_38 != (long *)0x0)) {
      local_38 = (long *)((long)local_38 + lVar17);
    }
    else {
      local_20 = *(long *)(param_1[0x1f] + 8);
      lStack_18 = lVar17;
      local_8 = uVar27;
    }
  }
  uVar19 = (ulong)pplVar33 & 0x2000000;
  uVar4 = (ulong)pplVar33 & 0x2000000;
  uVar5 = (ulong)pplVar33 & 0x2000000;
  pplVar31 = &local_40;
  iVar8 = 0;
  plVar20 = local_40;
  plVar24 = local_30;
  plVar25 = local_38;
  local_78 = pplVar31;
  do {
    plVar25 = (long *)((long)plVar20 + (long)plVar25);
    pplVar29 = (long **)*param_1;
    pplVar30 = pplVar29;
    if (iVar8 == 0) {
      unaff_x28 = plVar20 + (long)plVar24 * 3;
      pplVar32 = *(long ***)(param_1[0xe] + 8);
      if ((param_1 != (long *)0x0) && ((pplVar29 != (long **)0x0 || (param_1[0x47] == 0)))) {
        for (; plVar20 < unaff_x28; plVar20 = plVar20 + 3) {
          *(long *)(*plVar20 + (long)pplVar29) = plVar20[2] + (long)pplVar29;
        }
      }
      pplVar31 = pplVar32;
      if (param_1[0x39] == 0) {
        if (unaff_x28 < plVar25) {
          local_60 = (code *)&LAB_004cbe78;
          goto LAB_0049464c;
        }
      }
      else {
        lVar11 = *(long *)(param_1[0x39] + 8);
        while( true ) {
          if (plVar25 <= unaff_x28) break;
LAB_00494044:
          pplVar31 = (long **)*unaff_x28;
          uVar1 = unaff_x28[1];
          uVar14 = uVar1 >> 0x20;
          uVar27 = (uint)uVar1;
          pcVar16 = (code *)((long)pplVar29 + (long)pplVar31);
          uVar3 = *(ushort *)(lVar11 + uVar14 * 2);
          unaff_x22 = (long **)(uVar14 * 0x18);
          pplVar30 = pplVar32 + uVar14 * 3;
          pplVar33 = pplVar32;
          local_48 = pplVar30;
          if (uVar27 == 0x403) {
            *(long *)((long)pplVar29 + (long)pplVar31) = *param_1 + unaff_x28[2];
            goto joined_r0x0049442c;
          }
          if (uVar27 == 0) goto joined_r0x00494304;
          if (*(byte *)((long)pplVar30 + 4) >> 4 != 0) {
            if (pplVar30 == (long **)param_1[0x7e]) {
              uVar9 = uVar27 - 0x402 & 0xfffffffd;
              uVar23 = 1;
              if (uVar9 != 0) {
                uVar23 = (uint)(uVar27 - 0x405 < 3);
              }
              if (uVar27 == 0x400) {
                if (*(uint *)(param_1 + 0x7f) != (uVar23 | 2)) goto LAB_004940a0;
              }
              else if (*(uint *)(param_1 + 0x7f) != uVar23) {
                if (uVar9 != 0) goto LAB_004940a0;
                uVar9 = 0;
                uVar23 = 1;
                goto LAB_004940b8;
              }
              local_48 = (long **)param_1[0x81];
              plVar20 = (long *)param_1[0x80];
            }
            else {
              uVar23 = 1;
              if ((uVar27 - 0x402 & 0xfffffffd) != 0) {
LAB_004940a0:
                uVar23 = (uint)(uVar27 - 0x405 < 3);
              }
              uVar9 = (uint)(uVar27 == 0x400) << 1;
LAB_004940b8:
              param_1[0x7e] = (long)pplVar30;
              *(uint *)(param_1 + 0x7f) = uVar9 | uVar23;
              lVar17 = param_1[0x5c] + (ulong)(uVar3 & 0x7fff) * 0x18;
              if ((lVar17 != 0) && (*(int *)(lVar17 + 8) == 0)) {
                lVar17 = 0;
              }
              local_60 = (code *)CONCAT44(local_60._4_4_,uVar27);
              plVar20 = (long *)FUN_00492c00(lVar10 + (ulong)*(uint *)(pplVar32 + uVar14 * 3),
                                             param_1,&local_48,param_2,lVar17,uVar9 | uVar23,1,0);
              param_1[0x80] = (long)plVar20;
              param_1[0x81] = (long)local_48;
            }
            uVar26 = uVar1 & 0xffffffff;
            if (plVar20 != (long *)0x0) goto LAB_00494128;
            if (local_48 != (long **)0x0) {
              pcVar13 = (code *)0x0;
              goto LAB_00494134;
            }
            if (0x403 < uVar27) {
              if (0x406 < uVar27) {
                if (uVar27 != 0x407) goto joined_r0x0049477c;
LAB_004942d8:
                *(long *)(pcVar16 + 8) = unaff_x28[2];
                *(undefined1 **)((long)pplVar29 + (long)pplVar31) = &LAB_004cbe80;
              }
              goto joined_r0x00494304;
            }
            if (0x400 < uVar27) {
LAB_004943b4:
              pcVar13 = (code *)0x0;
              goto LAB_004943b8;
            }
            if (uVar27 < 0x101) goto LAB_00494274;
            if (uVar27 < 0x103) goto LAB_004943b4;
            if (uVar27 == 0x400) goto joined_r0x00494304;
LAB_00494274:
            do {
              plVar20 = (long *)0x0;
              pplVar12 = (long **)FUN_00493c78(param_1,uVar26 & 0xffffffff);
              pcVar16 = extraout_x10;
              uVar26 = extraout_x11;
LAB_00494288:
              if (uVar27 == 0x407) goto LAB_00494314;
joined_r0x0049477c:
            } while (uVar27 != 0x408);
            uVar15 = (*(code *)(*param_1 + unaff_x28[2]))(DAT_00528d48);
            *(undefined8 *)((long)pplVar29 + (long)pplVar31) = uVar15;
joined_r0x0049442c:
            unaff_x28 = unaff_x28 + 3;
            if (plVar25 <= unaff_x28) break;
            goto LAB_00494044;
          }
          plVar20 = param_1;
LAB_00494128:
          pcVar13 = (code *)(*plVar20 + (long)local_48[1]);
LAB_00494134:
          uVar26 = uVar1 & 0xffffffff;
          if ((((ulong)*local_48 & 0xf00000000) == 0xa00000000) &&
             (*(short *)((long)local_48 + 6) != 0 && uVar19 == 0)) {
            pcVar13 = (code *)(*pcVar13)(DAT_00528d48);
            local_60 = pcVar16;
            if (uVar27 < 0x404) {
              if (0x400 < uVar27) goto LAB_004943b8;
              if (0x100 < uVar27) {
                if (uVar27 < 0x103) goto LAB_004943b8;
                if (uVar27 == 0x400) {
                  if (local_48 != (long **)0x0) goto LAB_004941b8;
                  goto joined_r0x00494304;
                }
              }
            }
            else {
              if (uVar27 == 0x406) {
                if (local_48 != (long **)0x0) goto LAB_00494400;
                goto joined_r0x00494304;
              }
              if (0x406 < uVar27) {
                if (uVar27 != 0x407) goto joined_r0x0049477c;
                pplVar12 = local_48;
                if (local_48 == (long **)0x0) goto LAB_004942d8;
LAB_00494314:
                lVar17 = plVar20[0x87];
                if (lVar17 + 1U < 2) {
                  FUN_00493b10(plVar20);
                  lVar17 = plVar20[0x87];
                  pplVar12 = local_48;
                  local_60 = pcVar16;
                }
                *(long *)(pcVar16 + 8) = (long)pplVar12[1] + lVar17 + unaff_x28[2];
                *(undefined1 **)((long)pplVar29 + (long)pplVar31) = &LAB_004cbe78;
                goto joined_r0x00494304;
              }
              if (uVar27 == 0x404) goto LAB_004942f0;
              if (uVar27 == 0x405) {
                if (local_48 != (long **)0x0) goto LAB_00494168;
                goto joined_r0x00494304;
              }
            }
            goto LAB_00494274;
          }
          if (0x403 < uVar27) {
            if (uVar27 == 0x406) {
LAB_00494400:
              lVar17 = plVar20[0x87];
              if (lVar17 + 1U < 2) {
                FUN_00493b10(plVar20);
                lVar17 = plVar20[0x87];
              }
              *(long *)((long)pplVar29 + (long)pplVar31) = (long)local_48[1] + lVar17 + unaff_x28[2]
              ;
              goto joined_r0x0049442c;
            }
            pplVar12 = local_48;
            if (0x406 < uVar27) goto LAB_00494288;
            if (uVar27 == 0x404) {
LAB_004942f0:
              if (plVar20 != (long *)0x0) {
                *(long *)((long)pplVar29 + (long)pplVar31) = plVar20[0x88];
              }
              goto joined_r0x00494304;
            }
            if (uVar27 == 0x405) {
LAB_00494168:
              *(long *)((long)pplVar29 + (long)pplVar31) = (long)local_48[1] + unaff_x28[2];
              goto joined_r0x00494304;
            }
            goto LAB_00494274;
          }
          if (0x400 < uVar27) {
LAB_004943b8:
            *(code **)((long)pplVar29 + (long)pplVar31) = pcVar13 + unaff_x28[2];
            goto joined_r0x0049442c;
          }
          if (uVar27 < 0x101) goto LAB_00494274;
          if (uVar27 < 0x103) goto LAB_004943b8;
          if (uVar27 != 0x400) goto LAB_00494274;
LAB_004941b8:
          plVar20 = pplVar30[2];
          if ((plVar20 < local_48[2]) || (DAT_00529e50 != 0 && local_48[2] < plVar20)) {
            pcVar22 = *(char **)PTR_PTR_00526890;
            if (pcVar22 == (char *)0x0) {
              pcVar22 = "<program name unknown>";
            }
            FUN_00495de0(2,
                         "%s: Symbol `%s\' has different size in shared object, consider re-linking\n"
                         ,pcVar22,*(long *)(param_1[0xd] + 8) +
                                  (ulong)*(uint *)(pplVar32 + uVar14 * 3));
            plVar20 = pplVar30[2];
            local_60 = pcVar13;
          }
          plVar24 = local_48[2];
          if (plVar20 < local_48[2]) {
            plVar24 = plVar20;
          }
          FUN_00401d00(pcVar16,pcVar13,plVar24);
joined_r0x00494304:
          unaff_x28 = unaff_x28 + 3;
        }
      }
    }
    else if (plVar20 < plVar25) {
LAB_00493f18:
      unaff_x22 = (long **)*plVar20;
      iVar8 = (int)plVar20[1];
      if (iVar8 == 0x402) {
        lVar11 = param_1[0x7c];
        if (lVar11 != 0) goto LAB_00493f44;
        *(long *)((long)pplVar29 + (long)unaff_x22) =
             *(long *)((long)pplVar29 + (long)unaff_x22) + (long)pplVar29;
      }
      else if (iVar8 == 0x407) {
        *(long **)((long)pplVar29 + (long)unaff_x22 + 8) = plVar20;
        lVar11 = *(long *)(param_1[0x52] + 8) + *param_1;
LAB_00493f44:
        *(long *)((long)pplVar29 + (long)unaff_x22) = lVar11;
      }
      else {
        if (iVar8 != 0x408) break;
        pcVar16 = (code *)(*param_1 + plVar20[2]);
        if (uVar5 == 0) {
          pcVar16 = (code *)(*pcVar16)(DAT_00528d48);
        }
        *(code **)((long)pplVar29 + (long)unaff_x22) = pcVar16;
      }
      plVar20 = plVar20 + 3;
      if (plVar25 <= plVar20) goto LAB_00493f54;
      goto LAB_00493f18;
    }
LAB_00493f54:
    pplVar12 = local_78 + 4;
    if (pplVar12 == (long **)&uStack0000000000000000) {
      if (param_4 != 0) {
        pcVar22 = "%s: no PLTREL found in object %s\n";
        if (param_1[10] == 0) {
LAB_004949c8:
          pcVar21 = *(char **)PTR_PTR_00526890;
          if ((long *)pcVar21 == (long *)0x0) {
            pcVar21 = "<program name unknown>";
          }
          FUN_00495de0(2,pcVar22,pcVar21,param_1[1]);
          FUN_004458b8(0x7f);
          pplVar32 = unaff_x22;
          pplVar29 = pplVar31;
          local_78 = pplVar12;
LAB_004949f8:
          unaff_x22 = pplVar32;
          pplVar31 = pplVar29;
          if (local_50 == (long **)0x0) goto LAB_00494750;
LAB_00494a00:
          lVar11 = *(long *)((long)pcVar21 + 0x438);
          if (lVar11 + 1U < 2) {
            FUN_00493b10(pcVar21);
            lVar11 = *(long *)((long)pcVar21 + 0x438);
          }
          *(long *)((long)pplVar29 + (long)pplVar30) = (long)local_50[1] + lVar11 + unaff_x28[2];
          unaff_x22 = pplVar32;
          pplVar31 = pplVar29;
LAB_00494750:
          do {
            while( true ) {
              unaff_x28 = unaff_x28 + 3;
              pplVar32 = unaff_x22;
              pplVar29 = pplVar31;
              if (plVar25 <= unaff_x28) goto LAB_00493f54;
LAB_0049464c:
              pplVar30 = (long **)*unaff_x28;
              uVar1 = unaff_x28[1];
              uVar14 = uVar1 >> 0x20;
              uVar27 = (uint)uVar1;
              pplVar33 = (long **)(uVar1 & 0xffffffff);
              lVar11 = (long)pplVar29 + (long)pplVar30;
              pplVar12 = pplVar32 + uVar14 * 3;
              unaff_x22 = pplVar32;
              pplVar31 = pplVar29;
              local_50 = pplVar12;
              if (uVar27 != 0x403) break;
              *(long *)((long)pplVar29 + (long)pplVar30) = *param_1 + unaff_x28[2];
            }
          } while (uVar27 == 0);
          if (*(byte *)((long)pplVar12 + 4) >> 4 == 0) {
            pcVar21 = (char *)param_1;
LAB_00494700:
            pcVar16 = (code *)(*(long *)pcVar21 + (long)local_50[1]);
LAB_0049470c:
            if ((((ulong)*local_50 & 0xf00000000) == 0xa00000000) &&
               (*(short *)((long)local_50 + 6) != 0 && uVar4 == 0)) {
              pcVar16 = (code *)(*pcVar16)(DAT_00528d48);
              if (0x403 < uVar27) {
                if (uVar27 == 0x406) goto LAB_004949f8;
                if (0x406 < uVar27) {
                  if (uVar27 == 0x407) {
                    if (local_50 == (long **)0x0) goto LAB_004948d8;
                    goto LAB_00494a30;
                  }
                  goto joined_r0x00494bac;
                }
                if (uVar27 == 0x404) goto LAB_00494948;
                if (uVar27 != 0x405) goto LAB_00494938;
                if (local_50 != (long **)0x0) goto LAB_00494740;
                goto LAB_00494750;
              }
              if (0x400 < uVar27) goto LAB_0049495c;
              if (0x100 < uVar27) {
                if (uVar27 < 0x103) goto LAB_0049495c;
                if (uVar27 == 0x400) {
                  if (local_50 != (long **)0x0) goto LAB_00494800;
                  goto LAB_00494750;
                }
              }
              goto LAB_00494938;
            }
            if (uVar27 < 0x404) {
              if (0x400 < uVar27) {
LAB_0049495c:
                *(code **)((long)pplVar29 + (long)pplVar30) = pcVar16 + unaff_x28[2];
                goto LAB_00494750;
              }
              if (0x100 < uVar27) {
                if (uVar27 < 0x103) goto LAB_0049495c;
                if (uVar27 == 0x400) {
LAB_00494800:
                  plVar20 = pplVar12[2];
                  if ((plVar20 < local_50[2]) || (DAT_00529e50 != 0 && local_50[2] < plVar20)) {
                    pcVar22 = *(char **)PTR_PTR_00526890;
                    if (pcVar22 == (char *)0x0) {
                      pcVar22 = "<program name unknown>";
                    }
                    FUN_00495de0(2,
                                 "%s: Symbol `%s\' has different size in shared object, consider re-linking\n"
                                 ,pcVar22,*(long *)(param_1[0xd] + 8) +
                                          (ulong)*(uint *)(pplVar32 + uVar14 * 3));
                    plVar20 = pplVar12[2];
                  }
                  plVar24 = local_50[2];
                  if (plVar20 < local_50[2]) {
                    plVar24 = plVar20;
                  }
                  FUN_00401d00(lVar11,pcVar16,plVar24);
                  goto LAB_00494750;
                }
              }
              goto LAB_00494938;
            }
            if (uVar27 == 0x406) goto LAB_00494a00;
            if (0x406 < uVar27) {
              if (uVar27 == 0x407) {
LAB_00494a30:
                lVar17 = *(long *)((long)pcVar21 + 0x438);
                if (lVar17 + 1U < 2) {
                  FUN_00493b10(pcVar21);
                  lVar17 = *(long *)((long)pcVar21 + 0x438);
                }
                *(long *)(lVar11 + 8) = (long)local_50[1] + lVar17 + unaff_x28[2];
                *(code **)((long)pplVar29 + (long)pplVar30) = local_60;
              }
              else {
joined_r0x00494bac:
                if (uVar27 != 0x408) goto LAB_00494938;
                uVar15 = (*(code *)(*param_1 + unaff_x28[2]))(DAT_00528d48);
                *(undefined8 *)((long)pplVar29 + (long)pplVar30) = uVar15;
              }
              goto LAB_00494750;
            }
            if (uVar27 != 0x404) {
              if (uVar27 != 0x405) goto LAB_00494938;
LAB_00494740:
              *(long *)((long)pplVar29 + (long)pplVar30) = (long)local_50[1] + unaff_x28[2];
              goto LAB_00494750;
            }
          }
          else {
            if (pplVar12 == (long **)param_1[0x7e]) {
              uVar9 = uVar27 - 0x402 & 0xfffffffd;
              uVar23 = 1;
              if (uVar9 != 0) {
                uVar23 = (uint)(uVar27 - 0x405 < 3);
              }
              if (uVar27 == 0x400) {
                if ((uVar23 | 2) != *(uint *)(param_1 + 0x7f)) goto LAB_004946a0;
              }
              else if (*(uint *)(param_1 + 0x7f) != uVar23) {
                if (uVar9 != 0) goto LAB_004946a0;
                uVar9 = 0;
                uVar23 = 1;
                goto LAB_004946b8;
              }
              local_50 = (long **)param_1[0x81];
              pcVar21 = (char *)param_1[0x80];
            }
            else {
              uVar23 = 1;
              if ((uVar27 - 0x402 & 0xfffffffd) != 0) {
LAB_004946a0:
                uVar23 = (uint)(uVar27 - 0x405 < 3);
              }
              uVar9 = (uint)(uVar27 == 0x400) << 1;
LAB_004946b8:
              uVar2 = *(uint *)(pplVar32 + uVar14 * 3);
              param_1[0x7e] = (long)pplVar12;
              *(uint *)(param_1 + 0x7f) = uVar9 | uVar23;
              pcVar21 = (char *)FUN_00492c00(lVar10 + (ulong)uVar2,param_1,&local_50,param_2,0,
                                             uVar9 | uVar23,1,0);
              param_1[0x80] = (long)pcVar21;
              param_1[0x81] = (long)local_50;
            }
            if ((long *)pcVar21 != (long *)0x0) goto LAB_00494700;
            if (local_50 != (long **)0x0) {
              pcVar16 = (code *)0x0;
              goto LAB_0049470c;
            }
            if (0x403 < uVar27) {
              if (0x406 < uVar27) {
                if (uVar27 != 0x407) goto joined_r0x00494bac;
LAB_004948d8:
                *(long *)(lVar11 + 8) = unaff_x28[2];
                *(undefined1 **)((long)pplVar29 + (long)pplVar30) = &LAB_004cbe80;
              }
              goto LAB_00494750;
            }
            if (0x400 < uVar27) {
LAB_00494958:
              pcVar16 = (code *)0x0;
              goto LAB_0049495c;
            }
            if (uVar27 < 0x101) goto LAB_00494938;
            if (uVar27 < 0x103) goto LAB_00494958;
            if (uVar27 == 0x400) goto LAB_00494750;
LAB_00494938:
            pcVar21 = (char *)0x0;
            FUN_00493c78(param_1,pplVar33);
          }
LAB_00494948:
          if ((long *)pcVar21 != (long *)0x0) {
            *(long *)((long)pplVar29 + (long)pplVar30) = *(long *)((long)pcVar21 + 0x440);
          }
          goto LAB_00494750;
        }
        uVar1 = 0x10;
        if (*(long *)(param_1[0x1c] + 8) == 7) {
          uVar1 = 0x18;
        }
        uVar14 = 0;
        if (uVar1 != 0) {
          uVar14 = *(ulong *)(param_1[10] + 8) / uVar1;
        }
        lVar11 = FUN_00438368(0x20,uVar14);
        param_1[0x65] = lVar11;
        if (lVar11 == 0) {
          pcVar22 = "%s: out of memory to store relocation results for %s\n";
          goto LAB_004949c8;
        }
      }
      *(byte *)((long)param_1 + 0x314) = *(byte *)((long)param_1 + 0x314) | 4;
      while( true ) {
        if (local_88 == (long **)0x0) {
          if (param_1[0x8b] != 0) {
            FUN_00493bf0(param_1);
          }
          return;
        }
        iVar8 = FUN_004026d0(*local_88,local_88[1],*(undefined4 *)(local_88 + 2));
        if (iVar8 < 0) break;
        local_88 = (long **)local_88[3];
      }
      pcVar22 = "cannot restore segment prot after reloc";
      goto LAB_00494c20;
    }
    plVar20 = *pplVar12;
    plVar25 = local_78[5];
    plVar24 = local_78[6];
    iVar8 = *(int *)(local_78 + 7);
    local_78 = pplVar12;
  } while( true );
  FUN_00493c78(param_1,plVar20[1],1);
LAB_00494614:
  local_88 = pplVar29;
  goto LAB_00493d9c;
}

