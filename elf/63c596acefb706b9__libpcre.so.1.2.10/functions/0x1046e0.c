// 功能：功能未能确认；可见对 SUB41、memmove 的调用。
// rea decompile_all
// name: FUN_001046e0
// address: 0x1046e0
// body: available
// range: 0x1046e0-0x108f07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_001046e0(uint param_1,long *param_2,long *param_3,int *param_4,int param_5,int param_6,
            int param_7,int param_8,uint *param_9,uint *param_10,uint *param_11,uint *param_12,
            undefined8 param_13,long param_14,int *param_15)

{
  bool bVar1;
  uint uVar2;
  short sVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  byte bVar7;
  ushort uVar8;
  ushort uVar9;
  byte bVar10;
  char cVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  byte bVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  byte *__src;
  long lVar29;
  long lVar30;
  long lVar31;
  void *pvVar32;
  long *plVar33;
  undefined8 uVar34;
  char cVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  long lVar39;
  ulong uVar40;
  byte *pbVar41;
  uint *puVar42;
  byte *pbVar43;
  undefined *puVar44;
  char *pcVar45;
  char extraout_w10;
  undefined8 *extraout_x10;
  int iVar46;
  byte *extraout_x11;
  size_t __n;
  long extraout_x13;
  uint uVar47;
  byte bVar48;
  byte *pbVar49;
  undefined8 *puVar50;
  byte *pbVar51;
  uint uVar52;
  undefined4 uVar53;
  uint uVar54;
  size_t sVar55;
  ushort *puVar56;
  byte *pbVar57;
  ushort *puVar58;
  byte local_1a8;
  byte *local_170;
  uint local_160;
  uint local_15c;
  uint local_150;
  uint local_14c;
  byte *local_138;
  uint local_130;
  uint local_12c;
  uint local_128;
  int local_124;
  byte *local_120;
  uint local_114;
  byte *local_110;
  byte *local_108;
  byte *local_100;
  long local_e0;
  uint local_d4;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  int local_a0;
  int local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  undefined1 auStack_88 [8];
  byte *local_80;
  byte *local_78;
  byte *local_70;
  byte *local_68;
  undefined8 local_60;
  ushort local_58;
  undefined2 local_56;
  undefined8 local_50;
  byte *local_48;
  undefined8 local_40 [4];
  undefined4 local_20;
  byte bStack_1c;
  byte bStack_1b;
  byte local_15;
  undefined8 local_10;
  undefined8 uStack_8;
  
  __src = (byte *)*param_2;
  pbVar49 = (byte *)*param_3;
  if ((pcre_stack_guard == (code *)0x0) || (iVar17 = (*pcre_stack_guard)(), iVar17 == 0)) {
    local_50 = param_13;
    local_48 = __src;
    lVar29 = *(long *)(param_14 + 0x40);
    lVar30 = *(long *)(param_14 + 0x20);
    local_a0 = param_7 + 6;
    if (*__src == 0x85) {
      local_56 = 0;
      uVar9 = *(ushort *)(__src + 3) >> 8 | *(ushort *)(__src + 3) << 8;
      local_58 = uVar9;
      local_60 = *(undefined8 *)(param_14 + 0x48);
      *(undefined8 **)(param_14 + 0x48) = &local_60;
    }
    else {
      uVar9 = 0;
    }
    local_170 = (byte *)0x0;
    __src[1] = 0;
    __src[2] = 0;
    local_160 = 0;
    local_14c = 0;
    local_108 = __src + (param_7 + 3);
    uVar38 = *(uint *)(param_14 + 0x70);
    piVar4 = &local_a0;
    if (param_15 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    iVar17 = 5;
    piVar5 = &local_9c;
    if (piVar4 == (int *)0x0) {
      iVar17 = 3;
      piVar5 = (int *)0x0;
    }
    local_12c = 0xfffffffe;
    local_128 = 0xfffffffe;
    local_150 = uVar38;
    local_120 = __src;
    local_a8 = param_1;
LAB_00104848:
    if (param_6 != 0) {
      *(uint *)(param_14 + 0x70) = uVar38;
    }
    if (param_5 != 0) {
      local_170 = local_108 + 1;
      local_108[0] = 0x7c;
      local_108[1] = 0;
      local_108[2] = 0;
      local_a0 = local_a0 + 3;
      local_108 = local_108 + 3;
    }
    pbVar57 = (byte *)0x0;
    local_124 = 0;
    uVar2 = local_a8 & 0x800;
    uVar36 = local_a8 >> 9 & 1;
    local_15c = 0;
    uVar18 = local_a8 >> 0xb & 1;
    local_114 = 0;
    local_110 = (byte *)0x0;
    bVar13 = (local_a8 & 0x200) == 0;
    local_100 = (byte *)0x0;
    local_e0 = 0;
    local_130 = local_a8 & 1;
    local_138 = local_108;
    uVar47 = 0xfffffffe;
    bVar12 = false;
    local_d4 = 0;
    uVar26 = 0xfffffffe;
    local_c8 = 0;
    local_c4 = 0;
    local_c0 = 0xfffffffe;
    local_bc = 0;
    local_b0 = 0xfffffffe;
    local_ac = 0;
    local_9c = 0;
    pbVar51 = local_108;
    local_78 = pbVar49;
LAB_00104930:
    uVar54 = local_b0;
    uVar22 = local_bc;
    pbVar49 = local_100;
    bVar14 = SUB41(uVar36,0);
    bVar16 = *local_78;
    if (bVar16 == 0 && local_100 != (byte *)0x0) {
      local_78 = local_100;
      local_100 = (byte *)0x0;
      bVar16 = *pbVar49;
    }
    uVar52 = (uint)bVar16;
    lVar39 = (long)*(int *)(param_14 + 0x6c);
    lVar31 = *(long *)(param_14 + 0x20);
    if (piVar4 == (int *)0x0) {
      if ((ulong)(lVar31 + lVar39) < *(ulong *)(param_14 + 0x40)) {
        iVar17 = 0x34;
        goto LAB_00104988;
      }
    }
    else {
      if ((byte *)(lVar31 + lVar39 + -100) < pbVar51) {
        iVar17 = 0x57;
        if ((byte *)(lVar31 + lVar39) <= pbVar51) {
          iVar17 = 0x34;
        }
        goto LAB_00104988;
      }
      if (pbVar51 < local_138) {
        pbVar51 = local_138;
      }
      if ((long)(0x7fffffeb - *piVar4) < (long)pbVar51 - (long)local_138) goto LAB_00104a00;
      *piVar4 = *piVar4 + (int)((long)pbVar51 - (long)local_138);
      if (pbVar57 == (byte *)0x0) {
        local_138 = local_108;
        pbVar51 = local_108;
      }
      else {
        if (local_108 < pbVar57) {
          memmove(local_108,pbVar57,(long)pbVar51 - (long)pbVar57);
          pbVar51 = pbVar51 + -((long)pbVar57 - (long)local_108);
          pbVar57 = local_108;
        }
        local_138 = pbVar51;
      }
    }
    pbVar49 = local_78;
    pbVar43 = pbVar51;
    if (bVar16 == 0) {
LAB_00108d5c:
      if ((local_a8 >> 3 & 1) != 0) goto code_r0x00108d6c;
      goto LAB_00108dec;
    }
    if (bVar16 != 0x5c) {
      if (!bVar12) goto LAB_00108d5c;
LAB_00108e40:
      if ((local_110 != (byte *)0x0) && (piVar4 == (int *)0x0)) {
        iVar28 = ((int)local_78 - (int)*(undefined8 *)(param_14 + 0x30)) -
                 ((uint)(*(ushort *)(local_110 + 2) >> 8) |
                 (*(ushort *)(local_110 + 2) & 0xff00ff) << 8);
        local_110[5] = (byte)iVar28;
        local_110[4] = (byte)((uint)iVar28 >> 8);
      }
      if ((local_a8 >> 0xe & 1) == 0) {
        local_110 = (byte *)0x0;
      }
      else {
        pbVar51[0] = 0x76;
        pbVar51[1] = 0xff;
        pbVar51[2] = (byte)((uint)((int)local_78 - (int)*(undefined8 *)(param_14 + 0x30)) >> 8);
        uVar34 = *(undefined8 *)(param_14 + 0x30);
        pbVar51[4] = 0;
        pbVar51[5] = 0;
        pbVar51[3] = (char)local_78 - (char)uVar34;
        pbVar43 = pbVar51 + 6;
        local_110 = pbVar51;
      }
      goto LAB_00108ebc;
    }
    if (local_78[1] == 0x45) {
      local_78 = local_78 + 1;
      bVar12 = false;
    }
    else {
      if (bVar12) goto LAB_00108e40;
      if (local_78[1] != 0x51) goto LAB_00108d5c;
      local_78 = local_78 + 1;
      bVar12 = true;
    }
    goto LAB_00104a94;
  }
  iVar17 = 0x55;
LAB_00104748:
  *param_4 = iVar17;
  return 0;
code_r0x00108d6c:
  while ((*(byte *)(*(long *)(param_14 + 0x18) + (ulong)uVar52) & 1) != 0) {
    uVar52 = (uint)local_78[1];
    local_78 = local_78 + 1;
  }
  if (uVar52 == 0x23) {
    local_78 = local_78 + 1;
    while (*local_78 != 0) {
      if (*(int *)(param_14 + 0xb4) == 0) {
        bVar15 = false;
        if ((local_78 <= *(byte **)(param_14 + 0x38) + -(long)*(int *)(param_14 + 0xb8)) &&
           (*(byte *)(param_14 + 0xbc) == *local_78)) {
          if (*(int *)(param_14 + 0xb8) == 1) {
            bVar15 = true;
          }
          else {
            bVar15 = local_78[1] == *(byte *)(param_14 + 0xbd);
          }
        }
      }
      else if (local_78 < *(byte **)(param_14 + 0x38)) {
        iVar28 = FUN_0011d0d0();
        bVar15 = iVar28 != 0;
      }
      else {
        bVar15 = false;
      }
      if (bVar15) {
        local_78 = local_78 + *(int *)(param_14 + 0xb8);
        break;
      }
      local_78 = local_78 + 1;
      if (uVar2 != 0) {
        for (; (*local_78 & 0xc0) == 0x80; local_78 = local_78 + 1) {
        }
      }
    }
  }
  if (pbVar49 < local_78) goto LAB_00104930;
LAB_00108dec:
  if (((uVar52 != 0x28) || (local_78[1] != 0x3f)) || (local_78[2] != 0x23)) {
    if (uVar52 == 0x3f || (uVar52 == 0x2a || uVar52 == 0x2b)) {
      bVar15 = true;
    }
    else if (uVar52 == 0x7b) {
      iVar28 = FUN_00102b18(local_78 + 1);
      bVar15 = iVar28 != 0;
    }
    else {
      bVar15 = false;
    }
    pbVar49 = local_78;
    if (((!(local_110 == (byte *)0x0 || !(bool)(bVar15 ^ 1U))) && (local_100 == (byte *)0x0)) &&
       (iVar28 = local_124 + -1, bVar1 = local_124 < 1, local_124 = iVar28, bVar1)) {
      if (piVar4 == (int *)0x0) {
        iVar28 = ((int)local_78 - (int)*(undefined8 *)(param_14 + 0x30)) -
                 ((uint)(*(ushort *)(local_110 + 2) >> 8) |
                 (*(ushort *)(local_110 + 2) & 0xff00ff) << 8);
        local_110[5] = (byte)iVar28;
        local_110[4] = (byte)((uint)iVar28 >> 8);
      }
      local_110 = (byte *)0x0;
    }
    if (((local_a8 >> 0xe & 1) != 0) && (local_100 == (byte *)0x0 && (bool)(bVar15 ^ 1U))) {
      pbVar51[0] = 0x76;
      pbVar51[1] = 0xff;
      pbVar43 = pbVar51 + 6;
      pbVar51[2] = (byte)((uint)((int)local_78 - (int)*(undefined8 *)(param_14 + 0x30)) >> 8);
      uVar34 = *(undefined8 *)(param_14 + 0x30);
      pbVar51[4] = 0;
      pbVar51[5] = 0;
      pbVar51[3] = (char)local_78 - (char)uVar34;
      local_110 = pbVar51;
    }
    if (uVar52 == 0x2e) {
      if (uVar47 == 0xfffffffe) {
        uVar47 = 0xffffffff;
      }
      local_e0 = *(long *)(param_14 + 0x40) - *(long *)(param_14 + 0x20);
      pbVar51 = pbVar43 + 1;
      *pbVar43 = ((byte)(local_a8 >> 2) & 1) + 0xc;
LAB_00104e68:
      local_d4 = local_c4;
      local_c8 = local_bc;
      local_c0 = uVar47;
      uVar26 = uVar54;
      goto LAB_00104d40;
    }
    iVar28 = (int)pbVar43;
    pbVar51 = pbVar43;
    if (0x2e < uVar52) {
      if (uVar52 == 0x5d) {
        if ((*(uint *)(param_14 + 0x90) >> 0x19 & 1) != 0) {
          iVar17 = 0x40;
          goto LAB_00104988;
        }
LAB_00108ebc:
        local_20 = CONCAT31(local_20._1_3_,(char)uVar52);
        if (!(uVar52 < 0xc0 || uVar18 == 0)) {
          lVar31 = 1;
          for (; uVar22 = (uint)lVar31, (local_78[1] & 0xc0) == 0x80; local_78 = local_78 + 1) {
            *(byte *)(lVar31 + (long)&local_20) = local_78[1];
            lVar31 = lVar31 + 1;
          }
          goto LAB_00108374;
        }
LAB_00108694:
LAB_00105e40:
        uVar22 = 1;
      }
      else {
        if (0x5d < uVar52) {
          if (uVar52 == 0x7b) {
            if (bVar15) {
              uVar22 = 0;
              local_78 = local_78 + 1;
              do {
                uVar54 = *local_78 - 0x30;
                if (9 < (uVar54 & 0xff)) {
                  if (*local_78 == 0x7d) {
                    local_15c = uVar22;
                    local_ac = uVar22;
                    goto LAB_00105fc8;
                  }
                  pbVar49 = local_78 + 1;
                  if (local_78[1] != 0x7d) {
                    uVar54 = 0;
                    goto LAB_00105fec;
                  }
                  uVar54 = 0xffffffff;
                  goto LAB_00105f80;
                }
                uVar22 = uVar54 + uVar22 * 10;
                local_78 = local_78 + 1;
              } while ((int)uVar22 < 0x10000);
              *param_4 = 5;
              goto LAB_00105fc8;
            }
          }
          else {
            if (uVar52 == 0x7c) goto LAB_00104d48;
            if (uVar52 == 0x5e) {
              if ((local_a8 >> 1 & 1) == 0) {
                bVar16 = 0x1b;
              }
              else {
                if (uVar47 == 0xfffffffe) {
                  uVar47 = 0xffffffff;
                  local_c0 = 0xffffffff;
                }
                bVar16 = 0x1c;
              }
              goto LAB_00104d38;
            }
          }
          goto LAB_00108ebc;
        }
        if (uVar52 == 0x5b) {
          pbVar51 = local_78 + 1;
          iVar27 = strncmp((char *)pbVar51,"[:<:]]",6);
          if (iVar27 == 0) {
            local_100 = pbVar49 + 7;
            local_78 = (byte *)0x11f799;
            goto LAB_00104ecc;
          }
          iVar27 = strncmp((char *)pbVar51,"[:>:]]",6);
          if (iVar27 == 0) {
            local_100 = pbVar49 + 7;
            local_78 = (byte *)0x11f7a2;
            goto LAB_00104ecc;
          }
          local_e0 = *(long *)(param_14 + 0x40) - *(long *)(param_14 + 0x20);
          if (((pbVar49[1] < 0x3e) && ((0x2400400000000000U >> ((ulong)pbVar49[1] & 0x3f) & 1) != 0)
              ) && (iVar27 = FUN_00101ec4(pbVar49,&local_70), iVar27 != 0)) {
            iVar17 = 0x1f;
            if (local_78[1] == 0x3a) {
              iVar17 = 0xd;
            }
            goto LAB_00104988;
          }
          uVar22 = 0;
          while( true ) {
            while( true ) {
              pbVar51 = local_78;
              pbVar49 = local_78 + 1;
              bVar16 = local_78[1];
              uVar52 = (uint)bVar16;
              if (bVar16 != 0x5c) break;
              pbVar57 = local_78 + 2;
              if (local_78[2] == 0x45) {
                local_78 = pbVar57;
              }
              else {
                local_78 = pbVar49;
                iVar27 = strncmp((char *)pbVar57,"Q\\E",3);
                if (iVar27 != 0) goto LAB_00105010;
                local_78 = pbVar51 + 4;
              }
            }
            uVar19 = uVar22 ^ 1;
            if (bVar16 != 0x5e) {
              uVar19 = 0;
            }
            if (uVar19 == 0) break;
            uVar22 = 1;
            local_78 = pbVar49;
          }
          local_78 = pbVar49;
          if ((bVar16 != 0x5d) || ((*(uint *)(param_14 + 0x90) >> 0x19 & 1) == 0)) {
LAB_00105010:
            pbVar49 = pbVar43 + 4;
            local_68 = pbVar49;
            local_40[0] = 0;
            local_40[1] = 0;
            local_40[2] = 0;
            local_40[3] = 0;
            if (bVar16 == 0) {
LAB_00108be4:
              iVar17 = 6;
              goto LAB_00104988;
            }
            iVar27 = 0;
            iVar25 = 0;
            iVar24 = 0;
            bVar14 = false;
            uVar26 = 0;
            local_c8 = 0;
            iVar21 = 0;
LAB_00105060:
            if (0xbf < uVar52 && uVar18 != 0) {
              bVar16 = *local_78;
              uVar52 = (uint)bVar16;
              if (0xbf < uVar52) {
                if ((bVar16 >> 5 & 1) == 0) {
                  uVar52 = local_78[1] & 0x3f | (uVar52 & 0x1f) << 6;
                  local_78 = local_78 + 1;
                }
                else {
                  uVar19 = (uint)local_78[1];
                  uVar37 = (uint)local_78[2];
                  if ((bVar16 >> 4 & 1) == 0) {
                    uVar52 = (uVar19 & 0x3f) << 6 | (uVar52 & 0xf) << 0xc | uVar37 & 0x3f;
                    local_78 = local_78 + 2;
                  }
                  else {
                    bVar48 = local_78[3];
                    if ((bVar16 >> 3 & 1) == 0) {
                      uVar52 = (uVar19 & 0x3f) << 0xc | (uVar37 & 0x3f) << 6 |
                               (uVar52 & 7) << 0x12 | bVar48 & 0x3f;
                      local_78 = local_78 + 3;
                    }
                    else {
                      pbVar51 = local_78 + 4;
                      if ((bVar16 >> 2 & 1) == 0) {
                        local_78 = local_78 + 4;
                        uVar52 = (bVar48 & 0x3f) << 6 |
                                 (uVar19 & 0x3f) << 0x12 | (uVar37 & 0x3f) << 0xc |
                                 (uVar52 & 3) << 0x18 | *pbVar51 & 0x3f;
                      }
                      else {
                        local_78 = local_78 + 5;
                        uVar52 = (bVar48 & 0x3f) << 0xc | (*pbVar51 & 0x3f) << 6 |
                                 (uVar19 & 0x3f) << 0x18 | (uVar37 & 0x3f) << 0x12 |
                                 (uVar52 & 1) << 0x1e | *local_78 & 0x3f;
                      }
                    }
                  }
                }
              }
            }
            if (pbVar49 < local_68) {
              bVar14 = true;
            }
            if (piVar4 != (int *)0x0 && pbVar49 < local_68) {
              *piVar4 = *piVar4 + ((int)local_68 - (int)pbVar49);
              local_68 = pbVar49;
            }
            if (bVar12) {
              if ((uVar52 == 0x5c) && (local_78[1] == 0x45)) {
                local_78 = local_78 + 1;
                bVar12 = false;
                iVar23 = iVar21;
                goto LAB_0010511c;
              }
LAB_001056ac:
              for (; (pbVar51 = local_78, local_78[1] == 0x5c && (local_78[2] == 0x45));
                  local_78 = local_78 + 2) {
                bVar12 = false;
              }
              if (uVar52 == 0xd || uVar52 == 10) {
                *(uint *)(param_14 + 0x94) = *(uint *)(param_14 + 0x94) | 0x800;
              }
              local_78 = pbVar51;
              if (!bVar12) {
                pbVar57 = local_78;
                if (local_78[1] == 0x2d) {
                  do {
                    local_78 = pbVar57 + 2;
                    if (*local_78 != 0x5c) break;
                    pbVar41 = pbVar57 + 3;
                    pbVar57 = local_78;
                  } while (*pbVar41 == 0x45);
                  do {
                    if ((*local_78 != 0x5c) || (local_78[1] != 0x51)) goto LAB_00105734;
                    if ((local_78[2] != 0x5c) || (local_78[3] != 0x45)) goto LAB_00105b04;
                    local_78 = local_78 + 4;
                  } while( true );
                }
              }
              goto LAB_00105754;
            }
            if (uVar52 == 0x5b) {
              if ((local_78[1] < 0x3e) &&
                 ((0x2400400000000000U >> ((ulong)local_78[1] & 0x3f) & 1) != 0)) {
                iVar23 = FUN_00101ec4(local_78,&local_70);
                pbVar51 = local_70;
                if (iVar23 == 0) goto LAB_001056ac;
                lVar31 = *(long *)(param_14 + 0x10);
                if (local_78[1] == 0x3a) {
                  bVar15 = local_78[2] == 0x5e;
                  pbVar57 = local_78 + 2;
                  if (bVar15) {
                    local_c8 = 1;
                    pbVar57 = local_78 + 3;
                  }
                  local_78 = pbVar57;
                  pbVar57 = local_78;
                  uVar40 = (long)local_70 - (long)local_78;
                  pcVar45 = "alpha";
                  lVar39 = 0;
                  while( true ) {
                    bVar16 = (&DAT_0011f7ac)[lVar39];
                    iVar21 = (int)lVar39;
                    if (bVar16 == 0) {
                      iVar17 = 0x1e;
                      goto LAB_00104988;
                    }
                    if (((uint)uVar40 == (uint)bVar16) &&
                       (iVar23 = strncmp((char *)pbVar57,pcVar45,uVar40 & 0xffffffff), iVar23 == 0))
                    break;
                    lVar39 = lVar39 + 1;
                    pcVar45 = pcVar45 + (ulong)bVar16 + 1;
                  }
                  if (((local_a8 & 1) != 0) && (iVar21 < 3)) {
                    iVar21 = 0;
                  }
                  if ((local_a8 >> 0x1d & 1) != 0) {
                    iVar23 = 0;
                    if (bVar15) {
                      iVar23 = 0xe;
                    }
                    if ((&PTR_s__p_L__00144c38)[iVar21 + iVar23] != (undefined *)0x0) {
                      local_78 = (&PTR_s__p_L__00144c38)[iVar21 + iVar23] + -1;
                      local_100 = pbVar51 + 1;
                      goto LAB_001054c8;
                    }
                    if (iVar21 == 9) {
                      bVar16 = 0xc;
                    }
                    else if (iVar21 == 10) {
                      bVar16 = 0xd;
                    }
                    else {
                      if (iVar21 != 8) {
                        if ((bVar15) && ((bVar14 || (pbVar51[2] != 0x5d)))) {
                          pbVar51 = local_68 + 1;
                          *local_68 = 2;
                          local_68 = pbVar51;
                          uVar40 = FUN_0011d404(0x100,pbVar51);
                          local_68 = local_68 + (uVar40 & 0xffffffff);
                          uVar40 = FUN_0011d404(0x10ffff);
                          local_68 = local_68 + (uVar40 & 0xffffffff);
                        }
                        goto LAB_00105540;
                      }
                      bVar16 = 0xb;
                    }
                    *local_68 = bVar15 + 3;
                    pbVar51 = local_68 + 2;
                    local_68[1] = bVar16;
                    local_68 = local_68 + 3;
                    *pbVar51 = 0;
                    local_78 = local_70 + 1;
                    uVar26 = 1;
                    goto LAB_001054c8;
                  }
LAB_00105540:
                  iVar21 = iVar21 * 3;
                  puVar50 = (undefined8 *)(lVar31 + (int)(&DAT_0011f7bc)[iVar21]);
                  uVar34 = *puVar50;
                  local_20 = (uint)uVar34;
                  bStack_1c = (byte)((ulong)uVar34 >> 0x20);
                  bStack_1b = (byte)((ulong)uVar34 >> 0x28);
                  local_15 = (byte)((ulong)puVar50[1] >> 0x18);
                  local_10 = puVar50[2];
                  uStack_8 = puVar50[3];
                  iVar27 = (&DAT_0011f7bc)[iVar21 + 2];
                  if ((int)(&DAT_0011f7bc)[iVar21 + 1] < 0) {
                    if (iVar27 < 0) goto LAB_00105628;
                  }
                  else {
                    lVar39 = 0;
                    lVar31 = lVar31 + (int)(&DAT_0011f7bc)[iVar21 + 1];
                    if (iVar27 < 0) {
                      do {
                        *(byte *)(lVar39 + (long)&local_20) =
                             *(byte *)(lVar39 + (long)&local_20) &
                             (*(byte *)(lVar31 + lVar39) ^ 0xff);
                        lVar39 = lVar39 + 1;
                      } while (lVar39 != 0x20);
LAB_00105628:
                      iVar27 = -iVar27;
                    }
                    else {
                      do {
                        *(byte *)(lVar39 + (long)&local_20) =
                             *(byte *)(lVar31 + lVar39) | *(byte *)(lVar39 + (long)&local_20);
                        lVar39 = lVar39 + 1;
                      } while (lVar39 != 0x20);
                    }
                  }
                  if (iVar27 == 1) {
                    local_20 = local_20 & 0xffffc3ff;
                  }
                  else if (iVar27 == 2) {
                    local_15 = local_15 & 0x7f;
                  }
                  lVar31 = 0;
                  if (bVar15) {
                    do {
                      *(byte *)(lVar31 + (long)local_40) =
                           *(byte *)(lVar31 + (long)local_40) |
                           *(byte *)(lVar31 + (long)&local_20) ^ 0xff;
                      lVar31 = lVar31 + 1;
                    } while (lVar31 != 0x20);
                  }
                  else {
                    do {
                      *(byte *)(lVar31 + (long)local_40) =
                           *(byte *)(lVar31 + (long)local_40) | *(byte *)(lVar31 + (long)&local_20);
                      lVar31 = lVar31 + 1;
                    } while (lVar31 != 0x20);
                  }
                  iVar27 = 2;
                  iVar25 = 1;
                  iVar24 = 1;
                  local_78 = local_70 + 1;
                  goto LAB_001054c8;
                }
                iVar17 = 0x1f;
                goto LAB_00104988;
              }
              goto LAB_001056ac;
            }
            if (uVar52 != 0x5c) goto LAB_001056ac;
            iVar20 = FUN_00102bac(&local_78,&local_94,param_4,*(undefined4 *)(param_14 + 0x70),
                                  local_a8,1);
            if (*param_4 != 0) goto LAB_0010498c;
            if (iVar20 == 0) {
              uVar52 = local_94;
              goto LAB_001056ac;
            }
            if (iVar20 == 5) {
              uVar52 = 8;
              goto LAB_001056ac;
            }
            if (iVar20 == 0xc) {
              iVar17 = 0x47;
              goto LAB_00104988;
            }
            if (iVar20 == 0x1a) {
              if ((local_78[1] != 0x5c) || (local_78[2] != 0x45)) {
                bVar12 = true;
                iVar23 = iVar25;
                iVar24 = iVar25;
                goto LAB_0010511c;
              }
              local_78 = local_78 + 2;
LAB_001054c8:
              iVar46 = iVar27;
LAB_001058a4:
              iVar23 = iVar24;
              iVar27 = iVar46;
              goto LAB_0010511c;
            }
            if (iVar20 == 0x19) goto LAB_001054c8;
            iVar23 = iVar21 + 1;
            iVar46 = iVar27 + 2;
            lVar31 = *(long *)(param_14 + 0x10);
            switch(iVar20) {
            case 6:
              lVar39 = 0;
              do {
                *(byte *)(lVar39 + (long)local_40) =
                     *(byte *)(lVar39 + (long)local_40) | *(byte *)(lVar31 + lVar39 + 0x40) ^ 0xff;
                lVar39 = lVar39 + 1;
              } while (lVar39 != 0x20);
              goto LAB_001058f8;
            case 7:
              lVar39 = 0;
              do {
                *(byte *)(lVar39 + (long)local_40) =
                     *(byte *)(lVar31 + lVar39 + 0x40) | *(byte *)(lVar39 + (long)local_40);
                lVar39 = lVar39 + 1;
                iVar24 = iVar23;
                iVar27 = iVar46;
                iVar25 = iVar23;
              } while (lVar39 != 0x20);
              break;
            case 8:
              lVar39 = 0;
              do {
                *(byte *)(lVar39 + (long)local_40) =
                     *(byte *)(lVar39 + (long)local_40) | *(byte *)(lVar31 + lVar39) ^ 0xff;
                lVar39 = lVar39 + 1;
              } while (lVar39 != 0x20);
              goto LAB_001058f8;
            case 9:
              lVar39 = 0;
              do {
                *(byte *)(lVar39 + (long)local_40) =
                     *(byte *)(lVar39 + (long)local_40) | *(byte *)(lVar31 + lVar39);
                lVar39 = lVar39 + 1;
                iVar24 = iVar23;
                iVar27 = iVar46;
                iVar25 = iVar23;
              } while (lVar39 != 0x20);
              break;
            case 10:
              lVar39 = 0;
              do {
                *(byte *)(lVar39 + (long)local_40) =
                     *(byte *)(lVar39 + (long)local_40) | *(byte *)(lVar31 + lVar39 + 0xa0) ^ 0xff;
                lVar39 = lVar39 + 1;
              } while (lVar39 != 0x20);
LAB_001058f8:
              local_c8 = 1;
              iVar24 = iVar23;
              iVar27 = iVar46;
              iVar25 = iVar23;
              break;
            case 0xb:
              lVar39 = 0;
              do {
                *(byte *)(lVar39 + (long)local_40) =
                     *(byte *)(lVar31 + lVar39 + 0xa0) | *(byte *)(lVar39 + (long)local_40);
                lVar39 = lVar39 + 1;
                iVar24 = iVar23;
                iVar27 = iVar46;
                iVar25 = iVar23;
              } while (lVar39 != 0x20);
              break;
            default:
              if ((local_a8 >> 6 & 1) == 0) {
                uVar52 = (uint)*local_78;
                goto LAB_001056ac;
              }
              iVar17 = 7;
              goto LAB_00104988;
            case 0xf:
            case 0x10:
              local_8c = 0;
              local_20 = 0;
              iVar27 = FUN_001038a0(&local_78,&local_90,&local_8c,&local_20,param_4);
              if (iVar27 == 0) goto LAB_0010498c;
              *local_68 = ((iVar20 == 0x10) == local_90) + 3;
              pbVar51 = local_68 + 2;
              local_68[1] = (byte)local_8c;
              local_68 = local_68 + 3;
              *pbVar51 = (byte)local_20;
              uVar26 = 1;
              iVar23 = iVar25;
              iVar24 = iVar25;
              iVar27 = iVar46;
              break;
            case 0x12:
              puVar44 = &DAT_00121de0;
              goto LAB_001059d4;
            case 0x13:
              puVar44 = &DAT_00121de0;
              goto LAB_001059ac;
            case 0x14:
              puVar44 = &DAT_00121dc0;
LAB_001059d4:
              FUN_00102a48(local_40,&local_68,local_a8,param_14,puVar44);
LAB_001059c0:
              iVar24 = iVar23;
              iVar27 = iVar46;
              iVar25 = iVar23;
              break;
            case 0x15:
              puVar44 = &DAT_00121dc0;
LAB_001059ac:
              FUN_00102988(local_40,&local_68,local_a8,param_14,puVar44,0xffffffff);
              goto LAB_001059c0;
            case 0x1d:
            case 0x1e:
            case 0x1f:
            case 0x20:
            case 0x21:
            case 0x22:
              local_100 = local_78;
              local_78 = (&PTR_s__P_Nd__00144d18)[iVar20 + -0x1d] + -1;
              goto LAB_001058a4;
            }
            goto LAB_0010511c;
          }
          bVar16 = 0x9d;
          if (uVar22 != 0) {
            bVar16 = 0xd;
          }
          *pbVar43 = bVar16;
          pbVar51 = pbVar43 + 1;
          if (uVar47 == 0xfffffffe) {
            uVar47 = 0xffffffff;
            local_d4 = local_c4;
            local_c0 = 0xffffffff;
          }
          else {
            local_d4 = local_c4;
            local_c0 = uVar47;
          }
          goto LAB_00104d40;
        }
        if (uVar52 < 0x5c) {
          if (uVar52 == 0x3f) {
            if (pbVar57 == (byte *)0x0) goto LAB_00105fd8;
            local_15c = 0;
            local_bc = local_c8;
            local_c4 = local_d4;
            local_ac = 1;
            uVar47 = local_c0;
            local_b0 = uVar26;
            goto LAB_00104cf4;
          }
          goto LAB_00108ebc;
        }
        local_70 = local_78;
        iVar28 = FUN_00102bac(&local_78,&local_94,param_4,*(undefined4 *)(param_14 + 0x70),local_a8,
                              0);
        if (*param_4 != 0) goto LAB_0010498c;
        if (iVar28 != 0) {
          if (5 < iVar28 && uVar47 == 0xfffffffe) {
            uVar47 = (iVar28 < 0x17) - 2;
          }
          local_c0 = uVar47;
          if (iVar28 == 0x1b) {
            local_e0 = *(long *)(param_14 + 0x40) - *(long *)(param_14 + 0x20);
            bVar16 = 0x27;
            if (local_78[1] == 0x3c) {
              bVar16 = 0x3e;
            }
            if ((local_78[2] < 0x3a) &&
               ((0x3ff280000000000U >> ((ulong)local_78[2] & 0x3f) & 1) != 0)) {
              for (pbVar49 = local_78 + 3; (byte)(*pbVar49 - 0x30) < 10; pbVar49 = pbVar49 + 1) {
              }
              if (*pbVar49 != bVar16) {
                iVar17 = 0x39;
                local_78 = local_78 + 1;
                goto LAB_00104988;
              }
              local_78 = local_78 + 2;
              local_d4 = local_c4;
              local_c8 = local_bc;
              uVar26 = local_b0;
              goto LAB_00107d14;
            }
            local_d4 = local_c4;
            local_c8 = local_bc;
            local_78 = local_78 + 1;
            uVar26 = local_b0;
LAB_00107b40:
            bVar14 = true;
LAB_001078bc:
            pbVar51 = local_78;
            pbVar49 = local_78 + 1;
            local_78 = pbVar49;
            if ((byte)(pbVar51[1] - 0x30) < 10) {
LAB_0010735c:
              iVar17 = 0x54;
              goto LAB_00104988;
            }
            while ((*(byte *)(*(long *)(param_14 + 0x18) + (ulong)*local_78) >> 4 & 1) != 0) {
              local_78 = local_78 + 1;
            }
            iVar28 = (int)local_78 - (int)pbVar49;
            if (piVar4 == (int *)0x0) {
              iVar21 = *(int *)(param_14 + 0x60);
              puVar58 = *(ushort **)(param_14 + 0x58);
              iVar27 = 0;
              while( true ) {
                if (iVar21 <= iVar27) goto LAB_00107520;
                iVar24 = strncmp((char *)pbVar49,(char *)(puVar58 + 1),(long)iVar28);
                if ((iVar24 == 0) && (*(char *)((long)puVar58 + (long)(iVar28 + 2)) == '\0')) break;
                iVar27 = iVar27 + 1;
                puVar58 = (ushort *)((long)puVar58 + (long)*(int *)(param_14 + 100));
              }
              uVar22 = (uint)(*puVar58 >> 8) | (*puVar58 & 0xff00ff) << 8;
              if (bVar14) {
LAB_00107e08:
                uVar40 = *(ulong *)(param_14 + 0x28);
                local_e0 = *(long *)(param_14 + 0x40) - *(long *)(param_14 + 0x20);
                if (piVar4 == (int *)0x0) {
                  *pbVar43 = 0;
                  if (uVar22 != 0) {
                    uVar40 = FUN_001045a8(*(undefined8 *)(param_14 + 0x28),uVar18,uVar22);
                  }
                  if (uVar40 == 0) {
                    if (*(int *)(param_14 + 0x74) < (int)uVar22) {
LAB_00107520:
                      iVar17 = 0xf;
                      goto LAB_00104988;
                    }
                    lVar31 = *(long *)(param_14 + 0x28);
                    if ((ulong)(*(long *)(param_14 + 0x20) + (long)*(int *)(param_14 + 0x6c) + -100)
                        <= *(ulong *)(param_14 + 0x40)) {
                      iVar28 = FUN_001025e0(param_14);
                      *param_4 = iVar28;
                      if (iVar28 != 0) goto LAB_0010498c;
                    }
                    uVar40 = lVar31 + (int)uVar22;
                    **(undefined1 **)(param_14 + 0x40) =
                         (char)((uint)((int)(pbVar43 + 1) - (int)*(undefined8 *)(param_14 + 0x28))
                               >> 8);
                    *(char *)(*(long *)(param_14 + 0x40) + 1) =
                         (char)(pbVar43 + 1) - (char)*(undefined8 *)(param_14 + 0x28);
                    *(long *)(param_14 + 0x40) = *(long *)(param_14 + 0x40) + 2;
                  }
                  else if ((*(short *)(uVar40 + 1) == 0) && (param_8 < 1)) {
                    puVar50 = &local_50;
LAB_00107f2c:
                    if ((ulong)puVar50[1] < uVar40) goto LAB_00107f58;
                    iVar28 = FUN_00101b20(puVar50[1],pbVar43,uVar18,param_14,0);
                    if (iVar28 != 0) goto code_r0x00107f50;
                  }
                }
                *pbVar43 = 0x75;
                local_114 = 0;
                pbVar51 = pbVar43 + 3;
                pbVar43[1] = (byte)((uint)((int)uVar40 - (int)*(undefined8 *)(param_14 + 0x28)) >> 8
                                   );
                pbVar43[2] = (char)uVar40 - (char)*(undefined8 *)(param_14 + 0x28);
                pbVar57 = pbVar43;
                if (uVar47 == 0xfffffffe) {
                  uVar47 = 0xffffffff;
                }
                goto LAB_00107888;
              }
              if (*(int *)(param_14 + 0xa8) != 0) {
                iVar24 = *(int *)(param_14 + 100);
                iVar28 = 1;
                puVar56 = puVar58;
                while ((puVar56 = (ushort *)((long)puVar56 + (long)iVar24), iVar28 + iVar27 < iVar21
                       && (iVar25 = strcmp((char *)(puVar58 + 1),(char *)(puVar56 + 1)), iVar25 == 0
                          ))) {
                  iVar28 = iVar28 + 1;
                }
                if (iVar28 != 1) {
                  if (uVar47 == 0xfffffffe) {
                    uVar47 = 0xffffffff;
                  }
                  lVar31 = *(long *)(param_14 + 0x20);
                  local_e0 = *(long *)(param_14 + 0x40);
                  pbVar51 = pbVar43 + 5;
                  pbVar43[2] = (byte)iVar27;
                  local_e0 = local_e0 - lVar31;
                  pbVar43[4] = (byte)iVar28;
                  *pbVar43 = ((byte)local_a8 & 1) + 0x73;
                  pbVar43[1] = (byte)((uint)iVar27 >> 8);
                  pbVar43[3] = (byte)((uint)iVar28 >> 8);
                  while( true ) {
                    pbVar57 = pbVar43;
                    if (puVar56 <= puVar58) break;
                    uVar22 = (uint)(*puVar58 >> 8);
                    uVar54 = uVar22 | (*puVar58 & 0xff00ff) << 8;
                    uVar22 = 1 << (ulong)(uVar22 & 0x1f);
                    if (0x1f < uVar54) {
                      uVar22 = 1;
                    }
                    *(uint *)(param_14 + 0x80) = *(uint *)(param_14 + 0x80) | uVar22;
                    if (*(int *)(param_14 + 0x7c) < (int)uVar54) {
                      *(uint *)(param_14 + 0x7c) = uVar54;
                    }
                    for (puVar50 = *(undefined8 **)(param_14 + 0x48); puVar50 != (undefined8 *)0x0;
                        puVar50 = (undefined8 *)*puVar50) {
                      if (uVar54 == *(ushort *)(puVar50 + 1)) {
                        *(undefined2 *)((long)puVar50 + 10) = 1;
                        break;
                      }
                    }
                    puVar58 = (ushort *)((long)puVar58 + (long)*(int *)(param_14 + 100));
                  }
                  goto LAB_00107888;
                }
              }
            }
            else {
              if (iVar28 == 0) {
                iVar17 = 0x3e;
                goto LAB_00104988;
              }
              if (*local_78 != bVar16) {
LAB_0010798c:
                iVar17 = 0x2a;
                goto LAB_00104988;
              }
              if (0x20 < iVar28) {
LAB_001079d8:
                iVar17 = 0x30;
                goto LAB_00104988;
              }
              if (!bVar14) {
                *(int *)(param_14 + 0x84) = *(int *)(param_14 + 0x84) + 1;
              }
              iVar27 = *piVar4;
              *piVar4 = iVar27 + 0xe;
              if (*(int *)(param_14 + 0xac) != 0) {
                *piVar4 = iVar27 + 0x1a;
              }
              iVar21 = *(int *)(param_14 + 0x60);
              puVar50 = *(undefined8 **)(param_14 + 0x50);
              uVar22 = 0;
              for (iVar27 = 0; iVar27 < iVar21; iVar27 = iVar27 + 1) {
                if ((iVar28 == *(int *)(puVar50 + 1)) &&
                   (iVar24 = strncmp((char *)pbVar49,(char *)*puVar50,(long)iVar28), iVar24 == 0)) {
                  uVar22 = *(uint *)((long)puVar50 + 0xc);
                  if (bVar14) goto LAB_00107e08;
                  for (plVar33 = *(long **)(param_14 + 0x48); plVar33 != (long *)0x0;
                      plVar33 = (long *)*plVar33) {
                    if (uVar22 == *(ushort *)(plVar33 + 1)) {
                      *(undefined2 *)((long)plVar33 + 10) = 1;
                      break;
                    }
                  }
                }
                puVar50 = puVar50 + 2;
              }
              if (bVar14) goto LAB_00107e08;
            }
          }
          else {
            if (iVar28 == 0x1c) {
              bVar16 = local_78[1];
              if ((!(bVar16 == 0x3c || bVar16 == 0x27)) && (bVar16 != 0x7b)) {
                iVar17 = 0x45;
                goto LAB_00104988;
              }
              bVar14 = false;
              if (local_78[1] == 0x3c) {
                bVar16 = 0x3e;
                local_d4 = local_c4;
                local_c8 = local_bc;
                local_78 = local_78 + 1;
                uVar26 = local_b0;
              }
              else {
                local_d4 = local_c4;
                local_c8 = local_bc;
                bVar16 = 0x7d;
                if (local_78[1] == 0x27) {
                  bVar16 = 0x27;
                }
                local_78 = local_78 + 1;
                uVar26 = local_b0;
              }
              goto LAB_001078bc;
            }
            if (-1 < iVar28) {
              if (iVar28 - 0xfU < 2) {
                local_8c = 0;
                local_20 = 0;
                iVar27 = FUN_001038a0(&local_78,&local_90,&local_8c,&local_20,param_4);
                if (iVar27 == 0) goto LAB_0010498c;
                local_e0 = *(long *)(param_14 + 0x40) - *(long *)(param_14 + 0x20);
                *pbVar43 = ((iVar28 == 0x10) != local_90) + 0xf;
                pbVar43[1] = (byte)local_8c;
                pbVar43[2] = (byte)local_20;
                pbVar51 = pbVar43 + 3;
                pbVar57 = pbVar43;
              }
              else {
                if ((iVar28 - 4U < 2 || iVar28 == 1) && (*(int *)(param_14 + 0x78) == 0)) {
                  *(undefined4 *)(param_14 + 0x78) = 1;
                }
                if (iVar28 - 0x1dU < 6) {
                  local_100 = local_78 + 1;
                  local_78 = (&PTR_s__P_Nd__00144d18)[(int)(iVar28 - 0x1dU)] + -1;
                }
                else {
                  pbVar57 = pbVar43;
                  if (0x10 < iVar28 - 6U) {
                    pbVar57 = (byte *)0x0;
                  }
                  pbVar51 = pbVar43 + 1;
                  local_e0 = *(long *)(param_14 + 0x40) - *(long *)(param_14 + 0x20);
                  if (uVar18 == 0 && iVar28 == 0xe) {
                    iVar28 = 0xd;
                  }
                  *pbVar43 = (byte)iVar28;
                }
              }
              local_d4 = local_c4;
              local_c8 = local_bc;
              uVar26 = local_b0;
              goto LAB_00104a94;
            }
            uVar22 = -iVar28;
            local_d4 = local_c4;
            local_c8 = local_bc;
            uVar26 = local_b0;
          }
          if (uVar47 == 0xfffffffe) {
            uVar47 = 0xffffffff;
            local_c0 = 0xffffffff;
          }
          lVar31 = *(long *)(param_14 + 0x20);
          local_e0 = *(long *)(param_14 + 0x40);
          pbVar43[2] = (byte)uVar22;
          pbVar51 = pbVar43 + 3;
          local_e0 = local_e0 - lVar31;
          uVar54 = 1 << (ulong)(uVar22 & 0x1f);
          if (0x1f < (int)uVar22) {
            uVar54 = 1;
          }
          *pbVar43 = ((byte)local_a8 & 1) + 0x71;
          pbVar43[1] = (byte)(uVar22 >> 8);
          *(uint *)(param_14 + 0x80) = *(uint *)(param_14 + 0x80) | uVar54;
          if (*(int *)(param_14 + 0x7c) < (int)uVar22) {
            *(uint *)(param_14 + 0x7c) = uVar22;
          }
          plVar33 = *(long **)(param_14 + 0x48);
          while( true ) {
            pbVar57 = pbVar43;
            if (plVar33 == (long *)0x0) break;
            if (uVar22 == *(ushort *)(plVar33 + 1)) {
              *(undefined2 *)((long)plVar33 + 10) = 1;
              break;
            }
            plVar33 = (long *)*plVar33;
          }
          goto LAB_00107888;
        }
        if (!(0x7f < local_94 && uVar18 != 0)) {
          local_20 = CONCAT31(local_20._1_3_,(char)local_94);
          goto LAB_00108694;
        }
        uVar22 = FUN_0011d404(local_94,&local_20);
LAB_00108374:
      }
LAB_00105d80:
      local_e0 = *(long *)(param_14 + 0x40) - *(long *)(param_14 + 0x20);
      if (uVar2 == 0) {
        bVar16 = (char)(local_a8 & 1) + 0x1d;
LAB_00108784:
        *pbVar43 = bVar16;
        for (lVar31 = 0; (uint)lVar31 < uVar22; lVar31 = lVar31 + 1) {
          pbVar43[lVar31 + 1] = *(byte *)(lVar31 + (long)&local_20);
        }
        pbVar51 = pbVar43 + (ulong)uVar22 + 1;
        if ((local_20 & 0xff) == 0xd || (local_20 & 0xff) == 10) {
          *(uint *)(param_14 + 0x94) = *(uint *)(param_14 + 0x94) | 0x800;
        }
        uVar26 = local_130 ^ 1;
        if (uVar22 == 1) {
          uVar26 = 1;
        }
        if (uVar47 == 0xfffffffe) {
          if (uVar26 != 0) {
            local_c8 = local_bc;
            local_c4 = local_20 & 0xff;
            uVar47 = local_130;
            uVar26 = local_b0;
            if (uVar22 != 1) {
              local_bc = (uint)pbVar51[-1];
              uVar54 = *(uint *)(param_14 + 0x98);
            }
            goto LAB_00105e1c;
          }
          local_c8 = local_bc;
          uVar47 = 0xffffffff;
          local_c0 = 0xffffffff;
          local_b0 = 0xffffffff;
          uVar26 = uVar54;
        }
        else {
          if (uVar26 == 0) goto LAB_00104e68;
          local_d4 = local_c4;
          local_c8 = local_bc;
          local_b0 = local_130 | *(uint *)(param_14 + 0x98);
          local_bc = (uint)pbVar51[-1];
          local_c0 = uVar47;
          uVar26 = uVar54;
        }
      }
      else {
        if ((local_a8 & 1) == 0) {
          bVar16 = 0x1d;
          goto LAB_00108784;
        }
        uVar40 = (ulong)(byte)local_20;
        if (0xbf < (byte)local_20) {
          if (((byte)local_20 >> 5 & 1) == 0) {
            uVar37 = (local_20 & 0x1f) << 6;
            uVar52 = local_20._1_1_ & 0x3f;
          }
          else {
            uVar52 = local_20 >> 0x10;
            uVar19 = (uint)local_20._1_1_;
            if (((byte)local_20 >> 4 & 1) == 0) {
              uVar37 = (local_20 & 0xf) << 0xc | uVar52 & 0x3f;
              uVar52 = (uVar19 & 0x3f) << 6;
            }
            else {
              if (((byte)local_20 >> 3 & 1) != 0) {
                if (((byte)local_20 >> 2 & 1) == 0) {
                  uVar40 = (ulong)((local_20._3_1_ & 0x3f) << 6 |
                                  (uVar19 & 0x3f) << 0x12 | (uVar52 & 0x3f) << 0xc |
                                  (local_20 & 3) << 0x18 | bStack_1c & 0x3f);
                }
                else {
                  uVar40 = (ulong)((local_20._3_1_ & 0x3f) << 0xc | (bStack_1c & 0x3f) << 6 |
                                  (uVar19 & 0x3f) << 0x18 | (uVar52 & 0x3f) << 0x12 |
                                  (local_20 & 1) << 0x1e | bStack_1b & 0x3f);
                }
                goto LAB_00105dc4;
              }
              uVar37 = (local_20 & 7) << 0x12 | local_20._3_1_ & 0x3f;
              uVar52 = (uVar19 & 0x3f) << 0xc | (uVar52 & 0x3f) << 6;
            }
          }
          uVar40 = (ulong)(uVar52 | uVar37);
        }
LAB_00105dc4:
        bVar16 = (&DAT_001323d7)
                 [(ulong)*(ushort *)
                          (&DAT_00121ed4 +
                          (long)(int)(((uint)uVar40 & 0x7f) +
                                     (uint)(byte)(&DAT_001301d4)[uVar40 >> 7] * 0x80) * 2) * 8];
        if (bVar16 == 0) {
          bVar16 = 0x1e;
          goto LAB_00108784;
        }
        pbVar51 = pbVar43 + 3;
        pbVar43[0] = 0x10;
        pbVar43[1] = 9;
        pbVar43[2] = bVar16;
        if (uVar47 != 0xfffffffe) goto LAB_00104d40;
        uVar47 = 0xffffffff;
LAB_00105e1c:
        local_b0 = uVar54;
        local_c0 = 0xffffffff;
      }
      goto LAB_00104d40;
    }
    if (uVar52 == 0x28) {
      pbVar57 = local_78 + 1;
      if (local_78[1] == 0x2a) {
        if ((local_78[2] == 0x3a) ||
           ((*(byte *)(*(long *)(param_14 + 0x18) + (ulong)local_78[2]) >> 1 & 1) != 0)) {
          pbVar49 = local_78 + 2;
          local_78 = pbVar49;
          while ((*(byte *)(*(long *)(param_14 + 0x18) + (ulong)*local_78) >> 1 & 1) != 0) {
            local_78 = local_78 + 1;
          }
          iVar28 = (int)local_78;
          if (*local_78 == 0x3a) {
            pbVar57 = local_78 + 1;
            for (local_78 = pbVar57; *local_78 != 0x29 && *local_78 != 0; local_78 = local_78 + 1) {
            }
            uVar22 = (int)local_78 - (int)pbVar57;
            sVar55 = (size_t)(int)uVar22;
            if (0xff < uVar22) {
              iVar17 = 0x4b;
              goto LAB_00104988;
            }
          }
          else {
            pbVar57 = (byte *)0x0;
            sVar55 = 0;
          }
          if (*local_78 != 0x29) {
LAB_00106efc:
            iVar17 = 0x3c;
            goto LAB_00104988;
          }
          pcVar45 = "";
          lVar31 = 0;
          while( true ) {
            iVar27 = (&DAT_0011f8e0)[lVar31 * 3];
            if ((iVar28 - (int)pbVar49 == iVar27) &&
               (iVar21 = strncmp((char *)pbVar49,pcVar45,(long)iVar27), iVar21 == 0)) break;
            lVar31 = lVar31 + 1;
            pcVar45 = pcVar45 + (long)iVar27 + 1;
            if (lVar31 == 9) goto LAB_00106efc;
          }
          lVar31 = (long)(int)lVar31 * 0xc;
          uVar22 = *(uint *)(&DAT_0011f8e4 + lVar31);
          iVar28 = (int)sVar55;
          if (uVar22 == 0x9e) {
            if (iVar28 != 0) {
LAB_00106f74:
              iVar17 = 0x3b;
              goto LAB_00104988;
            }
            *(undefined4 *)(param_14 + 0x9c) = 1;
            for (plVar33 = *(long **)(param_14 + 0x48); plVar33 != (long *)0x0;
                plVar33 = (long *)*plVar33) {
              if (piVar4 == (int *)0x0) {
                *pbVar43 = 0xa0;
                pbVar49 = pbVar43 + 3;
                pbVar43[1] = *(byte *)((long)plVar33 + 9);
                pbVar43[2] = (byte)*(undefined2 *)(plVar33 + 1);
              }
              else {
                *piVar4 = *piVar4 + 3;
                pbVar49 = pbVar43;
              }
              pbVar43 = pbVar49;
            }
            pbVar51 = pbVar43 + 1;
            *pbVar43 = (0 < *(int *)(param_14 + 0x8c)) + 0x9e;
            if (uVar47 == 0xfffffffe) {
              uVar47 = 0xffffffff;
            }
          }
          else {
            if (iVar28 == 0) {
              if ((int)uVar22 < 0) {
                iVar17 = 0x42;
                goto LAB_00104988;
              }
              *pbVar43 = (byte)uVar22;
            }
            else {
              uVar22 = *(uint *)(&DAT_0011f8e8 + lVar31);
              if ((int)uVar22 < 0) goto LAB_00106f74;
              pbVar51 = pbVar43 + 2;
              *pbVar43 = (byte)uVar22;
              if (piVar4 == (int *)0x0) {
                pbVar43[1] = (byte)sVar55;
                pvVar32 = memcpy(pbVar51,pbVar57,sVar55);
                pbVar51 = (byte *)((long)pvVar32 + sVar55);
              }
              else {
                iVar27 = *piVar4;
                pbVar43[1] = 0;
                *piVar4 = iVar27 + iVar28;
              }
              *pbVar51 = 0;
            }
            pbVar51 = pbVar51 + 1;
            switch(uVar22 & 0xff) {
            case 0x96:
            case 0x97:
            case 0x98:
            case 0x99:
              *(undefined4 *)(param_14 + 0xa0) = 1;
              break;
            case 0x9a:
            case 0x9b:
              *(uint *)(param_14 + 0x94) = *(uint *)(param_14 + 0x94) | 0x1000;
            }
          }
          pbVar57 = (byte *)0x0;
          goto LAB_00104a94;
        }
      }
      local_e0 = *(long *)(param_14 + 0x40) - *(long *)(param_14 + 0x20);
      uVar52 = local_a8;
      if (local_78[1] == 0x3f) {
        local_78 = local_78 + 2;
        bVar16 = pbVar49[2];
        if (bVar16 < 0x3a) {
          if (0x2f < bVar16) {
LAB_00107d10:
            bVar16 = 0x29;
LAB_00107d14:
            pbVar49 = local_78;
            bVar48 = *local_78;
            if (bVar48 == 0x2b) {
              local_78 = local_78 + 1;
              if (9 < (byte)(pbVar49[1] - 0x30)) {
                iVar17 = 0x3f;
                goto LAB_00104988;
              }
            }
            else if (bVar48 == 0x2d) {
              if (9 < (byte)(local_78[1] - 0x30)) goto LAB_00107118;
              local_78 = local_78 + 1;
            }
            uVar22 = 0;
            while( true ) {
              pbVar49 = local_78;
              if (9 < (byte)(*local_78 - 0x30)) break;
              if (0xccccccb < (int)uVar22) goto LAB_00107d88;
              local_78 = local_78 + 1;
              uVar22 = ((uint)*pbVar49 + uVar22 * 10) - 0x30;
            }
            if (*local_78 != bVar16) {
LAB_00107d08:
              iVar17 = 0x1d;
              goto LAB_00104988;
            }
            if (bVar48 == 0x2d) {
              if (uVar22 == 0) {
LAB_00107dec:
                iVar17 = 0x3a;
                goto LAB_00104988;
              }
              uVar22 = (*(int *)(param_14 + 0x70) + 1) - uVar22;
              if ((int)uVar22 < 1) goto LAB_00107520;
            }
            else if (bVar48 == 0x2b) {
              if (uVar22 == 0) goto LAB_00107dec;
              uVar22 = uVar22 + *(int *)(param_14 + 0x70);
            }
            goto LAB_00107e08;
          }
          if (bVar16 == 0x27) goto LAB_00107920;
          if (0x27 < bVar16) {
            if ((bVar16 == 0x2b) || (bVar16 == 0x2d)) goto LAB_00107d10;
            if (bVar16 != 0x28) goto LAB_00107118;
            local_70 = local_78;
            if ((pbVar49[3] == 0x3f) && (pbVar49[4] == 0x43)) {
              lVar31 = 3;
              do {
                pbVar51 = local_78 + lVar31;
                lVar31 = lVar31 + 1;
              } while ((byte)(*pbVar51 - 0x30) < 10);
              if (*pbVar51 == 0x29) {
                local_70 = local_78 + lVar31;
              }
              if (*local_70 != 0x28) goto LAB_001071f8;
            }
            if ((local_70[1] == 0x3f) &&
               ((bVar16 = local_70[2], bVar16 == 0x3d || bVar16 == 0x21 ||
                ((bVar16 == 0x3c && (local_70[3] == 0x3d || local_70[3] == 0x21)))))) {
              *(undefined4 *)(param_14 + 0xb0) = 1;
              iVar28 = 0;
              goto LAB_00108c50;
            }
            pbVar43[3] = 0x8d;
            local_78 = pbVar49 + 3;
            bVar16 = pbVar49[3];
            if (bVar16 == 0x52) {
              if (pbVar49[4] == 0x26) {
                local_78 = pbVar49 + 5;
                uVar19 = 0xffffffff;
                pbVar43[3] = 0x8f;
                goto LAB_00107344;
              }
LAB_00107394:
              if (bVar16 == 0x2d || bVar16 == 0x2b) {
                local_78 = pbVar49 + 4;
                uVar37 = (uint)pbVar49[3];
              }
              else {
                if (9 < (byte)(bVar16 - 0x30)) {
                  uVar19 = 0;
                  goto LAB_00107344;
                }
                uVar37 = 0;
              }
              iVar21 = 0;
              while ((*local_78 - 0x30 & 0xff) < 10) {
                if (0xccccccb < iVar21) goto LAB_001073e4;
                iVar21 = (*local_78 - 0x30) + iVar21 * 10;
                local_78 = local_78 + 1;
              }
              iVar28 = 3;
              pbVar49 = (byte *)0x0;
              iVar27 = -1;
              uVar19 = 0;
            }
            else {
              if (bVar16 == 0x3c) {
                local_78 = pbVar49 + 4;
                uVar19 = 0x3e;
              }
              else {
                if (bVar16 != 0x27) goto LAB_00107394;
                local_78 = pbVar49 + 4;
                uVar19 = 0x27;
              }
LAB_00107344:
              pbVar49 = local_78;
              if ((byte)(*local_78 - 0x30) < 10) goto LAB_0010735c;
              if ((*(byte *)(*(long *)(param_14 + 0x18) + (ulong)*local_78) >> 4 & 1) == 0) {
LAB_001071f8:
                iVar17 = 0x1c;
                goto LAB_00104988;
              }
              local_78 = local_78 + 1;
              while (pbVar51 = local_78 + 1,
                    (*(byte *)(*(long *)(param_14 + 0x18) + (ulong)*local_78) >> 4 & 1) != 0) {
                local_78 = pbVar51;
              }
              iVar27 = (int)local_78 - (int)pbVar49;
              if (0 < (int)uVar19) {
                bVar16 = *local_78;
                local_78 = pbVar51;
                if ((uint)bVar16 != (uVar19 & 0xff)) goto LAB_001074c8;
              }
              iVar21 = 0;
              uVar37 = 0xffffffff;
              iVar28 = iVar17;
            }
            pbVar51 = local_78 + 1;
            bVar16 = *local_78;
            local_78 = pbVar51;
            if (bVar16 != 0x29) {
LAB_001074c8:
              iVar17 = 0x1a;
              local_78 = local_78 + -1;
              goto LAB_00104988;
            }
            if (piVar4 == (int *)0x0) {
              if (uVar37 == 0xffffffff) {
                puVar58 = *(ushort **)(param_14 + 0x58);
                iVar24 = *(int *)(param_14 + 0x60);
                sVar55 = (size_t)iVar27;
                for (iVar21 = 0; iVar21 < iVar24; iVar21 = iVar21 + 1) {
                  iVar25 = strncmp((char *)pbVar49,(char *)(puVar58 + 1),sVar55);
                  if ((iVar25 == 0) && (*(char *)((long)puVar58 + (long)(iVar27 + 2)) == '\0')) {
                    uVar8 = *puVar58;
                    uVar19 = (uint)(uVar8 >> 8) | (uVar8 & 0xff00ff) << 8;
                    if (*(int *)(param_14 + 0x7c) < (int)uVar19) {
                      *(uint *)(param_14 + 0x7c) = uVar19;
                    }
                    iVar27 = 1;
                    goto LAB_00108c0c;
                  }
                  puVar58 = (ushort *)((long)puVar58 + (long)*(int *)(param_14 + 100));
                }
                if (uVar19 != 0) goto LAB_00107520;
                if (*pbVar49 == 0x52) {
                  iVar21 = 0;
                  lVar31 = 1;
                  while ((int)lVar31 < iVar27) {
                    pbVar51 = pbVar49 + lVar31;
                    if (9 < (*pbVar51 - 0x30 & 0xff)) goto LAB_00107520;
                    lVar31 = lVar31 + 1;
                    if (0xccccccb < iVar21) goto LAB_001073fc;
                    iVar21 = (uint)*pbVar51 + iVar21 * 10 + -0x30;
                  }
                  if (iVar21 == 0) {
                    iVar21 = 0xffff;
                  }
                  pbVar43[3] = 0x8f;
                  pbVar43[5] = (byte)iVar21;
                  pbVar43[4] = (byte)((uint)iVar21 >> 8);
                }
                else {
                  if ((iVar27 != 6) || (iVar28 = strncmp((char *)pbVar49,"DEFINE",6), iVar28 != 0))
                  goto LAB_00107520;
                  iVar28 = 1;
                  pbVar43[3] = 0x91;
                }
              }
              else {
                if (iVar21 == 0) {
                  iVar17 = 0x23;
                  goto LAB_00104988;
                }
                if (uVar37 != 0) {
                  iVar27 = *(int *)(param_14 + 0x70) - iVar21;
                  iVar21 = *(int *)(param_14 + 0x70) + iVar21;
                  if (uVar37 == 0x2d) {
                    iVar21 = iVar27 + 1;
                  }
                  if (iVar21 < 1) goto LAB_00107520;
                }
                if (*(int *)(param_14 + 0x74) < iVar21) goto LAB_00107520;
                pbVar43[4] = (byte)((uint)iVar21 >> 8);
                pbVar43[5] = (byte)iVar21;
                if (*(int *)(param_14 + 0x7c) < iVar21) {
                  *(int *)(param_14 + 0x7c) = iVar21;
                }
              }
            }
            goto LAB_00108c50;
          }
          if (bVar16 != 0x21) {
            if (bVar16 == 0x26) {
              bVar16 = 0x29;
              goto LAB_00107b40;
            }
            goto LAB_00107118;
          }
          local_78 = pbVar49 + 3;
          if ((((pbVar49[3] != 0x29) || (bVar16 = pbVar49[4], (byte)(bVar16 - 0x2a) < 2)) ||
              (bVar16 == 0x3f)) ||
             ((bVar16 == 0x7b && (iVar28 = FUN_00102b18(pbVar49 + 5), iVar28 != 0)))) {
            iVar28 = 0;
            uVar53 = 0;
            uVar19 = 0x7e;
            *(int *)(param_14 + 0x8c) = *(int *)(param_14 + 0x8c) + 1;
            goto LAB_001076e4;
          }
          pbVar51 = pbVar43 + 1;
          *pbVar43 = 0x9d;
LAB_00107750:
          pbVar57 = (byte *)0x0;
        }
        else {
          if (bVar16 == 0x3e) {
            local_78 = pbVar49 + 3;
            iVar28 = 0;
            uVar53 = 0;
            uVar19 = 0x81;
            goto LAB_001076e4;
          }
          if (bVar16 < 0x3f) {
            if (bVar16 == 0x3c) {
              bVar16 = pbVar49[3];
              if (bVar16 == 0x21) {
                local_78 = pbVar49 + 4;
                iVar28 = 0;
                uVar53 = 0;
                uVar19 = 0x80;
                *(int *)(param_14 + 0x8c) = *(int *)(param_14 + 0x8c) + 1;
              }
              else {
                if (bVar16 != 0x3d) {
                  if ((*(byte *)(*(long *)(param_14 + 0x18) + (ulong)bVar16) >> 4 & 1) == 0) {
                    iVar17 = 0x18;
                    local_78 = pbVar49 + 3;
                    goto LAB_00104988;
                  }
                  goto LAB_00107920;
                }
                local_78 = pbVar49 + 4;
                iVar28 = 0;
                uVar53 = 0;
                uVar19 = 0x7f;
                *(int *)(param_14 + 0x8c) = *(int *)(param_14 + 0x8c) + 1;
              }
            }
            else {
              if (bVar16 < 0x3d) {
                if (bVar16 != 0x3a) goto LAB_00107118;
                uVar53 = 0;
LAB_00107298:
                local_78 = pbVar49 + 3;
                goto LAB_001072a8;
              }
              local_78 = pbVar49 + 3;
              iVar28 = 0;
              uVar53 = 0;
              uVar19 = 0x7d;
              *(int *)(param_14 + 0x8c) = *(int *)(param_14 + 0x8c) + 1;
            }
            goto LAB_001076e4;
          }
          if (bVar16 == 0x50) {
            local_78 = pbVar49 + 3;
            bVar16 = pbVar49[3];
            if ((byte)(bVar16 - 0x3d) < 2) {
              bVar14 = bVar16 == 0x3e;
              bVar16 = 0x29;
              goto LAB_001078bc;
            }
            if (bVar16 != 0x3c) {
              iVar17 = 0x29;
              goto LAB_00104988;
            }
LAB_00107920:
            pbVar51 = local_78 + 1;
            pbVar49 = local_78 + 1;
            bVar16 = 0x27;
            if (*local_78 == 0x3c) {
              bVar16 = 0x3e;
            }
            local_78 = pbVar51;
            if ((byte)(*pbVar49 - 0x30) < 10) goto LAB_0010735c;
            while ((*(byte *)(*(long *)(param_14 + 0x18) + (ulong)*local_78) >> 4 & 1) != 0) {
              local_78 = local_78 + 1;
            }
            iVar27 = (int)local_78 - (int)pbVar51;
            iVar28 = *(int *)(param_14 + 0x70) + 1;
            if (piVar4 != (int *)0x0) {
              if (*local_78 != bVar16) goto LAB_0010798c;
              iVar21 = *(int *)(param_14 + 0x60);
              if (9999 < iVar21) {
                iVar17 = 0x31;
                goto LAB_00104988;
              }
              if ((*(int *)(param_14 + 100) <= iVar27 + 2) &&
                 (*(int *)(param_14 + 100) = iVar27 + 3, 0x20 < iVar27)) goto LAB_001079d8;
              puVar50 = *(undefined8 **)(param_14 + 0x50);
              for (iVar24 = 0; iVar24 < iVar21; iVar24 = iVar24 + 1) {
                iVar25 = *(int *)((long)puVar50 + 0xc);
                if ((iVar27 == *(int *)(puVar50 + 1)) &&
                   (iVar23 = strncmp((char *)pbVar51,(char *)*puVar50,(long)iVar27), iVar23 == 0)) {
                  if (iVar28 == iVar25) goto LAB_00107b00;
                  if ((local_a8 & 0x80000) == 0) {
                    iVar17 = 0x2b;
                    goto LAB_00104988;
                  }
                  *(undefined4 *)(param_14 + 0xa8) = 1;
                }
                else if (iVar28 == iVar25) {
                  iVar17 = 0x41;
                  goto LAB_00104988;
                }
                puVar50 = puVar50 + 2;
              }
              uVar19 = *(uint *)(param_14 + 0x68);
              if ((int)uVar19 <= iVar21) {
                pvVar32 = (void *)(*(code *)pcre_malloc)
                                            (-(ulong)((uVar19 & 0x7fffffff) >> 0x1e) &
                                             0xfffffff000000000 | (ulong)(uVar19 << 1) << 4);
                if (pvVar32 == (void *)0x0) {
                  iVar17 = 0x15;
                  goto LAB_00104988;
                }
                memcpy(pvVar32,*(void **)(param_14 + 0x50),(long)*(int *)(param_14 + 0x68) << 4);
                if (0x14 < *(int *)(param_14 + 0x68)) {
                  (*(code *)pcre_free)(*(undefined8 *)(param_14 + 0x50));
                }
                *(void **)(param_14 + 0x50) = pvVar32;
                *(uint *)(param_14 + 0x68) = uVar19 << 1;
              }
              uVar19 = *(uint *)(param_14 + 0x60);
              uVar40 = -(ulong)(uVar19 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar19 << 4;
              lVar31 = *(long *)(param_14 + 0x50) + uVar40;
              *(byte **)(*(long *)(param_14 + 0x50) + uVar40) = pbVar51;
              *(int *)(lVar31 + 8) = iVar27;
              *(int *)(lVar31 + 0xc) = iVar28;
              *(uint *)(param_14 + 0x60) = uVar19 + 1;
            }
LAB_00107b00:
            local_78 = local_78 + 1;
            goto LAB_00107b0c;
          }
          if (0x50 < bVar16) {
            if (bVar16 == 0x52) {
              local_78 = pbVar49 + 3;
              if (pbVar49[3] != 0x29) goto LAB_00107d08;
              uVar22 = 0;
              goto LAB_00107e08;
            }
            if (bVar16 == 0x7c) {
              uVar53 = 1;
              *(undefined4 *)(param_14 + 0xac) = 1;
              goto LAB_00107298;
            }
LAB_00107118:
            local_20 = 0;
            local_8c = 0;
            puVar42 = &local_8c;
LAB_00107128:
            pbVar49 = local_78;
            bVar16 = *local_78;
            if (bVar16 != 0x29 && bVar16 != 0x3a) {
              local_78 = local_78 + 1;
              bVar16 = *pbVar49;
              if (bVar16 == 0x58) {
                uVar52 = *puVar42 | 0x40;
              }
              else {
                if (bVar16 < 0x59) {
                  if (bVar16 == 0x4a) {
                    *puVar42 = *puVar42 | 0x80000;
                    *(uint *)(param_14 + 0x94) = *(uint *)(param_14 + 0x94) | 0x400;
                  }
                  else {
                    if (bVar16 == 0x55) {
                      uVar52 = *puVar42 | 0x200;
                      goto LAB_00107ff8;
                    }
                    if (bVar16 != 0x2d) goto LAB_00107fa8;
                    puVar42 = &local_20;
                  }
                  goto LAB_00107128;
                }
                if (bVar16 == 0x6d) {
                  uVar52 = *puVar42 | 2;
                }
                else {
                  if (0x6d < bVar16) {
                    if (bVar16 == 0x73) {
                      uVar52 = *puVar42 | 4;
                    }
                    else {
                      if (bVar16 != 0x78) goto LAB_00107fa8;
                      uVar52 = *puVar42 | 8;
                    }
                    goto LAB_00107ff8;
                  }
                  if (bVar16 != 0x69) {
LAB_00107fa8:
                    *param_4 = 0xc;
                    local_78 = pbVar49;
                    goto LAB_0010498c;
                  }
                  uVar52 = *puVar42 | 1;
                }
              }
LAB_00107ff8:
              *puVar42 = uVar52;
              goto LAB_00107128;
            }
            uVar52 = (local_a8 | local_8c) & (local_20 ^ 0xffffffff);
            if (bVar16 == 0x29) {
              uVar36 = uVar52 >> 9 & 1;
              bVar13 = (uVar52 & 0x200) == 0;
              local_130 = uVar52 & 1;
              local_a8 = uVar52;
              goto LAB_00107750;
            }
            local_78 = local_78 + 1;
            goto LAB_00108034;
          }
          if (bVar16 != 0x43) goto LAB_00107118;
          *pbVar43 = 0x76;
          iVar28 = 0;
          for (local_78 = pbVar49 + 3; (byte)(*local_78 - 0x30) < 10; local_78 = local_78 + 1) {
            iVar28 = (uint)*local_78 + iVar28 * 10 + -0x30;
          }
          if (*local_78 != 0x29) {
            iVar17 = 0x27;
            goto LAB_00104988;
          }
          if (0xff < iVar28) {
            iVar17 = 0x26;
            goto LAB_00104988;
          }
          pbVar43[1] = (byte)iVar28;
          pbVar51 = pbVar43 + 6;
          pbVar43[2] = (byte)((uint)(((int)local_78 - (int)*(undefined8 *)(param_14 + 0x30)) + 1) >>
                             8);
          uVar34 = *(undefined8 *)(param_14 + 0x30);
          pbVar43[4] = 0;
          pbVar43[5] = 0;
          pbVar43[3] = ((char)local_78 - (char)uVar34) + 1;
          pbVar57 = (byte *)0x0;
          local_124 = 1;
          local_110 = pbVar43;
        }
LAB_00107888:
        goto LAB_00104a94;
      }
      local_78 = pbVar57;
      if ((local_a8 >> 0xc & 1) == 0) {
LAB_00107b0c:
        iVar28 = 2;
        uVar53 = 0;
        uVar19 = 0x85;
        iVar27 = *(int *)(param_14 + 0x70) + 1;
        *(int *)(param_14 + 0x70) = iVar27;
        pbVar43[3] = (byte)((uint)iVar27 >> 8);
        pbVar43[4] = (byte)*(undefined4 *)(param_14 + 0x70);
        goto LAB_001076e4;
      }
LAB_00108034:
      uVar53 = 0;
LAB_001072a8:
      iVar28 = 0;
      uVar19 = 0x83;
LAB_001076e4:
      iVar27 = *(int *)(param_14 + 0x88) + 1;
      *(int *)(param_14 + 0x88) = iVar27;
      if (0xfa < iVar27) {
        iVar17 = 0x52;
        goto LAB_00104988;
      }
      if ((uVar19 - 0x7d < 4) && (*(int *)(param_14 + 0xb0) != 0)) {
        *(undefined4 *)(param_14 + 0xb0) = 0;
        pbVar49 = (byte *)0x0;
      }
      else {
        local_e0 = *(long *)(param_14 + 0x40) - *(long *)(param_14 + 0x20);
        pbVar49 = pbVar43;
      }
      *pbVar43 = (byte)uVar19;
      uVar37 = *(uint *)(param_14 + 0x70);
      uVar6 = *(uint *)(param_14 + 0x98);
      local_9c = 0;
      local_80 = pbVar43;
      iVar28 = FUN_001046e0(uVar52,&local_80,&local_78,param_4,uVar19 - 0x7f < 2,uVar53,iVar28,
                            (uint)(uVar19 == 0x87) + param_8,&local_90,&local_20,&local_98,&local_8c
                            ,&local_50,param_14,piVar5);
      if (iVar28 == 0) goto LAB_0010498c;
      *(int *)(param_14 + 0x88) = *(int *)(param_14 + 0x88) + -1;
      if (uVar19 == 0x81) {
        if (*(uint *)(param_14 + 0x70) <= uVar37) {
          *pbVar43 = 0x82;
        }
      }
      else {
        if (uVar19 - 0x7d < 4) {
          *(int *)(param_14 + 0x8c) = *(int *)(param_14 + 0x8c) + -1;
        }
        if (piVar4 == (int *)0x0 && (uVar19 == 0x87) != 0) {
          iVar28 = 0;
          pbVar51 = pbVar43;
          do {
            iVar28 = iVar28 + 1;
            pbVar51 = pbVar51 + (ushort)(*(ushort *)(pbVar51 + 1) >> 8 |
                                        *(ushort *)(pbVar51 + 1) << 8);
          } while (*pbVar51 != 0x78);
          if (pbVar43[3] == 0x91) {
            uVar19 = 0x91;
            if (iVar28 != 1) {
              iVar17 = 0x36;
              goto LAB_00104988;
            }
          }
          else {
            if (2 < iVar28) {
              iVar17 = 0x1b;
              goto LAB_00104988;
            }
            if (iVar28 == 1) {
              local_8c = 0xffffffff;
              local_20 = 0xffffffff;
            }
            uVar19 = 0x87;
          }
        }
      }
      if (*local_78 != 0x29) {
        iVar17 = 0xe;
        goto LAB_00104988;
      }
      if (piVar4 == (int *)0x0) {
        pbVar51 = local_80;
        pbVar43 = pbVar49;
        if (uVar19 != 0x91) {
          local_c0 = uVar47;
          if (uVar19 < 0x81) {
            if (((uVar19 == 0x7d) && (-1 < (int)local_8c)) && (-1 < (int)local_20)) {
              local_b0 = local_8c;
              local_bc = local_98;
            }
            local_c8 = uVar22;
            local_d4 = local_c4;
            local_114 = 0;
            uVar26 = uVar54;
          }
          else {
            uVar26 = local_c4;
            if (uVar47 == 0xfffffffe) {
              if ((int)local_20 < 0) {
                uVar47 = 0xffffffff;
              }
              else {
                uVar47 = local_20;
                uVar26 = local_90;
              }
              local_114 = (uint)((int)local_20 >= 0);
              local_c0 = 0xffffffff;
            }
            else {
              if ((-1 < (int)local_20) && ((int)local_8c < 0)) {
                local_98 = local_90;
                local_8c = uVar6 | local_20;
              }
              local_114 = 0;
            }
            if (-1 < (int)local_8c) {
              local_b0 = local_8c;
              local_bc = local_98;
            }
            local_c8 = uVar22;
            local_d4 = local_c4;
            local_c4 = uVar26;
            uVar26 = uVar54;
          }
        }
      }
      else {
        if (0x7fffffeb - *piVar4 < local_9c + -6) goto LAB_00104a00;
        *piVar4 = *piVar4 + local_9c + -6;
        pbVar43[1] = 0;
        pbVar43[2] = 3;
        pbVar43[3] = 0x78;
        pbVar43[4] = 0;
        pbVar43[5] = 3;
        pbVar51 = pbVar43 + 6;
        pbVar43 = pbVar49;
      }
      goto LAB_00104d40;
    }
    if (0x28 < uVar52) {
      if (uVar52 == 0x2a) {
        local_15c = 0;
        local_ac = 0xffffffff;
        goto LAB_00105fd4;
      }
      if (uVar52 < 0x2a) goto LAB_00104d48;
      if (uVar52 != 0x2b) goto LAB_00108ebc;
      if (pbVar57 == (byte *)0x0) goto LAB_00105fd8;
      local_15c = 1;
      local_ac = 0xffffffff;
LAB_00104cf4:
      uVar22 = 2;
      goto LAB_00106058;
    }
    if (uVar52 == 0) goto LAB_00104d48;
    if (uVar52 != 0x24) goto LAB_00108ebc;
    bVar16 = ((byte)(local_a8 >> 1) & 1) + 0x19;
LAB_00104d38:
    pbVar51 = pbVar43 + 1;
    *pbVar43 = bVar16;
    goto LAB_00104d3c;
  }
  for (local_78 = local_78 + 3; bVar16 = *local_78, bVar16 != 0x29 && bVar16 != 0;
      local_78 = local_78 + 1) {
  }
  if (bVar16 == 0) goto LAB_00108e30;
  goto LAB_00104a94;
LAB_001073e4:
  for (; (byte)(*local_78 - 0x30) < 10; local_78 = local_78 + 1) {
  }
  goto LAB_001073fc;
LAB_00108c0c:
  if (iVar24 <= iVar21 + iVar27) goto LAB_00108c1c;
  puVar58 = (ushort *)((long)puVar58 + (long)*(int *)(param_14 + 100));
  iVar25 = strncmp((char *)pbVar49,(char *)(puVar58 + 1),sVar55);
  if ((iVar25 != 0) || (*(char *)((long)puVar58 + sVar55 + 2) != '\0')) goto LAB_00108c1c;
  iVar27 = iVar27 + 1;
  goto LAB_00108c0c;
LAB_00108c1c:
  if (iVar27 == 1) {
    pbVar43[4] = (byte)(uVar8 & 0xff00ff);
    pbVar43[5] = (byte)(uVar8 >> 8);
  }
  else {
    pbVar43[4] = (byte)((uint)iVar21 >> 8);
    pbVar43[6] = (byte)((uint)iVar27 >> 8);
    iVar28 = iVar28 + 2;
    pbVar43[5] = (byte)iVar21;
    pbVar43[3] = pbVar43[3] + 1;
    pbVar43[7] = (byte)iVar27;
  }
LAB_00108c50:
  uVar53 = 0;
  uVar19 = 0x87;
  goto LAB_001076e4;
LAB_00105b04:
  bVar12 = true;
  local_78 = local_78 + 2;
LAB_00105734:
  bVar16 = *local_78;
  if ((bVar16 == 0) || ((!bVar12 && (bVar16 == 0x5d)))) {
    local_78 = pbVar51;
  }
  else {
    local_20 = (uint)bVar16;
    if ((uVar2 != 0) && (0xbf < bVar16)) {
      uVar19 = (uint)bVar16;
      if ((bVar16 >> 5 & 1) == 0) {
        pbVar51 = local_78 + 1;
        uVar19 = (uVar19 & 0x1f) << 6;
        uVar37 = *pbVar51 & 0x3f;
LAB_00105b34:
        local_20 = uVar37 | uVar19;
      }
      else if ((bVar16 >> 4 & 1) == 0) {
        pbVar51 = local_78 + 2;
        local_20 = (uVar19 & 0xf) << 0xc | local_78[2] & 0x3f | (local_78[1] & 0x3f) << 6;
      }
      else {
        if ((bVar16 >> 3 & 1) == 0) {
          uVar37 = (local_78[1] & 0x3f) << 0xc | (local_78[2] & 0x3f) << 6;
          pbVar51 = local_78 + 3;
          uVar19 = (uVar19 & 7) << 0x12 | *pbVar51 & 0x3f;
          goto LAB_00105b34;
        }
        if ((bVar16 >> 2 & 1) == 0) {
          pbVar51 = local_78 + 4;
          local_20 = (local_78[1] & 0x3f) << 0x12 | (local_78[2] & 0x3f) << 0xc |
                     (uVar19 & 3) << 0x18 | local_78[4] & 0x3f | (local_78[3] & 0x3f) << 6;
        }
        else {
          pbVar51 = local_78 + 5;
          local_20 = (local_78[1] & 0x3f) << 0x18 | (local_78[2] & 0x3f) << 0x12 |
                     (uVar19 & 1) << 0x1e | local_78[5] & 0x3f |
                     (local_78[3] & 0x3f) << 0xc | (local_78[4] & 0x3f) << 6;
        }
      }
      local_78 = pbVar51;
    }
    if (!bVar12) {
      if (local_20 == 0x5c) {
        iVar24 = FUN_00102bac(&local_78,&local_20,param_4,*(undefined4 *)(param_14 + 0x70),local_a8,
                              1);
        if (*param_4 != 0) goto LAB_0010498c;
        if (iVar24 != 0) {
          if (iVar24 != 5) goto LAB_00105cb0;
          local_20 = 8;
        }
      }
      else if ((((local_20 == 0x5b) && (local_78[1] < 0x3e)) &&
               ((0x2400400000000000U >> ((ulong)local_78[1] & 0x3f) & 1) != 0)) &&
              (iVar24 = FUN_00101ec4(local_78,&local_70), iVar24 != 0)) {
LAB_00105cb0:
        iVar17 = 0x53;
        goto LAB_00104988;
      }
    }
    if (local_20 < uVar52) {
      iVar17 = 8;
      goto LAB_00104988;
    }
    if (uVar52 != local_20) {
      if (local_20 == 0xd || local_20 == 10) {
        *(uint *)(param_14 + 0x94) = *(uint *)(param_14 + 0x94) | 0x800;
      }
      iVar23 = FUN_001026b0(local_40,&local_68,local_a8,param_14,uVar52);
      iVar23 = iVar21 + iVar23;
      iVar24 = iVar23;
      iVar27 = 2;
      iVar25 = iVar23;
      goto LAB_0010511c;
    }
  }
LAB_00105754:
  if (iVar27 < 2) {
    iVar27 = iVar27 + 1;
  }
  if (((bVar12 || uVar26 != 0) || (iVar27 != 1)) || (local_78[1] != 0x5d)) {
    iVar23 = FUN_001026b0(local_40,&local_68,local_a8,param_14,uVar52,uVar52);
    iVar23 = iVar21 + iVar23;
    iVar24 = iVar23;
    iVar25 = iVar23;
LAB_0010511c:
    pbVar51 = local_78;
    local_78 = local_78 + 1;
    uVar52 = (uint)pbVar51[1];
    if (uVar52 == 0) {
      if (local_100 == (byte *)0x0) goto LAB_00108be4;
      local_78 = local_100 + 1;
      uVar52 = (uint)local_100[1];
      if (uVar52 == 0) goto LAB_00108be4;
      local_100 = (byte *)0x0;
    }
    bVar15 = bVar12;
    if (uVar52 != 0x5d) {
      bVar15 = true;
    }
    iVar21 = iVar23;
    if (!bVar15) goto code_r0x00105160;
    goto LAB_00105060;
  }
  local_78 = local_78 + 1;
  if (uVar22 == 0) {
    if (!(0x7f < uVar52 && uVar18 != 0)) {
      local_20 = CONCAT31(local_20._1_3_,(byte)uVar52);
      bVar12 = false;
      local_c8 = local_bc;
      uVar26 = local_b0;
      goto LAB_00105e40;
    }
    uVar22 = FUN_0011d404(uVar52,&local_20);
    bVar12 = false;
    local_c8 = local_bc;
    uVar26 = local_b0;
    goto LAB_00105d80;
  }
  if (uVar47 == 0xfffffffe) {
    uVar47 = 0xffffffff;
  }
  if (uVar2 == 0) {
    if ((local_a8 & 1) != 0) {
      *pbVar43 = 0x20;
      goto LAB_00108ef0;
    }
LAB_00108f00:
    bVar16 = 0x1f;
  }
  else {
    if ((local_a8 & 1) == 0) goto LAB_00108f00;
    uVar26 = uVar52 & 0x7f;
    if (-1 < (int)-uVar52) {
      uVar26 = -(-uVar52 & 0x7f);
    }
    uVar22 = (uint)(byte)(&DAT_001323d7)
                         [(ulong)*(ushort *)
                                  (&DAT_00121ed4 +
                                  (long)(int)(uVar26 + (uint)(byte)(&DAT_001301d4)
                                                                   [(int)uVar52 / 0x80] * 0x80) * 2)
                          * 8];
    if ((&DAT_001323d7)
        [(ulong)*(ushort *)
                 (&DAT_00121ed4 +
                 (long)(int)(uVar26 + (uint)(byte)(&DAT_001301d4)[(int)uVar52 / 0x80] * 0x80) * 2) *
         8] != 0) {
      pbVar51 = pbVar43 + 3;
      pbVar43[0] = 0xf;
      pbVar43[1] = 9;
      goto LAB_00105804;
    }
    bVar16 = 0x20;
  }
  *pbVar43 = bVar16;
  if (0x7f < uVar52 && uVar18 != 0) {
    uVar40 = FUN_0011d404(uVar52,pbVar43 + 1);
    pbVar51 = pbVar43 + 1 + (uVar40 & 0xffffffff);
    goto LAB_00105d24;
  }
LAB_00108ef0:
  pbVar51 = pbVar43 + 2;
  pbVar43[1] = (byte)uVar52;
  goto LAB_00105d24;
code_r0x00105160:
  if (pbVar49 < local_68) {
    if (uVar47 == 0xfffffffe) {
      uVar47 = 0xffffffff;
    }
LAB_00105184:
    if ((local_c8 == 1 && uVar26 == 0) && ((local_a8 >> 0x1d & 1) == 0)) goto LAB_00105eb0;
    if (((uVar18 & local_c8) != 0) && ((uVar22 == 0 && ((local_a8 >> 0x1d & 1) == 0)))) {
      pbVar49 = local_68 + 1;
      *local_68 = 2;
      local_68 = pbVar49;
      uVar40 = FUN_0011d404(0x100,pbVar49);
      local_68 = local_68 + (uVar40 & 0xffffffff);
      uVar40 = FUN_0011d404(0x10ffff);
      local_68 = local_68 + (uVar40 & 0xffffffff);
    }
    pbVar49 = local_68;
    pbVar51 = local_68 + 1;
    local_68 = pbVar51;
    *pbVar49 = 0;
    *pbVar43 = 0x70;
    bVar16 = (byte)uVar22 | 4;
    if (uVar26 == 0) {
      bVar16 = (byte)uVar22;
    }
    pbVar43[3] = bVar16;
    if (0 < iVar23) {
      pbVar43[3] = bVar16 | 2;
      memmove(pbVar43 + 0x24,pbVar43 + 4,(long)pbVar51 - (long)(pbVar43 + 4));
      if (((uVar26 ^ 1) & uVar22) != 0) {
        lVar31 = 0;
        do {
          *(byte *)((long)local_40 + lVar31) = ~*(byte *)((long)local_40 + lVar31);
          lVar31 = lVar31 + 1;
        } while (lVar31 != 0x20);
      }
      *(undefined8 *)(pbVar43 + 4) = local_40[0];
      *(undefined8 *)(pbVar43 + 0xc) = local_40[1];
      *(undefined8 *)(pbVar43 + 0x14) = local_40[2];
      *(undefined8 *)(pbVar43 + 0x1c) = local_40[3];
      pbVar51 = local_68 + 0x20;
    }
    uVar22 = (int)pbVar51 - iVar28;
    pbVar43[1] = (byte)(uVar22 >> 8);
LAB_00105804:
    pbVar43[2] = (byte)uVar22;
  }
  else {
    if (uVar47 == 0xfffffffe) {
      uVar47 = 0xffffffff;
    }
    if (bVar14) goto LAB_00105184;
LAB_00105eb0:
    if (piVar4 != (int *)0x0) {
      *piVar4 = *piVar4 + ((int)local_68 - (int)pbVar49);
    }
    *pbVar43 = (uVar22 != local_c8) + 0x6e;
    if (piVar4 == (int *)0x0) {
      if (uVar22 != 0) {
        lVar31 = 0;
        do {
          *(byte *)((long)local_40 + lVar31) = ~*(byte *)((long)local_40 + lVar31);
          lVar31 = lVar31 + 1;
        } while (lVar31 != 0x20);
      }
      *(undefined8 *)(pbVar43 + 1) = local_40[0];
      *(undefined8 *)(pbVar43 + 9) = local_40[1];
      *(undefined8 *)(pbVar43 + 0x11) = local_40[2];
      *(undefined8 *)(pbVar43 + 0x19) = local_40[3];
    }
    pbVar51 = pbVar43 + 0x21;
  }
LAB_00105d24:
  local_d4 = local_c4;
  bVar12 = false;
  local_c8 = local_bc;
  local_c0 = uVar47;
  uVar26 = uVar54;
  goto LAB_00104d40;
code_r0x00107f50:
  puVar50 = (undefined8 *)*extraout_x10;
  if (puVar50 == (undefined8 *)0x0) {
LAB_00107f58:
    iVar17 = 0x28;
    goto LAB_00104988;
  }
  goto LAB_00107f2c;
  while( true ) {
    uVar54 = (*pbVar49 - 0x30) + uVar54 * 10;
    pbVar49 = pbVar49 + 1;
    if (0xffff < (int)uVar54) break;
LAB_00105fec:
    if (9 < (*pbVar49 - 0x30 & 0xff)) {
      if ((int)uVar22 <= (int)uVar54) goto LAB_00105f80;
      iVar28 = 4;
      goto LAB_00105fc0;
    }
  }
  iVar28 = 5;
LAB_00105fc0:
  *param_4 = iVar28;
  local_78 = pbVar49;
LAB_00105fc8:
  if (*param_4 != 0) goto LAB_0010498c;
LAB_00105fd4:
  if (pbVar57 == (byte *)0x0) {
LAB_00105fd8:
    iVar17 = 9;
    goto LAB_00104988;
  }
  if (local_15c == 0) {
    local_bc = local_c8;
    local_c4 = local_d4;
    uVar47 = local_c0;
    local_b0 = uVar26;
  }
  uVar22 = (uint)(local_15c != local_ac) << 1;
LAB_00106058:
  local_80 = pbVar57;
  if ((local_a8 & 8) != 0) {
    pbVar49 = local_78 + 1;
LAB_00106070:
    while ((*(byte *)(*(long *)(param_14 + 0x18) + (ulong)*pbVar49) & 1) != 0) {
      pbVar49 = pbVar49 + 1;
    }
    if (*pbVar49 == 0x23) {
      pbVar49 = pbVar49 + 1;
      while (*pbVar49 != 0) {
        pbVar41 = *(byte **)(param_14 + 0x38);
        if (*(int *)(param_14 + 0xb4) == 0) {
          bVar15 = false;
          if ((pbVar49 <= pbVar41 + -(long)*(int *)(param_14 + 0xb8)) &&
             (*(byte *)(param_14 + 0xbc) == *pbVar49)) {
            if (*(int *)(param_14 + 0xb8) == 1) {
              bVar15 = true;
            }
            else {
              bVar15 = pbVar49[1] == *(byte *)(param_14 + 0xbd);
            }
          }
        }
        else if (pbVar49 < pbVar41) {
          iVar28 = FUN_0011d0d0(pbVar49,*(int *)(param_14 + 0xb4),pbVar41,param_14 + 0xb8,uVar18);
          bVar15 = iVar28 != 0;
        }
        else {
          bVar15 = false;
        }
        if (bVar15) {
          pbVar49 = pbVar49 + *(int *)(param_14 + 0xb8);
          break;
        }
        pbVar49 = pbVar49 + 1;
        if (uVar2 != 0) {
          for (; (*pbVar49 & 0xc0) == 0x80; pbVar49 = pbVar49 + 1) {
          }
        }
      }
      goto LAB_00106070;
    }
    local_78 = pbVar49 + -1;
  }
  if (((local_78[1] == 0x28) && (local_78[2] == 0x3f)) && (local_78[3] == 0x23)) {
    for (local_78 = local_78 + 4; bVar16 = *local_78, bVar16 != 0x29 && bVar16 != 0;
        local_78 = local_78 + 1) {
    }
    if (bVar16 == 0) {
LAB_00108e30:
      iVar17 = 0x12;
      goto LAB_00104988;
    }
  }
  if (local_78[1] == 0x2b) {
    local_78 = local_78 + 1;
    bVar14 = false;
    bVar15 = true;
  }
  else {
    if (local_78[1] == 0x3f) {
      local_78 = local_78 + 1;
      bVar14 = bVar13;
    }
    bVar15 = false;
  }
  if (*pbVar57 == 0x75) {
    *(undefined2 *)(pbVar57 + 3) = *(undefined2 *)pbVar57;
    pbVar51 = pbVar43 + 6;
    pbVar57[5] = pbVar57[2];
    pbVar57[0] = 0x81;
    pbVar57[1] = 0;
    pbVar57[2] = 6;
    pbVar57[8] = 6;
    local_9c = 9;
    pbVar57[6] = 0x78;
    pbVar57[7] = 0;
    if (((piVar4 == (int *)0x0) &&
        (uVar40 = *(ulong *)(param_14 + 0x40), *(long *)(param_14 + 0x20) + 2U <= uVar40)) &&
       (uVar54 = (uint)CONCAT11(*(undefined1 *)(uVar40 - 2),*(undefined1 *)(uVar40 - 1)),
       pbVar57 + (1 - *(long *)(param_14 + 0x28)) == (byte *)(long)(int)uVar54)) {
      iVar28 = uVar54 + 3;
      *(char *)(uVar40 - 2) = (char)((uint)iVar28 >> 8);
      *(char *)(*(long *)(param_14 + 0x40) + -1) = (char)iVar28;
    }
  }
  bVar16 = *pbVar57;
  bVar48 = (byte)(local_15c >> 8);
  if ((byte)(bVar16 - 0x1d) < 4) {
    if ((byte)(bVar16 - 0x1e) < 3) {
      cVar35 = (&DAT_0011f864)[(uint)(byte)(bVar16 - 0x1e)];
    }
    else {
      cVar35 = '\0';
    }
    bVar7 = pbVar51[-1];
    uVar40 = (ulong)bVar7;
    if ((uVar2 == 0) || (pbVar49 = pbVar51, (bVar7 & 0xc0) != 0x80)) {
      if ((bVar16 < 0x1f) && (1 < (int)local_15c)) {
        local_b0 = local_130 | *(uint *)(param_14 + 0x98);
        local_bc = (uint)bVar7;
      }
    }
    else {
      do {
        pbVar49 = pbVar49 + -1;
      } while ((*pbVar49 & 0xc0) == 0x80);
      uVar40 = (ulong)((uint)((long)pbVar51 - (long)pbVar49) | 0x10000000);
      memcpy(auStack_88,pbVar49,(long)pbVar51 - (long)pbVar49 & 0xffffffff);
    }
LAB_001062cc:
    if ((bVar16 - 0xf & 0xff) < 2) {
      uVar54 = (uint)pbVar57[1];
      bVar16 = pbVar57[2];
    }
    else {
      bVar16 = 0xff;
      uVar54 = 0xffffffff;
    }
    if (local_ac == 0) {
LAB_00106e34:
      pbVar51 = pbVar57;
    }
    else {
      cVar11 = bVar14 + cVar35;
      bVar10 = (byte)uVar54;
      uVar52 = (uint)uVar40;
      bVar7 = (byte)uVar40;
      if (local_15c == 0) {
        if (local_ac == 0xffffffff) {
          bVar48 = cVar11 + 0x21;
        }
        else {
          if (local_ac != 1) {
            pbVar49 = pbVar57 + 3;
            *pbVar57 = cVar11 + 0x27;
            pbVar57[1] = (byte)(local_ac >> 8);
            pbVar57[2] = (byte)local_ac;
            goto LAB_0010630c;
          }
          bVar48 = cVar11 + 0x25;
        }
LAB_00106308:
        pbVar49 = pbVar57 + 1;
        *pbVar57 = bVar48;
      }
      else if (local_15c == 1) {
        if (local_ac == 0xffffffff) {
          bVar48 = cVar11 + 0x23;
          goto LAB_00106308;
        }
        if (local_ac == 1) goto LAB_00106670;
        *pbVar51 = cVar11 + 0x27;
        pbVar49 = pbVar51 + 3;
        pbVar51[1] = (byte)(local_ac - 1 >> 8);
        pbVar51[2] = (byte)(local_ac - 1);
      }
      else {
        *pbVar57 = cVar35 + 0x29;
        pbVar57[1] = bVar48;
        pbVar49 = pbVar57 + 3;
        pbVar57[2] = (byte)local_15c;
        if ((int)local_ac < 0) {
          if ((uVar2 == 0) || ((uVar52 >> 0x1c & 1) == 0)) {
            pbVar57[3] = bVar7;
            if (uVar54 == 0xffffffff) {
              pbVar51 = pbVar57 + 4;
            }
            else {
              pbVar57[4] = bVar10;
              pbVar51 = pbVar57 + 6;
              pbVar57[5] = bVar16;
            }
          }
          else {
            pvVar32 = memcpy(pbVar49,auStack_88,uVar40 & 7);
            pbVar51 = (byte *)((long)pvVar32 + (uVar40 & 7));
          }
          pbVar49 = pbVar51 + 1;
          *pbVar51 = cVar11 + 0x21;
        }
        else if (local_15c != local_ac) {
          if ((uVar2 == 0) || ((uVar52 >> 0x1c & 1) == 0)) {
            pbVar49 = pbVar57 + 4;
            pbVar57[3] = bVar7;
          }
          else {
            pvVar32 = memcpy(pbVar49,auStack_88,uVar40 & 7);
            pbVar49 = (byte *)((long)pvVar32 + (uVar40 & 7));
          }
          pbVar51 = pbVar49;
          if (uVar54 != 0xffffffff) {
            pbVar51 = pbVar49 + 2;
            *pbVar49 = bVar10;
            pbVar49[1] = bVar16;
          }
          local_ac = local_ac - local_15c;
          if (local_ac == 1) {
            pbVar49 = pbVar51 + 1;
            *pbVar51 = cVar11 + 0x25;
          }
          else {
            pbVar49 = pbVar51 + 3;
            *pbVar51 = cVar11 + 0x27;
            pbVar51[1] = (byte)(local_ac >> 8);
            pbVar51[2] = (byte)local_ac;
          }
        }
      }
LAB_0010630c:
      if ((uVar2 == 0) || ((uVar52 >> 0x1c & 1) == 0)) {
        pbVar51 = pbVar49 + 1;
        *pbVar49 = bVar7;
      }
      else {
        pvVar32 = memcpy(pbVar49,auStack_88,uVar40 & 7);
        pbVar51 = (byte *)((long)pvVar32 + (uVar40 & 7));
      }
      if (uVar54 != 0xffffffff) {
        *pbVar51 = bVar10;
        pbVar51[1] = bVar16;
        pbVar51 = pbVar51 + 2;
      }
LAB_00106350:
      if (bVar15) goto LAB_00106c88;
    }
  }
  else {
    if (bVar16 < 0x17) {
      uVar40 = (ulong)(uint)bVar16;
      cVar35 = '4';
      goto LAB_001062cc;
    }
    if ((byte)(bVar16 + 0x92) < 7) {
      if (local_ac != 0) {
        if (local_15c == 0) {
          if (local_ac == 0xffffffff) {
            bVar16 = bVar14 + 0x62;
          }
          else {
            if (local_ac != 1) goto LAB_00106604;
            bVar16 = bVar14 + 0x66;
          }
        }
        else {
          if ((local_15c != 1) || (local_ac != 0xffffffff)) {
LAB_00106604:
            *pbVar51 = bVar14 + 0x68;
            pbVar51[1] = bVar48;
            pbVar51[2] = (byte)local_15c;
            if (local_ac == 0xffffffff) {
              local_ac = 0;
            }
            pbVar51[3] = (byte)(local_ac >> 8);
            pbVar51[4] = (byte)local_ac;
            pbVar51 = pbVar51 + 5;
            goto LAB_00106350;
          }
          bVar16 = bVar14 + 100;
        }
        *pbVar51 = bVar16;
        pbVar51 = pbVar51 + 1;
        goto LAB_00106350;
      }
      goto LAB_00106e34;
    }
    if (10 < (byte)(bVar16 + 0x83)) {
      if (bVar16 != 0x9d) {
        iVar17 = 0xb;
        goto LAB_00104988;
      }
      goto LAB_00106670;
    }
    iVar28 = (int)pbVar51 - (int)pbVar57;
    lVar31 = local_e0;
    if (bVar16 == 0x87) {
      if (pbVar57[3] != 0x91) goto LAB_001066fc;
      goto LAB_00106670;
    }
    if (bVar16 < 0x81) {
      if (local_15c != 0) goto LAB_00106670;
      if (local_ac < 2) goto LAB_001066a4;
      local_ac = 1;
LAB_001066b4:
      *pbVar51 = 0;
      FUN_00101f40(pbVar57,1,uVar18,param_14,local_e0);
      pbVar49 = memmove(pbVar57 + 1,pbVar57,(long)iVar28);
      if (local_ac == 0) {
        *pbVar57 = 0xa1;
        pbVar51 = pbVar51 + 1;
        goto LAB_00106670;
      }
      pbVar43 = (byte *)0x0;
      *pbVar57 = bVar14 + 0x92;
      pbVar51 = pbVar51 + 1;
      pbVar41 = pbVar57;
LAB_00106774:
      local_ac = local_ac - 1;
    }
    else {
LAB_001066fc:
      if (local_15c == 0) {
LAB_001066a4:
        if ((int)local_ac < 2) goto LAB_001066b4;
        *pbVar51 = 0;
        FUN_00101f40(pbVar57,4,uVar18,param_14,local_e0);
        pbVar49 = memmove(pbVar57 + 4,pbVar57,__n);
        pbVar43 = pbVar57 + 2;
        *pbVar57 = bVar14 + 0x92;
        pbVar57[1] = 0x83;
        pbVar57[2] = 0;
        pbVar57[3] = 0;
        pbVar41 = (byte *)0x0;
        pbVar51 = pbVar51 + 4;
        goto LAB_00106774;
      }
      if (local_15c != 1) {
        if (piVar4 == (int *)0x0) {
          iVar27 = 1;
          if ((local_114 & local_b0 >> 0x1f) != 0) {
            local_bc = local_c4;
            local_b0 = uVar47;
          }
          lVar39 = local_e0;
          do {
            lVar31 = *(long *)(param_14 + 0x40) - *(long *)(param_14 + 0x20);
            memcpy(pbVar51,pbVar57,(long)iVar28);
            while ((ulong)(*(long *)(param_14 + 0x20) +
                          (long)*(int *)(param_14 + 0x6c) + -100 + (lVar39 - lVar31)) <
                   *(ulong *)(param_14 + 0x40)) {
              iVar21 = FUN_001025e0(param_14);
              *param_4 = iVar21;
              if (iVar21 != 0) goto LAB_0010498c;
            }
            for (puVar58 = (ushort *)(*(long *)(param_14 + 0x20) + lVar39);
                puVar58 < (ushort *)(*(long *)(param_14 + 0x20) + lVar31); puVar58 = puVar58 + 1) {
              **(undefined1 **)(param_14 + 0x40) =
                   (char)(iVar28 + ((uint)(*puVar58 >> 8) | (*puVar58 & 0xff00ff) << 8) >> 8);
              *(char *)(*(long *)(param_14 + 0x40) + 1) =
                   *(char *)((long)puVar58 + 1) + (char)iVar28;
              *(long *)(param_14 + 0x40) = *(long *)(param_14 + 0x40) + 2;
            }
            iVar27 = iVar27 + 1;
            pbVar51 = pbVar51 + iVar28;
            lVar39 = lVar31;
          } while (iVar27 < (int)local_15c);
        }
        else {
          iVar27 = (local_15c - 1) * local_9c;
          if ((0x7fffffff < (long)(int)(local_15c - 1) * (long)local_9c) ||
             (0x7fffffeb - *piVar4 < iVar27)) goto LAB_00104a00;
          *piVar4 = iVar27 + *piVar4;
        }
      }
      if (0 < (int)local_ac) {
        local_ac = local_ac - local_15c;
      }
      pbVar41 = (byte *)0x0;
      pbVar43 = (byte *)0x0;
      pbVar49 = pbVar57;
    }
    if (-1 < (int)local_ac) {
      if ((piVar4 == (int *)0x0) || (local_ac == 0)) {
        local_1a8 = bVar14 + 0x92;
        uVar54 = local_ac;
        while (uVar54 = uVar54 - 1, uVar54 != 0xffffffff) {
          lVar39 = *(long *)(param_14 + 0x40) - *(long *)(param_14 + 0x20);
          *pbVar51 = local_1a8;
          if (uVar54 == 0) {
            pbVar57 = pbVar51 + 1;
          }
          else {
            pbVar51[1] = 0x83;
            pbVar57 = pbVar51 + 4;
            sVar3 = 0;
            if (pbVar43 != (byte *)0x0) {
              sVar3 = (short)(pbVar51 + 2) - (short)pbVar43;
            }
            pbVar51[3] = (byte)sVar3;
            pbVar51[2] = (byte)((ushort)sVar3 >> 8);
            pbVar43 = pbVar51 + 2;
          }
          memcpy(pbVar57,pbVar49,(long)iVar28);
          while ((ulong)(*(long *)(param_14 + 0x20) +
                        (long)*(int *)(param_14 + 0x6c) + -100 + (lVar31 - lVar39)) <
                 *(ulong *)(param_14 + 0x40)) {
            iVar27 = FUN_001025e0(param_14);
            *param_4 = iVar27;
            if (iVar27 != 0) goto LAB_0010498c;
          }
          puVar58 = (ushort *)(*(long *)(param_14 + 0x20) + lVar31);
          iVar27 = 4;
          if (uVar54 == 0) {
            iVar27 = 1;
          }
          cVar35 = '\x04';
          if (uVar54 == 0) {
            cVar35 = '\x01';
          }
          for (; puVar58 < (ushort *)(*(long *)(param_14 + 0x20) + lVar39); puVar58 = puVar58 + 1) {
            **(undefined1 **)(param_14 + 0x40) =
                 (char)(iVar28 + ((uint)(*puVar58 >> 8) | (*puVar58 & 0xff00ff) << 8) + iVar27 >> 8)
            ;
            *(char *)(*(long *)(param_14 + 0x40) + 1) =
                 cVar35 + (char)iVar28 + *(char *)((long)puVar58 + 1);
            *(long *)(param_14 + 0x40) = *(long *)(param_14 + 0x40) + 2;
          }
          pbVar51 = pbVar57 + iVar28;
          lVar31 = lVar39;
        }
      }
      else {
        iVar28 = (local_9c + 7) * local_ac + -6;
        if ((0x7fffffff < (long)(int)local_ac * (long)(local_9c + 7)) ||
           (0x7fffffeb - *piVar4 < iVar28)) goto LAB_00104a00;
        *piVar4 = iVar28 + *piVar4;
      }
      while (pbVar43 != (byte *)0x0) {
        iVar28 = ((int)pbVar51 - (int)pbVar43) + 1;
        uVar8 = *(ushort *)(pbVar51 + (1 - (long)iVar28));
        *pbVar51 = 0x78;
        uVar8 = uVar8 >> 8 | uVar8 << 8;
        pbVar43 = pbVar43 + -(ulong)uVar8;
        bVar16 = (byte)((uint)iVar28 >> 8);
        if (uVar8 == 0) {
          pbVar43 = (byte *)0x0;
        }
        pbVar51[1] = bVar16;
        pbVar51[2] = (byte)iVar28;
        pbVar51[1 - (long)iVar28] = bVar16;
        pbVar51[2 - (long)iVar28] = (byte)iVar28;
        pbVar51 = pbVar51 + 3;
      }
      goto LAB_00106350;
    }
    pbVar49 = pbVar51 + -3;
    pbVar57 = pbVar49 + -(long)(int)(uint)CONCAT11(pbVar51[-2],pbVar51[-1]);
    if (((byte)(*pbVar57 + 0x7f) < 2) && (bVar15)) {
      *pbVar57 = 0x83;
    }
    if ((byte)(*pbVar57 + 0x7f) < 2) {
      pbVar51[-3] = bVar14 + 0x79;
      goto LAB_00106350;
    }
    if (piVar4 == (int *)0x0) {
      pbVar43 = pbVar57;
      do {
        iVar28 = FUN_00101b20(pbVar43,pbVar49,uVar18,param_14,0);
        if (iVar28 != 0) {
          *pbVar57 = extraout_w10 + 5;
          break;
        }
        pbVar43 = pbVar43 + (ushort)(*(ushort *)(pbVar43 + 1) >> 8 | *(ushort *)(pbVar43 + 1) << 8);
        pbVar49 = extraout_x11;
      } while (*pbVar43 == 0x77);
    }
    bVar16 = *pbVar57;
    if (bVar16 == 0x87) {
      if (pbVar57[(uint)(*(ushort *)(pbVar57 + 1) >> 8) | (*(ushort *)(pbVar57 + 1) & 0xff00ff) << 8
                 ] != 0x77) {
        *pbVar57 = 0x8c;
      }
      if (!bVar15) goto LAB_00106bcc;
LAB_00106c04:
      iVar28 = (int)pbVar51 - (int)pbVar57;
      *pbVar51 = 0;
      FUN_00101f40(pbVar57,3,uVar18,param_14,local_e0);
      memmove(pbVar57 + 3,pbVar57,(long)iVar28);
      iVar28 = iVar28 + 3;
      bVar16 = 0x89;
      if (*pbVar57 == 0x87) {
        bVar16 = 0x84;
      }
      *pbVar57 = bVar16;
      pbVar51[3] = 0x7b;
      bVar48 = (byte)((uint)iVar28 >> 8);
      pbVar51[4] = bVar48;
      bVar16 = (byte)iVar28;
      pbVar51[5] = bVar16;
      pbVar57[1] = bVar48;
      pbVar57[2] = bVar16;
      pbVar51 = pbVar51 + 6;
    }
    else {
      if (!bVar15) {
LAB_00106bcc:
        pbVar51[-3] = bVar14 + 0x79;
        goto LAB_00106670;
      }
      if (bVar16 == 0x8c) goto LAB_00106c04;
      *pbVar57 = bVar16 + 1;
      pbVar51[-3] = 0x7b;
    }
    if (pbVar41 != (byte *)0x0) {
      *pbVar41 = 0x94;
    }
    if ((int)local_15c < 2) goto LAB_00106670;
LAB_00106c88:
    bVar16 = *local_80;
    uVar54 = (uint)bVar16;
    if (bVar16 == 0x43) {
LAB_00106cb4:
      local_80 = local_80 + (byte)(&DAT_00121e30)[(int)uVar54];
      if ((uVar2 != 0) && (0xbf < local_80[-1])) {
        local_80 = local_80 + (byte)(&DAT_00121d34)[(ulong)local_80[-1] & 0x3f];
LAB_00106da0:
      }
    }
    else {
      if (0x43 < bVar16) {
        if (uVar54 < 0x70) {
          if (uVar54 < 0x6e) {
            if (uVar54 == 0x50) goto LAB_00106cb4;
            if (uVar54 != 0x5d) goto LAB_00106d20;
            local_80 = local_80 + (int)((uint)((byte)(local_80[3] - 0xf) < 2) * 2 + 4);
          }
          else {
            local_80 = local_80 + 0x21;
          }
        }
        else {
          if (uVar54 != 0x70) goto LAB_00106d20;
          local_80 = local_80 +
                     (ushort)(*(ushort *)(local_80 + 1) >> 8 | *(ushort *)(local_80 + 1) << 8);
        }
        goto LAB_00106da0;
      }
      if (uVar54 == 0x29) goto LAB_00106cb4;
      if (uVar54 < 0x2a) {
        if (uVar54 - 0x1d < 4) goto LAB_00106cb4;
      }
      else if (uVar54 == 0x36) goto LAB_00106cb4;
    }
LAB_00106d20:
    iVar28 = (int)pbVar51 - (int)local_80;
    if (0 < iVar28) {
      if ((*local_80 < 0x76) && ((&DAT_0011f867)[*local_80] != 0)) {
        *local_80 = (&DAT_0011f867)[*local_80];
      }
      else {
        *pbVar51 = 0;
        FUN_00101f40(local_80,3,uVar18,param_14,local_e0);
        memmove(local_80 + 3,local_80,(long)iVar28);
        *local_80 = 0x81;
        pbVar51[3] = 0x78;
        bVar48 = (byte)((uint)(iVar28 + 3) >> 8);
        pbVar51[4] = bVar48;
        bVar16 = (byte)(iVar28 + 3);
        pbVar51[5] = bVar16;
        local_80[1] = bVar48;
        local_80[2] = bVar16;
        pbVar51 = pbVar51 + 6;
      }
    }
  }
LAB_00106670:
  *(uint *)(param_14 + 0x98) = *(uint *)(param_14 + 0x98) | uVar22;
LAB_00104d3c:
  pbVar43 = (byte *)0x0;
LAB_00104d40:
  pbVar57 = pbVar43;
LAB_00104a94:
  local_78 = local_78 + 1;
  pbVar43 = pbVar51;
LAB_00104ecc:
  pbVar51 = pbVar43;
  goto LAB_00104930;
LAB_00105f80:
  local_78 = pbVar49;
  local_15c = uVar22;
  local_ac = uVar54;
  goto LAB_00105fc8;
LAB_00104d48:
  if (piVar4 != (int *)0x0) {
    if ((long)(0x7fffffeb - *piVar4) < (long)pbVar43 - (long)local_138) {
LAB_00104a00:
      iVar17 = 0x14;
      goto LAB_00104988;
    }
    *piVar4 = *piVar4 + (int)((long)pbVar43 - (long)local_138);
  }
  if (local_150 < *(uint *)(param_14 + 0x70)) {
    local_150 = *(uint *)(param_14 + 0x70);
  }
  if (param_15 != (int *)0x0) goto LAB_0010894c;
  if (*local_120 == 0x77) {
    if ((int)local_12c < 0) {
LAB_00104ddc:
      if ((-1 < (int)uVar47) && ((int)local_b0 < 0)) {
        local_bc = local_c4;
        local_b0 = uVar47;
      }
    }
    else if ((local_12c != uVar47) || (local_14c != local_c4)) {
      if ((int)local_128 < 0) {
        local_128 = local_12c;
        local_160 = local_14c;
      }
      local_12c = 0xffffffff;
      goto LAB_00104ddc;
    }
    if (((local_b0 ^ local_128) & 0xfffffffd) == 0) {
      local_128 = local_128 | local_b0;
      if (local_bc != local_160) {
        local_128 = 0xffffffff;
      }
    }
    else {
      local_128 = 0xffffffff;
    }
  }
  else {
    local_128 = local_b0;
    local_160 = local_bc;
    local_14c = local_c4;
    local_12c = uVar47;
  }
  if (param_5 != 0) {
    *pbVar43 = 0;
    iVar27 = FUN_00101834(local_120,local_a8 >> 0xb & 1,0,param_14,0);
    if (iVar27 == -3) {
      *(undefined4 *)(param_14 + 0xa4) = 1;
    }
    else {
      if (iVar27 < 0) {
        if (iVar27 == -2) {
          iVar17 = 0x24;
        }
        else {
          iVar17 = 0x19;
          if (iVar27 == -4) {
            iVar17 = 0x46;
          }
        }
        *param_4 = iVar17;
        goto LAB_00104990;
      }
      if (*(int *)(param_14 + 0x78) < iVar27) {
        *(int *)(param_14 + 0x78) = iVar27;
      }
      *local_170 = (byte)((uint)iVar27 >> 8);
      local_170[1] = (byte)iVar27;
    }
  }
LAB_0010894c:
  if (*pbVar49 != 0x7c) goto code_r0x0010895c;
  if (param_15 == (int *)0x0) {
    *pbVar43 = 0x77;
    pbVar43[2] = (byte)((long)pbVar43 - (long)local_120);
    pbVar43[1] = (byte)((ulong)((long)pbVar43 - (long)local_120) >> 8);
    local_108 = pbVar43 + 3;
    local_48 = pbVar43;
  }
  else {
    local_108 = (byte *)(*param_2 + (long)param_7 + 3);
    local_a0 = local_a0 + 3;
    pbVar43 = local_120;
  }
  pbVar49 = pbVar49 + 1;
  local_120 = pbVar43;
  goto LAB_00104848;
code_r0x0010895c:
  if (param_15 == (int *)0x0) {
    uVar38 = iVar28 - (int)local_120;
    do {
      uVar8 = *(ushort *)(local_120 + 1);
      local_120[1] = (byte)(uVar38 >> 8);
      uVar2 = (uint)(uVar8 >> 8) | (uVar8 & 0xff00ff) << 8;
      local_120[2] = (byte)uVar38;
      local_120 = local_120 + -(ulong)(ushort)uVar2;
      uVar38 = uVar2;
    } while (uVar2 != 0);
  }
  *pbVar43 = 0x78;
  pbVar51 = pbVar43 + 3;
  pbVar43[2] = (byte)((long)pbVar43 - (long)__src);
  pbVar43[1] = (byte)((ulong)((long)pbVar43 - (long)__src) >> 8);
  if (uVar9 != 0) {
    if (*(short *)(*(long *)(param_14 + 0x48) + 10) != 0) {
      pbVar43[3] = 0;
      FUN_00101f40(__src,3,local_a8 >> 0xb & 1,param_14,lVar29 - lVar30);
      memmove(__src + 3,__src,extraout_x13 - (long)__src);
      pbVar51 = pbVar43 + 9;
      *__src = 0x81;
      iVar17 = (iVar28 + 6) - (int)__src;
      bVar48 = (byte)((uint)iVar17 >> 8);
      __src[1] = bVar48;
      bVar16 = (byte)iVar17;
      __src[2] = bVar16;
      pbVar43[8] = bVar16;
      pbVar43[6] = 0x78;
      local_a0 = local_a0 + 6;
      pbVar43[7] = bVar48;
    }
    *(undefined8 *)(param_14 + 0x48) = **(undefined8 **)(param_14 + 0x48);
  }
  *(uint *)(param_14 + 0x70) = local_150;
  *param_2 = (long)pbVar51;
  *param_3 = (long)pbVar49;
  *param_9 = local_14c;
  *param_10 = local_12c;
  *param_11 = local_160;
  *param_12 = local_128;
  if (param_15 == (int *)0x0) {
    return 1;
  }
  if (local_a0 <= 0x7fffffeb - *param_15) {
    *param_15 = *param_15 + local_a0;
    return 1;
  }
  iVar17 = 0x14;
  goto LAB_00104748;
LAB_00107d88:
  for (; (byte)(*local_78 - 0x30) < 10; local_78 = local_78 + 1) {
  }
LAB_001073fc:
  iVar17 = 0x3d;
LAB_00104988:
  *param_4 = iVar17;
LAB_0010498c:
  pbVar49 = local_78;
LAB_00104990:
  *param_3 = (long)pbVar49;
  return 0;
}

