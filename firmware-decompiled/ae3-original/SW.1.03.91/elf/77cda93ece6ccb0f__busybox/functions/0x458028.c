// 功能：功能未能确认；根据 *(byte *)(plVar29 + 6) 分派处理分支。
// rea decompile_all
// name: FUN_00458028
// address: 0x458028
// body: available
// range: 0x458028-0x45811b inclusive
// range: 0x458120-0x458403 inclusive
// range: 0x458408-0x4584bb inclusive
// range: 0x4584c0-0x458503 inclusive
// range: 0x458508-0x458533 inclusive
// range: 0x458538-0x45857b inclusive
// range: 0x458580-0x45864b inclusive
// range: 0x458650-0x4589ab inclusive
// range: 0x4589b0-0x458c93 inclusive
// range: 0x458c98-0x458d03 inclusive
// range: 0x458d08-0x458e0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x45883c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x458c5c to 0x419e68 FUN_00419e68 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x458d80 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x458da0 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x458dc0 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF objec
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


int FUN_00458028(long *param_1,long param_2,ulong param_3,ulong param_4)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  int *piVar15;
  undefined4 *puVar16;
  ulong uVar17;
  long *plVar18;
  int *piVar19;
  uint *puVar20;
  uint uVar21;
  uint uVar22;
  uint *puVar23;
  byte bVar24;
  ulong uVar25;
  int extraout_w8;
  long lVar26;
  byte bVar27;
  long lVar28;
  long *plVar29;
  long *plVar30;
  undefined4 local_ac;
  ulong local_a8;
  int local_94;
  int local_90 [4];
  undefined1 auStack_80 [4];
  uint local_7c;
  undefined1 local_78;
  undefined7 uStack_77;
  long local_70;
  long local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  undefined8 local_30;
  ulong uStack_28;
  long local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  ulong local_8;
  
  plVar9 = (long *)*param_1;
  *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) & 0x90;
  param_1[2] = 0;
  param_1[3] = param_4;
  param_1[6] = 0;
  local_94 = 0;
  if ((ulong)param_1[1] < 0xe0) {
    plVar9 = (long *)FUN_00438090(plVar9,0xe0);
    if (plVar9 == (long *)0x0) {
      return 0xc;
    }
    *param_1 = (long)plVar9;
    param_1[1] = 0xe0;
  }
  param_1[2] = 0xe0;
  plVar9[0x10] = 0;
  plVar9[0x11] = 0;
  *plVar9 = 0;
  plVar9[1] = 0;
  plVar9[2] = 0;
  plVar9[3] = 0;
  plVar9[4] = 0;
  plVar9[5] = 0;
  plVar9[6] = 0;
  plVar9[7] = 0;
  plVar9[8] = 0;
  plVar9[9] = 0;
  plVar9[10] = 0;
  plVar9[0xb] = 0;
  plVar9[0xc] = 0;
  plVar9[0xd] = 0;
  plVar9[0xe] = 0;
  plVar9[0xf] = 0;
  plVar9[0x12] = 0;
  plVar9[0x13] = 0;
  plVar9[0x14] = 0;
  plVar9[0x15] = 0;
  plVar9[0x16] = 0;
  plVar9[0x17] = 0;
  plVar9[0x18] = 0;
  plVar9[0x19] = 0;
  plVar9[0x1a] = 0;
  plVar9[0x1b] = 0;
  *(undefined4 *)(plVar9 + 0x10) = 0xf;
  if (param_3 == 0xffffffffffffffff) goto LAB_004580e8;
  plVar9[1] = param_3 + 1;
  lVar10 = FUN_00437870((param_3 + 1) * 0x10);
  *plVar9 = lVar10;
  if (param_3 == 0) {
    iVar7 = 0;
    uVar11 = 1;
  }
  else {
    uVar11 = 1;
    do {
      uVar21 = (int)uVar11 * 2;
      uVar11 = (ulong)uVar21;
    } while (uVar11 <= param_3);
    iVar7 = uVar21 - 1;
  }
  lVar12 = FUN_00438368(0x10,uVar11);
  plVar9[8] = lVar12;
  lVar12 = tpidr_el0;
  *(int *)((long)plVar9 + 0x84) = iVar7;
  plVar29 = *(long **)((undefined *)0x18 + lVar12);
  lVar12 = *plVar29;
  iVar7 = *(int *)(lVar12 + 0xa8);
  *(int *)((long)plVar9 + 0xa4) = iVar7;
  if (iVar7 == 6) {
    iVar7 = FUN_00400fc0(*(undefined8 *)(lVar12 + 0xb0),"UTF-8");
    if (iVar7 == 0) {
      *(byte *)(plVar9 + 0x14) = *(byte *)(plVar9 + 0x14) | 4;
      lVar12 = *plVar29;
    }
    *(byte *)(plVar9 + 0x14) =
         *(byte *)(plVar9 + 0x14) & 0xf0 |
         *(byte *)(plVar9 + 0x14) & 7 | (*(int *)(lVar12 + 0x270) != 0) << 3;
LAB_004581a8:
    if ((*(byte *)(plVar9 + 0x14) >> 2 & 1) == 0) {
      lVar10 = FUN_00438368(0x20,1);
      plVar9[0xf] = lVar10;
      if (lVar10 == 0) goto LAB_004580e8;
      lVar10 = 0;
      do {
        uVar11 = 0;
        do {
          iVar7 = FUN_0048b718((int)uVar11 + (int)lVar10 * 8);
          if (iVar7 != -1) {
            *(ulong *)(plVar9[0xf] + lVar10) =
                 *(ulong *)(plVar9[0xf] + lVar10) | 1L << (uVar11 & 0x3f);
          }
          uVar21 = (int)uVar11 + 1;
          uVar11 = (ulong)uVar21;
        } while (uVar21 != 0x40);
        lVar10 = lVar10 + 8;
      } while (lVar10 != 0x20);
      lVar10 = *plVar9;
    }
    else {
      lVar10 = *plVar9;
      plVar9[0xf] = (long)&DAT_004f4b58;
    }
  }
  else {
    *(byte *)(plVar9 + 0x14) =
         *(byte *)(plVar9 + 0x14) & 0xf0 |
         *(byte *)(plVar9 + 0x14) & 7 | (*(int *)(lVar12 + 0x270) != 0) << 3;
    if (1 < iVar7) goto LAB_004581a8;
  }
  if ((lVar10 == 0) || (plVar9[8] == 0)) {
LAB_004580e8:
    local_94 = 0xc;
    FUN_0044d970(plVar9);
    *param_1 = 0;
    param_1[1] = 0;
    return local_94;
  }
  lVar10 = param_1[5];
  uVar22 = (uint)(param_4 >> 0x16) & 1;
  *(undefined4 *)(plVar9 + 0x1b) = 0;
  local_94 = 0;
  uVar6 = uVar22 | lVar10 != 0;
  uStack_18 = 0;
  iVar7 = (int)param_3;
  local_68 = 0;
  uVar21 = *(uint *)((long)plVar9 + 0xa4);
  local_40 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_10._0_4_ = uVar6 << 0x18;
  local_10 = (ulong)CONCAT22((short)((uint)(int)local_10 >> 0x10),
                             CONCAT11(*(byte *)(plVar9 + 0x14) >> 2,(char)uVar22)) &
             0xffffffffffff01ff;
  local_10 = CONCAT53(local_10._3_5_,CONCAT12(*(byte *)(plVar9 + 0x14) >> 3,(undefined2)local_10)) &
             0xffffffffff01ffff;
  local_38 = param_3 << 0x20;
  local_30 = CONCAT44(iVar7,iVar7);
  uStack_28 = param_3 & 0xffffffff;
  local_8 = (ulong)uVar21;
  local_70 = param_2;
  local_20 = lVar10;
  if (iVar7 < 1) {
LAB_00458264:
    if (uVar6 != 0) {
      param_2 = local_68;
    }
    local_68 = param_2;
    if ((param_4 & 0x400000) == 0) {
      if ((int)uVar21 < 2) {
        if (lVar10 == 0) {
          local_48 = CONCAT44(local_40._4_4_,(int)local_48);
          local_40 = CONCAT44(local_40._4_4_,local_40._4_4_);
        }
        else {
          iVar7 = local_40._4_4_;
          if ((int)local_30 < local_40._4_4_) {
            iVar7 = (int)local_30;
          }
          if (local_48._4_4_ < iVar7) {
            lVar10 = (long)local_48._4_4_;
            do {
              iVar5 = local_48._4_4_ + (int)local_48;
              local_48._4_4_ = local_48._4_4_ + 1;
              *(undefined1 *)(param_2 + lVar10) =
                   *(undefined1 *)(local_20 + (ulong)*(byte *)(local_70 + iVar5));
              lVar10 = lVar10 + 1;
            } while (iVar7 != local_48._4_4_);
            local_48 = CONCAT44(iVar7,(int)local_48);
            local_40 = CONCAT44(local_40._4_4_,iVar7);
          }
          else {
            local_40 = CONCAT44(local_40._4_4_,local_48._4_4_);
          }
        }
      }
      else {
        FUN_0044cf60(&local_70);
      }
    }
    else {
      if (1 < (int)uVar21) {
        do {
          iVar5 = FUN_0044d180(&local_70);
          if (iVar5 != 0) break;
          if (iVar7 <= (int)local_40) goto LAB_00458284;
          if (local_48._4_4_ + *(int *)((long)plVar9 + 0xa4) < local_40._4_4_) goto LAB_00458284;
          iVar5 = FUN_0044df08(&local_70,local_40._4_4_ << 1);
        } while (iVar5 == 0);
        goto LAB_0045844c;
      }
      FUN_0044d738(&local_70);
    }
LAB_00458284:
    lVar12 = *param_1;
    param_1[6] = 0;
    local_94 = 0;
    *(ulong *)(lVar12 + 200) = param_4;
    iVar7 = FUN_00455ab8(local_90,&local_70,param_4 | 0x800000);
    local_38 = CONCAT44(local_38._4_4_,(int)local_38 + iVar7);
    lVar10 = FUN_00457e88(&local_70,param_1,local_90,param_4,0,&local_94);
    if (local_94 == 0) {
      local_78 = 2;
      lVar14 = FUN_0044e260(lVar12 + 0x70,lVar12 + 0x80,0,0,auStack_80);
      lVar13 = lVar14;
      if (lVar10 != 0) goto LAB_0045830c;
LAB_0045832c:
      if (lVar13 != 0 && lVar14 != 0) {
        lVar26 = *param_1;
        lVar28 = *(long *)(lVar26 + 8);
        plVar9[0xd] = lVar14;
        lVar12 = lVar28 << 2;
        lVar28 = lVar28 << 4;
        lVar10 = FUN_00437870(lVar12);
        *(long *)(lVar26 + 0x18) = lVar10;
        lVar12 = FUN_00437870(lVar12);
        *(long *)(lVar26 + 0x20) = lVar12;
        lVar13 = FUN_00437870(lVar28);
        *(long *)(lVar26 + 0x28) = lVar13;
        lVar14 = FUN_00437870(lVar28);
        *(long *)(lVar26 + 0x30) = lVar14;
        if ((lVar10 == 0 || lVar12 == 0) || (lVar14 == 0 || lVar13 == 0)) {
LAB_00458574:
          iVar5 = 0xc;
          goto LAB_0045844c;
        }
        lVar12 = param_1[6];
        lVar10 = FUN_00437870(lVar12 << 2);
        *(long *)(lVar26 + 0xd0) = lVar10;
        if (lVar10 != 0) {
          lVar13 = 0;
          if (lVar12 != 0) {
            do {
              *(int *)(lVar10 + lVar13 * 4) = (int)lVar13;
              lVar13 = lVar13 + 1;
            } while (lVar12 != lVar13);
          }
          FUN_0044c010(*(undefined8 *)(lVar26 + 0x68),&LAB_0044dde8,lVar26);
          uVar11 = param_1[6];
          if (uVar11 == 0) {
            piVar15 = *(int **)(lVar26 + 0xd0);
LAB_0045842c:
            FUN_00437fd0(piVar15);
            *(undefined8 *)(lVar26 + 0xd0) = 0;
          }
          else {
            piVar15 = *(int **)(lVar26 + 0xd0);
            if (*piVar15 == 0) {
              iVar7 = 0;
              do {
                iVar5 = iVar7 + 1;
                uVar17 = (ulong)iVar5;
                if (uVar11 <= uVar17) break;
                iVar7 = piVar15[uVar17];
              } while (iVar7 == iVar5);
              if (uVar11 == uVar17) goto LAB_0045842c;
            }
          }
        }
        iVar5 = FUN_0044bf80(*(undefined8 *)(lVar26 + 0x68),FUN_0044e650,param_1);
        if ((iVar5 == 0) &&
           (iVar5 = FUN_0044bf80(*(undefined8 *)(lVar26 + 0x68),&LAB_0044e1b8,lVar26), iVar5 == 0))
        {
          FUN_0044c010(*(undefined8 *)(lVar26 + 0x68),&LAB_0044de98,lVar26);
          plVar29 = *(long **)(lVar26 + 0x68);
          do {
            uVar21 = *(uint *)(plVar29 + 7);
            switch(*(byte *)(plVar29 + 6)) {
            case 2:
              if (plVar29[4] != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_004154f0("node->next == ((void *)0)","regcomp.c",0x593,"link_nfa_nodes");
              }
              break;
            default:
              if ((*(byte *)(plVar29 + 6) >> 3 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_004154f0("!((node->token.type) & 8)","regcomp.c",0x5b6,"link_nfa_nodes");
              }
              *(undefined4 *)(*(long *)(lVar26 + 0x18) + (long)(int)uVar21 * 4) =
                   *(undefined4 *)(plVar29[4] + 0x38);
              break;
            case 4:
              local_ac = *(undefined4 *)(plVar29[4] + 0x38);
              *(undefined4 *)(*(long *)(lVar26 + 0x18) + (long)(int)uVar21 * 4) = local_ac;
              if ((char)plVar29[6] == '\x04') {
                uVar11 = *(ulong *)(lVar26 + 0x28);
                lVar10 = (long)(int)uVar21 << 4;
                goto LAB_004587f0;
              }
              break;
            case 8:
            case 9:
            case 0xc:
              uVar11 = -(ulong)(uVar21 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar21 << 4;
              lVar10 = *(long *)(lVar26 + 0x28);
              local_ac = *(undefined4 *)(plVar29[4] + 0x38);
LAB_004587f0:
              *(undefined4 *)(uVar11 + lVar10) = 1;
              puVar1 = (undefined4 *)(uVar11 + lVar10);
              puVar1[1] = 1;
              puVar16 = (undefined4 *)FUN_00437870(4);
              *(undefined4 **)(puVar1 + 2) = puVar16;
              if (puVar16 == (undefined4 *)0x0) {
                *puVar1 = 0;
                puVar1[1] = 0;
                goto LAB_00458574;
              }
              *puVar16 = local_ac;
              break;
            case 10:
            case 0xb:
              *(byte *)(lVar26 + 0xa0) = *(byte *)(lVar26 + 0xa0) | 1;
              if (plVar29[1] == 0) {
                iVar7 = *(int *)(plVar29[4] + 0x38);
              }
              else {
                iVar7 = *(int *)(*(long *)(plVar29[1] + 0x18) + 0x38);
              }
              if (plVar29[2] == 0) {
                iVar5 = *(int *)(plVar29[4] + 0x38);
              }
              else {
                iVar5 = *(int *)(*(long *)(plVar29[2] + 0x18) + 0x38);
              }
              if (iVar7 < 0) {
                    /* WARNING: Subroutine does not return */
                FUN_004154f0("left > -1","regcomp.c",0x5a3,"link_nfa_nodes");
              }
              if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
                FUN_004154f0("right > -1","regcomp.c",0x5a4,"link_nfa_nodes");
              }
              lVar10 = *(long *)(lVar26 + 0x28);
              uVar11 = -(ulong)(uVar21 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar21 << 4;
              *(undefined4 *)(lVar10 + uVar11) = 2;
              lVar10 = lVar10 + uVar11;
              piVar15 = (int *)FUN_00437870(8);
              *(int **)(lVar10 + 8) = piVar15;
              if (piVar15 == (int *)0x0) goto LAB_00458574;
              if (iVar7 == iVar5) {
                *(undefined4 *)(lVar10 + 4) = 1;
                *piVar15 = iVar7;
              }
              else {
                *(undefined4 *)(lVar10 + 4) = 2;
                if (iVar7 < iVar5) {
                  *piVar15 = iVar7;
                  piVar15[1] = iVar5;
                }
                else {
                  *piVar15 = iVar5;
                  piVar15[1] = iVar7;
                }
              }
              break;
            case 0x10:
              break;
            }
            if ((long *)plVar29[1] == (long *)0x0) {
              plVar18 = (long *)0x0;
              for (plVar30 = plVar29; plVar29 = (long *)plVar30[2],
                  plVar29 == (long *)0x0 || plVar29 == plVar18; plVar30 = (long *)*plVar30) {
                if ((long *)*plVar30 == (long *)0x0) {
                  lVar10 = *(long *)(lVar26 + 0x10);
                  bVar4 = false;
                  iVar7 = 0;
                  goto LAB_00458898;
                }
                plVar18 = plVar30;
              }
            }
            else {
              plVar29 = (long *)plVar29[1];
            }
          } while( true );
        }
        goto LAB_0045844c;
      }
      local_94 = 0xc;
    }
    else if (lVar10 != 0) {
      local_78 = 2;
      lVar13 = FUN_0044e260(lVar12 + 0x70,lVar12 + 0x80,0,0,auStack_80);
LAB_0045830c:
      local_78 = 0x10;
      lVar14 = FUN_0044e260(lVar12 + 0x70,lVar12 + 0x80,lVar10,lVar13,auStack_80);
      goto LAB_0045832c;
    }
    plVar9[0xd] = 0;
  }
  else {
    iVar5 = FUN_0044df08(&local_70,iVar7 + 1);
    if (iVar5 == 0) {
      uVar6 = (uint)local_10._3_1_;
      uVar21 = *(uint *)((long)plVar9 + 0xa4);
      goto LAB_00458264;
    }
LAB_0045844c:
    local_94 = iVar5;
  }
  lVar10 = *param_1;
  plVar29 = (long *)*(long *)(lVar10 + 0x70);
  while (plVar29 != (long *)0x0) {
    lVar12 = *plVar29;
    FUN_00437fd0(plVar29);
    plVar29 = (long *)lVar12;
  }
  *(undefined8 *)(lVar10 + 0x68) = 0;
  *(undefined8 *)(lVar10 + 0x70) = 0;
  *(undefined4 *)(lVar10 + 0x80) = 0xf;
  FUN_00437fd0(*(undefined8 *)(lVar10 + 0x20));
  *(undefined8 *)(lVar10 + 0x20) = 0;
  FUN_0044d928(&local_70);
LAB_00458490:
  FUN_0044d970(plVar9);
  *param_1 = 0;
  param_1[1] = 0;
  return local_94;
LAB_00458898:
  lVar12 = (long)iVar7;
  if (lVar12 != lVar10) {
    lVar12 = lVar12 << 4;
LAB_004588a8:
    if (*(int *)(*(long *)(lVar26 + 0x30) + lVar12 + 4) != 0) {
      iVar7 = iVar7 + 1;
      goto LAB_00458898;
    }
    iVar5 = FUN_0044e9e8(auStack_80,lVar26,iVar7,1);
    if (iVar5 != 0) goto LAB_0045844c;
    if (*(int *)(*(long *)(lVar26 + 0x30) + lVar12 + 4) == 0) {
      bVar4 = true;
      FUN_00437fd0(CONCAT71(uStack_77,local_78));
      lVar10 = *(long *)(lVar26 + 0x10);
    }
    else {
      lVar10 = *(long *)(lVar26 + 0x10);
    }
    iVar7 = iVar7 + 1;
    goto LAB_00458898;
  }
  if (bVar4) {
    lVar12 = 0;
    bVar4 = false;
    iVar7 = 0;
    goto LAB_004588a8;
  }
  if (((((*(byte *)(param_1 + 7) >> 4 & 1) != 0) || (param_1[6] == 0)) ||
      ((*(byte *)(lVar26 + 0xa0) & 1) == 0)) && (*(int *)(lVar26 + 0x8c) == 0)) goto LAB_00458a08;
  lVar10 = FUN_00437870(lVar12 << 4);
  *(long *)(lVar26 + 0x38) = lVar10;
  if (lVar10 == 0) goto LAB_00458574;
  if (lVar12 != 0) {
    uVar11 = 0;
    while( true ) {
      puVar2 = (undefined8 *)(lVar10 + uVar11 * 0x10);
      uVar11 = uVar11 + 1;
      *puVar2 = 0;
      puVar2[1] = 0;
      uVar17 = *(ulong *)(lVar26 + 0x10);
      if (uVar17 <= uVar11) break;
      lVar10 = *(long *)(lVar26 + 0x38);
    }
    if (uVar17 != 0) {
      lVar10 = *(long *)(lVar26 + 0x30);
      uVar11 = 0;
      do {
        lVar12 = lVar10 + uVar11 * 0x10;
        iVar7 = 0;
        piVar15 = *(int **)(lVar12 + 8);
        local_a8 = uVar11;
        if (0 < *(int *)(lVar12 + 4)) {
          do {
            uVar17 = local_a8 & 0xffffffff;
            local_a8 = local_a8 & 0xffffffff;
            iVar5 = FUN_0044c750(*(long *)(lVar26 + 0x38) + (long)*piVar15 * 0x10,uVar17);
            if (iVar5 == -1) {
              iVar5 = 0xc;
              goto LAB_0045844c;
            }
            lVar10 = *(long *)(lVar26 + 0x30);
            iVar7 = iVar7 + 1;
            piVar15 = piVar15 + 1;
          } while (iVar7 < *(int *)(lVar10 + uVar11 * 0x10 + 4));
          uVar17 = *(ulong *)(lVar26 + 0x10);
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar17);
    }
  }
LAB_00458a08:
  local_94 = 0;
  if ((((*(byte *)(plVar9 + 0x14) >> 2 & 1) != 0) &&
      (uVar11 = param_4 & 0x400000, ((uint)param_4 >> 0x16 & 1) == 0)) && (param_1[5] == 0)) {
    uVar17 = plVar9[2];
    bVar27 = 0;
    if (uVar17 != 0) {
      puVar23 = (uint *)*plVar9;
      uVar25 = 0;
      bVar24 = 0;
      bVar4 = false;
      puVar20 = puVar23;
      do {
        switch((char)puVar20[2]) {
        case '\x01':
          if ((char)*puVar20 < '\0') {
            bVar4 = true;
          }
          break;
        case '\x02':
        case '\x04':
        case '\b':
        case '\t':
        case '\n':
        case '\v':
          break;
        case '\x03':
          if ((*(long *)(*(long *)puVar20 + 0x10) != 0) || (*(long *)(*(long *)puVar20 + 0x18) != 0)
             ) goto switchD_00458c6c_caseD_6;
          break;
        case '\x05':
          bVar24 = 1;
          break;
        case '\x06':
          goto switchD_00458c6c_caseD_6;
        default:
                    /* WARNING: Subroutine does not return */
          FUN_00419e68();
        case '\f':
          uVar21 = *puVar20;
          if (uVar21 != 0x20) {
            if (uVar21 < 0x21) {
              if (uVar21 != 0x10) goto switchD_00458c6c_caseD_6;
            }
            else if ((uVar21 != 0x40) && (uVar21 != 0x80)) goto switchD_00458c6c_caseD_6;
          }
        }
        uVar25 = uVar25 + 1;
        puVar20 = puVar20 + 4;
      } while (uVar17 != uVar25);
      if (bVar4 || bVar24 != 0) {
        while( true ) {
          if ((char)puVar23[uVar11 * 4 + 2] == '\x01') {
            if ((char)puVar23[uVar11 * 4] < '\0') {
              *(byte *)((long)puVar23 + uVar11 * 0x10 + 10) =
                   *(byte *)((long)puVar23 + uVar11 * 0x10 + 10) & 0xdf;
              uVar17 = plVar9[2];
            }
          }
          else if ((char)puVar23[uVar11 * 4 + 2] == '\x05') {
            *(undefined1 *)(puVar23 + uVar11 * 4 + 2) = 7;
            uVar17 = plVar9[2];
          }
          uVar11 = uVar11 + 1;
          bVar27 = bVar24;
          if (uVar17 <= uVar11) break;
          puVar23 = (uint *)*plVar9;
        }
      }
    }
    *(undefined4 *)((long)plVar9 + 0xa4) = 1;
    *(byte *)(plVar9 + 0x14) =
         *(byte *)(plVar9 + 0x14) & 0xf8 |
         *(byte *)(plVar9 + 0x14) & 1 | (bVar27 | 0 < *(int *)((long)plVar9 + 0x8c)) << 1;
  }
switchD_00458c6c_caseD_6:
  iVar7 = *(int *)(*(long *)(plVar9[0xd] + 0x18) + 0x38);
  *(int *)(plVar9 + 0x11) = iVar7;
  iVar5 = FUN_0044ed70(auStack_80,plVar9[6] + (long)iVar7 * 0x10);
  iVar7 = iVar5;
  local_90[0] = iVar5;
  if (iVar5 == 0) {
    if ((0 < *(int *)((long)plVar9 + 0x8c)) && (uVar11 = (ulong)local_7c, 0 < (int)local_7c)) {
      iVar7 = 0;
      do {
        piVar19 = (int *)CONCAT71(uStack_77,local_78);
        lVar10 = *plVar9;
        piVar15 = piVar19 + iVar7;
        piVar3 = (int *)(lVar10 + (long)*piVar15 * 0x10);
        if ((char)piVar3[2] == '\x04') {
          iVar8 = 0;
          do {
            if ((*(char *)(lVar10 + (long)*piVar19 * 0x10 + 8) == '\t') &&
               (*(int *)(lVar10 + (long)*piVar19 * 0x10) == *piVar3)) {
              iVar8 = FUN_0044dc20(uVar11 & 0xffffffff,&local_78,
                                   **(undefined4 **)(plVar9[5] + (long)*piVar15 * 0x10 + 8));
              if (iVar8 == 0) {
                iVar7 = FUN_0044e810(auStack_80,plVar9[6] + (long)extraout_w8 * 0x10);
                if (iVar7 != 0) goto LAB_00458ad0;
                iVar7 = 1;
                uVar11 = (ulong)local_7c;
                goto LAB_00458a94;
              }
              break;
            }
            iVar8 = iVar8 + 1;
            piVar19 = piVar19 + 1;
          } while (iVar8 != (int)uVar11);
        }
        iVar7 = iVar7 + 1;
LAB_00458a94:
      } while (iVar7 < (int)uVar11);
    }
    lVar10 = FUN_0044ef80(local_90,plVar9,auStack_80,0);
    plVar9[9] = lVar10;
    if (lVar10 == 0) {
LAB_00458c1c:
      iVar7 = local_90[0];
    }
    else {
      if (*(char *)(lVar10 + 0x50) < '\0') {
        lVar10 = FUN_0044ef80(local_90,plVar9,auStack_80,1);
        plVar9[10] = lVar10;
        lVar10 = FUN_0044ef80(local_90,plVar9,auStack_80,2);
        plVar9[0xb] = lVar10;
        lVar10 = FUN_0044ef80(local_90,plVar9,auStack_80,6);
        plVar9[0xc] = lVar10;
        if ((plVar9[10] == 0) || (plVar9[0xb] == 0 || lVar10 == 0)) goto LAB_00458c1c;
      }
      else {
        plVar9[10] = lVar10;
        plVar9[0xb] = lVar10;
        plVar9[0xc] = lVar10;
      }
      FUN_00437fd0(CONCAT71(uStack_77,local_78));
      iVar7 = iVar5;
    }
  }
LAB_00458ad0:
  lVar10 = *param_1;
  plVar29 = (long *)*(long *)(lVar10 + 0x70);
  local_94 = iVar7;
  while (plVar29 != (long *)0x0) {
    lVar12 = *plVar29;
    FUN_00437fd0(plVar29);
    plVar29 = (long *)lVar12;
  }
  *(undefined8 *)(lVar10 + 0x68) = 0;
  *(undefined8 *)(lVar10 + 0x70) = 0;
  *(undefined4 *)(lVar10 + 0x80) = 0xf;
  FUN_00437fd0(*(undefined8 *)(lVar10 + 0x20));
  *(undefined8 *)(lVar10 + 0x20) = 0;
  FUN_0044d928(&local_70);
  if (local_94 == 0) {
    return 0;
  }
  goto LAB_00458490;
}

