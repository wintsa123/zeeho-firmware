// 功能：功能未能确认；可见对 _mcount、set_lowest_rate 的调用。
// rea decompile_all
// name: FUN_00144e80
// address: 0x144e80
// body: available
// range: 0x144e80-0x144f43 inclusive
// range: 0x144f48-0x145083 inclusive
// range: 0x145088-0x145373 inclusive
// range: 0x145378-0x1453ab inclusive
// range: 0x1453b0-0x1453c3 inclusive
// range: 0x1453c8-0x1453fb inclusive
// range: 0x145400-0x145413 inclusive
// range: 0x145418-0x14546b inclusive
// range: 0x145470-0x1454e3 inclusive
// range: 0x1454e8-0x145503 inclusive
// range: 0x145508-0x1457d3 inclusive
// range: 0x1457d8-0x1457e3 inclusive
// range: 0x1457e8-0x145973 inclusive
// range: 0x145978-0x1459ab inclusive
// range: 0x1459b0-0x145a4b inclusive
// range: 0x145a50-0x145f67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00144e80(long param_1,long param_2,byte *param_3)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined7 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  char *pcVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  byte bVar15;
  int iVar16;
  char cVar17;
  byte bVar18;
  long unaff_x21;
  byte local_18;
  byte local_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  uint local_14;
  undefined8 local_10;
  undefined2 local_8;
  
  _mcount();
  local_18 = 0x15;
  local_17 = 0xe;
  **(undefined4 **)(param_3 + 8) = 0;
  *(undefined1 *)(*(long *)(param_3 + 8) + 4) = 0;
  *(undefined2 *)(*(long *)(param_3 + 8) + 6) = 0;
  *(undefined1 *)(*(long *)(param_3 + 8) + 5) = 0;
  *param_3 = *param_3 & 0xfc;
  if (param_2 != 0) {
    unaff_x21 = param_2 + 0x2e8;
    if ((*(uint *)(param_2 + 0x3bc) >> 0x1d & 1) == 0) {
      bVar6 = 1;
      goto LAB_00144f00;
    }
    pcVar11 = *(char **)(param_3 + 0x10);
    if (pcVar11[1] == '\0') {
      if (*(char *)(param_2 + 0x3c1) == '\0') {
        if (*(char *)(param_2 + 0x3c7) == '\x01') {
          pcVar11[2] = *(char *)(param_2 + 0x3c3) + '\x0e';
          pcVar11 = *(char **)(param_3 + 0x10);
        }
        else if (*(char *)(param_2 + 0x3c6) == '\x01') {
          pcVar11[2] = *(char *)(param_2 + 0x3c4) + '\x06';
          pcVar11 = *(char **)(param_3 + 0x10);
        }
        else if (*(char *)(param_2 + 0x3c5) != '\0') {
          pcVar11[2] = *(char *)(param_2 + 0x3c5);
          pcVar11 = *(char **)(param_3 + 0x10);
        }
      }
      else {
        pcVar11[2] = *(char *)(param_2 + 0x3c1) + '\x1a';
        pcVar11 = *(char **)(param_3 + 0x10);
      }
      bVar6 = 1;
      pcVar11[3] = '\x01';
      pcVar11 = *(char **)(param_3 + 0x10);
      cVar7 = pcVar11[3];
      goto joined_r0x00144f0c;
    }
    if (pcVar11[3] != '\0') {
      bVar6 = 1;
      goto LAB_00144f88;
    }
LAB_00145090:
    if ((-0x32 < *(int *)(param_2 + 0x374)) &&
       (!(*pcVar11 != '\0' || *(int *)(param_2 + 0x374) == 0))) {
      *(undefined1 *)(*(long *)(param_3 + 8) + 4) = 1;
      pcVar11 = *(char **)(param_3 + 0x10);
    }
LAB_00144f1c:
    set_lowest_rate(*pcVar11,param_3);
    return;
  }
  bVar6 = 0;
LAB_00144f00:
  pcVar11 = *(char **)(param_3 + 0x10);
  cVar7 = pcVar11[3];
joined_r0x00144f0c:
  if (cVar7 != '\0') {
LAB_00144f88:
    get_fixed_rate_set(pcVar11[2],&local_14,&local_10);
    if ((*(byte *)(*(long *)(param_3 + 0x10) + 3) >> 1 & 1) == 0) {
      local_10._0_4_ = (uint)local_10 | 8;
    }
    *(byte *)(*(long *)(param_3 + 8) + 4) = (char)local_14 << 4 | 7;
    **(uint **)(param_3 + 8) = (uint)local_10;
    lVar14 = *(long *)(param_3 + 0x10);
    if (((bVar6 & *(byte *)(lVar14 + 3) >> 2 & 1) != 0) &&
       ((*(long *)(param_2 + 8) - _jiffies) + 0x32 < 0)) {
      *param_3 = *param_3 | 1;
      *(long *)(param_2 + 8) = _jiffies;
      lVar14 = *(long *)(param_3 + 0x10);
    }
    cVar7 = *(char *)(lVar14 + 2);
    if (((byte)(cVar7 - 0x17U) < 0xf) &&
       ((*(uint *)(param_2 + 0x3bc) & 0x200) != 0 || (cVar7 == '$' || cVar7 == '%'))) {
      *(ushort *)(*(long *)(param_3 + 8) + 6) = *(ushort *)(*(long *)(param_3 + 8) + 6) | 0x200;
      cVar7 = *(char *)(*(long *)(param_3 + 0x10) + 2);
    }
    if (((byte)(cVar7 - 0xeU) < 8) && ((*(uint *)(param_2 + 0x3bc) >> 8 & 1) != 0)) {
      *(ushort *)(*(long *)(param_3 + 8) + 6) = *(ushort *)(*(long *)(param_3 + 8) + 6) | 0x100;
      cVar7 = *(char *)(*(long *)(param_3 + 0x10) + 2);
    }
    if (((byte)(cVar7 - 0x26U) < 10) && ((*(uint *)(param_2 + 0x3bc) & 1) != 0)) {
      *(ushort *)(*(long *)(param_3 + 8) + 6) = *(ushort *)(*(long *)(param_3 + 8) + 6) | 0x100;
    }
    return;
  }
  if (pcVar11[1] != '\0') {
    if (bVar6 == 0) goto LAB_00144f1c;
    goto LAB_00145090;
  }
  bVar15 = *(byte *)(param_2 + 0x358);
  local_8._0_1_ = '\0';
  local_8._1_1_ = '\0';
  *(undefined8 **)(param_2 + 0x350) = &local_10;
  local_10 = 0;
  if ((bVar15 == 0xff) || (*(char *)(param_2 + 0x3b7) != '\0')) {
    if ((*(char *)(unaff_x21 + 0x28) == '\0') || (*(char *)(param_2 + 0x3c1) == '\0')) {
      if (*(char *)(unaff_x21 + 0x18) == '\0') {
        if (*(char *)(unaff_x21 + 2) == '\0') {
          if (*(char *)(param_2 + 0x3c6) == '\0') {
            get_rate_set_11b(param_2);
            *(char *)(param_2 + 0x35b) = *(char *)(param_2 + 0x35b) + '\x01';
          }
          else {
            get_rate_start_11g(param_2,param_3);
          }
        }
        else {
          bVar6 = *(byte *)(param_2 + 0x35b);
          uVar13 = *(byte *)(param_2 + 0x3c3) + 0xe;
          uVar8 = ((uint)bVar6 + (bVar6 / 3) * -3) * -2 + 0x15;
          uVar2 = (undefined1)uVar8;
          if (uVar13 < (uVar8 & 0xff)) {
            uVar2 = (undefined1)uVar13;
          }
          local_10 = CONCAT71(2,uVar2);
          if (bVar15 != 0xff) {
            if (bVar15 < 4) {
              local_10 = 0x20f;
            }
            else {
              local_10 = CONCAT71(2,bVar15);
            }
            if (((*(uint *)(param_2 + 0x3bc) ^ 0xffffffff) & 0x2020) == 0) {
              *(uint *)(param_2 + 0x3bc) = *(uint *)(param_2 + 0x3bc) | 0x1000;
              *(ushort *)(*(long *)(param_3 + 8) + 6) =
                   *(ushort *)(*(long *)(param_3 + 8) + 6) | 0x1000;
              bVar6 = *(byte *)(param_2 + 0x35b);
            }
          }
          local_10._0_7_ = CONCAT16(0xe,(uint6)local_10);
          local_10 = CONCAT17(2,(undefined7)local_10);
          local_8._0_1_ = '\x03';
          local_8._1_1_ = '\x02';
          *(byte *)(param_2 + 0x35b) = bVar6 + 1;
        }
      }
      else {
        bVar6 = *(byte *)(param_2 + 0x35b);
        uVar13 = *(byte *)(param_2 + 0x3c2) + 0x26;
        uVar8 = ((uint)bVar6 + (bVar6 / 3) * -3) * -2 + 0x2d;
        uVar2 = (undefined1)uVar8;
        if (uVar13 < (uVar8 & 0xff)) {
          uVar2 = (undefined1)uVar13;
        }
        local_10 = CONCAT71(2,uVar2);
        if (bVar15 != 0xff) {
          if (bVar15 < 4) {
            local_10 = 0x227;
          }
          else {
            local_10 = CONCAT71(2,bVar15);
          }
          if (((*(uint *)(param_2 + 0x3bc) ^ 0xffffffff) & 0x2020) == 0) {
            *(uint *)(param_2 + 0x3bc) = *(uint *)(param_2 + 0x3bc) | 0x1000;
            *(ushort *)(*(long *)(param_3 + 8) + 6) =
                 *(ushort *)(*(long *)(param_3 + 8) + 6) | 0x1000;
            bVar6 = *(byte *)(param_2 + 0x35b);
          }
        }
        local_10._0_7_ = CONCAT16(0x26,(uint6)local_10);
        local_10 = CONCAT17(2,(undefined7)local_10);
        local_8._0_1_ = '\x03';
        local_8._1_1_ = '\x05';
        *(byte *)(param_2 + 0x35b) = bVar6 + 1;
      }
    }
    else {
      get_rate_start_11ax(param_2,param_3);
    }
    *(byte *)(*(long *)(param_3 + 8) + 5) = *(byte *)(*(long *)(param_3 + 8) + 5) | 0x20;
    uVar12 = (ulong)(char)(byte)local_10;
    *param_3 = *param_3 | 2;
    uVar13 = (uint)(byte)local_10;
  }
  else {
    bVar18 = RateIndexMapFromPhyToDescr[(int)(char)bVar15];
    wsm_rateid_to_rate_group((long)(char)bVar18,&local_14,param_2);
    local_10 = CONCAT71(local_10._1_7_,*(undefined1 *)(param_2 + 0x358));
    local_8 = CONCAT11((char)local_14,(char)local_8);
    get_rate_max_min(local_14,param_2,&local_18,&local_17);
    bVar15 = *(byte *)(param_2 + 0x358);
    uVar8 = (uint)bVar15;
    uVar1 = *(ushort *)(param_2 + 0x390);
    uVar13 = uVar1 / 0x14;
    if (uVar1 / 0x14 < 0x33) {
      if (uVar1 / 0x14 < 6) {
        if (uVar1 / 0x14 < 4) {
          uVar13 = 2;
          if (1 < uVar1 / 0x14) {
            uVar13 = 4;
          }
        }
        else {
          uVar13 = 6;
        }
      }
    }
    else {
      uVar13 = 0x32;
    }
    bVar18 = *(byte *)(param_2 + (int)(uint)bVar18 + 0x1ec);
    uVar3 = local_10._1_7_;
    if (((bVar18 < 0xe7) && ((*(byte *)(param_2 + 0x3b5) & 1) != 0)) ||
       ((local_14 & 0xfffffffb) != 0 && local_18 <= uVar8)) {
      if (((uVar8 != local_17) || (*(char *)(unaff_x21 + 0x28) == '\0')) ||
         (*(char *)(param_2 + 0x3c1) == '\0')) {
        if (0xb2 < bVar18) {
          if ((*(char *)(param_2 + 0x3b4) == '\0') || (1 < local_14 - 1)) goto LAB_001455fc;
          if (6 < uVar13) {
            uVar13 = 6;
          }
          if (uVar13 <= *(byte *)(param_2 + 0x369)) goto LAB_00145af8;
          bVar18 = *(byte *)(param_2 + 0x3c5);
          if (bVar18 != 0) {
            local_14 = 0;
            if (bVar6 == 0) {
              bVar18 = 2;
LAB_00145a44:
              local_18 = bVar18;
            }
            else {
              if (bVar18 < 2) {
                local_18 = 1;
              }
              else {
                local_18 = 2;
              }
              if ((*(ulong *)(param_2 + 0x3c0) & 0xffff000000) == 0) goto LAB_00145a44;
            }
            local_17 = 0;
            local_8 = 0;
            bVar15 = local_18;
          }
          local_10 = CONCAT71(uVar3,bVar15);
          uVar12 = (ulong)(char)bVar15;
          *(byte *)(param_2 + 0x368) = bVar15;
          *(char *)(param_2 + 0x369) = *(char *)(param_2 + 0x369) + '\x01';
          *param_3 = *param_3 | 2;
          goto LAB_001458ac;
        }
        if ((local_14 - 1 < 2) ||
           ((local_14 == 3 && ((*(uint *)(param_2 + 0x3bc) >> 0xb & 1) == 0)))) {
          if (6 < uVar13) {
            uVar13 = 6;
          }
          if (*(byte *)(param_2 + 0x369) < uVar13) {
            if (local_17 + 1 < uVar8) {
              get_rate_max_min(local_14,param_2,&uStack_16,&uStack_15);
              bVar15 = *(byte *)(param_2 + 0x358);
              local_10 = CONCAT71(local_10._1_7_,bVar15);
              *(char *)(param_2 + 0x369) = *(char *)(param_2 + 0x369) + '\x01';
            }
            else {
              bVar18 = *(byte *)(param_2 + 0x3c5);
              if (bVar18 != 0) {
                local_14 = 0;
                if (bVar6 == 0) {
                  bVar18 = 2;
LAB_00145c48:
                  local_18 = bVar18;
                }
                else {
                  if (bVar18 < 2) {
                    local_18 = 1;
                  }
                  else {
                    local_18 = 2;
                  }
                  if ((*(ulong *)(param_2 + 0x3c0) & 0xffff000000) == 0) goto LAB_00145c48;
                }
                local_17 = 0;
                local_8 = 0;
                bVar15 = local_18;
              }
              local_10 = CONCAT71(uVar3,bVar15);
              *(byte *)(param_2 + 0x368) = bVar15;
              *(char *)(param_2 + 0x369) = *(char *)(param_2 + 0x369) + '\x01';
            }
            uVar12 = (ulong)(char)bVar15;
            *param_3 = *param_3 | 2;
          }
          else {
            uVar12 = (ulong)(uint)(int)(char)bVar15;
            local_10 = CONCAT71(uVar3,bVar15);
          }
          local_10._0_2_ = CONCAT11(3,(byte)local_10);
        }
        else {
LAB_001455fc:
          uVar12 = (ulong)(uint)(int)(char)bVar15;
          local_10._0_2_ = CONCAT11(2,bVar15);
        }
        goto LAB_0014560c;
      }
      if ((((char)bVar18 < '\0' || local_14 != 3) || ((*(uint *)(param_2 + 0x3bc) >> 0xb & 1) == 0))
         || (uVar13 <= *(byte *)(param_2 + 0x369))) goto LAB_001455fc;
      local_8._1_1_ = '\x04';
      local_10 = CONCAT62(local_10._2_6_,0x217);
      local_18 = 0x17;
      local_17 = 0x17;
      local_14 = 4;
      if (((*(uint *)(param_2 + 0x3bc) >> 0xe & 1) != 0) &&
         (uVar8 <= *(byte *)(param_2 + 0x3b8) + 0x17)) {
        *(ushort *)(*(long *)(param_3 + 8) + 6) = *(ushort *)(*(long *)(param_3 + 8) + 6) | 0x400;
      }
      uVar12 = 0x17;
      *(char *)(param_2 + 0x369) = *(char *)(param_2 + 0x369) + '\x01';
      *param_3 = *param_3 | 2;
LAB_00145614:
      if (((((*(uint *)(param_2 + 0x3bc) ^ 0xffffffff) & 0x2020) == 0) &&
          ((*(uint *)(param_2 + 0x3bc) >> 0xc & 1) != 0)) &&
         (*(ushort *)(*(long *)(param_3 + 8) + 6) = *(ushort *)(*(long *)(param_3 + 8) + 6) | 0x1000
         , (int)uVar12 == 0x2f)) {
        uVar12 = 0x2e;
        local_10 = CONCAT71(local_10._1_7_,0x2e);
      }
      else {
        uVar12 = (ulong)(char)(byte)local_10;
      }
    }
    else {
      bVar18 = *(byte *)(param_2 + 0x369);
      if (bVar18 < uVar13) {
        if (local_14 == 0) {
          if (1 < uVar8) {
            cVar7 = upgrade_sample_from_11b
                              (param_2,*(undefined1 *)(unaff_x21 + 0x28),
                               *(undefined1 *)(unaff_x21 + 2));
            goto LAB_00145818;
          }
LAB_00145c58:
          bVar6 = *(byte *)(param_2 + 0x364);
          if (uVar8 == bVar6) {
            uVar12 = (ulong)(uint)(int)(char)bVar15;
            if ((uVar8 < local_18) &&
               ((uVar8 <= *(byte *)(param_2 + 0x365) ||
                (0x4c < *(byte *)(param_2 + (ulong)(byte)RateIndexMapFromPhyToDescr
                                                         [(int)(char)bVar15] + 0x1ec))))) {
              bVar15 = bVar15 + 1;
              uVar12 = (ulong)(uint)(int)(char)bVar15;
              local_10 = CONCAT71(local_10._1_7_,bVar15);
            }
            else {
              local_10 = CONCAT71(local_10._1_7_,bVar15);
            }
          }
          else {
            local_10 = CONCAT71(local_10._1_7_,bVar6);
            rate_index_to_wsm_rate_mode((int)(char)bVar6,&local_14);
            uVar12 = (ulong)(char)(byte)local_10;
            bVar18 = *(byte *)(param_2 + 0x369);
            local_8 = (ushort)(byte)local_14 << 8;
            bVar15 = (byte)local_10;
          }
        }
        else {
          if (local_14 != 4) goto LAB_00145c58;
          cVar7 = '\x01';
LAB_00145818:
          if ((*(char *)(unaff_x21 + 0x28) == '\0') ||
             (local_18 = *(byte *)(param_2 + 0x3c1), local_18 == 0 || cVar7 == '\0')) {
            if (*(char *)(unaff_x21 + 0x18) == '\0') {
              if ((cVar7 != '\0' & *(byte *)(unaff_x21 + 2)) == 0) {
                if (cVar7 != '\0' && *(char *)(param_2 + 0x3c6) != '\0') {
                  if (bVar6 == 0) {
                    local_18 = 0xd;
                  }
                  else if (*(byte *)(param_2 + 0x3c4) < 7) {
                    local_18 = *(byte *)(param_2 + 0x3c4) + 6;
                  }
                  else {
                    local_18 = 0xd;
                  }
                  local_17 = 6;
                  bVar18 = *(byte *)(param_2 + 0x369);
                  local_10 = CONCAT71(local_10._1_7_,7);
                  uVar12 = 7;
                  local_8 = 0x100;
                  bVar15 = 7;
                }
                else {
                  if (bVar6 == 0) {
                    bVar6 = 2;
LAB_00145e64:
                    local_18 = bVar6;
                  }
                  else {
                    bVar6 = *(byte *)(param_2 + 0x3c5);
                    if (bVar6 < 2) {
                      local_18 = bVar6;
                    }
                    else {
                      local_18 = 2;
                    }
                    if ((*(ulong *)(param_2 + 0x3c0) & 0xffff000000) == 0) goto LAB_00145e64;
                  }
                  local_17 = 0;
                  local_8 = 0;
                  if (*(byte *)(param_2 + 0x358) < local_18) {
                    bVar15 = *(byte *)(param_2 + 0x358) + 1;
                    bVar18 = *(byte *)(param_2 + 0x369);
                    uVar12 = (ulong)(uint)(int)(char)bVar15;
                    local_10 = CONCAT71(local_10._1_7_,bVar15);
                  }
                  else {
                    uVar12 = (ulong)(char)(byte)local_10;
                    bVar18 = *(byte *)(param_2 + 0x369);
                    bVar15 = (byte)local_10;
                  }
                }
              }
              else {
                if (bVar6 == 0) {
                  local_18 = 0x15;
                }
                else if (*(byte *)(param_2 + 0x3c3) < 7) {
                  local_18 = *(byte *)(param_2 + 0x3c3) + 0xe;
                }
                else {
                  local_18 = 0x15;
                }
                local_17 = 0xe;
                bVar18 = *(byte *)(param_2 + 0x369);
                local_10 = CONCAT71(local_10._1_7_,0xf);
                uVar12 = 0xf;
                local_8 = 0x200;
                bVar15 = 0xf;
              }
            }
            else {
              if (bVar6 == 0) {
                local_18 = 0x2d;
              }
              else if (*(byte *)(param_2 + 0x3c2) < 9) {
                local_18 = *(byte *)(param_2 + 0x3c2) + 0x26;
              }
              else {
                local_18 = 0x2f;
              }
              local_17 = 0x26;
              bVar18 = *(byte *)(param_2 + 0x369);
              local_10 = CONCAT71(local_10._1_7_,0x27);
              uVar12 = 0x27;
              local_8 = 0x500;
              bVar15 = 0x27;
            }
          }
          else {
            if (bVar6 == 0) {
              local_18 = 0x23;
            }
            else if (local_18 < 0xb) {
              local_18 = local_18 + 0x1a;
            }
            else {
              local_18 = 0x25;
            }
            local_17 = 0x1a;
            local_8 = 0x300;
            local_10 = CONCAT71(local_10._1_7_,0x1b);
            if ((*(uint *)(param_2 + 0x3bc) >> 0xe & 1) != 0) {
              local_10 = CONCAT71(local_10._1_7_,0x1a);
            }
            *(byte *)(*(long *)(param_3 + 8) + 5) = *(byte *)(*(long *)(param_3 + 8) + 5) | 1;
            uVar12 = (ulong)(char)(byte)local_10;
            bVar18 = *(byte *)(param_2 + 0x369);
            bVar15 = (byte)local_10;
          }
        }
        *(byte *)(param_2 + 0x368) = bVar15;
        *(byte *)(param_2 + 0x369) = bVar18 + 1;
        *(byte *)(*(long *)(param_3 + 8) + 5) = *(byte *)(*(long *)(param_3 + 8) + 5) | 0x20;
        *param_3 = *param_3 | 2;
      }
      else {
LAB_00145af8:
        uVar12 = (ulong)(uint)(int)(char)bVar15;
        local_10 = CONCAT71(uVar3,bVar15);
      }
LAB_001458ac:
      local_10._0_2_ = CONCAT11(2,(byte)local_10);
LAB_0014560c:
      if (0xd < (int)uVar12) goto LAB_00145614;
    }
    uVar4 = local_10;
    if (wifi_special_freq - 0x8fdU < 0x66 || wifi_special_freq - 0x9beU < 0x6a) {
      *(ushort *)(*(long *)(param_3 + 8) + 6) = *(ushort *)(*(long *)(param_3 + 8) + 6) & 0xefff;
    }
    iVar16 = (int)(char)local_17;
    iVar9 = (int)uVar12;
    local_10._0_7_ = CONCAT16(local_17,(uint6)local_10);
    uVar3 = (undefined7)local_10;
    if ((char)local_17 == iVar9) {
      local_10._1_1_ = SUB81(uVar4,1);
      cVar7 = '\x01';
      local_8._0_1_ = '\x01';
      local_10._0_1_ = (byte)uVar4;
      local_10._0_2_ = CONCAT11(local_10._1_1_ + '\x02',(byte)local_10);
      local_10 = (ulong)CONCAT52((int5)((uint7)uVar3 >> 0x10),(undefined2)local_10);
    }
    else {
      cVar7 = '\x02';
      local_8._0_1_ = '\x02';
      local_10 = CONCAT17(5,(undefined7)local_10);
    }
    uVar5 = local_10;
    cVar17 = *(char *)(param_2 + 0x359);
    local_10._0_3_ = CONCAT12(cVar17,(undefined2)local_10);
    local_10._4_4_ = SUB84(uVar5,4);
    bVar6 = (byte)uVar12;
    if ((cVar17 < iVar9) && (bVar6 = local_17, iVar16 < cVar17)) {
      cVar7 = cVar7 + '\x01';
      local_10._0_4_ = CONCAT13(4,(undefined3)local_10);
      local_8._0_1_ = cVar7;
      if (iVar16 + 2 < iVar9) goto LAB_00145aa8;
LAB_00145ab0:
      uVar4 = local_10;
      uVar12 = (ulong)(char)(byte)local_10;
      bVar6 = local_10._6_1_;
      if ((char)local_10._6_1_ + 1 < (int)(char)(byte)local_10) {
        if ((int)(char)(byte)local_10 <= (char)local_10._6_1_ + 2) goto LAB_001456ac;
        if (local_10._3_1_ == '\0') {
          local_8._0_1_ = cVar7 + '\x01';
          uVar13 = (uint)(byte)local_10;
          cVar17 = (byte)local_10 - 1;
          local_10 = CONCAT44(local_10._4_4_,0x2000000);
          cVar7 = '\x02';
          local_10._0_2_ = (undefined2)uVar4;
          local_10._0_3_ = CONCAT12(cVar17,(undefined2)local_10);
        }
        else {
          uVar13 = (uint)(byte)local_10;
          cVar7 = '\x02';
          cVar17 = local_10._2_1_;
        }
LAB_001456b8:
        uVar4 = local_10;
        cVar7 = (char)uVar13 - cVar7;
        local_10._0_5_ = CONCAT14(cVar7,(uint)local_10);
        if (cVar7 != cVar17) {
          local_8._0_1_ = (char)local_8 + '\x01';
          local_10._6_2_ = SUB82(uVar4,6);
          local_10._0_6_ = CONCAT15(4,(uint5)local_10);
        }
        goto LAB_0014514c;
      }
    }
    else {
      local_10 = CONCAT44(local_10._4_4_,(uint)CONCAT12(bVar6,(undefined2)local_10));
      if (iVar16 + 2 < iVar9) {
LAB_00145aa8:
        local_10._0_3_ = CONCAT12((byte)uVar12 - 1,(undefined2)local_10);
        goto LAB_00145ab0;
      }
      bVar6 = local_17;
      if (iVar16 + 1 < iVar9) {
LAB_001456ac:
        uVar13 = (uint)uVar12 & 0xff;
        cVar7 = '\x01';
        cVar17 = local_10._2_1_;
        goto LAB_001456b8;
      }
    }
    uVar4 = local_10;
    uVar13 = (uint)(byte)uVar12;
    local_10._0_5_ = CONCAT14(bVar6,(uint)local_10);
    local_10._6_2_ = SUB82(uVar4,6);
    local_10._0_6_ = (uint6)(uint5)local_10;
  }
LAB_0014514c:
  if (0xe < (uVar13 - 0x17 & 0xff)) goto LAB_00145204;
  if (*(char *)(param_2 + 0x358) != -1) {
    if (rate_for_gi < 0xff) {
      if (rate_for_gi <= (int)uVar12) goto LAB_00145180;
    }
    else if (0x1c < (int)uVar12) {
LAB_00145180:
      *(ushort *)(*(long *)(param_3 + 8) + 6) = *(ushort *)(*(long *)(param_3 + 8) + 6) | 0x80;
      local_10._0_2_ = CONCAT11(local_10._1_1_ + '\x01',(byte)local_10);
    }
  }
  uVar8 = *(uint *)(param_2 + 0x3bc);
  if ((uVar13 - 0x24 & 0xff) < 2 || (uVar8 & 0x200) != 0) {
    *(ushort *)(*(long *)(param_3 + 8) + 6) = *(ushort *)(*(long *)(param_3 + 8) + 6) | 0x200;
    uVar8 = *(uint *)(param_2 + 0x3bc);
  }
  if ((uVar8 >> 0xe & 1) != 0) {
    *(ushort *)(*(long *)(param_3 + 8) + 6) = *(ushort *)(*(long *)(param_3 + 8) + 6) | 0x4000;
  }
  iVar9 = he_down_to_11b(param_2);
  if (iVar9 != 0) {
    *(byte *)(*(long *)(param_3 + 8) + 5) = *(byte *)(*(long *)(param_3 + 8) + 5) | 1;
  }
  if ((*(uint *)(param_2 + 0x3bc) >> 8 & 1) != 0) {
    *(ushort *)(*(long *)(param_3 + 8) + 6) = *(ushort *)(*(long *)(param_3 + 8) + 6) | 0x100;
  }
  uVar12 = (ulong)(char)(byte)local_10;
LAB_00145204:
  rate_index_to_wsm_rate_mode(uVar12,&local_14);
  cVar7 = local_8._1_1_;
  if (local_14 == 5 || local_14 - 2 < 2) {
    if ((*(char *)(param_2 + 0x370) != '\0') ||
       ((((*(char *)(param_2 + 0x358) != -1 && ('\x14' < (char)(byte)local_10)) &&
         ((local_14 == 2 || (local_14 == 5 && '-' < (char)(byte)local_10)))) &&
        (0x66 < *(byte *)(param_2 + (ulong)(byte)RateIndexMapFromPhyToDescr
                                                 [(int)*(char *)(param_2 + 0x358)] + 0x1ec))))) {
      uVar13 = *(uint *)(param_2 + 0x3bc);
      if ((uVar13 >> 4 & 1) != 0) {
        *(ushort *)(*(long *)(param_3 + 8) + 6) = *(ushort *)(*(long *)(param_3 + 8) + 6) | 0x10;
        *(ushort *)(*(long *)(param_3 + 8) + 6) = *(ushort *)(*(long *)(param_3 + 8) + 6) | 0x80;
        uVar13 = *(uint *)(param_2 + 0x3bc);
      }
      if ((uVar13 >> 0xf & 1) != 0) {
        *(ushort *)(*(long *)(param_3 + 8) + 6) = *(ushort *)(*(long *)(param_3 + 8) + 6) | 0x8000;
        *(ushort *)(*(long *)(param_3 + 8) + 6) = *(ushort *)(*(long *)(param_3 + 8) + 6) | 0x80;
        uVar13 = *(uint *)(param_2 + 0x3bc);
      }
    }
    else {
      uVar13 = *(uint *)(param_2 + 0x3bc);
    }
    if ((uVar13 >> 8 & 1) != 0) {
      *(ushort *)(*(long *)(param_3 + 8) + 6) = *(ushort *)(*(long *)(param_3 + 8) + 6) | 0x100;
    }
  }
  **(undefined1 **)(param_3 + 0x10) = 0;
  iVar9 = (int)(char)(byte)local_10;
  bVar6 = rate_index_to_wsm_rate(iVar9,(int)local_8._1_1_);
  if ((int)cVar7 != local_14) {
    local_8._1_1_ = (char)local_14;
    printk(&DAT_002beaa0,iVar9,local_14,(int)local_8._1_1_);
  }
  if (bVar6 < 5) {
    local_10._0_2_ = CONCAT11(local_10._1_1_ + '\x02',(byte)local_10);
  }
  **(byte **)(param_3 + 0x10) = **(byte **)(param_3 + 0x10) | bVar6 << 4;
  bVar6 = local_10._1_1_ & 0xf;
  if ('\x0f' < (char)local_10._1_1_) {
    bVar6 = 0xf;
    local_10._0_2_ = CONCAT11(0xf,(byte)local_10);
  }
  **(byte **)(param_3 + 0x10) = bVar6 | **(byte **)(param_3 + 0x10);
  uVar10 = rate_info_to32bit(&local_10);
  **(undefined4 **)(param_3 + 8) = uVar10;
  *(undefined1 *)(*(long *)(param_3 + 8) + 4) = **(undefined1 **)(param_3 + 0x10);
  uVar13 = *(uint *)(param_1 + 0x20) >> 1;
  if (*(char *)(param_2 + 0x365) == *(char *)(param_2 + 0x358)) {
    uVar13 = *(uint *)(param_1 + 0x20);
  }
  if ((long)((*(long *)(param_2 + 8) - _jiffies) +
            ((ulong)((long)(int)((uVar13 & 0xffff) * 0xfa) * 0x10624dd3) >> 0x26)) < 0) {
    *param_3 = *param_3 | 1;
    *(long *)(param_2 + 8) = _jiffies;
  }
  cVar7 = *(char *)(param_2 + 0x35b);
  if (cVar7 == '\x06') {
    *param_3 = *param_3 | 1;
    cVar7 = *(char *)(param_2 + 0x35b);
    *(long *)(param_2 + 8) = _jiffies;
  }
  if (cVar7 == '\f') {
    *(undefined1 *)(param_2 + 0x35b) = 0;
    *(undefined1 *)(param_2 + 0x3b7) = 0;
    *param_3 = *param_3 | 1;
    *(long *)(param_2 + 8) = _jiffies;
    return;
  }
  return;
}

