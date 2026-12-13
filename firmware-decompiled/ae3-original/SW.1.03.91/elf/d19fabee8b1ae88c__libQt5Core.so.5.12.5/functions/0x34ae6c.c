// 功能：功能未能确认；根据 *(undefined2 *)(param_1 + 0x7a) 分派处理分支。
// rea decompile_all
// name: FUN_0034ae6c
// address: 0x34ae6c
// body: available
// range: 0x34ae6c-0x34d72f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0034ae6c(long param_1,uint param_2)

{
  long *plVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort *puVar11;
  int *piVar12;
  undefined8 *puVar13;
  void *pvVar14;
  ulong uVar15;
  undefined8 uVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint uVar20;
  ulong uVar21;
  undefined8 *puVar22;
  ulong uVar23;
  undefined4 uVar24;
  undefined8 uVar25;
  ushort *puVar26;
  undefined *puVar27;
  uint *puVar28;
  undefined8 uVar29;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  long lVar30;
  size_t __n;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  long lVar34;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  long local_238;
  int local_22c;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  ushort *local_208;
  int *local_200;
  long local_1f8;
  ushort *local_1f0;
  void *local_1e8;
  undefined8 local_1e0;
  void *local_1d8;
  void *local_1d0;
  int local_1c0;
  uint local_1bc;
  uint local_1b8;
  uint local_1b4;
  uint local_1b0;
  uint local_1ac;
  uint local_1a8;
  uint local_1a4;
  uint local_1a0;
  uint local_19c;
  uint local_198;
  ushort *local_190;
  undefined8 local_188;
  long local_180;
  long local_178;
  uint local_170;
  undefined8 local_16c;
  uint local_164;
  uint local_160;
  uint local_15c;
  undefined4 local_158;
  int local_150;
  uint local_14c;
  uint local_148;
  uint local_144;
  uint local_140;
  undefined4 local_13c;
  undefined4 local_138;
  uint local_134;
  long local_130;
  long local_128;
  ulong local_120;
  ulong local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  long local_f0;
  long *local_e0;
  undefined8 *local_d8;
  undefined8 *local_d0;
  undefined8 local_c8;
  long local_c0;
  long local_b0;
  long local_a8;
  long local_a0;
  undefined8 local_98;
  undefined8 local_90;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  lVar30 = *(long *)(param_1 + 0x18);
  local_228 = 0;
  uStack_220 = 0;
  local_218 = 0;
  uStack_210 = 0;
  memset(&local_200,0,0x200);
  local_120 = (ulong)*(ushort *)(param_1 + 0x86);
  local_128 = param_1 + 0x88;
  local_118 = (ulong)*(ushort *)(param_1 + 0x84);
  local_208 = (ushort *)
              (local_128 +
              (long)(int)((uint)*(ushort *)(param_1 + 0x86) * (uint)*(ushort *)(param_1 + 0x84)) * 2
              );
  local_180 = lVar30 + 0x100;
  local_3c = param_2 >> 8 & 1;
  param_2 = param_2 & 0xfffffeff;
  local_16c = CONCAT44(local_16c._4_4_,(uint)(*(short *)(param_1 + 0x7e) == 0));
  switch(*(undefined2 *)(param_1 + 0x7a)) {
  case 1:
    local_144 = 0xd;
    break;
  case 2:
    local_144 = 10;
    break;
  case 3:
    local_144 = 0xd0a;
    break;
  case 4:
    local_150 = 1;
    goto LAB_0034afcc;
  case 5:
    local_150 = 2;
LAB_0034afcc:
    local_144 = 0xd0a;
    break;
  case 6:
    break;
  default:
    return 0xffffffd4;
  }
  local_140 = (uint)*(ushort *)(param_1 + 0x78);
  if (local_140 != 2) {
    local_140 = 1;
  }
  uVar20 = *(uint *)(param_1 + 0x58);
  local_130 = lVar30 + 0x340;
  local_14c = 0x7fffffff;
  local_13c = 0x7fffffff;
  local_48 = uVar20 >> 9 & 1;
  local_44 = uVar20 >> 0x15 & 1;
  local_40 = uVar20 >> 0x13 & 1;
  local_134 = uVar20 >> 4 & 1;
  local_38 = uVar20 >> 0x11 & 1;
  if ((uVar20 >> 0x13 & 1) == 0) {
    local_3c = 0;
  }
  else {
    if (local_150 == 1) {
      local_14c = 0x2029;
LAB_0034afa4:
      local_148 = 10;
    }
    else {
      if (local_150 == 2) {
        local_14c = 0xd;
        goto LAB_0034afa4;
      }
      local_14c = local_144 & 0xff;
      if (local_150 != 0) goto LAB_0034afa4;
      local_148 = local_14c;
    }
    local_13c = 0x2029;
    if (local_140 != 1) {
      local_13c = 0xd;
    }
    local_138 = 10;
  }
  local_1f8 = param_1;
  local_1f0 = local_208;
  local_178 = lVar30;
  local_170 = param_2;
  puVar9 = (ushort *)FUN_003338f0(local_208);
  local_1bc = 0x28;
  local_1d8 = (void *)FUN_003336a4((ulong)*(ushort *)(param_1 + 0x80) + 1,param_1);
  if (local_1d8 != (void *)0x0) {
    memset(local_1d8,1,(ulong)*(ushort *)(param_1 + 0x80) + 1);
    puVar28 = &local_40;
    uVar25 = 1;
    puVar27 = &DAT_00448388;
    puVar26 = local_1f0 + -1;
    uVar29 = 0x100000001;
    puVar10 = local_1f0;
LAB_0034b07c:
    do {
      if (puVar9 <= puVar10) {
        if (param_2 == 1) {
          uVar20 = local_1bc;
          if (((*(uint *)(param_1 + 0x60) >> 7 & 1) != 0) &&
             ((*(uint *)(param_1 + 0x58) >> 0x10 & 1) == 0)) {
            local_1b4 = local_1bc;
            uVar20 = local_1bc + 8;
            goto LAB_0034b0a8;
          }
        }
        else {
          local_1ac = local_1bc;
          uVar20 = local_1bc + 8;
          if (param_2 == 2) {
            uVar20 = local_1bc + 0x10;
            local_1a8 = local_1bc + 8;
LAB_0034b0a8:
          }
        }
        local_1bc = uVar20;
        if ((*(uint *)(param_1 + 0x58) & 0x800100) != 0) {
          local_1a4 = local_1bc;
          local_1bc = local_1bc + 8;
        }
        if (local_19c != 0) {
          local_19c = local_1bc;
          local_1bc = local_1bc + 8;
        }
        if (local_16c._4_4_ != 0) {
          local_1b8 = local_1bc;
          local_1bc = local_1bc + 8;
        }
        if ((local_1bc >> 3 & 1) != 0) {
          local_1bc = local_1bc + 8;
        }
        if (local_1b8 == 0) {
          local_1b8 = local_1bc;
        }
        if (local_198 != 0) {
          memset(local_1d8,0,(ulong)*(ushort *)(param_1 + 0x80) + 1);
        }
        local_1c0 = local_1bc + (*(ushort *)(param_1 + 0x80) + 1) * 0x10;
        __n = (long)puVar9 - (long)local_1f0 >> 1;
        local_1e8 = (void *)FUN_003336a4(((ulong)(local_160 != 0) + 4) * __n,param_1);
        if (local_1e8 != (void *)0x0) {
          memset(local_1e8,0,__n * 4);
          local_22c = local_1c0 + (*(ushort *)(param_1 + 0x80) + 1) * 8;
          FUN_00334c70(&local_200,&local_22c,puVar9);
          if (((int)*(uint *)(param_1 + 0x58) < 0) || ((*(uint *)(param_1 + 0x58) >> 0x10 & 1) != 0)
             ) goto LAB_0034b4cc;
          puVar10 = local_1f0;
          goto LAB_0034b1d4;
        }
        break;
      }
      uVar2 = *puVar10;
      if (uVar2 == 0x88) {
LAB_0034b2dc:
        if (1 < (ushort)(puVar10[2] - 0x76)) goto LAB_0034b2f0;
        break;
      }
      if (0x88 < uVar2) {
        if (uVar2 == 0x99) {
LAB_0034b308:
          if (local_1a0 == 0) {
            local_1a0 = local_1bc;
            local_1bc = local_1bc + 8;
          }
        }
        else {
          if (uVar2 < 0x9a) {
            if (uVar2 == 0x8e) goto LAB_0034b39c;
            if (uVar2 < 0x8f) {
              if (uVar2 == 0x8c) goto LAB_0034b2a0;
              if (uVar2 != 0x8d) goto LAB_0034b230;
              goto LAB_0034b2dc;
            }
            if (uVar2 == 0x8f) goto LAB_0034b3ac;
            bVar5 = uVar2 == 0x97;
LAB_0034b304:
            if (!bVar5) goto LAB_0034b230;
            goto LAB_0034b308;
          }
          uVar20 = (uint)uVar25;
          if (uVar2 == 0x9c) {
            local_19c = uVar20;
            local_160 = uVar20;
LAB_0034b37c:
            puVar10 = puVar10 + 1;
            goto LAB_0034b07c;
          }
          if (0x9c < uVar2) {
            if (uVar2 != 0x9d) {
              bVar5 = uVar2 == 0x9f;
              goto LAB_0034b304;
            }
            local_19c = uVar20;
            local_160 = uVar20;
            goto LAB_0034b308;
          }
          if (uVar2 == 0x9a) {
            if (puVar10 < puVar26) {
              local_15c = uVar20;
            }
            goto LAB_0034b37c;
          }
          if (uVar2 != 0x9b) goto LAB_0034b230;
          local_19c = uVar20;
          local_164 = uVar20;
          if (puVar10 < puVar26) {
            local_15c = uVar20;
          }
        }
        puVar10 = puVar10 + (ulong)puVar10[1] + 3;
        goto LAB_0034b07c;
      }
      if (uVar2 < 0x75) {
        if (uVar2 < 0x73) {
          if (uVar2 != 0x71) {
            if (uVar2 < 0x72) {
              if (uVar2 == 3) {
                local_16c = uVar29;
                goto LAB_0034b37c;
              }
              goto LAB_0034b230;
            }
            if (local_34 == 0) {
              local_34 = local_1bc;
              local_1bc = local_1bc + 0x18;
            }
          }
LAB_0034b39c:
          *(undefined1 *)((long)local_1d8 + (ulong)puVar10[1]) = 0;
LAB_0034b2f0:
          puVar10 = puVar10 + 2;
        }
        else {
LAB_0034b3ac:
          uVar20 = (uint)puVar10[2];
          puVar11 = (ushort *)(local_128 + puVar10[1] * local_118 * 2);
          while (uVar20 = uVar20 - 1, uVar20 != 0xffffffff) {
            *(undefined1 *)((long)local_1d8 + (ulong)*puVar11) = 0;
            puVar11 = puVar11 + local_118;
          }
LAB_0034b2ac:
          puVar10 = puVar10 + 3;
        }
        goto LAB_0034b07c;
      }
      if (uVar2 < 0x78) {
        if (uVar2 < 0x76) {
          if (local_1b0 == 0) {
            local_1b0 = local_1bc;
            local_1bc = local_1bc + 8;
          }
          goto LAB_0034b2f0;
        }
        if (local_198 == 0) {
          local_198 = local_1bc;
          local_1bc = local_1bc + 8;
        }
        if (uVar2 == 0x76) {
          uVar21 = (ulong)(byte)puVar27[0x76];
        }
        else {
          uVar21 = (ulong)puVar10[3];
        }
        puVar10 = puVar10 + uVar21;
        goto LAB_0034b07c;
      }
      if (uVar2 == 0x80) {
        puVar11 = (ushort *)FUN_003338f0(puVar10);
        if (puVar26 < puVar11) {
          puVar26 = puVar11;
        }
        uVar29 = extraout_x8_00;
        goto LAB_0034b2f0;
      }
      if (uVar2 == 0x87) {
LAB_0034b2a0:
        *(undefined1 *)((long)local_1d8 + (ulong)puVar10[2]) = 0;
        goto LAB_0034b2ac;
      }
LAB_0034b230:
      puVar10 = (ushort *)FUN_00334520(puVar28,puVar10);
      uVar29 = extraout_x8;
    } while (puVar10 != (ushort *)0x0);
LAB_0034b244:
    pvVar14 = local_1d8;
LAB_0034b5cc:
    FUN_003336b0(pvVar14,param_1);
  }
  return 0xffffffd0;
LAB_0034b1d4:
  while( true ) {
    uVar2 = *puVar10;
    if ((0x1c < uVar2) || ((1L << ((ulong)uVar2 & 0x3f) & 0x1f80003eU) == 0)) break;
    puVar10 = puVar10 + 1;
  }
  puVar26 = local_1f0;
  if ((uVar2 & 0xfffd) == 0x84) {
    if ((puVar10[puVar10[1]] != 0x79) ||
       (*(int *)((long)local_1e8 +
                ((long)((long)puVar10 + ((ulong)puVar10[1] * 2 - (long)local_1f0)) >> 1) * 4) != 0))
    goto LAB_0034b4e8;
    if (uVar2 == 0x86) {
      if (*(char *)((long)local_1d8 + (ulong)puVar10[2]) == '\0') goto LAB_0034b4e8;
      puVar10 = puVar10 + 1;
    }
    puVar10 = puVar10 + 2;
    goto LAB_0034b1d4;
  }
  pvVar14 = local_1e8;
  iVar8 = FUN_0033390c(puVar10);
  if (iVar8 != 0) {
    *(int *)((long)pvVar14 + ((long)puVar10 + (2 - (long)puVar26) >> 1) * 4) = local_22c;
    local_22c = local_22c + 8;
    local_190 = puVar10;
    goto LAB_0034b4cc;
  }
LAB_0034b4e8:
  if (local_15c == 0) {
    FUN_00333a14(&local_200,puVar26,&local_22c,4);
  }
LAB_0034b4cc:
  if (0x10000 < local_22c) {
    FUN_003336b0(local_1e8,param_1);
    goto LAB_0034b244;
  }
  if (local_160 != 0) {
    local_1d0 = (void *)((long)local_1e8 + __n * 4);
    memset(local_1d0,0,__n);
    FUN_0033464c(&local_200,local_1f0,0);
  }
  piVar12 = (int *)FUN_003336a4(0x80,param_1);
  if (piVar12 != (int *)0x0) {
    memset(piVar12 + 1,0,0x7c);
    *piVar12 = 0;
    *(long *)(piVar12 + 0xe) = param_1;
    uVar29 = FUN_003336a4(0x1000,param_1);
    *(undefined8 *)(piVar12 + 0x10) = uVar29;
    puVar13 = (undefined8 *)FUN_003336a4(0x1000,param_1);
    *(undefined8 **)(piVar12 + 0x12) = puVar13;
    puVar22 = *(undefined8 **)(piVar12 + 0x10);
    if (puVar22 != (undefined8 *)0x0) {
      if (puVar13 != (undefined8 *)0x0) {
        *puVar22 = 0;
        puVar22[1] = 0;
        *puVar13 = 0;
        puVar13[1] = 0;
        piVar12[0x14] = -1;
        piVar12[0x15] = -1;
        piVar12[0x16] = -1;
        piVar12[0x17] = -1;
        piVar12[0x18] = -1;
        local_200 = piVar12;
        if (*piVar12 == 0) {
          uVar20 = local_22c + 0xf;
          uVar31 = uVar20 & 0xfffffff0;
          piVar12[1] = 0;
          piVar12[0x14] = 5;
          piVar12[0x15] = 5;
          piVar12[0x16] = 0;
          piVar12[0x17] = 0;
          piVar12[0x18] = uVar31 + 0x40;
          iVar8 = FUN_00335944(piVar12,0xa9bc7bfd);
          if (iVar8 == 0) {
            uVar23 = 0x19;
            uVar32 = 0x10000;
            uVar21 = 0x1a;
            while( true ) {
              uVar15 = uVar23 & 0xffffffff;
              iVar8 = (int)uVar21;
              if (uVar23 == 0x15) break;
              if (iVar8 != -1) {
                iVar8 = FUN_00335944(piVar12,(uint)(byte)(&DAT_004470c0)[iVar8] |
                                             (uint)(byte)(&DAT_004470c0)[uVar23] << 10 |
                                             uVar32 | 0xa90003e0);
                if (iVar8 != 0) goto LAB_0034b5f8;
                uVar32 = uVar32 + 0x10000;
                uVar15 = 0xffffffff;
              }
              uVar23 = uVar23 - 1;
              uVar21 = uVar15;
            }
            if ((((iVar8 == -1) ||
                 (iVar8 = FUN_00335944(piVar12,(uint)(byte)(&DAT_004470c0)[iVar8] | (int)uVar32 >> 5
                                               | 0xf90003e0), iVar8 == 0)) &&
                (iVar8 = FUN_00335944(piVar12,0x910003fd), iVar8 == 0)) &&
               (iVar8 = FUN_00335944(piVar12,0xaa0003f3), iVar8 == 0)) {
              if (0xfff < (int)uVar31) {
                iVar8 = FUN_00335944(piVar12,((int)uVar20 >> 0xc) << 10 | 0xd14003ff);
                if (iVar8 != 0) goto LAB_0034b5f8;
                uVar31 = uVar20 & 0xff0;
              }
              if (uVar31 != 0) {
                FUN_00335944(piVar12,uVar31 << 10 | 0xd10003ff);
              }
            }
          }
        }
LAB_0034b5f8:
        piVar3 = local_200;
        uVar20 = (*(ushort *)(param_1 + 0x80) + 1) * 2;
        FUN_00336c58(local_200,0x62,1,0,0x9a,0x10,0x40,2);
        if (uVar20 < 8) {
          lVar30 = 8;
          do {
            lVar17 = (int)local_1bc + lVar30;
            lVar30 = lVar30 + 8;
            FUN_00336dec(piVar3,0x20,0x9b,lVar17,1,0);
          } while (((ulong)(uVar20 - 2) + 2) * 8 != lVar30);
        }
        else {
          iVar8 = FUN_003359d8(piVar3,0xe20,1,0x82,8);
          if (iVar8 == 0) {
            FUN_003381c8(piVar3,2,(long)(int)local_1bc);
            FUN_00336dec(piVar3,0x20,3,0,0x40,(long)(int)(uVar20 - 1));
            uVar29 = FUN_00335874(piVar3);
            FUN_003359d8(piVar3,0xc20,1,0x82,8);
          }
          else {
            FUN_003381c8(piVar3,2,(long)(int)local_1bc + 8);
            FUN_00336dec(piVar3,0x20,3,0,0x40,(long)(int)(uVar20 - 1));
            uVar29 = FUN_00335874(piVar3);
            FUN_00336dec(piVar3,0x20,0x82,0,1,0);
            FUN_00336c58(piVar3,0x60,2,0,2,0,0x40,8);
          }
          FUN_00336c58(piVar3,0x262,3,0,3,0,0x40,1);
          uVar25 = FUN_00338b04(piVar3,1);
          FUN_00334348(uVar25,uVar29);
        }
        if (local_1b4 != 0) {
          FUN_00336dec(piVar12,0x20,0x9b,(long)(int)local_1b4,1,0);
        }
        FUN_00336dec(piVar12,0x20,0x16,0,0x1a,0);
        FUN_00336dec(piVar12,0x20,1,0,0x1a,0);
        FUN_00336dec(piVar12,0x20,2,0,0x81,8);
        FUN_00336dec(piVar12,0x20,0x1a,0,0x81,0x18);
        FUN_00336dec(piVar12,0x20,3,0,0x81,0);
        FUN_00336dec(piVar12,0x25,1,0,0x81,0x50);
        FUN_00336dec(piVar12,0x20,0x19,0,0x83,8);
        FUN_00336dec(piVar12,0x20,0x18,0,0x83,0x10);
        FUN_00336c58(piVar12,0x60,1,0,1,0,0x40);
        FUN_00336dec(piVar12,0x20,0x9b,0x20,1,0);
        piVar3 = local_200;
        if ((int)local_188 < local_188._4_4_) {
          FUN_00336c58(local_200,0x62,1,0,2,0,0x40);
          for (iVar8 = (int)local_188; iVar8 < local_188._4_4_; iVar8 = iVar8 + 8) {
            FUN_00336dec(piVar3,0x20,0x9b,(long)iVar8,1,0);
          }
        }
        if (param_2 == 2) {
          FUN_00336dec(piVar12,0x20,0x9b,(long)(int)local_1a8,0x40,0xffffffffffffffff);
        }
        if (local_1a0 != 0) {
          FUN_00336dec(piVar12,0x20,0x9b,(long)(int)local_1a0,0x40,0);
        }
        if (local_19c != 0) {
          FUN_00336dec(piVar12,0x20,0x9b,(long)(int)local_19c,0x40,0);
        }
        if (*(int *)(param_1 + 0x58) < 0) {
          local_240 = FUN_00335874(piVar12);
          local_238 = 0;
LAB_0034b8f0:
          if (param_2 == 1) goto LAB_0034bbdc;
LAB_0034b8f8:
          lVar30 = 0;
        }
        else {
          local_238 = FUN_0033b494(&local_200);
          local_240 = FUN_00335874(piVar12);
          if ((*(uint *)(param_1 + 0x58) >> 0x10 & 1) != 0) goto LAB_0034b8f0;
          if ((param_2 != 1) || (iVar8 = FUN_0033a26c(&local_200), iVar8 == 0)) {
            uVar20 = *(uint *)(param_1 + 0x60);
            if ((uVar20 >> 4 & 1) == 0) {
              if ((uVar20 >> 9 & 1) == 0) {
                if ((uVar20 >> 6 & 1) != 0) {
                  FUN_0033c3a8(&local_200);
                }
              }
              else {
                FUN_0033be78(&local_200);
              }
            }
            else {
              uVar20 = *(uint *)(local_1f8 + 0x70) & 0xffff;
              uVar21 = (ulong)uVar20;
              if ((*(uint *)(local_1f8 + 0x60) >> 5 & 1) == 0) {
                uVar23 = uVar21;
              }
              else {
                if (uVar20 < 0x100) {
                  uVar23 = (ulong)*(byte *)(local_180 + uVar21);
                  if (uVar20 < 0x80) goto LAB_0034b8e4;
                }
                else {
                  uVar23 = (ulong)uVar20;
                }
                if (local_40 != 0) {
                  uVar23 = (ulong)(uVar20 + *(int *)(&DAT_0045d434 +
                                                    (ulong)*(ushort *)
                                                            (&DAT_00448430 +
                                                            (long)(int)((*(uint *)(local_1f8 + 0x70)
                                                                        & 0x7f) +
                                                                       (uint)(ushort)(&DAT_00459030)
                                                                                     [uVar20 >> 7] *
                                                                       0x80) * 2) * 0xc) & 0xffff);
                }
              }
LAB_0034b8e4:
              FUN_00339f2c(&local_200,uVar21,uVar23,0);
            }
            goto LAB_0034b8f0;
          }
LAB_0034bbdc:
          if ((*(short *)(param_1 + 0x7e) == 0) || ((*(uint *)(param_1 + 0x58) >> 0x10 & 1) != 0))
          goto LAB_0034b8f8;
          FUN_00336dec(piVar12,0x20,1,0,0x40,0xffffffffffffffff);
          FUN_00336c58(piVar12,0x60,3,0,2,0,0x40,(ulong)*(ushort *)(param_1 + 0x7e) << 1);
          lVar30 = FUN_00338c68(piVar12,4,3,0,0x1a,0);
        }
        piVar3 = local_200;
        if (local_1b4 == 0) {
          lVar17 = 0;
        }
        else {
          uVar31 = *(uint *)(param_1 + 0x60);
          uVar32 = *(uint *)(param_1 + 0x74);
          local_248._0_4_ = uVar31 & 0x100;
          FUN_00336dec(local_200,0x20,3,0,0x9b,(long)(int)local_1b4);
          uVar20 = uVar32 & 0xffff;
          uVar21 = (ulong)uVar20;
          FUN_00336c58(piVar3,0x60,1,0,2,0,0x40,1000);
          uVar29 = FUN_00338c68(piVar3,2,1,0,0x1a,0);
          uVar25 = FUN_00338c68(piVar3,2,2,0,3,0);
          if ((uVar31 >> 4 & 1) == 0) {
            FUN_00336dec(piVar3,0x20,1,0,2,0);
          }
          else {
            FUN_00336c58(piVar3,0x60,1,0,2,0,0x40);
          }
          uVar16 = FUN_00335874(piVar3);
          lVar17 = FUN_00338c68(piVar3,3,1,0,0x1a,0);
          FUN_00336dec(piVar3,0x23,3,0,0x81,0);
          if ((uint)local_248 == 0) {
LAB_0034bdd8:
            uVar18 = FUN_00338c68(piVar3,0,3,0,0x40,uVar21);
            lVar34 = 0;
          }
          else {
            uVar31 = uVar32 & 0xffff;
            if (uVar20 < 0x100) {
              uVar33 = (uint)*(byte *)(local_180 + uVar21);
              if (0x7f < uVar20) goto LAB_0034bd88;
            }
            else {
              uVar33 = uVar31;
LAB_0034bd88:
              if (local_40 != 0) {
                uVar33 = uVar31 + *(int *)(&DAT_0045d434 +
                                          (ulong)*(ushort *)
                                                  (&DAT_00448430 +
                                                  (long)(int)((uVar32 & 0x7f) +
                                                             (uint)(ushort)(&DAT_00459030)
                                                                           [uVar20 >> 7] * 0x80) * 2
                                                  ) * 0xc);
              }
            }
            if (uVar31 == uVar33) goto LAB_0034bdd8;
            local_248._0_4_ = uVar32 & 0xffff;
            if (((uVar31 ^ uVar33) - 1 & (uVar31 ^ uVar33)) == 0) {
              FUN_00336c58(piVar3,0x66,3,0,3,0,0x40);
              uVar21 = (ulong)((uint)local_248 | uVar33);
              goto LAB_0034bdd8;
            }
            uVar18 = FUN_00338c68(piVar3,0,3,0,0x40,uVar21);
            lVar34 = FUN_00338c68(piVar3,0,3,0,0x40,uVar33);
          }
          FUN_00336c58(piVar3,0x60,1,0,1,0,0x40,2);
          uVar19 = FUN_00338b04(piVar3,0x18);
          FUN_00334348(uVar19,uVar16);
          uVar16 = FUN_00335874(piVar3);
          FUN_00334348(uVar18,uVar16);
          if (lVar34 != 0) {
            uVar16 = FUN_00335874(piVar3);
            FUN_00334348(lVar34,uVar16);
          }
          FUN_00336dec(piVar3,0x20,0x9b,(long)(int)local_1b4,1,0);
          uVar16 = FUN_00335874(piVar3);
          FUN_00334348(uVar25,uVar16);
          uVar25 = FUN_00335874(piVar3);
          FUN_00334348(uVar29,uVar25);
        }
        FUN_00336dec(piVar12,0x20,0x9b,(long)(int)local_1bc,2,0);
        FUN_00336dec(piVar12,0x20,0x17,0,0x9b);
        if (local_198 != 0) {
          FUN_00336dec(piVar12,0x20,0x9b,(long)(int)local_198,0x40,0);
        }
        if (local_190 != (ushort *)0x0) {
          FUN_00336dec(piVar12,0x20,0x9b,
                       (long)*(int *)((long)local_1e8 +
                                     ((long)local_190 + (2 - (long)local_1f0) >> 1) * 4),2,0);
        }
        if (local_1b8 != local_1bc) {
          FUN_00336dec(piVar12,0x20,0x9b,(long)(int)local_1b8,2,0);
        }
        if (param_2 == 2) {
          uVar29 = FUN_00338c68(piVar12,1,0x9b,(long)(int)local_1a8,0x40,0xffffffffffffffff);
          FUN_00336dec(piVar12,0x20,0x9b,(long)(int)local_1ac,2,0);
          uVar25 = FUN_00335874(piVar12);
          FUN_00334348(uVar29,uVar25);
        }
        else if (param_2 == 4) {
          FUN_00336dec(piVar12,0x20,0x9b,(long)(int)local_1ac,2,0);
        }
        FUN_00344b00(&local_200,local_1f0,puVar9,&local_228);
        if (*piVar12 == 0) {
          if ((*(uint *)(param_1 + 0x58) >> 0x1d & 1) == 0) {
            local_250 = 0;
          }
          else {
            local_250 = FUN_00338c68(piVar12,1,2,0,0x1a,0);
          }
          if ((int)local_16c == 0) {
            uVar29 = 0;
            local_248 = 0;
          }
          else {
            local_248 = FUN_00338c68(piVar12,0,2,0,0x9b,(long)(int)local_1bc);
            uVar29 = FUN_00335874(piVar12);
          }
          local_f8 = FUN_00335874(piVar12);
          if (local_a0 != 0) {
            FUN_00334364();
          }
          piVar3 = local_200;
          uVar2 = *(ushort *)(param_1 + 0x80);
          FUN_00336dec(local_200,0x20,0x18,0,0x9b,(long)(int)local_1bc + 8);
          FUN_00336dec(piVar3,0x20,0x9b,(long)(int)local_1bc + 8,2,0);
          FUN_00336dec(piVar3,0x20,1,0,0x16,0);
          iVar8 = uVar2 + 1;
          FUN_00336dec(piVar3,0x20,0x1a,0,0x9b,(long)(int)local_1b8);
          if (local_1a0 != 0) {
            FUN_00336dec(piVar3,0x20,3,0,0x9b,(long)(int)local_1a0);
          }
          FUN_00336dec(piVar3,0x25,2,0,0x81,0x54);
          FUN_00336dec(piVar3,0x20,0x81,0x28,0x1a,0);
          if (local_1a0 != 0) {
            FUN_00336dec(piVar3,0x20,0x81,0x30,3,0);
          }
          FUN_00336c58(piVar3,0x60,3,0,0x81,0x20,0x40,0x48);
          iVar6 = FUN_003359d8(piVar3,0xa20,0x19,0x9a,8);
          FUN_003381c8(piVar3,0x1a,(long)(int)local_1bc + (ulong)(iVar6 == 0) * -8);
          FUN_00336dec(piVar3,0x20,1,0,0x81,0x10);
          uVar25 = FUN_00335874(piVar3);
          if (iVar6 == 0) {
            FUN_003359d8(piVar3,0x820,0x19,0x9a,8);
          }
          else {
            FUN_00336dec(piVar3,0x20,0x19,0,0x9a,0);
            FUN_00336c58(piVar3,0x60,0x1a,0,0x1a,0,0x40,8);
          }
          FUN_00336c58(piVar3,0x60,3,0,3,0,0x40,8);
          FUN_00336c58(piVar3,0x62,0x19,0,0x19,0,1,0);
          FUN_00336c58(piVar3,0x6a,0x19,0,0x19,0,0x40,1);
          FUN_00336dec(piVar3,0x20,0x83,0,0x19,0);
          FUN_00336c58(piVar3,0x262,2,0,2,0,0x40,1);
          uVar16 = FUN_00338b04(piVar3,1);
          FUN_00334348(uVar16,uVar25);
          if (iVar8 == 1) {
            uVar16 = 1;
            uVar25 = 0x40;
          }
          else {
            iVar7 = FUN_003359d8(piVar3,0xa20,3,0x81,0xfffffffffffffff0);
            iVar6 = uVar2 + 2;
            if (iVar7 == 0) {
              FUN_003381c8(piVar3,1,(long)(int)local_1bc + (long)(iVar8 * 2) * 8);
              FUN_00336dec(piVar3,0x20,2,0,0x40,iVar6);
              uVar25 = FUN_00335874(piVar3);
              FUN_003359d8(piVar3,0x820,3,0x81,0xfffffffffffffff0);
            }
            else {
              FUN_003381c8(piVar3,1,(long)(int)local_1bc + (long)(int)((uint)uVar2 << 1) * 8);
              FUN_00336dec(piVar3,0x20,2,0,0x40,iVar6);
              uVar25 = FUN_00335874(piVar3);
              FUN_00336dec(piVar3,0x20,3,0,0x81,0);
              FUN_00336c58(piVar3,0x62,1,0,1,0,0x40,0x10);
            }
            FUN_00336c58(piVar3,0x62,2,0,2,0,0x40,1);
            uVar16 = FUN_00338c68(piVar3,0,3,0,0x18,0);
            FUN_00334348(uVar16,uVar25);
            uVar16 = 0;
            uVar25 = 2;
          }
          FUN_00336dec(piVar3,0x20,1,0,uVar25,uVar16);
          local_108 = FUN_00335874(piVar12);
          local_100 = local_108;
          if (local_c0 != 0) {
            FUN_00334364();
          }
          if (local_b0 != 0) {
            FUN_00334364(local_b0,local_100);
          }
          if (lVar30 != 0) {
            FUN_00334348(lVar30,local_100);
          }
          if (*piVar12 == 0) {
            iVar8 = piVar12[0x14];
            if (iVar8 < 0x10) {
              iVar8 = 0x10;
            }
            iVar6 = piVar12[0x15];
            if (10 < iVar6) {
              iVar6 = 10;
            }
            uVar20 = (iVar8 + iVar6) - 0xe;
            iVar8 = uVar20 * 8;
            if ((uVar20 & 1) != 0) {
              iVar8 = iVar8 + 8;
            }
            uVar20 = piVar12[0x18] - iVar8;
            if (uVar20 == 0) {
LAB_0034c54c:
              uVar20 = 0xa9407bfd;
            }
            else {
              if (0x1f7 < uVar20) {
                if (0xfff < (int)uVar20) {
                  iVar6 = FUN_00335944(piVar12,((int)uVar20 >> 0xc) << 10 | 0x914003ff);
                  if (iVar6 != 0) goto LAB_0034c744;
                  uVar20 = uVar20 & 0xfff;
                  if (uVar20 == 0) goto LAB_0034c54c;
                }
                iVar6 = FUN_00335944(piVar12,uVar20 << 10 | 0x910003ff);
                if (iVar6 != 0) goto LAB_0034c744;
                goto LAB_0034c54c;
              }
              uVar20 = uVar20 * 0x1000 | 0xa9c07bfd;
            }
            iVar6 = FUN_00335944(piVar12,uVar20);
            if (iVar6 == 0) {
              iVar6 = 0x1b - piVar12[0x15];
              if (9 < piVar12[0x15]) {
                iVar6 = 0x11;
              }
              uVar20 = 0x10000;
              iVar7 = -1;
              for (lVar30 = 0x1a; iVar6 <= (int)lVar30; lVar30 = lVar30 + -1) {
                iVar4 = (int)lVar30;
                if (iVar7 != -1) {
                  iVar7 = FUN_00335944(piVar12,(uint)(byte)(&DAT_004470c0)[iVar7] |
                                               (uint)(byte)(&DAT_004470c0)[lVar30] << 10 |
                                               uVar20 | 0xa94003e0);
                  if (iVar7 != 0) goto LAB_0034c744;
                  uVar20 = uVar20 + 0x10000;
                  iVar4 = -1;
                }
                iVar7 = iVar4;
              }
              for (lVar30 = (long)piVar12[0x14]; 0x10 < (int)lVar30; lVar30 = lVar30 + -1) {
                iVar6 = (int)lVar30;
                if (iVar7 != -1) {
                  iVar6 = FUN_00335944(piVar12,(uint)(byte)(&DAT_004470c0)[iVar7] |
                                               (uint)(byte)(&DAT_004470c0)[lVar30] << 10 |
                                               uVar20 | 0xa94003e0);
                  if (iVar6 != 0) goto LAB_0034c744;
                  uVar20 = uVar20 + 0x10000;
                  iVar6 = -1;
                }
                iVar7 = iVar6;
              }
              if (((iVar7 == -1) ||
                  (iVar6 = FUN_00335944(piVar12,(uint)(byte)(&DAT_004470c0)[iVar7] |
                                                (int)uVar20 >> 5 | 0xf94003e0), iVar6 == 0)) &&
                 (iVar8 = FUN_00335944(piVar12,iVar8 << 10 | 0x910003ff), iVar8 == 0)) {
                FUN_00335944(piVar12,0xd65f03c0);
              }
            }
          }
LAB_0034c744:
          if (local_a8 != 0) {
            uVar25 = FUN_00335874(piVar12);
            FUN_00334364(local_a8,uVar25);
            FUN_00336dec(piVar12,0x20,1,0,0x40,0xffffffffffffffff);
            uVar25 = FUN_00338b04(piVar12,0x18);
            FUN_00334348(uVar25,local_100);
          }
          if ((*(uint *)(param_1 + 0x58) >> 0x1d & 1) != 0) {
            uVar25 = FUN_00335874(piVar12);
            FUN_00334348(local_250,uVar25);
          }
          if (param_2 != 1) {
            local_110 = FUN_00335874(piVar12);
            FUN_00334364(local_c8,local_110);
            uVar25 = local_108;
            piVar3 = local_200;
            FUN_00336dec(local_200,0x20,2,0,0x16,0);
            uVar20 = local_1b8;
            if (local_170 == 2) {
              uVar20 = local_1a8;
            }
            FUN_00336dec(piVar3,0x20,3,0,0x9b,(long)(int)uVar20);
            FUN_00336dec(piVar3,0x20,1,0,0x40,0xfffffffffffffffe);
            FUN_00336dec(piVar3,0x20,0x19,0,0x82,0x10);
            FUN_00336dec(piVar3,0x20,0x82,0x28,3,0);
            FUN_00336dec(piVar3,0x20,2,0,0x82);
            FUN_00336c58(piVar3,0x62,3,0,3,0,0x19,0);
            FUN_00336c58(piVar3,0x6a,3,0,3,0,0x40,1);
            FUN_00336dec(piVar3,0x20,0x82,0x50,3,0);
            FUN_00336c58(piVar3,0x62,0x1a,0,0x1a,0,0x19,0);
            FUN_00336c58(piVar3,0x6a,0x1a,0,0x1a,0,0x40,1);
            FUN_00336dec(piVar3,0x20,0x82,0x58,0x1a,0);
            uVar16 = FUN_00338b04(piVar3,0x18);
            FUN_00334348(uVar16,uVar25);
          }
          if ((int)local_16c == 0) {
            uVar25 = 0;
          }
          else {
            uVar25 = FUN_00335874(piVar12);
          }
          FUN_00343adc(&local_200,local_218);
          if (*piVar12 == 0) {
            uVar16 = FUN_00335874(piVar12);
            if (param_2 == 2) {
              uVar18 = FUN_00338c68(piVar12,1,0x9b,(long)(int)local_1a8,0x40,0);
              FUN_00336dec(piVar12,0x20,1,0,0x9b,(long)(int)local_1b8);
              FUN_00336dec(piVar12,0x20,0x9b,(long)(int)local_1ac,0x40,0xffffffffffffffff);
              FUN_00336dec(piVar12,0x20,0x9b,(long)(int)local_1a8,1,0);
              uVar19 = FUN_00335874(piVar12);
              FUN_00334348(uVar18,uVar19);
            }
            if ((-1 < *(int *)(param_1 + 0x58)) && (local_1a4 != 0)) {
              FUN_00336dec(piVar12,0x20,1,0,0x9b,(long)(int)local_1a4);
            }
            if (local_190 == (ushort *)0x0) {
              uVar20 = local_1b8;
            }
            else {
              uVar20 = *(uint *)((long)local_1e8 +
                                ((long)local_190 + (2 - (long)local_1f0) >> 1) * 4);
            }
            FUN_00336dec(piVar12,0x20,2,0,0x9b,(long)(int)uVar20);
            if (-1 < (int)*(uint *)(param_1 + 0x58)) {
              if (local_f0 == 0) {
                uVar24 = 0x1a;
                if (local_1a4 != 0) {
                  uVar24 = 1;
                }
                uVar18 = FUN_00338c68(piVar12,2,2,0,uVar24,0);
                local_f0 = local_238;
LAB_0034d4e4:
                FUN_00334348(uVar18,local_f0);
              }
              else if ((*(uint *)(param_1 + 0x58) >> 8 & 1) == 0) {
                if (local_1a4 == 0) {
                  uVar18 = FUN_00338c68(piVar12,2,2,0,0x1a,0);
                  goto LAB_0034d4e4;
                }
                FUN_00336dec(piVar12,0x20,4);
                FUN_00336dec(piVar12,0x20,0x1a,0,1,0);
                uVar18 = FUN_00338c68(piVar12,2,2,0,1,0);
                FUN_00334348(uVar18,local_f0);
                FUN_00336dec(piVar12,0x20,0x1a,0,4,0);
              }
            }
            if (lVar17 != 0) {
              uVar18 = FUN_00335874(piVar12);
              FUN_00334348(lVar17,uVar18);
            }
            if (param_2 == 2) {
              uVar18 = FUN_00338c68(piVar12,1,0x9b,(long)(int)local_1a8,0x40,0xffffffffffffffff);
              FUN_00334348(uVar18,local_110);
            }
            FUN_00336dec(piVar12,0x20,1,0,0x40,0xffffffffffffffff);
            uVar18 = FUN_00338b04(piVar12,0x18);
            FUN_00334348(uVar18,local_108);
            FUN_003411a0(&local_200);
            if ((int)local_16c != 0) {
              uVar18 = FUN_00335874(piVar12);
              FUN_00334348(local_248,uVar18);
              FUN_00336dec(piVar12,0x20,1,0,0x16,0);
              FUN_00336dec(piVar12,0x25,3,0,0x81,0x58);
              FUN_00336c58(piVar12,0x265,0,0,3,0,0x40,4);
              uVar18 = FUN_00338b04(piVar12,1);
              FUN_00334348(uVar18,uVar25);
              FUN_00336c58(piVar12,0x265,0,0,3,0,0x40,8);
              uVar18 = FUN_00338b04(piVar12,0);
              FUN_00334348(uVar18,uVar29);
              FUN_00336dec(piVar12,0x20,3,0,0x81,8);
              uVar18 = FUN_00338c68(piVar12,1,3,0,2,0);
              FUN_00334348(uVar18,uVar29);
              uVar29 = FUN_00338b04(piVar12,0x18);
              FUN_00334348(uVar29,uVar25);
            }
            uVar29 = local_108;
            local_190 = (ushort *)0x0;
            local_188 = 0;
            local_158 = 1;
            for (local_d0 = local_d8; local_d0 != (undefined8 *)0x0;
                local_d0 = (undefined8 *)*local_d0) {
              FUN_0034a210(&local_200);
              if (*piVar12 != 0) goto LAB_0034c994;
              FUN_003411a0(&local_200);
            }
            local_158 = 0;
            local_108 = uVar29;
            uVar29 = FUN_00335874(piVar12);
            FUN_00334364(local_90,uVar29);
            FUN_00338178(piVar12,0x9b);
            FUN_00336dec(piVar12,0x20,0x9b,8,2,0);
            FUN_00336dec(piVar12,0x20,1,0,0x16,0);
            FUN_00336c58(piVar12,0x62,2,0,0x18,0,0x40,0x2000);
            FUN_00336dec(piVar12,0x20,1,0,0x81,0);
            FUN_00336dec(piVar12,0x20,0x18,0,3,0);
            FUN_00338ae4(piVar12,FUN_00334398);
            uVar29 = FUN_00338c68(piVar12,0,1,0,0x40,0);
            FUN_00336dec(piVar12,0x20,3,0,0x18,0);
            FUN_00336dec(piVar12,0x20,0x18,0,1,0);
            FUN_00336dec(piVar12,0x20,1,0,0x9b,0);
            FUN_00336dec(piVar12,0x20,2,0,0x9b,8);
            FUN_003383f8(piVar12,1);
            uVar25 = FUN_00335874(piVar12);
            FUN_00334348(uVar29,uVar25);
            FUN_00336dec(piVar12,0x20,1,0,0x40,0xffffffffffffffd2);
            uVar29 = FUN_00338b04(piVar12,0x18);
            FUN_00334348(uVar29,local_108);
            uVar29 = FUN_00335874(piVar12);
            FUN_00334364(local_98,uVar29);
            FUN_00336dec(piVar12,0x20,1,0,0x40,0xffffffffffffffd1);
            uVar29 = FUN_00338b04(piVar12,0x18);
            FUN_00334348(uVar29,local_108);
            if (local_88 != 0) {
              uVar29 = FUN_00335874(piVar12);
              FUN_00334364(local_88,uVar29);
              FUN_00341230(local_200);
            }
            if (local_80 != 0) {
              uVar29 = FUN_00335874(piVar12);
              FUN_00334364(local_80,uVar29);
              FUN_00341490(&local_200);
            }
            if (local_78 != 0) {
              uVar29 = FUN_00335874(piVar12);
              FUN_00334364(local_78,uVar29);
              FUN_003388b8(local_200);
            }
            if (local_70 != 0) {
              uVar29 = FUN_00335874(piVar12);
              FUN_00334364(local_70,uVar29);
              FUN_00338670(local_200);
            }
            if (local_68 != 0) {
              uVar29 = FUN_00335874(piVar12);
              FUN_00334364(local_68,uVar29);
              FUN_003388b8(local_200);
            }
            if (local_60 != 0) {
              uVar29 = FUN_00335874(piVar12);
              FUN_00334364(local_60,uVar29);
              FUN_00341a68(local_200);
            }
            if (local_58 != 0) {
              uVar29 = FUN_00335874(piVar12);
              FUN_00334364(local_58,uVar29);
              FUN_00341d80(&local_200);
            }
            if (local_50 != 0) {
              uVar29 = FUN_00335874(piVar12);
              FUN_00334364(local_50,uVar29);
              piVar3 = local_200;
              iVar8 = *(ushort *)(param_1 + 0x80) + 1;
              uVar20 = iVar8 * 2;
              if (iVar8 != 1) {
                FUN_00336dec(local_200,0x20,1,0,0x9b,(long)(int)local_1bc + 8);
                uVar31 = uVar20 - 2;
                if (uVar20 < 8) {
                  lVar30 = 0x10;
                  do {
                    lVar17 = (int)local_1bc + lVar30;
                    lVar30 = lVar30 + 8;
                    FUN_00336dec(piVar3,0x20,0x9b,lVar17,1,0);
                  } while (((ulong)uVar31 + 2) * 8 != lVar30);
                }
                else {
                  iVar8 = FUN_003359d8(piVar3,0xe20,1,0x83,8);
                  if (iVar8 == 0) {
                    FUN_003381c8(piVar3,3,(long)(int)local_1bc + 8);
                    FUN_00336dec(piVar3,0x20,0x19,0,0x40,(long)(int)uVar31);
                    uVar29 = FUN_00335874(piVar3);
                    FUN_003359d8(piVar3,0xc20,1,0x83,8);
                  }
                  else {
                    FUN_003381c8(piVar3,3,(long)(int)local_1bc + 0x10);
                    FUN_00336dec(piVar3,0x20,0x19,0,0x40,(long)(int)uVar31);
                    uVar29 = FUN_00335874(piVar3);
                    FUN_00336dec(piVar3,0x20,0x83,0,1,0);
                    FUN_00336c58(piVar3,0x60,3,0,3,0,0x40,8);
                  }
                  FUN_00336c58(piVar3,0x262,0x19,0,0x19,0,0x40,1);
                  uVar25 = FUN_00338b04(piVar3,1);
                  FUN_00334348(uVar25,uVar29);
                }
              }
              FUN_00336dec(piVar3,0x20,0x19,0,0x16,0);
              if (local_1a0 != 0) {
                FUN_00336dec(piVar3,0x20,0x9b,(long)(int)local_1a0,0x40,0);
              }
              if (local_19c != 0) {
                FUN_00336dec(piVar3,0x20,0x9b,(long)(int)local_19c,0x40,0);
              }
              FUN_00336dec(piVar3,0x20,0x19,0,0x99,0);
              FUN_00336dec(piVar3,0x20,1,0,0x9b,(long)(int)local_1b8);
              FUN_00336dec(piVar3,0x20,0x19,0,0x99,8);
              uVar29 = FUN_00338c68(piVar12,4,2,0,1,0);
              FUN_00334348(uVar29,local_240);
              FUN_00336dec(piVar12,0x20,2,0,1,0);
              uVar29 = FUN_00338b04(piVar12,0x18);
              FUN_00334348(uVar29,uVar16);
            }
            if (local_20 != 0) {
              uVar29 = FUN_00335874(piVar12);
              FUN_00334364(local_20,uVar29);
              FUN_003397c4(local_200);
            }
            if (local_18 != 0) {
              uVar29 = FUN_00335874(piVar12);
              FUN_00334364(local_18,uVar29);
              FUN_0033998c(local_200);
            }
            if (local_10 != 0) {
              uVar29 = FUN_00335874(piVar12);
              FUN_00334364(local_10,uVar29);
              FUN_00339b2c(local_200);
            }
            if (local_8 != 0) {
              uVar29 = FUN_00335874(piVar12);
              FUN_00334364(local_8,uVar29);
              FUN_00339cc8(local_200);
            }
            if (local_30 != 0) {
              uVar29 = FUN_00335874(piVar12);
              FUN_00334364(local_30,uVar29);
              piVar3 = local_200;
              FUN_00338178(local_200,5);
              FUN_00336c58(piVar3,0x69,3,0,1,0,0x40,7);
              FUN_00336c58(piVar3,0x68,3,0,3,0,0x40,1);
              FUN_00336dec(piVar3,0x23,3,0,0x83,&DAT_00459030);
              FUN_00336c58(piVar3,0x65,1,0,1,0,0x40,0x7f);
              FUN_00336c58(piVar3,0x68,3,0,3,0,0x40,7);
              FUN_00336c58(piVar3,0x60,1,0,1,0,3,0);
              FUN_00336dec(piVar3,0x20,3,0,0x40,&DAT_00448430);
              FUN_00336dec(piVar3,0x23,3,0,0x183,1);
              FUN_003383f8(piVar3,5);
            }
            if (local_28 != 0) {
              uVar29 = FUN_00335874(piVar12);
              FUN_00334364(local_28,uVar29);
              FUN_00338468(local_200);
            }
            FUN_003336b0(local_1d8,param_1);
            FUN_003336b0(local_1e8,param_1);
            lVar30 = FUN_00349c70(piVar12);
            uVar29 = *(undefined8 *)(piVar12 + 0x1e);
            while (local_e0 != (long *)0x0) {
              lVar17 = *local_e0;
              plVar1 = local_e0 + 1;
              local_e0 = (long *)local_e0[2];
              *(undefined8 *)*plVar1 = *(undefined8 *)(lVar17 + 8);
            }
            FUN_003336e4(piVar12);
            if (lVar30 != 0) {
              puVar13 = *(undefined8 **)(param_1 + 0x20);
              if (puVar13 == (undefined8 *)0x0) {
                puVar13 = (undefined8 *)FUN_003336a4(0x50,param_1);
                if (puVar13 == (undefined8 *)0x0) {
                  FUN_0034a0f8(lVar30);
                  goto LAB_0034c9b0;
                }
                *puVar13 = 0;
                puVar13[1] = 0;
                puVar13[2] = 0;
                puVar13[3] = 0;
                puVar13[4] = 0;
                puVar13[5] = 0;
                puVar13[6] = 0;
                puVar13[7] = 0;
                puVar13[8] = 0;
                puVar13[9] = 0;
                *(uint *)(puVar13 + 9) = *(ushort *)(param_1 + 0x80) + 1;
                *(undefined4 *)((long)puVar13 + 0x4c) = *(undefined4 *)(param_1 + 0x68);
                *(undefined8 **)(param_1 + 0x20) = puVar13;
              }
              if (param_2 == 1) {
                uVar21 = 0;
              }
              else {
                uVar21 = (ulong)((param_2 != 2) + 1);
              }
              puVar13[uVar21] = lVar30;
              puVar13[uVar21 + 3] = local_1e0;
              puVar13[uVar21 + 6] = uVar29;
              return 0;
            }
            goto LAB_0034c9b0;
          }
        }
LAB_0034c994:
        FUN_003336e4(piVar12);
        FUN_003336b0(local_1d8,param_1);
        FUN_003336b0(local_1e8,param_1);
LAB_0034c9b0:
        FUN_0034ae38(local_1e0,*(undefined8 *)(piVar12 + 0xe));
        return 0xffffffd0;
      }
      FUN_003336b0(puVar22,param_1);
    }
    if (*(long *)(piVar12 + 0x12) != 0) {
      FUN_003336b0(*(long *)(piVar12 + 0x12),param_1);
    }
    FUN_003336b0(piVar12,param_1);
  }
  FUN_003336b0(local_1d8,param_1);
  pvVar14 = local_1e8;
  goto LAB_0034b5cc;
}

