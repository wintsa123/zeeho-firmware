// 功能：功能未能确认；可见对 operator_delete__、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00d48da0
// address: 0xd48da0
// body: available
// range: 0xd48da0-0xd4a323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00d48da0(long param_1,long param_2,ulong param_3,undefined8 *param_4,long param_5,
                 ulong param_6,undefined8 *param_7,undefined8 param_8,undefined8 param_9)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  bool bVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  char cVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  long *plVar12;
  long *plVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong uVar18;
  ulong uVar19;
  uint uVar20;
  ulong uVar21;
  ulong uVar22;
  undefined8 *puVar23;
  uint uVar24;
  long *plVar25;
  long lVar26;
  long lVar27;
  long local_2b8;
  uint local_2a8;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 *local_240;
  uint local_238;
  undefined8 *local_230;
  uint local_228;
  undefined8 *local_220;
  uint local_218;
  undefined8 *local_210;
  uint local_208;
  undefined8 *local_200;
  uint local_1f8;
  undefined1 auStack_1f0 [16];
  undefined8 *local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0 [2];
  undefined8 *local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  int local_1a8;
  undefined1 auStack_170 [8];
  undefined8 *local_168;
  uint local_160;
  undefined8 *local_158;
  uint local_150;
  long *local_148;
  uint local_140;
  undefined4 local_13c;
  long local_138 [16];
  undefined1 auStack_b8 [8];
  undefined8 *local_b0;
  uint local_a8;
  undefined8 *local_a0;
  uint local_98;
  long *local_90;
  uint local_88;
  undefined4 local_84;
  long local_80 [16];
  
  local_148 = local_138;
  local_90 = local_80;
  local_160 = 1;
  local_168 = (undefined8 *)0x0;
  local_150 = 1;
  local_158 = (undefined8 *)0x0;
  local_140 = 0;
  local_13c = 4;
  local_a8 = 1;
  local_b0 = (undefined8 *)0x0;
  local_98 = 1;
  local_a0 = (undefined8 *)0x0;
  local_88 = 0;
  local_84 = 4;
  uVar10 = FUN_00d43c90(*(undefined8 *)(param_1 + 8));
  local_1b8 = CONCAT44(local_1b8._4_4_,uVar10);
  if (uVar10 < 0x41) {
    local_1c0 = (undefined8 *)0x0;
    FUN_00620e88(&local_1c0);
  }
  else {
    FUN_00fd8a88(&local_1c0,0,0);
  }
  if ((0x40 < local_150) && (local_158 != (undefined8 *)0x0)) {
    operator_delete__(local_158);
  }
  uVar20 = (uint)local_1b8;
  local_150 = (uint)local_1b8;
  local_158 = local_1c0;
  local_1b8 = local_1b8 & 0xffffffff00000000;
  if ((local_160 < 0x41) && (uVar20 < 0x41)) {
    local_160 = uVar20;
    local_168 = (undefined8 *)(0xffffffffffffffffU >> (-uVar20 & 0x3f) & (ulong)local_1c0);
LAB_00d48eb8:
    local_1b8 = CONCAT44(local_1b8._4_4_,uVar10);
    if (uVar10 < 0x41) goto LAB_00d493d0;
LAB_00d48ec4:
    FUN_00fd8a88(&local_1c0,0,0);
  }
  else {
    FUN_00fd8db0(&local_168,&local_158);
    if (((uint)local_1b8 < 0x41) || (local_1c0 == (undefined8 *)0x0)) goto LAB_00d48eb8;
    operator_delete__(local_1c0);
    local_1b8 = CONCAT44(local_1b8._4_4_,uVar10);
    if (0x40 < uVar10) goto LAB_00d48ec4;
LAB_00d493d0:
    local_1c0 = (undefined8 *)0x0;
    FUN_00620e88(&local_1c0);
  }
  if ((0x40 < local_98) && (local_a0 != (undefined8 *)0x0)) {
    operator_delete__(local_a0);
  }
  uVar20 = (uint)local_1b8;
  local_98 = (uint)local_1b8;
  local_a0 = local_1c0;
  local_1b8 = local_1b8 & 0xffffffff00000000;
  if ((local_a8 < 0x41) && (uVar20 < 0x41)) {
    local_a8 = uVar20;
    local_b0 = (undefined8 *)(0xffffffffffffffffU >> (-uVar20 & 0x3f) & (ulong)local_1c0);
  }
  else {
    FUN_00fd8db0(&local_b0,&local_a0);
    if ((0x40 < (uint)local_1b8) && (local_1c0 != (undefined8 *)0x0)) {
      operator_delete__(local_1c0);
    }
  }
  bVar5 = FUN_00d4553c(param_2,auStack_170,*(undefined8 *)(param_1 + 8),
                       *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
  bVar6 = FUN_00d4553c(param_5,auStack_b8,*(undefined8 *)(param_1 + 8),
                       *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
  local_1b8._0_4_ = local_160;
  if (local_160 < 0x41) {
    local_1c0 = local_168;
  }
  else {
    FUN_00fd8bd8(&local_1c0,&local_168);
  }
  FUN_00fd8f54(&local_1c0,&local_158);
  local_238 = (uint)local_1b8;
  local_240 = local_1c0;
  local_1b8._0_4_ = local_a8;
  if (local_a8 < 0x41) {
    local_1c0 = local_b0;
  }
  else {
    FUN_00fd8bd8(&local_1c0,&local_b0);
  }
  FUN_00fd8f54(&local_1c0,&local_a0);
  local_228 = (uint)local_1b8;
  local_230 = local_1c0;
  if ((bVar5 < (bVar6 ^ 1)) &&
     (cVar7 = FUN_00d44d9c(param_2,auStack_170,auStack_b8,param_6), cVar7 != '\0')) {
    cVar7 = '\0';
    goto LAB_00d49488;
  }
  bVar9 = *(byte *)(param_5 + 0x10);
  if (bVar9 < 0x18) {
    if ((bVar9 != 5) || (*(short *)(param_5 + 0x12) != 0x21)) goto LAB_00d48ff0;
LAB_00d493e8:
    if ((bVar5 < (bVar6 ^ 1)) &&
       (cVar7 = FUN_00d44d9c(param_5,auStack_b8,auStack_170,param_3), cVar7 != '\0')) {
      cVar7 = '\0';
      goto LAB_00d49488;
    }
    local_1e0 = (undefined8 *)0x0;
    local_1d8 = 0;
    local_1c0 = (undefined8 *)0x0;
    local_1b8._0_4_ = 0;
    local_1b8._4_4_ = 0;
    local_280 = 0;
    uStack_278 = 0;
    local_1d0[0] = 0;
    local_1b0 = 0;
    local_260 = 0;
    uStack_258 = 0;
    local_250 = 0;
    local_270 = 0;
    cVar7 = FUN_00d48550(param_1,param_8,0xffffffffffffffff,&local_260,param_9,0xffffffffffffffff,
                         &local_280,0,0);
    if ((cVar7 != '\x01') || (param_3 != param_6)) {
      if (cVar7 != '\x03') goto LAB_00d49488;
      FUN_00d43f00(param_2);
      lVar26 = FUN_00f0d5a0();
      FUN_00d43f00(param_5);
      lVar27 = FUN_00f0d5a0();
      if (lVar26 == lVar27) {
        plVar12 = (long *)FUN_00d43f00(param_2);
        plVar13 = (long *)FUN_00d43f00(param_5);
        if (*plVar12 == *plVar13) {
          uVar16 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
          uVar14 = *(undefined8 *)(param_1 + 8);
          uVar20 = (int)uVar16 - 1;
          uVar19 = (ulong)*(uint *)(param_5 + 0x14) & 0xfffffff;
          uVar24 = (int)uVar19 - 1;
          bVar4 = uVar20 != uVar24 ||
                  (uVar20 < 2 || (param_6 == 0xffffffffffffffff || param_3 == 0xffffffffffffffff));
          if (uVar20 == uVar24 &&
              (uVar20 >= 2 && (param_6 != 0xffffffffffffffff && param_3 != 0xffffffffffffffff))) {
            uVar21 = param_3 & 0x7fffffffffffffff;
            uVar22 = param_6 & 0x7fffffffffffffff;
            bVar9 = *(byte *)(param_2 + 0x17) & 0x40;
            if (bVar9 == 0) {
              lVar26 = param_2 + uVar16 * -0x18;
            }
            else {
              lVar26 = *(long *)(param_2 + -8);
            }
            lVar26 = *(long *)(lVar26 + (ulong)uVar20 * 0x18);
            if (*(char *)(lVar26 + 0x10) != '\r') {
              lVar26 = 0;
            }
            if ((*(byte *)(param_5 + 0x17) >> 6 & 1) == 0) {
              lVar27 = param_5 + uVar19 * -0x18;
            }
            else {
              lVar27 = *(long *)(param_5 + -8);
            }
            local_2b8 = *(long *)(lVar27 + (ulong)uVar24 * 0x18);
            if (*(char *)(local_2b8 + 0x10) == '\r') {
              if (lVar26 != 0) {
                uVar20 = *(uint *)(local_2b8 + 0x20);
                if (*(uint *)(local_2b8 + 0x20) < *(uint *)(lVar26 + 0x20)) {
                  uVar20 = *(uint *)(lVar26 + 0x20);
                }
                FUN_00fda7b4(&local_1c0,lVar26 + 0x18,uVar20);
                FUN_00fda7b4(&local_1e0,local_2b8 + 0x18,uVar20);
                uVar20 = (uint)local_1b8;
                if ((uint)local_1b8 < 0x41) {
                  cVar7 = local_1c0 == local_1e0;
                  if (0x40 < (uint)local_1d8) goto LAB_00d49dbc;
                }
                else {
                  cVar7 = FUN_00fd9568(&local_1c0,&local_1e0);
                  if (0x40 < (uint)local_1d8) {
LAB_00d49dbc:
                    if (local_1e0 != (undefined8 *)0x0) {
                      operator_delete__(local_1e0);
                      uVar20 = (uint)local_1b8;
                    }
                    if (uVar20 < 0x41) goto LAB_00d49de0;
                  }
                  if (local_1c0 != (undefined8 *)0x0) {
                    operator_delete__(local_1c0);
                  }
                }
LAB_00d49de0:
                if (cVar7 != '\0') goto LAB_00d49864;
                bVar4 = true;
                bVar9 = *(byte *)(param_2 + 0x17) & 0x40;
              }
            }
            else {
              local_2b8 = 0;
            }
            local_1c0 = &local_1b0;
            local_1b8._0_4_ = 0;
            local_1b8._4_4_ = 8;
            if (bVar9 == 0) {
              lVar27 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
            }
            else {
              lVar27 = *(long *)(param_2 + -8);
            }
            local_1e0 = *(undefined8 **)(lVar27 + 0x18);
            local_2a8 = 1;
            FUN_00771b00(&local_1c0,&local_1e0);
            uVar20 = (*(uint *)(param_2 + 0x14) & 0xfffffff) - 2;
            if (uVar20 != 1) {
              do {
                local_2a8 = local_2a8 + 1;
                uVar15 = FUN_00eff740(param_2);
                lVar27 = FUN_00ed321c(uVar15,local_1c0,(uint)local_1b8);
                if (*(char *)(lVar27 + 8) != '\x0e') goto LAB_00d49e68;
                if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
                  lVar27 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
                }
                else {
                  lVar27 = *(long *)(param_2 + -8);
                }
                local_1e0 = *(undefined8 **)(lVar27 + (ulong)local_2a8 * 0x18);
                if (local_1b8._4_4_ <= (uint)local_1b8) {
                  FUN_00ffe354(&local_1c0,&local_1b0,0,8);
                }
                local_1c0[(uint)local_1b8] = local_1e0;
                local_1b8._0_4_ = (uint)local_1b8 + 1;
              } while (uVar20 != local_2a8);
            }
            uVar15 = FUN_00eff740(param_2);
            lVar27 = FUN_00ed321c(uVar15,local_1c0,(uint)local_1b8);
            if (*(char *)(lVar27 + 8) == '\r') {
              if (local_2b8 == 0 || lVar26 == 0) goto LAB_00d49e68;
              uVar20 = *(uint *)(lVar26 + 0x20);
              if (uVar20 < 0x41) {
                iVar11 = (int)LZCOUNT(*(long *)(lVar26 + 0x18));
                if (*(long *)(lVar26 + 0x18) == 0) {
                  iVar11 = 0x40;
                }
                iVar11 = iVar11 - (0x40 - uVar20);
              }
              else {
                iVar11 = FUN_00fd9f6c();
              }
              if ((0x40 < uVar20 - iVar11) ||
                 (iVar11 = FUN_007c48c8(local_2b8 + 0x18),
                 0x40 < (uint)(*(int *)(local_2b8 + 0x20) - iVar11))) goto LAB_00d49e68;
              puVar17 = (ulong *)FUN_00ea0920(uVar14,lVar27);
              uVar16 = *puVar17;
              if (*(uint *)(lVar26 + 0x20) < 0x41) {
                uVar19 = *(ulong *)(lVar26 + 0x18);
              }
              else {
                uVar19 = **(ulong **)(lVar26 + 0x18);
              }
              uVar19 = puVar17[(uVar19 & 0xffffffff) + 2];
              puVar23 = *(undefined8 **)(local_2b8 + 0x18);
              if (0x40 < *(uint *)(local_2b8 + 0x20)) {
                puVar23 = (undefined8 *)*puVar23;
              }
              uVar18 = puVar17[((ulong)puVar23 & 0xffffffff) + 2];
              if ((uVar19 < uVar18) && (uVar19 + uVar21 <= uVar18)) {
                bVar9 = 0;
                if ((uVar18 + uVar22 <= uVar16) || ((uVar18 + uVar22) - uVar16 <= uVar19))
                goto LAB_00d4a170;
              }
              bVar9 = 1;
              if ((uVar18 < uVar19) && (bVar9 = 1, uVar18 + uVar22 <= uVar19)) {
                bVar9 = 0;
                if (uVar16 < uVar19 + uVar21) {
                  bVar9 = uVar18 < (uVar19 + uVar21) - uVar16;
                }
              }
LAB_00d4a170:
              if (local_1c0 != &local_1b0) goto LAB_00d49e7c;
            }
            else {
              if ((*(char *)(lVar27 + 8) - 0xeU & 0xfd) == 0) {
                lVar26 = FUN_005c7e10(uVar14,*(undefined8 *)(lVar27 + 0x18));
                uVar16 = lVar26 + 7U >> 3;
                if ((uVar22 == uVar16) && (uVar21 == uVar16)) {
                  uVar16 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
                  iVar11 = (int)uVar16;
                  uVar20 = iVar11 - 2;
                  if (iVar11 != 2) {
                    bVar9 = *(byte *)(param_5 + 0x17) & 0x40;
                    lVar26 = param_2 + uVar16 * -0x18;
                    if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
                      if (bVar9 == 0) {
                        uVar24 = 0;
                        do {
                          uVar24 = uVar24 + 1;
                          if (*(long *)(lVar26 + (ulong)uVar24 * 0x18) !=
                              *(long *)(param_5 +
                                       (ulong)uVar24 * 0x18 +
                                       ((ulong)*(uint *)(param_5 + 0x14) & 0xfffffff) * -0x18))
                          goto LAB_00d49e68;
                        } while (uVar20 != uVar24);
                      }
                      else {
                        uVar24 = 0;
                        do {
                          uVar24 = uVar24 + 1;
                          if (*(long *)(lVar26 + (ulong)uVar24 * 0x18) !=
                              *(long *)(*(long *)(param_5 + -8) + (ulong)uVar24 * 0x18))
                          goto LAB_00d49e68;
                        } while (uVar20 != uVar24);
                      }
                    }
                    else if (bVar9 == 0) {
                      uVar24 = 0;
                      do {
                        uVar24 = uVar24 + 1;
                        if (*(long *)(*(long *)(param_2 + -8) + (ulong)uVar24 * 0x18) !=
                            *(long *)(param_5 +
                                     (ulong)uVar24 * 0x18 +
                                     ((ulong)*(uint *)(param_5 + 0x14) & 0xfffffff) * -0x18))
                        goto LAB_00d49e68;
                      } while (uVar20 != uVar24);
                    }
                    else {
                      uVar16 = 0;
                      do {
                        uVar24 = (int)uVar16 + 1;
                        uVar16 = (ulong)uVar24;
                        if (*(long *)(*(long *)(param_2 + -8) + uVar16 * 0x18) !=
                            *(long *)(*(long *)(param_5 + -8) + uVar16 * 0x18)) goto LAB_00d49e68;
                      } while (uVar20 != uVar24);
                    }
                  }
                  if (bVar4) {
LAB_00d4a004:
                    bVar9 = 0;
                    if (local_1c0 == &local_1b0) goto LAB_00d49370;
                    goto LAB_00d49e7c;
                  }
                  plVar12 = (long *)FUN_007a21f8(param_2,iVar11 + -1);
                  plVar13 = (long *)FUN_007a21f8(param_5,(*(uint *)(param_5 + 0x14) & 0xfffffff) - 1
                                                );
                  if (((char)plVar12[2] != 'N') && ((char)plVar13[2] != 'N')) {
                    bVar9 = FUN_00e52ee8(plVar12,plVar13,uVar14,0,0,0,1);
                    bVar9 = bVar9 ^ 1;
                    goto LAB_00d4a170;
                  }
                  if ((plVar12 != plVar13) && (*plVar12 == *plVar13)) {
                    FUN_00e50a14(&local_200,plVar12,uVar14,0,0,0,0,0,1);
                    FUN_00e50a14(&local_1e0,plVar13,uVar14,0,0,0,0,0,1);
                    cVar7 = FUN_007c47ac(&local_200,local_1d0);
                    if ((cVar7 != '\0') ||
                       (cVar7 = FUN_007c47ac(auStack_1f0,&local_1e0), cVar7 != '\0')) {
                      FUN_007a2304(&local_1e0);
                      FUN_007a2304(&local_200);
                      goto LAB_00d4a004;
                    }
                    FUN_007a2304(&local_1e0);
                    FUN_007a2304(&local_200);
                  }
                }
              }
LAB_00d49e68:
              bVar9 = 1;
              if (local_1c0 == &local_1b0) goto LAB_00d49864;
LAB_00d49e7c:
              free(local_1c0);
            }
            if (bVar9 != 1) {
              cVar7 = '\0';
              goto LAB_00d49488;
            }
          }
        }
      }
LAB_00d49864:
      if ((bVar6 == 0) && (bVar5 == 0)) {
        FUN_00fd90d4(&local_240,&local_230);
        FUN_00d46f08(param_1,&local_148,&local_90);
        goto LAB_00d49078;
      }
      goto LAB_00d49838;
    }
    local_260 = *param_7;
    uStack_258 = param_7[1];
    local_280 = *param_4;
    uStack_278 = param_4[1];
    local_270 = param_4[2];
    local_250 = param_7[2];
    cVar8 = FUN_00d48550(param_1,param_8,param_3,&local_280,param_9,param_6,&local_260,0,0);
    if (cVar8 != '\0') goto LAB_00d49488;
    if ((bVar6 != 0) || (bVar5 != 0)) goto LAB_00d49838;
    if (local_238 < 0x41) {
      cVar8 = local_240 == local_230;
    }
    else {
      cVar8 = FUN_00fd9568(&local_240,&local_230);
    }
    if ((cVar8 == '\0') || (local_140 != local_88)) goto LAB_00d49488;
    plVar12 = local_148 + (ulong)local_140 * 4;
    if (local_148 != plVar12) {
      if (*local_148 == *local_90) {
        plVar13 = local_148;
        plVar25 = local_90;
        if (local_148[1] == local_90[1]) {
          do {
            if (*(uint *)(plVar13 + 3) < 0x41) {
              cVar8 = plVar13[2] == plVar25[2];
            }
            else {
              cVar8 = FUN_00fd9568(plVar13 + 2,plVar25 + 2);
            }
            if (cVar8 == '\0') break;
            plVar3 = plVar13 + 4;
            if (plVar12 == plVar3) goto LAB_00d49370;
            if (*plVar3 != plVar25[4]) break;
            plVar1 = plVar13 + 5;
            plVar2 = plVar25 + 5;
            plVar13 = plVar3;
            plVar25 = plVar25 + 4;
          } while (*plVar1 == *plVar2);
        }
      }
      goto LAB_00d49488;
    }
  }
  else {
    if (bVar9 == 0x39) goto LAB_00d493e8;
LAB_00d48ff0:
    if ((param_3 == 0xffffffffffffffff) && (param_6 == 0xffffffffffffffff)) goto LAB_00d49838;
    local_1c0 = (undefined8 *)0x0;
    local_1b8._0_4_ = 0;
    local_1b8._4_4_ = 0;
    local_260 = *param_7;
    uStack_258 = param_7[1];
    local_250 = param_7[2];
    local_1b0 = 0;
    local_280 = 0;
    uStack_278 = 0;
    local_270 = 0;
    cVar7 = FUN_00d48550(param_1,param_8,0xffffffffffffffff,&local_280,param_5,0xffffffffffffffff,
                         &local_260,0,param_9);
    if (cVar7 != '\x03') goto LAB_00d49488;
    if (bVar5 != 0) goto LAB_00d49838;
LAB_00d49078:
    uVar20 = local_238;
    if (0x40 < local_238) {
      iVar11 = FUN_00fd9f6c(&local_240);
      if (uVar20 - iVar11 < 0x41) {
        puVar23 = (undefined8 *)*local_240;
        goto LAB_00d490a4;
      }
LAB_00d490ac:
      if (local_140 != 0) goto LAB_00d490b4;
      cVar7 = FUN_00d4449c(&local_240,0);
      if (cVar7 == '\0') {
        if (param_6 != 0xffffffffffffffff) {
          cVar7 = FUN_007c46f8(&local_240,param_6 & 0x7fffffffffffffff);
          if (cVar7 == '\0') goto LAB_00d49370;
          goto LAB_00d49b20;
        }
      }
      else if ((param_3 != 0xffffffffffffffff) && (param_6 != 0xffffffffffffffff)) {
        local_1d8 = CONCAT44(local_1d8._4_4_,uVar20);
        if (uVar20 < 0x41) {
          local_1e0 = local_240;
        }
        else {
          FUN_00fd8bd8(&local_1e0,&local_240);
        }
        FUN_00868a08(&local_1c0,&local_1e0);
        cVar7 = FUN_007c46f8(&local_1c0,param_3 & 0x7fffffffffffffff);
        if ((0x40 < (uint)local_1b8) && (local_1c0 != (undefined8 *)0x0)) {
          operator_delete__(local_1c0);
        }
        if ((0x40 < (uint)local_1d8) && (local_1e0 != (undefined8 *)0x0)) {
          operator_delete__(local_1e0);
        }
        if (cVar7 == '\0') {
          cVar7 = '\0';
          goto LAB_00d49488;
        }
LAB_00d49b20:
        cVar7 = '\x02';
        goto LAB_00d49488;
      }
LAB_00d49838:
      cVar7 = '\x01';
      goto LAB_00d49488;
    }
    puVar23 = local_240;
LAB_00d490a4:
    if (puVar23 != (undefined8 *)0x0) goto LAB_00d490ac;
    cVar7 = '\x03';
    if (local_140 == 0) goto LAB_00d49488;
LAB_00d490b4:
    FUN_007c3ee8(&local_220,uVar10,0,0);
    if (local_140 == 0) {
      cVar7 = '\x01';
    }
    else {
      uVar10 = local_140 - 1;
      lVar26 = 0;
      cVar7 = '\x01';
      do {
        if (local_218 < 0x41) {
          local_220 = (undefined8 *)((ulong)local_220 | *(ulong *)((long)local_148 + lVar26 + 0x10))
          ;
        }
        else {
          FUN_00fd9360(&local_220,(long)local_148 + lVar26 + 0x10);
        }
        if (cVar7 != '\0') {
          lVar27 = *(long *)((long)local_148 + lVar26);
          FUN_00e50a14(&local_1c0,lVar27,*(undefined8 *)(param_1 + 8),0,
                       *(undefined8 *)(param_1 + 0x20),0,*(undefined8 *)(param_1 + 0x28),0,1);
          bVar5 = FUN_007c4658(&local_1c0,(uint)local_1b8 - 1);
          bVar6 = FUN_007c4658(&local_1b0,local_1a8 + -1);
          if (*(int *)((long)local_148 + lVar26 + 8) == 0) {
            bVar4 = *(char *)(lVar27 + 0x10) == '>';
            bVar5 = bVar5 | bVar4;
          }
          else {
            bVar5 = 1;
            bVar4 = true;
          }
          uVar20 = *(uint *)((long)local_148 + lVar26 + 0x18);
          local_1d8 = CONCAT44(local_1d8._4_4_,uVar20);
          if (uVar20 < 0x41) {
            local_1e0 = *(undefined8 **)((long)local_148 + lVar26 + 0x10);
          }
          else {
            FUN_00fd8bd8(&local_1e0);
            uVar20 = (uint)local_1d8;
          }
          if (bVar5 == 0) {
            cVar7 = '\0';
            if (bVar4 < bVar6) {
              cVar7 = FUN_00d4449c(&local_1e0,0);
            }
          }
          else {
            cVar8 = FUN_00d4449c(&local_1e0,0);
            if (cVar8 != '\0') {
              cVar7 = bVar4 < bVar6;
            }
          }
          if ((0x40 < uVar20) && (local_1e0 != (undefined8 *)0x0)) {
            operator_delete__(local_1e0);
          }
          FUN_007a2304(&local_1c0);
        }
        lVar26 = lVar26 + 0x20;
      } while (lVar26 != ((ulong)uVar10 + 1) * 0x20);
    }
    local_208 = local_218;
    if (local_218 < 0x41) {
      local_210 = local_220;
    }
    else {
      FUN_00fd8bd8(&local_210,&local_220);
    }
    FUN_00fd91b4(&local_210,1);
    local_200 = local_210;
    local_1f8 = local_208;
    local_208 = 0;
    FUN_007c4be0(&local_1e0,&local_220,&local_200);
    if ((uint)local_1d8 < 0x41) {
      local_1e0 = (undefined8 *)((ulong)local_1e0 ^ (ulong)local_220);
    }
    else {
      FUN_00fd9464(&local_1e0,&local_220);
    }
    local_1b8 = CONCAT44(local_1b8._4_4_,(uint)local_1d8);
    local_1c0 = local_1e0;
    local_1d8 = local_1d8 & 0xffffffff00000000;
    FUN_007c43d0(&local_220,&local_1c0);
    if ((0x40 < (uint)local_1b8) && (local_1c0 != (undefined8 *)0x0)) {
      operator_delete__(local_1c0);
    }
    if ((0x40 < (uint)local_1d8) && (local_1e0 != (undefined8 *)0x0)) {
      operator_delete__(local_1e0);
    }
    if ((0x40 < local_1f8) && (local_200 != (undefined8 *)0x0)) {
      operator_delete__(local_200);
    }
    if ((0x40 < local_208) && (local_210 != (undefined8 *)0x0)) {
      operator_delete__(local_210);
    }
    local_1d8._0_4_ = local_218;
    if (local_218 < 0x41) {
      local_1e0 = local_220;
    }
    else {
      FUN_00fd8bd8(&local_1e0,&local_220);
    }
    FUN_00fd91b4(&local_1e0,1);
    local_1b8._0_4_ = (uint)local_1d8;
    local_1c0 = local_1e0;
    local_1d8 = (ulong)local_1d8._4_4_ << 0x20;
    FUN_007c4be0(&local_200,&local_240,&local_1c0);
    if ((0x40 < (uint)local_1b8) && (local_1c0 != (undefined8 *)0x0)) {
      operator_delete__(local_1c0);
    }
    if ((0x40 < (uint)local_1d8) && (local_1e0 != (undefined8 *)0x0)) {
      operator_delete__(local_1e0);
    }
    if (((param_3 == 0xffffffffffffffff) || (param_6 == 0xffffffffffffffff)) ||
       (cVar8 = FUN_007c46f8(&local_200,param_6 & 0x7fffffffffffffff), cVar8 != '\0')) {
LAB_00d4977c:
      if (((cVar7 == '\0') || (cVar7 = FUN_007a2114(&local_240,0), cVar7 == '\0')) ||
         ((param_6 == 0xffffffffffffffff ||
          (cVar7 = FUN_007c46f8(&local_240,param_6 & 0x7fffffffffffffff), cVar7 != '\0')))) {
        local_1b8._0_4_ = local_238;
        if (local_238 < 0x41) {
          local_1c0 = local_240;
        }
        else {
          FUN_00fd8bd8(&local_1c0,&local_240);
        }
        cVar7 = FUN_00d468dc(param_1,&local_148,param_3,param_6,&local_1c0,
                             *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
        if ((0x40 < (uint)local_1b8) && (local_1c0 != (undefined8 *)0x0)) {
          operator_delete__(local_1c0);
        }
        if (cVar7 == '\0') {
          if ((0x40 < local_1f8) && (local_200 != (undefined8 *)0x0)) {
            operator_delete__(local_200);
          }
          if ((0x40 < local_218) && (local_220 != (undefined8 *)0x0)) {
            operator_delete__(local_220);
          }
          goto LAB_00d49838;
        }
      }
    }
    else {
      local_1d8._0_4_ = local_218;
      if (local_218 < 0x41) {
        local_1e0 = local_220;
      }
      else {
        FUN_00fd8bd8(&local_1e0,&local_220);
      }
      FUN_00fd90d4(&local_1e0,&local_200);
      uVar10 = (uint)local_1d8;
      puVar23 = local_1e0;
      local_1b8._0_4_ = (uint)local_1d8;
      local_1c0 = local_1e0;
      local_1d8 = (ulong)local_1d8._4_4_ << 0x20;
      cVar8 = FUN_007c46f8(&local_1c0,param_3 & 0x7fffffffffffffff);
      if ((0x40 < uVar10) && (puVar23 != (undefined8 *)0x0)) {
        operator_delete__(puVar23);
        if ((0x40 < (uint)local_1d8) && (local_1e0 != (undefined8 *)0x0)) {
          operator_delete__(local_1e0);
        }
      }
      if (cVar8 != '\0') goto LAB_00d4977c;
    }
    if ((0x40 < local_1f8) && (local_200 != (undefined8 *)0x0)) {
      operator_delete__(local_200);
    }
    if ((0x40 < local_218) && (local_220 != (undefined8 *)0x0)) {
      operator_delete__(local_220);
    }
  }
LAB_00d49370:
  cVar7 = '\0';
LAB_00d49488:
  if ((0x40 < local_228) && (local_230 != (undefined8 *)0x0)) {
    operator_delete__(local_230);
  }
  if ((0x40 < local_238) && (local_240 != (undefined8 *)0x0)) {
    operator_delete__(local_240);
  }
  plVar12 = local_90;
  plVar13 = local_90 + (ulong)local_88 * 4;
  while (plVar25 = plVar13, plVar12 != plVar25) {
    plVar13 = plVar25 + -4;
    if (0x40 < *(uint *)(plVar25 + -1)) {
      if ((void *)plVar25[-2] != (void *)0x0) {
        operator_delete__((void *)plVar25[-2]);
      }
    }
  }
  if (local_90 != local_80) {
    free(local_90);
  }
  if ((0x40 < local_98) && (local_a0 != (undefined8 *)0x0)) {
    operator_delete__(local_a0);
  }
  if ((0x40 < local_a8) && (local_b0 != (undefined8 *)0x0)) {
    operator_delete__(local_b0);
  }
  plVar12 = local_148;
  plVar13 = local_148 + (ulong)local_140 * 4;
  while (plVar25 = plVar13, plVar12 != plVar25) {
    plVar13 = plVar25 + -4;
    if (0x40 < *(uint *)(plVar25 + -1)) {
      if ((void *)plVar25[-2] != (void *)0x0) {
        operator_delete__((void *)plVar25[-2]);
      }
    }
  }
  if (local_148 != local_138) {
    free(local_148);
  }
  if ((0x40 < local_150) && (local_158 != (undefined8 *)0x0)) {
    operator_delete__(local_158);
  }
  if ((0x40 < local_160) && (local_168 != (undefined8 *)0x0)) {
    operator_delete__(local_168);
  }
  return cVar7;
}

