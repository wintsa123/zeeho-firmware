// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x140 处的操作。
// rea decompile_all
// name: FUN_006a800c
// address: 0x6a800c
// body: available
// range: 0x6a800c-0x6a909b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006a8cd8) */
/* WARNING: Removing unreachable block (ram,0x006a902c) */
/* WARNING: Removing unreachable block (ram,0x006a8ce4) */
/* WARNING: Removing unreachable block (ram,0x006a8f30) */
/* WARNING: Removing unreachable block (ram,0x006a8f40) */
/* WARNING: Removing unreachable block (ram,0x006a8f58) */
/* WARNING: Removing unreachable block (ram,0x006a81a0) */
/* WARNING: Removing unreachable block (ram,0x006a8194) */
/* WARNING: Removing unreachable block (ram,0x006a8d3c) */
/* WARNING: Removing unreachable block (ram,0x006a8f6c) */
/* WARNING: Removing unreachable block (ram,0x006a8f9c) */
/* WARNING: Removing unreachable block (ram,0x006a8f84) */
/* WARNING: Removing unreachable block (ram,0x006a8b54) */
/* WARNING: Removing unreachable block (ram,0x006a8e34) */
/* WARNING: Removing unreachable block (ram,0x006a8b60) */
/* WARNING: Removing unreachable block (ram,0x006a8d20) */
/* WARNING: Removing unreachable block (ram,0x006a900c) */
/* WARNING: Removing unreachable block (ram,0x006a8d2c) */

bool FUN_006a800c(long param_1,long param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  short *psVar3;
  short *psVar4;
  undefined1 uVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  bool bVar11;
  undefined8 *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  char cVar15;
  short sVar16;
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  short *psVar21;
  short *psVar22;
  undefined1 *puVar23;
  uint uVar24;
  ushort uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  long lVar30;
  undefined8 *puVar31;
  short *psVar32;
  long lVar33;
  undefined8 uVar34;
  ulong uVar35;
  short *psVar36;
  void *pvVar37;
  undefined1 auVar38 [12];
  uint local_1d0;
  long local_1b0;
  undefined4 local_1a4;
  ulong local_170;
  ushort *local_158;
  undefined8 local_150;
  undefined1 *local_148;
  uint local_140;
  undefined1 local_13c;
  ushort *local_138;
  ushort local_130;
  uint local_12c;
  uint local_128;
  ushort *local_120;
  uint local_118;
  undefined4 local_114;
  uint local_110;
  undefined1 auStack_108 [56];
  undefined8 *local_d0;
  uint local_c8;
  undefined4 local_c4;
  undefined8 local_c0 [24];
  
  lVar30 = *(long *)(*(long *)(*(long *)(param_1 + 8) + 0x20) + 0x10);
  if (-1 < *(short *)(param_2 + 0x18)) {
    return false;
  }
  uVar8 = ~(int)*(short *)(param_2 + 0x18);
  if (uVar8 - 0x118 < 3) {
    return false;
  }
  uVar26 = (uint)*(ushort *)(param_2 + 0x38);
  if (uVar26 == 0) {
    return false;
  }
  if (0x671 < uVar8 - 0x141) {
    return false;
  }
  puVar31 = *(undefined8 **)(param_2 + 0x20);
  lVar33 = ((long)((ulong)uVar26 * 0x28) >> 3) * -0x3333333333333333;
  local_d0 = local_c0;
  local_c8 = 0;
  local_c4 = 0xc;
  puVar2 = puVar31 + (ulong)uVar26 * 5;
  puVar12 = local_d0;
  if (0xc < lVar33) {
    FUN_00ffe354(&local_d0,local_d0,lVar33,0x10);
    puVar12 = local_d0 + (ulong)local_c8 * 2;
  }
  for (; puVar31 != puVar2; puVar31 = puVar31 + 5) {
    if (puVar12 != (undefined8 *)0x0) {
      uVar34 = puVar31[1];
      *puVar12 = *puVar31;
      puVar12[1] = uVar34;
    }
    puVar12 = puVar12 + 2;
  }
  local_c8 = local_c8 + (int)lVar33;
  FUN_006d54e8(auStack_108,uVar8);
  FUN_006d1eec(&local_158,uVar8);
  local_130 = 0;
  local_138 = local_158;
  local_12c = 1;
  local_128 = 3;
  if ((local_158[1] != 0) && (bVar10 = (byte)local_158[2], local_158[1] != (ushort)bVar10)) {
    local_130 = (ushort)bVar10;
    if (0x671 < *local_158 - 0x141) {
      local_130 = (ushort)bVar10;
      FUN_006d21d8(&local_138);
      goto LAB_006a81e0;
    }
    if ((int)(uint)local_130 < (int)(local_158[1] - 1)) goto LAB_006a81e0;
  }
  local_128 = 0x10;
  local_12c = 7;
LAB_006a81e0:
  pvVar37 = (void *)0x0;
  bVar11 = false;
LAB_006a8210:
  if (local_128 == 0x10) {
LAB_006a8310:
    if (bVar11) {
      FUN_007dba30(*(undefined8 *)(param_1 + 8),param_2,local_d0,local_c8);
      *(undefined1 *)(param_1 + 0x140) = 1;
    }
    if (pvVar37 != (void *)0x0) {
      operator_delete(pvVar37);
    }
    if (local_d0 != local_c0) {
      free(local_d0);
    }
    return bVar11;
  }
LAB_006a8218:
  uVar29 = local_128;
  uVar28 = local_128 - 3;
  uVar26 = local_128 + 6;
  if (uVar28 < 6) {
LAB_006a8238:
    local_114 = 6;
    uVar24 = local_118 >> 0x10;
    local_118 = local_118 & 0xffff0000;
    local_120 = local_158;
    local_110 = 1;
    uVar25 = local_158[1];
    if (uVar25 == 0) {
LAB_006a8928:
      local_110 = 0x10;
      local_114 = 7;
LAB_006a82dc:
      if (uVar26 != local_110) goto LAB_006a82e8;
    }
    else {
      uVar9 = uVar26 - 1;
      if (1 < uVar9) {
        uVar24 = uVar26;
LAB_006a8278:
        bVar10 = (byte)local_158[2];
        if (bVar10 == uVar25) goto LAB_006a8928;
        uVar9 = uVar24 - 3;
        if (uVar9 < 6) {
          local_118 = CONCAT22(local_118._2_2_,(ushort)bVar10);
          iVar17 = 0;
          uVar27 = uVar9;
          if (*local_158 - 0x141 < 0x672) goto LAB_006a82b8;
LAB_006a8ac8:
          local_110 = uVar24;
          FUN_006d21d8(&local_120);
        }
        else {
          if (uVar24 - 9 < 6) {
            local_118 = CONCAT22(local_118._2_2_,(ushort)bVar10);
            iVar17 = 1;
            uVar27 = uVar24 - 9;
            if (0x671 < *local_158 - 0x141) goto LAB_006a8ac8;
LAB_006a82b8:
            uVar27 = iVar17 + (uint)bVar10 + uVar27 * 2;
            local_118 = CONCAT22(local_118._2_2_,(short)uVar27);
            local_110 = uVar24;
            if ((int)(uVar27 & 0xffff) < (int)(local_158[1] - 1)) goto LAB_006a82dc;
            if (uVar9 < 0xc) {
              uVar24 = 0xf;
              local_110 = 0xf;
            }
            else {
              uVar24 = 0x10;
              local_110 = 0x10;
            }
          }
          if (uVar24 != 0xf) goto LAB_006a8928;
          local_118 = CONCAT22(local_118._2_2_,local_158[1] - 1);
          if (*local_158 - 0x141 < 0x672) {
            local_110 = 0xf;
          }
          else {
            FUN_006d1fac(&local_120);
          }
        }
        goto LAB_006a82dc;
      }
      uVar27 = (uint)(byte)local_158[2];
      if ((uVar9 & 0xff) <= (uint)(byte)local_158[2]) {
        uVar27 = uVar9;
      }
      local_118 = CONCAT22((short)uVar24,(ushort)(byte)uVar27);
      if ((uint)(byte)local_158[2] <= (uVar27 & 0xff)) {
        uVar24 = 3;
        local_110 = 3;
        uVar25 = local_158[1];
        goto LAB_006a8278;
      }
    }
    if (uVar28 < 6) {
      local_1d0 = uVar29 + 6;
LAB_006a8384:
      uVar26 = local_118 >> 0x10;
      local_118 = local_118 & 0xffff0000;
      local_114 = 6;
      local_110 = 1;
      uVar25 = local_158[1];
      local_120 = local_158;
      if (uVar25 == 0) goto LAB_006a8a4c;
      uVar28 = uVar29 - 1;
      uVar24 = uVar29;
      if (uVar28 < 2) {
        uVar24 = (uint)(byte)local_158[2];
        if ((uVar28 & 0xff) <= (uint)(byte)local_158[2]) {
          uVar24 = uVar28;
        }
        local_118 = CONCAT22((short)uVar26,(ushort)(byte)uVar24);
        if ((uint)(byte)local_158[2] <= (uVar24 & 0xff)) {
          uVar24 = 3;
          local_110 = 3;
          uVar25 = local_158[1];
          goto LAB_006a83bc;
        }
LAB_006a8430:
        uVar26 = local_118 & 0xffff;
      }
      else {
LAB_006a83bc:
        bVar10 = (byte)local_158[2];
        if (bVar10 == uVar25) goto LAB_006a8a4c;
        uVar26 = uVar24 - 3;
        if (uVar26 < 6) {
          local_118 = CONCAT22(local_118._2_2_,(ushort)bVar10);
          iVar17 = 0;
          uVar28 = uVar26;
          if (*local_158 - 0x141 < 0x672) goto LAB_006a83fc;
LAB_006a8c58:
          local_110 = uVar24;
          FUN_006d21d8(&local_120);
        }
        else {
          if (uVar24 - 9 < 6) {
            local_118 = CONCAT22(local_118._2_2_,(ushort)bVar10);
            iVar17 = 1;
            uVar28 = uVar24 - 9;
            if (0x671 < *local_158 - 0x141) goto LAB_006a8c58;
LAB_006a83fc:
            uVar28 = iVar17 + (uint)bVar10 + uVar28 * 2;
            local_118 = CONCAT22(local_118._2_2_,(short)uVar28);
            local_110 = uVar24;
            if ((int)(uVar28 & 0xffff) < (int)(local_158[1] - 1)) goto LAB_006a8424;
            if (uVar26 < 0xc) {
              uVar24 = 0xf;
              local_110 = 0xf;
            }
            else {
              uVar24 = 0x10;
              local_110 = 0x10;
            }
          }
          if (uVar24 != 0xf) goto LAB_006a8a4c;
          local_118 = CONCAT22(local_118._2_2_,local_158[1] - 1);
          if (*local_158 - 0x141 < 0x672) {
            local_110 = 0xf;
          }
          else {
            FUN_006d1fac(&local_120);
          }
        }
LAB_006a8424:
        uVar26 = 0xffffffff;
        if (uVar29 == local_110) goto LAB_006a8430;
      }
      uVar35 = (ulong)(uVar26 - (byte)local_158[2]);
      if ((local_1d0 & 0xffffffef) != 0) goto LAB_006a8448;
LAB_006a8a64:
      uVar26 = 0xffffffff;
    }
    else {
      local_1d0 = uVar29 + 0xe;
      if (uVar29 != 0) goto LAB_006a8384;
LAB_006a8a4c:
      uVar35 = (ulong)(-(uint)(byte)local_158[2] - 1);
      if ((local_1d0 & 0xffffffef) == 0) goto LAB_006a8a64;
LAB_006a8448:
      uVar26 = local_118 >> 0x10;
      local_118 = local_118 & 0xffff0000;
      local_114 = 6;
      local_110 = 1;
      uVar25 = local_158[1];
      local_120 = local_158;
      if (uVar25 == 0) {
LAB_006a8a1c:
        local_110 = 0x10;
        uVar26 = 0xffffffff;
        if (local_1d0 == 0x10) {
LAB_006a8a34:
          uVar26 = local_118 & 0xffff;
        }
      }
      else {
        uVar28 = local_1d0 - 1;
        if (uVar28 < 2) {
          uVar29 = (uint)(byte)local_158[2];
          if ((uVar28 & 0xff) < (uint)(byte)local_158[2]) {
            uVar29 = uVar28;
          }
          local_118 = CONCAT22((short)uVar26,(ushort)(byte)uVar29);
          if ((uint)(byte)local_158[2] <= (uVar29 & 0xff)) {
            uVar26 = 3;
            local_110 = 3;
            uVar25 = local_158[1];
            goto LAB_006a8484;
          }
          goto LAB_006a8a34;
        }
        uVar26 = local_1d0;
LAB_006a8484:
        bVar10 = (byte)local_158[2];
        if (bVar10 == uVar25) goto LAB_006a8a1c;
        uVar28 = uVar26 - 3;
        if (uVar28 < 6) {
          local_118 = CONCAT22(local_118._2_2_,(ushort)bVar10);
          iVar17 = 0;
          uVar29 = uVar28;
          if (*local_158 - 0x141 < 0x672) goto LAB_006a84c4;
LAB_006a8c90:
          local_110 = uVar26;
          FUN_006d21d8(&local_120);
        }
        else {
          if (uVar26 - 9 < 6) {
            local_118 = CONCAT22(local_118._2_2_,(ushort)bVar10);
            iVar17 = 1;
            uVar29 = uVar26 - 9;
            if (0x671 < *local_158 - 0x141) goto LAB_006a8c90;
LAB_006a84c4:
            uVar29 = iVar17 + (uint)bVar10 + uVar29 * 2;
            local_118 = CONCAT22(local_118._2_2_,(short)uVar29);
            local_110 = uVar26;
            if ((int)(uVar29 & 0xffff) < (int)(local_158[1] - 1)) goto LAB_006a84e8;
            if (uVar28 < 0xc) {
              uVar26 = 0xf;
              local_110 = 0xf;
            }
            else {
              uVar26 = 0x10;
              local_110 = 0x10;
            }
          }
          if (uVar26 == 0xf) {
            local_118 = CONCAT22(local_118._2_2_,local_158[1] - 1);
            if (*local_158 - 0x141 < 0x672) {
              local_110 = 0xf;
            }
            else {
              FUN_006d1fac(&local_120);
            }
          }
          else {
            local_110 = 0x10;
          }
        }
LAB_006a84e8:
        uVar26 = 0xffffffff;
        if (local_1d0 == local_110) goto LAB_006a8a34;
      }
    }
    puVar14 = PTR_DAT_01364038;
    puVar13 = PTR_LAB_01364030;
    uVar35 = -(uVar35 >> 0x1f) & 0xfffffff000000000 | uVar35 << 4;
    uVar28 = *(ushort *)(*(long *)((long)local_d0 + uVar35) + 0x18) - 0x120;
    if (uVar28 < 0xe) {
      if ((PTR_LAB_01364030[(ulong)uVar28 * 4] & 1) != 0) {
        uVar26 = uVar26 - (byte)local_158[2];
        uVar18 = -(ulong)(uVar26 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar26 << 4;
        local_140 = local_1d0;
        local_13c = 1;
        lVar33 = *(long *)(*(long *)((long)local_d0 + uVar18) + 0x50);
        puVar31 = *(undefined8 **)(lVar33 + 0x18);
        if (0x40 < *(uint *)(lVar33 + 0x20)) {
          puVar31 = (undefined8 *)*puVar31;
        }
        local_1a4 = *(undefined4 *)((long)local_d0 + uVar35 + 8);
        local_1b0 = *(long *)((long)local_d0 + uVar35);
        uVar26 = *(ushort *)(local_1b0 + 0x18) - 0x120;
        uVar19 = (ulong)uVar26;
        local_150 = puVar31;
        local_148 = auStack_108;
        if ((uVar26 < 0xe) && ((PTR_LAB_01364030[uVar19 * 4] & 1) != 0)) {
LAB_006a85bc:
          uVar20 = (ulong)(*(uint *)(puVar13 + uVar19 * 4) >> 2) & 0xffffff;
          psVar36 = (short *)(puVar14 + uVar20 * 4);
          psVar3 = (short *)(puVar14 +
                            (ulong)((uint)((byte)puVar13[uVar19 * 4 + 3] >> 2) + (int)uVar20) * 4);
          if (psVar36 != psVar3) {
            do {
              sVar6 = *psVar36;
              sVar7 = psVar36[1];
              psVar21 = (short *)FUN_006d33f0(&local_148);
              psVar22 = (short *)FUN_006d3464(&local_148);
              lVar33 = (long)psVar22 - (long)psVar21;
              if (lVar33 >> 4 < 1) {
LAB_006a86a0:
                lVar33 = lVar33 >> 2;
                if (lVar33 == 2) {
LAB_006a8908:
                  if (*psVar21 == sVar6) goto LAB_006a8834;
                  psVar21 = psVar21 + 2;
                }
                else {
                  if (lVar33 == 3) {
                    if (*psVar21 == sVar6) goto LAB_006a8834;
                    psVar21 = psVar21 + 2;
                    goto LAB_006a8908;
                  }
                  if (lVar33 != 1) goto LAB_006a86b8;
                }
                if (*psVar21 == sVar6) {
                  psVar22 = psVar21;
                }
LAB_006a86b8:
                psVar21 = (short *)FUN_006d3464(&local_148);
                if (psVar22 != psVar21) goto LAB_006a8848;
              }
              else {
                if (*psVar21 != sVar6) {
                  if (psVar21[2] == sVar6) {
                    psVar22 = psVar21 + 2;
                  }
                  else if (psVar21[4] == sVar6) {
                    psVar22 = psVar21 + 4;
                  }
                  else {
                    psVar4 = psVar21 + (lVar33 >> 4) * 8;
                    psVar32 = psVar21;
                    if (psVar21[6] != sVar6) {
                      while (psVar21 = psVar32 + 8, psVar21 != psVar4) {
                        if (psVar32[8] == sVar6) goto LAB_006a8834;
                        if (psVar32[10] == sVar6) {
                          psVar22 = psVar32 + 10;
                          goto LAB_006a86b8;
                        }
                        if (psVar32[0xc] == sVar6) {
                          psVar22 = psVar32 + 0xc;
                          goto LAB_006a86b8;
                        }
                        if (sVar6 == psVar32[0xe]) {
                          psVar22 = psVar32 + 0xe;
                          goto LAB_006a86b8;
                        }
                        psVar32 = psVar21;
                      }
                      lVar33 = (long)psVar22 - (long)psVar4;
                      goto LAB_006a86a0;
                    }
                    psVar22 = psVar21 + 6;
                  }
                  goto LAB_006a86b8;
                }
LAB_006a8834:
                psVar22 = (short *)FUN_006d3464(&local_148);
                if (psVar21 != psVar22) goto LAB_006a8848;
              }
              psVar36 = psVar36 + 2;
              if (psVar3 == psVar36) break;
            } while( true );
          }
          goto LAB_006a86d4;
        }
      }
    }
  }
  else {
    uVar26 = local_128 + 0xe;
    if (uVar26 != 0x10) {
      if (uVar26 != 0) goto LAB_006a8238;
    }
  }
  goto LAB_006a82e8;
LAB_006a8848:
  sVar16 = FUN_006d74c4(&local_150,sVar6);
  if (sVar16 != 0) goto LAB_006a86d4;
  sVar16 = FUN_006d5280(&local_148,sVar6);
  if (sVar7 != sVar16) {
    puVar23 = (undefined1 *)FUN_006d743c(&local_150,sVar6);
    if (sVar7 == 0) {
      if (puVar23 != auStack_108 + ((ulong)((byte)local_150 >> 4) - 0x47)) {
        uVar26 = ((byte)local_150 >> 4) + 0xf & 0xf;
        local_150 = (undefined8 *)
                    CONCAT71(local_150._1_7_,(byte)local_150 & 0xf | (byte)(uVar26 << 4));
        uVar5 = auStack_108[(long)(int)uVar26 + -0x47];
        auStack_108[(long)(int)uVar26 + -0x47] = 0;
        *puVar23 = uVar5;
      }
    }
    else {
      bVar10 = (byte)local_150 >> 4;
      if (puVar23 == auStack_108 + ((ulong)bVar10 - 0x47)) {
        auStack_108[(ulong)bVar10 - 0x47] = (char)sVar7;
        local_150 = (undefined8 *)
                    CONCAT71(local_150._1_7_,(byte)local_150 & 0xf | (bVar10 + 1) * '\x10');
      }
      else {
        *puVar23 = (char)sVar7;
      }
    }
  }
  plVar1 = (long *)(local_1b0 + 0x20);
  local_1b0 = *(long *)*plVar1;
  local_1a4 = (undefined4)((long *)*plVar1)[1];
  uVar26 = *(ushort *)(local_1b0 + 0x18) - 0x120;
  uVar19 = (ulong)uVar26;
  if (0xd < uVar26) goto LAB_006a86d4;
  if ((puVar13[uVar19 * 4] & 1) == 0) goto LAB_006a86d4;
  goto LAB_006a85bc;
LAB_006a86d4:
  puVar2 = local_150;
  if (puVar31 != local_150) {
    if (pvVar37 == (void *)0x0) {
      pvVar37 = operator_new(0x60);
      FUN_006d754c(pvVar37,param_2);
    }
    uVar26 = local_1d0 - 9;
    *(undefined8 **)((long)pvVar37 + (ulong)uVar26 * 8 + 8) = puVar2;
    *(undefined4 *)((long)pvVar37 + (ulong)uVar26 * 4 + 0x40) = *(undefined4 *)((long)pvVar37 + 4);
    iVar17 = FUN_006d61a8(pvVar37,0);
    cVar15 = FUN_006cc4ac(uVar8);
    if ((cVar15 == '\0') || (*(char *)(lVar30 + 0xab) == '\0')) {
LAB_006a8748:
      puVar12 = local_d0;
      puVar2 = local_150;
      if (iVar17 != 2) {
        local_120 = *(ushort **)(param_2 + 0x40);
        uVar34 = *(undefined8 *)(param_1 + 8);
        if (local_120 != (ushort *)0x0) {
          FUN_00ef4498(&local_120,local_120,2);
        }
        local_170 = local_170 & 0xffffffffffffff00 | 6;
        local_118 = *(uint *)(param_2 + 0x3c);
        auVar38 = FUN_007e2ee4(uVar34,puVar2,&local_120,local_170,0,1,0);
        *(long *)((long)puVar12 + uVar18) = auVar38._0_8_;
        *(int *)((long)puVar12 + uVar18 + 8) = auVar38._8_4_;
        if (local_120 != (ushort *)0x0) {
          FUN_00ef1b74(&local_120);
        }
        bVar11 = true;
        *(long *)((long)local_d0 + uVar35) = local_1b0;
        *(undefined4 *)((long)local_d0 + uVar35 + 8) = local_1a4;
        goto LAB_006a82e8;
      }
    }
    else {
      if (local_1d0 == 0xf) {
        cVar15 = FUN_006cc5c4(uVar8,&local_150);
        if (cVar15 == '\0') {
          *(undefined8 **)((long)pvVar37 + 0x38) = puVar31;
          *(undefined4 *)((long)pvVar37 + 0x58) = *(undefined4 *)((long)pvVar37 + 4);
          goto LAB_006a82e8;
        }
        goto LAB_006a8748;
      }
      if ((local_1d0 != 9) || (cVar15 = FUN_006cc634(uVar8,&local_150), cVar15 != '\0'))
      goto LAB_006a8748;
    }
    *(undefined8 **)((long)pvVar37 + (ulong)uVar26 * 8 + 8) = puVar31;
    *(undefined4 *)((long)pvVar37 + (ulong)uVar26 * 4 + 0x40) = *(undefined4 *)((long)pvVar37 + 4);
  }
LAB_006a82e8:
  if (local_128 - 1 < 2) {
    local_130 = local_130 + 1;
    if ((byte)local_138[2] != local_130) {
      if (local_12c == 6) {
        local_128 = local_128 + 1;
        goto LAB_006a8210;
      }
      local_128 = local_128 + 1;
      if (local_128 != *(uint *)(&DAT_01254894 + (ulong)local_12c * 8)) goto LAB_006a8210;
      goto LAB_006a89a4;
    }
    if (((1 < local_12c - 3) && (1 < local_12c)) &&
       ((local_138[1] != 0 && (bVar10 = (byte)local_138[2], (ushort)bVar10 != local_138[1])))) {
      local_130 = (ushort)bVar10;
      local_128 = 3;
      if (0x671 < *local_138 - 0x141) goto LAB_006a8ffc;
      local_130 = (ushort)bVar10;
      if ((int)(uint)bVar10 < (int)(local_138[1] - 1)) goto LAB_006a8218;
      if (local_12c != 2) {
        local_128 = 0xf;
        local_130 = local_138[1] - 1;
        if (0x671 < *local_138 - 0x141) {
          FUN_006d1fac(&local_138,0xf);
          goto LAB_006a8210;
        }
LAB_006a8e94:
        local_128 = 0xf;
        goto LAB_006a8218;
      }
    }
  }
  else if (local_128 - 3 < 0xc) {
    if (0x671 < *local_138 - 0x141) {
      FUN_006d2644(&local_138);
      goto LAB_006a8210;
    }
    if (local_12c == 6) {
      local_130 = local_130 + 1;
      if (local_138[1] - 1 != (uint)local_130 && (int)(uint)local_130 <= (int)(local_138[1] - 1)) {
        if (local_128 - 3 < 6) {
          local_128 = local_128 + 6;
        }
        else if (local_128 == 0xe) {
          local_128 = 0xf;
        }
        else {
          local_128 = local_128 - 5;
        }
        goto LAB_006a8210;
      }
    }
    else {
      local_130 = local_130 + 2;
      if ((int)(uint)local_130 < (int)(local_138[1] - 1)) {
        local_128 = local_128 + 1;
        if (local_128 != *(uint *)(&DAT_01254894 + (ulong)local_12c * 8)) goto LAB_006a8210;
LAB_006a89a4:
        local_128 = 0x10;
        goto LAB_006a8310;
      }
      if (((local_12c - 3 < 2) || (local_12c < 2)) || (local_12c == 2)) goto LAB_006a8300;
    }
    local_128 = 0xf;
    uVar25 = local_138[1];
    if ((uVar25 != 0) && ((byte)local_138[2] != uVar25)) {
      local_130 = uVar25 - 1;
      if (0x671 < *local_138 - 0x141) {
        FUN_006d1fac(&local_138);
        goto LAB_006a8210;
      }
      goto LAB_006a8e94;
    }
  }
LAB_006a8300:
  local_12c = 7;
  local_128 = 0x10;
  goto LAB_006a8310;
LAB_006a8ffc:
  FUN_006d21d8(&local_138);
  goto LAB_006a8210;
}

