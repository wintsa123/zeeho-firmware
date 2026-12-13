// 功能：功能未能确认；检查 uVar6 与掩码 0x20 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00447228
// address: 0x447228
// body: available
// range: 0x447228-0x447403 inclusive
// range: 0x447408-0x447543 inclusive
// range: 0x447548-0x447693 inclusive
// range: 0x447698-0x4476b3 inclusive
// range: 0x4476b8-0x4478f3 inclusive
// range: 0x4478f8-0x4479f3 inclusive
// range: 0x4479f8-0x447a13 inclusive
// range: 0x447a18-0x447a43 inclusive
// range: 0x447a48-0x447b43 inclusive
// range: 0x447b48-0x447bf3 inclusive
// range: 0x447bf8-0x447c2b inclusive
// range: 0x447c30-0x447d23 inclusive
// range: 0x447d28-0x447d6b inclusive
// range: 0x447d70-0x447dab inclusive
// range: 0x447db0-0x447ecb inclusive
// range: 0x447ed0-0x4481d3 inclusive
// range: 0x4481d8-0x44851b inclusive
// range: 0x448520-0x44853b inclusive
// range: 0x448540-0x4486c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x44855c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_00447228(char *param_1,uint param_2,undefined8 param_3,long *param_4)

{
  char *pcVar1;
  long lVar2;
  ulong uVar3;
  undefined4 uVar4;
  char cVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  char *pcVar11;
  undefined1 *puVar12;
  int iVar13;
  uint uVar14;
  long lVar15;
  char *pcVar16;
  undefined1 *puVar17;
  undefined8 uVar18;
  long lVar19;
  char *pcVar20;
  undefined1 *puVar21;
  char *pcVar22;
  undefined8 uVar23;
  undefined1 *puVar24;
  ulong *puVar25;
  undefined1 *puVar26;
  ulong uVar27;
  char cVar28;
  uint uVar29;
  ulong uVar30;
  long lVar31;
  uint uVar32;
  ulong uVar33;
  undefined1 auStack_2a0 [128];
  long local_1a8;
  char *local_188;
  ulong local_180;
  ulong local_178;
  char *local_168;
  ulong *local_158;
  ulong local_148;
  long local_140;
  long local_128;
  long local_120;
  long local_118;
  long local_110;
  long local_108;
  long local_100 [2];
  uint local_f0;
  undefined1 auStack_80 [16];
  uint local_70;
  
  puVar21 = auStack_2a0 + 0x80;
  if ((param_1 == (char *)0x0 || param_4 == (long *)0x0) || ((param_2 & 0xffff8100) != 0)) {
    lVar15 = tpidr_el0;
    *(undefined4 *)((undefined *)0x80 + lVar15) = 0x16;
    return -1;
  }
  uVar6 = param_2;
  if (*param_1 != '\0') {
    lVar15 = FUN_00401240();
    uVar6 = param_2 | 0x2000;
    if (param_1[lVar15 + -1] != '/') {
      uVar6 = param_2;
    }
  }
  local_178._0_4_ = uVar6 & 8;
  if ((uVar6 >> 3 & 1) == 0) {
    param_4[2] = 0;
  }
  if ((uVar6 >> 10 & 1) != 0) {
    if ((uVar6 >> 6 & 1) == 0) {
      cVar5 = *param_1;
      pcVar16 = param_1;
      while (cVar5 != '\0') {
        if (cVar5 == '\\') {
          if (pcVar16[1] == '\0') break;
          cVar5 = pcVar16[2];
          pcVar16 = pcVar16 + 1;
        }
        else {
          if (cVar5 == '{') goto LAB_00447408;
          cVar5 = pcVar16[1];
        }
        pcVar16 = pcVar16 + 1;
      }
    }
    else {
      pcVar16 = (char *)FUN_00401f70(param_1,0x7b);
      if (pcVar16 != (char *)0x0) {
LAB_00447408:
        lVar15 = FUN_00401240(param_1);
        local_180 = lVar15 - 1;
        if ((local_180 < 0x8001) || (iVar13 = FUN_004633d8(local_180), iVar13 != 0)) {
          lVar15 = -(lVar15 + 0x1dU & 0xfffffffffffffff0);
          puVar21 = auStack_2a0 + lVar15 + 0x80;
          puVar17 = auStack_2a0 + lVar15 + 0x80;
          uVar23 = FUN_0043b060(auStack_2a0 + lVar15 + 0x80,param_1,(long)pcVar16 - (long)param_1);
          pcVar11 = (char *)FUN_00446898(pcVar16 + 1,uVar6);
          if (pcVar11 == (char *)0x0) goto LAB_00447558;
          bVar8 = true;
LAB_00447460:
          pcVar16 = pcVar16 + 1;
          pcVar22 = pcVar11;
          do {
            if (*pcVar22 == '}') {
              lVar15 = FUN_00401240();
              if ((uVar6 >> 5 & 1) == 0) {
                *param_4 = 0;
                param_4[1] = 0;
                local_188 = (char *)0x0;
              }
              else {
                local_188 = (char *)*param_4;
              }
              goto LAB_004474e4;
            }
            pcVar22 = (char *)FUN_00446898(pcVar22 + 1,uVar6);
          } while (pcVar22 != (char *)0x0);
          if (bVar8) goto LAB_00447558;
        }
        else {
          puVar17 = (undefined1 *)FUN_00437870(local_180);
          if (puVar17 == (undefined1 *)0x0) {
            if ((uVar6 >> 5 & 1) == 0) {
              *param_4 = 0;
              param_4[1] = 0;
              return 1;
            }
            return 1;
          }
          uVar23 = FUN_0043b060(puVar17,param_1,(long)pcVar16 - (long)param_1);
          pcVar11 = (char *)FUN_00446898(pcVar16 + 1,uVar6);
          if (pcVar11 != (char *)0x0) {
            local_180 = 0;
            bVar8 = false;
            goto LAB_00447460;
          }
        }
        FUN_00437fd0(puVar17);
LAB_00447558:
        iVar13 = FUN_00447228(param_1,uVar6 & 0xfffffbff,param_3,param_4);
        return iVar13;
      }
    }
  }
  local_180 = 0;
  puVar21 = auStack_2a0 + 0x80;
LAB_00447308:
  if ((uVar6 & 0x20) == 0) {
    *param_4 = 0;
    if ((uint)local_178 == 0) {
      lVar15 = 0;
      local_178 = param_4[2];
      param_4[1] = 0;
    }
    else {
      local_178 = param_4[2];
      if (0x1ffffffffffffffe < local_178) {
        return 1;
      }
      lVar31 = (local_178 + 1) * 8;
      lVar15 = FUN_00437870(lVar31);
      param_4[1] = lVar15;
      if (lVar15 == 0) {
        return 1;
      }
      for (lVar19 = 0; *(undefined8 *)(lVar15 + lVar19) = 0, lVar19 != lVar31 + -8;
          lVar19 = lVar19 + 8) {
        lVar15 = param_4[1];
      }
      lVar15 = 0;
    }
  }
  else {
    lVar15 = *param_4;
    local_178 = param_4[2];
  }
  local_178 = local_178 + lVar15;
  pcVar16 = (char *)FUN_00402050(param_1,0x2f);
  uVar32 = uVar6;
  if (pcVar16 == (char *)0x0) {
    if (((uVar6 & 0x5000) != 0) && (*param_1 == '~')) {
      uVar33 = FUN_00401240(param_1);
      bVar8 = false;
      pcVar16 = (char *)0x0;
      pcVar11 = param_1;
      goto LAB_00447a74;
    }
    if (*param_1 != '\0') {
      bVar7 = false;
      uVar33 = 0;
      pcVar11 = ".";
      bVar9 = false;
      pcVar16 = param_1;
      goto LAB_004476dc;
    }
    pcVar11 = (char *)0x0;
    bVar9 = false;
    local_140 = 0;
LAB_0044765c:
    local_158 = &local_148;
    if ((uVar6 & 0x10) == 0) {
      FUN_00446b00(local_158);
      return 3;
    }
LAB_00447cb0:
    local_158 = &local_148;
    if (0x1ffffffffffffffd < (ulong)(*param_4 + param_4[2])) {
LAB_00447f70:
      FUN_00446b00(local_158);
      return 1;
    }
    lVar31 = (*param_4 + param_4[2] + 2U) * 8;
    lVar15 = FUN_00438090(param_4[1],lVar31);
    if (lVar15 == 0) goto LAB_00447f70;
    param_4[1] = lVar15;
    uVar23 = FUN_00439e78(param_1);
    *(undefined8 *)(lVar15 + lVar31 + -0x10) = uVar23;
    if (*(long *)(param_4[1] + lVar31 + -0x10) == 0) {
LAB_00447fb0:
      local_158 = &local_148;
      FUN_00446b00(local_158);
      FUN_00446b00(param_4);
      *param_4 = 0;
      return 1;
    }
    *param_4 = *param_4 + 1;
    *(undefined8 *)(param_4[1] + lVar31 + -8) = 0;
    *(uint *)(param_4 + 3) = uVar32;
LAB_004477e4:
    local_158 = &local_148;
    FUN_00446b00(local_158);
    bVar8 = bVar9;
  }
  else {
    if ((param_1 == pcVar16) ||
       (((pcVar16 == param_1 + 1 && (*param_1 == '\\')) && ((uVar6 >> 6 & 1) == 0)))) {
      uVar33 = 1;
      pcVar11 = "/";
      bVar8 = false;
    }
    else {
      uVar33 = (long)pcVar16 - (long)param_1;
      if ((local_180 + 1 + uVar33 < 0x8001) || (iVar13 = FUN_004633d8(), iVar13 != 0)) {
        bVar8 = false;
        local_180 = local_180 + uVar33 + 1;
        lVar15 = -(uVar33 + 0x1f & 0xfffffffffffffff0);
        pcVar11 = puVar21 + lVar15;
        puVar21 = puVar21 + lVar15;
      }
      else {
        pcVar11 = (char *)FUN_00437870(uVar33 + 1);
        if (pcVar11 == (char *)0x0) {
          return 1;
        }
        bVar8 = true;
      }
      puVar17 = (undefined1 *)FUN_0043b060(pcVar11,param_1,uVar33);
      *puVar17 = 0;
      if (pcVar16[1] == '\0' && 1 < uVar33) {
        if (((uVar6 >> 6 & 1) == 0) &&
           (pcVar16 = pcVar11 + (uVar33 - 1), pcVar11[uVar33 - 1] == '\\')) {
          pcVar22 = pcVar16;
          if (pcVar11 < pcVar16) {
            cVar5 = pcVar16[-1];
            while (cVar5 == '\\') {
              if (pcVar11 == pcVar22 + -1) {
                pcVar22 = pcVar11;
                break;
              }
              cVar5 = pcVar22[-2];
              pcVar22 = pcVar22 + -1;
            }
          }
          if (((ulong)(pcVar11 + (uVar33 - (long)pcVar22)) & 1) == 0) goto LAB_004473a0;
          uVar14 = uVar6 & 0xfffff7ef;
          *pcVar16 = '\0';
          iVar13 = FUN_00447228(pcVar11,uVar14 | 2,param_3,param_4);
          if (iVar13 != 0) {
            if (iVar13 != 3 || uVar6 == uVar14) goto LAB_004473d4;
            local_140 = 0;
            local_178 = *param_4 + param_4[2];
            bVar9 = bVar8;
            goto LAB_0044765c;
          }
        }
        else {
LAB_004473a0:
          iVar13 = FUN_00447228(pcVar11,uVar6 | 2,param_3,param_4);
          uVar14 = uVar6;
          if (iVar13 != 0) goto LAB_004473d4;
        }
        iVar13 = 0;
        *(uint *)(param_4 + 3) = *(uint *)(param_4 + 3) & 0xfffffffd | uVar14 & 2;
        goto LAB_004473d4;
      }
    }
    pcVar16 = pcVar16 + 1;
    bVar7 = false;
    pcVar22 = pcVar11;
    bVar9 = bVar8;
    if (((uVar6 & 0x5000) != 0) && (*pcVar11 == '~')) {
LAB_00447a74:
      cVar5 = pcVar11[1];
      if (cVar5 == '\0' || cVar5 == '/') {
LAB_0044800c:
        local_168 = (char *)FUN_0041a800(&DAT_004f4838);
        if ((local_168 != (char *)0x0) && (*local_168 != '\0')) {
          bVar9 = false;
          puVar17 = puVar21;
          goto LAB_0044802c;
        }
        bVar9 = false;
        lVar15 = FUN_004461e8(0x47);
        lVar15 = lVar15 + 1;
        if (lVar15 == 0) {
          lVar15 = 0x14;
        }
        local_188 = (char *)(local_180 + lVar15);
        lVar15 = -(lVar15 + 0x1eU & 0xfffffffffffffff0);
        puVar17 = puVar21 + lVar15;
        puVar12 = puVar21 + lVar15;
        iVar13 = FUN_0046d8c0();
        if (iVar13 != 0) {
LAB_004481ac:
          local_180 = (ulong)local_188;
          if ((local_168 == (char *)0x0) || (*local_168 == '\0')) {
            if ((uVar6 >> 0xe & 1) == 0) {
              local_168 = "~";
              goto LAB_0044802c;
            }
            iVar13 = 3;
joined_r0x00448694:
            if (bVar9) {
              FUN_00437fd0(local_168);
            }
            goto LAB_004473d4;
          }
LAB_0044802c:
          if (pcVar11[1] == '\0') {
            if (bVar8) {
              FUN_00437fd0(pcVar11);
            }
            bVar7 = true;
            uVar33 = FUN_00401240();
            pcVar22 = local_168;
            goto LAB_004476d8;
          }
          lVar15 = FUN_00401240(local_168);
          if ((local_180 + uVar33 + lVar15 < 0x8001) || (iVar13 = FUN_004633d8(), iVar13 != 0)) {
            bVar9 = false;
            local_180 = local_180 + lVar15 + uVar33;
            pcVar22 = puVar17 + -(lVar15 + uVar33 + 0x1e & 0xfffffffffffffff0);
          }
          else {
            pcVar22 = (char *)FUN_00437870(lVar15 + uVar33);
            if (pcVar22 == (char *)0x0) {
              iVar13 = 1;
              goto joined_r0x00448694;
            }
            bVar9 = true;
          }
          uVar23 = FUN_0043b060(pcVar22,local_168,lVar15);
          FUN_00401d00(uVar23,pcVar11 + 1,uVar33);
          if (bVar8) {
            FUN_00437fd0(pcVar11);
          }
          uVar33 = (uVar33 - 1) + lVar15;
          bVar7 = true;
          goto LAB_004476d8;
        }
        lVar31 = tpidr_el0;
        uVar27 = FUN_004461e8(0x46);
        uVar30 = (long)local_188 + uVar27;
        uVar4 = *(undefined4 *)((undefined *)0x80 + lVar31);
        if ((uVar30 < 0x8001) || (iVar13 = FUN_004633d8(uVar30), iVar13 != 0)) {
          bVar7 = false;
          lVar19 = -(uVar27 + 0x1e & 0xfffffffffffffff0);
          puVar12 = puVar21 + lVar19 + lVar15;
          local_158 = (ulong *)(puVar21 + lVar19 + lVar15);
          local_188 = (char *)uVar30;
        }
        else {
          local_158 = (ulong *)FUN_00437870(uVar27);
          if (local_158 == (ulong *)0x0) goto LAB_004481f4;
          bVar7 = true;
        }
        puVar17 = puVar12;
        while (iVar13 = FUN_00444ce0((long)puVar21 + lVar15,auStack_80,local_158,uVar27,local_100),
              iVar13 != 0) {
          if (*(int *)((undefined *)0x80 + lVar31) != 0x22) goto LAB_00448560;
          uVar30 = uVar27 * 2;
          if (bVar7) {
            puVar25 = local_158;
LAB_00448428:
            puVar26 = (undefined1 *)FUN_00438090(puVar25,uVar30);
            if (puVar26 == (undefined1 *)0x0) {
              if (bVar7) goto LAB_0044852c;
              iVar13 = 1;
              goto LAB_004473d4;
            }
            bVar7 = true;
            puVar24 = puVar17;
          }
          else {
            uVar3 = (long)local_188 + uVar30;
            if ((0x8000 < uVar3) && (iVar13 = FUN_004633d8(uVar3), iVar13 == 0)) {
              puVar25 = (ulong *)0x0;
              goto LAB_00448428;
            }
            uVar30 = uVar30 + 0xf & 0xfffffffffffffff0;
            lVar19 = -(uVar30 + 0x10);
            puVar24 = puVar17 + lVar19;
            puVar26 = puVar17 + lVar19;
            local_188 = (char *)uVar3;
            if (local_158 == (ulong *)(puVar17 + uVar30 + lVar19)) {
              uVar30 = uVar27 + uVar30;
            }
            else {
              puVar24 = puVar17 + lVar19;
              puVar26 = puVar17 + lVar19;
            }
          }
          *(undefined4 *)((undefined *)0x80 + lVar31) = uVar4;
          puVar17 = puVar24;
          uVar27 = uVar30;
          local_158 = (ulong *)puVar26;
        }
        if (local_100[0] == 0) {
LAB_00448560:
          bVar9 = false;
          goto LAB_004481ac;
        }
        pcVar22 = *(char **)(local_100[0] + 0x20);
        if (!bVar7) {
          bVar9 = false;
          local_168 = pcVar22;
          goto LAB_004481ac;
        }
        lVar31 = FUN_00401240();
        lVar15 = lVar31 + 1;
        uVar30 = (long)local_188 + lVar15;
        if ((uVar30 < 0x8001) || (iVar13 = FUN_004633d8(uVar30), iVar13 != 0)) {
          bVar9 = false;
          lVar31 = -(lVar31 + 0x1fU & 0xfffffffffffffff0);
          local_168 = puVar17 + lVar31;
          puVar17 = puVar17 + lVar31;
          local_188 = (char *)uVar30;
LAB_004485cc:
          FUN_00401d00(local_168,pcVar22,lVar15);
          FUN_00437fd0(local_158);
          goto LAB_004481ac;
        }
        local_168 = (char *)FUN_00437870(lVar15);
        if (local_168 != (char *)0x0) {
          bVar9 = true;
          goto LAB_004485cc;
        }
LAB_0044852c:
        iVar13 = 1;
        FUN_00437fd0(local_158);
        goto LAB_004473d4;
      }
      if ((uVar6 >> 6 & 1) != 0) {
        pcVar22 = (char *)0x0;
        local_1a8 = FUN_00401f70(pcVar11);
LAB_00447f90:
        lVar15 = local_1a8 - (long)pcVar11;
        if (local_1a8 == 0) goto LAB_00447f9c;
LAB_00447acc:
        if ((lVar15 + local_180 < 0x8001) || (iVar13 = FUN_004633d8(), iVar13 != 0)) {
          bVar7 = false;
          lVar31 = -(lVar15 + 0x1eU & 0xfffffffffffffff0);
          local_188 = puVar21 + lVar31;
          puVar21 = puVar21 + lVar31;
          local_180 = lVar15 + local_180;
LAB_00447af4:
          if (pcVar22 == (char *)0x0) {
            pcVar20 = (char *)FUN_0043b060(local_188,pcVar11 + 1,lVar15);
          }
          else {
            pcVar20 = (char *)FUN_0043b060(local_188,pcVar11 + 1,pcVar22 + (-1 - (long)pcVar11));
            cVar5 = *pcVar22;
            while (cVar5 != '\0') {
              if (cVar5 == '\\') {
                cVar28 = pcVar22[1];
                if (cVar28 == '\0') {
                  if (pcVar16 == (char *)0x0) {
                    *pcVar20 = '\\';
                    pcVar20 = pcVar20 + 1;
                  }
                  break;
                }
                pcVar22 = pcVar22 + 1;
              }
              else {
                cVar28 = *pcVar22;
              }
              cVar5 = pcVar22[1];
              pcVar22 = pcVar22 + 1;
              *pcVar20 = cVar28;
              pcVar20 = pcVar20 + 1;
            }
          }
          *pcVar20 = '\0';
          goto LAB_00447e6c;
        }
        local_188 = (char *)FUN_00437870(lVar15);
        if (local_188 != (char *)0x0) {
          bVar7 = true;
          goto LAB_00447af4;
        }
LAB_004481f4:
        iVar13 = 1;
        goto LAB_004473d4;
      }
      if ((cVar5 == '\\') && (pcVar11[2] == '\0' || pcVar11[2] == '/')) goto LAB_0044800c;
      local_1a8 = FUN_00401f70(pcVar11,0x2f);
      if (local_1a8 != 0) {
        lVar15 = local_1a8 - (long)pcVar11;
        pcVar22 = (char *)FUN_0043af78(pcVar11,0x5c,lVar15);
        goto LAB_00447acc;
      }
      pcVar22 = (char *)FUN_00401f70(pcVar11,0x5c);
      if (pcVar22 != (char *)0x0) {
        local_1a8 = FUN_0043b290(pcVar22,0);
        goto LAB_00447f90;
      }
LAB_00447f9c:
      local_188 = pcVar11 + 1;
      bVar7 = false;
      local_1a8 = 0;
LAB_00447e6c:
      lVar15 = tpidr_el0;
      local_168 = (char *)FUN_004461e8(0x46);
      uVar30 = local_180 + (long)local_168;
      uVar4 = *(undefined4 *)((undefined *)0x80 + lVar15);
      if ((uVar30 < 0x8001) || (iVar13 = FUN_004633d8(uVar30), iVar13 != 0)) {
        bVar10 = false;
        lVar31 = -((long)local_168 + 0x1eU & 0xfffffffffffffff0);
        local_158 = (ulong *)(puVar21 + lVar31);
        puVar21 = puVar21 + lVar31;
        local_180 = uVar30;
      }
      else {
        local_158 = (ulong *)FUN_00437870(local_168);
        if (local_158 == (ulong *)0x0) {
LAB_004481ec:
          if (bVar7) {
            iVar13 = 1;
            FUN_00437fd0(local_188);
            goto LAB_004473d4;
          }
          goto LAB_004481f4;
        }
        bVar10 = true;
      }
      while (iVar13 = FUN_00444ce0(local_188,auStack_80,local_158,local_168,local_100), iVar13 != 0)
      {
        if (*(int *)((undefined *)0x80 + lVar15) != 0x22) {
          local_100[0] = 0;
          if (bVar7) goto LAB_004480b0;
          goto LAB_00448320;
        }
        if (bVar10) {
          lVar31 = (long)local_168 << 1;
          puVar25 = local_158;
LAB_00447f5c:
          puVar24 = (undefined1 *)FUN_00438090(puVar25,lVar31);
          if (puVar24 == (undefined1 *)0x0) {
            if (bVar10) {
              FUN_00437fd0(local_158);
            }
            goto LAB_004481ec;
          }
          bVar10 = true;
          puVar17 = puVar21;
          uVar30 = local_180;
        }
        else {
          lVar31 = (long)local_168 * 2;
          uVar30 = local_180 + lVar31;
          if ((0x8000 < uVar30) && (iVar13 = FUN_004633d8(uVar30), iVar13 == 0)) {
            puVar25 = (ulong *)0x0;
            goto LAB_00447f5c;
          }
          uVar27 = lVar31 + 0xfU & 0xfffffffffffffff0;
          lVar31 = -(uVar27 + 0x10);
          puVar17 = puVar21 + lVar31;
          puVar24 = puVar21 + lVar31;
          if (local_158 == (ulong *)(puVar21 + uVar27 + lVar31)) {
            local_168 = (char *)((long)local_168 + uVar27);
          }
          else {
            puVar17 = puVar21 + lVar31;
            puVar24 = puVar21 + lVar31;
            local_168 = (char *)uVar27;
          }
        }
        *(undefined4 *)((undefined *)0x80 + lVar15) = uVar4;
        puVar21 = puVar17;
        local_180 = uVar30;
        local_158 = (ulong *)puVar24;
      }
      lVar15 = local_100[0];
      if (bVar7) {
LAB_004480b0:
        lVar15 = local_100[0];
        FUN_00437fd0(local_188);
      }
      if (lVar15 == 0) {
LAB_00448320:
        if (bVar10) {
          FUN_00437fd0(local_158);
        }
        if ((uVar6 >> 0xe & 1) != 0) {
          return 3;
        }
        bVar7 = false;
        pcVar22 = pcVar11;
        bVar9 = bVar8;
      }
      else {
        lVar31 = FUN_00401240(*(undefined8 *)(lVar15 + 0x20));
        if (local_1a8 == 0) {
          lVar19 = 0;
        }
        else {
          lVar19 = FUN_00401240();
        }
        uVar33 = lVar19 + lVar31;
        if (bVar8) {
          FUN_00437fd0(pcVar11);
        }
        if ((local_180 + 1 + uVar33 < 0x8001) || (iVar13 = FUN_004633d8(), iVar13 != 0)) {
          bVar9 = false;
          lVar2 = lVar31 + 1 + lVar19;
          local_180 = local_180 + lVar2;
          pcVar11 = puVar21 + -(lVar2 + 0x1eU & 0xfffffffffffffff0);
        }
        else {
          pcVar11 = (char *)FUN_00437870(lVar31 + 1 + lVar19);
          if (pcVar11 == (char *)0x0) {
            bVar8 = false;
            if (bVar10) goto LAB_0044852c;
            goto LAB_004481f4;
          }
          bVar9 = true;
        }
        bVar7 = true;
        uVar23 = FUN_0043b060(pcVar11,*(undefined8 *)(lVar15 + 0x20),lVar31);
        puVar21 = (undefined1 *)FUN_0043b060(uVar23,local_1a8,lVar19);
        *puVar21 = 0;
        pcVar22 = pcVar11;
        if (bVar10) {
          FUN_00437fd0(local_158);
        }
      }
    }
LAB_004476d8:
    pcVar11 = pcVar22;
    if (pcVar16 == (char *)0x0) {
      if ((uVar6 >> 4 & 1) == 0) {
        if ((uVar6 >> 9 & 1) == 0) {
          iVar13 = FUN_0045e7a0(0,pcVar22,auStack_80);
          local_f0 = local_70;
        }
        else {
          iVar13 = (*(code *)param_4[8])(pcVar22,local_100);
        }
        if (iVar13 != 0) {
          return 3;
        }
        if ((local_f0 & 0xf000) != 0x4000) {
          return 3;
        }
      }
      if ((ulong)(*param_4 + param_4[2]) < 0x1ffffffffffffffe) {
        lVar31 = (*param_4 + param_4[2] + 2U) * 8;
        lVar15 = FUN_00438090(param_4[1],lVar31);
        if (lVar15 != 0) {
          param_4[1] = lVar15;
          if ((uVar6 >> 1 & 1) == 0) {
            uVar23 = FUN_00439e78(pcVar22);
            *(undefined8 *)(lVar15 + lVar31 + -0x10) = uVar23;
            lVar15 = param_4[1];
            if (*(long *)(lVar15 + lVar31 + -0x10) != 0) goto LAB_004479cc;
          }
          else {
            uVar23 = FUN_00437870(uVar33 + 2);
            *(undefined8 *)(lVar15 + lVar31 + -0x10) = uVar23;
            lVar15 = param_4[1];
            lVar19 = *(long *)(lVar15 + lVar31 + -0x10);
            if (lVar19 != 0) {
              puVar21 = (undefined1 *)FUN_0043b060(lVar19,pcVar22,uVar33);
              puVar21[1] = 0;
              *puVar21 = 0x2f;
              lVar15 = param_4[1];
LAB_004479cc:
              lVar19 = *param_4;
              *(undefined8 *)(lVar15 + lVar31 + -8) = 0;
              *param_4 = lVar19 + 1;
              *(uint *)(param_4 + 3) = uVar6;
              return 0;
            }
          }
          goto LAB_00447d2c;
        }
      }
      lVar15 = param_4[1];
LAB_00447d2c:
      FUN_00437fd0(lVar15);
      *param_4 = 0;
      param_4[1] = 0;
      return 1;
    }
LAB_004476dc:
    uVar30 = ((ulong)uVar6 ^ 0x40) >> 6 & 1;
    uVar29 = (uint)uVar30;
    uVar14 = FUN_00446b60(pcVar11,uVar30);
    if ((uVar14 & 5) != 0) {
      if (((uVar29 & uVar33 != 0) != 0) &&
         (pcVar22 = pcVar11 + (uVar33 - 1), pcVar11[uVar33 - 1] == '\\')) {
        pcVar20 = pcVar22;
        if (pcVar11 < pcVar22) {
          cVar5 = pcVar22[-1];
          while (cVar5 == '\\') {
            if (pcVar11 == pcVar20 + -1) {
              pcVar20 = pcVar11;
              break;
            }
            cVar5 = pcVar20[-2];
            pcVar20 = pcVar20 + -1;
          }
        }
        if (((ulong)(pcVar11 + (uVar33 - (long)pcVar20)) & 1) != 0) {
          *pcVar22 = '\0';
        }
      }
      if ((uVar6 >> 9 & 1) != 0) {
        local_118 = param_4[6];
        local_120 = param_4[5];
        local_128 = param_4[4];
        local_108 = param_4[8];
        local_110 = param_4[7];
      }
      iVar13 = FUN_00447228(pcVar11,uVar6 & 0x241 | 0x2004,param_3);
      if (iVar13 != 0) {
        if ((uVar6 & 0x10) == 0 || iVar13 != 3) {
          return iVar13;
        }
        goto LAB_00447cb0;
      }
      if (local_148 != 0) {
        uVar33 = 0;
        do {
          lVar15 = *param_4;
          iVar13 = FUN_00446bf0(pcVar16,*(undefined8 *)(local_140 + uVar33 * 8),
                                uVar6 & 0xfffff7cf | 0x20,param_3,param_4,local_180);
          if (iVar13 != 3) {
            if (iVar13 != 0) {
              FUN_00446b00(&local_148);
LAB_00447534:
              FUN_00446b00(param_4);
              *param_4 = 0;
              return iVar13;
            }
            iVar13 = FUN_00446928(*(undefined8 *)(local_140 + uVar33 * 8),
                                  param_4[1] + (lVar15 + param_4[2]) * 8,*param_4 - lVar15);
            if (iVar13 != 0) goto LAB_00447fb0;
          }
          uVar33 = uVar33 + 1;
        } while (uVar33 < local_148);
      }
      uVar32 = uVar6 | 0x100;
      if (local_178 == *param_4 + param_4[2]) {
        goto LAB_0044765c;
      }
      goto LAB_004477e4;
    }
    lVar15 = *param_4;
    if ((uVar14 >> 1 & 1) == 0) {
      if (bVar7) goto LAB_00447c30;
      iVar13 = FUN_00446bf0(pcVar16,pcVar11,(ulong)uVar6,param_3,param_4,local_180);
      if (iVar13 != 0) {
        return iVar13;
      }
    }
    else {
      pcVar20 = (char *)FUN_00401f70(pcVar11,0x5c);
      pcVar22 = pcVar20;
      do {
        if (*pcVar20 == '\\') {
          pcVar1 = pcVar20 + 1;
          uVar33 = uVar33 - 1;
          pcVar20 = pcVar20 + 1;
          *pcVar22 = *pcVar1;
        }
        else {
          *pcVar22 = *pcVar20;
        }
        cVar5 = *pcVar20;
        pcVar22 = pcVar22 + 1;
        pcVar20 = pcVar20 + 1;
      } while (cVar5 != '\0');
LAB_00447c30:
      uVar32 = uVar6 & 0xfffff7ef;
      iVar13 = FUN_00446bf0(pcVar16,pcVar11,uVar32,param_3,param_4,local_180);
      if (iVar13 != 0) {
        if (iVar13 != 3 || uVar6 == uVar32) {
          return iVar13;
        }
        if (local_178 != *param_4 + param_4[2]) {
          return 3;
        }
        local_140 = 0;
        uVar32 = uVar6;
        goto LAB_0044765c;
      }
    }
    bVar8 = bVar9;
    if ((uVar33 != 0) &&
       (iVar13 = FUN_00446928(pcVar11,param_4[1] + (lVar15 + param_4[2]) * 8,*param_4 - lVar15),
       iVar13 != 0)) {
LAB_00447be0:
      FUN_00446b00(param_4);
      *param_4 = 0;
      return 1;
    }
  }
  if (((uVar32 >> 1 & 1) != 0) && (local_178 < (ulong)(param_4[2] + *param_4))) {
    lVar15 = local_178 << 3;
    uVar33 = local_178;
    do {
      if ((uVar32 & 0x200) == 0) {
        iVar13 = FUN_0045e7a0(0,*(undefined8 *)(param_4[1] + lVar15),auStack_80);
        uVar6 = local_70;
      }
      else {
        iVar13 = (*(code *)param_4[8])(*(undefined8 *)(param_4[1] + lVar15),local_100);
        uVar6 = local_f0;
      }
      if ((iVar13 == 0) && ((uVar6 & 0xf000) == 0x4000)) {
        uVar23 = *(undefined8 *)(param_4[1] + lVar15);
        lVar31 = FUN_00401240(uVar23);
        lVar19 = FUN_00438090(uVar23,lVar31 + 2);
        if (lVar19 == 0) goto LAB_00447be0;
        *(undefined2 *)(lVar19 + lVar31) = 0x2f;
        *(long *)(param_4[1] + lVar15) = lVar19;
      }
      uVar33 = uVar33 + 1;
      lVar15 = lVar15 + 8;
    } while (uVar33 < (ulong)(*param_4 + param_4[2]));
  }
  iVar13 = 0;
  if ((uVar32 >> 2 & 1) == 0) {
    FUN_0041a7f8(param_4[1] + local_178 * 8,(*param_4 + param_4[2]) - local_178,8,&LAB_00446a30);
  }
LAB_004473d4:
  if (!bVar8) {
    return iVar13;
  }
  FUN_00437fd0(pcVar11);
  return iVar13;
LAB_004474e4:
  uVar18 = FUN_0043b060(uVar23,pcVar16,(long)pcVar11 - (long)pcVar16);
  FUN_00401d00(uVar18,pcVar22 + 1,lVar15 + 1);
  iVar13 = FUN_00447228(puVar17,uVar6 & 0xfffff7cf | 0x20,param_3,param_4);
  if (iVar13 != 0 && iVar13 != 3) {
    if (!bVar8) {
      FUN_00437fd0(puVar17);
    }
    if ((uVar6 & 0x20) != 0) {
      return iVar13;
    }
    goto LAB_00447534;
  }
  if (*pcVar11 == '}') {
    if (!bVar8) {
      FUN_00437fd0(puVar17);
    }
    if ((char *)*param_4 != local_188) {
      return 0;
    }
    if ((uVar6 & 0x810) == 0) {
      return 3;
    }
    goto LAB_00447308;
  }
  pcVar16 = pcVar11 + 1;
  pcVar11 = (char *)FUN_00446898(pcVar16,uVar6);
  if (pcVar11 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("next != ((void *)0)","../posix/glob.c",0x1a8,&DAT_004f4850);
  }
  goto LAB_004474e4;
}

