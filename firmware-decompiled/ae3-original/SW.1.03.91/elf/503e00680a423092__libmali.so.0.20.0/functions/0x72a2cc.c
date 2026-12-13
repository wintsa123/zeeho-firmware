// 功能：功能未能确认；可见对 std::string::assign、memmove 的调用。
// rea decompile_all
// name: FUN_0072a2cc
// address: 0x72a2cc
// body: available
// range: 0x72a2cc-0x72af67 inclusive
// range: 0x72b018-0x72b2ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0072a2cc(long param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  ulong uVar13;
  undefined8 uVar14;
  void *pvVar15;
  ulong uVar16;
  undefined8 uVar17;
  void *pvVar18;
  undefined8 uVar19;
  ulong uVar20;
  int iVar21;
  int iVar22;
  ulong unaff_x24;
  ulong uVar23;
  long lVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [12];
  size_t local_330;
  ulong local_320;
  undefined8 local_318;
  long local_310;
  undefined4 local_308;
  byte local_300;
  undefined7 uStack_2ff;
  undefined8 local_2f8;
  byte local_2f0;
  undefined7 uStack_2ef;
  undefined8 local_2e8;
  ulong local_2e0;
  undefined8 uStack_2d8;
  byte local_2d0;
  undefined7 uStack_2cf;
  undefined8 local_2c8;
  byte local_2c0;
  undefined7 uStack_2bf;
  undefined8 local_2b8;
  byte local_2b0;
  undefined7 uStack_2af;
  undefined8 local_2a8;
  byte local_2a0;
  undefined7 uStack_29f;
  undefined8 local_298;
  byte local_290;
  undefined7 uStack_28f;
  undefined8 local_288;
  byte local_280;
  undefined7 uStack_27f;
  undefined8 local_278;
  byte local_270;
  undefined7 uStack_26f;
  undefined8 local_268;
  ulong local_260;
  undefined8 local_258;
  ulong local_250;
  undefined8 local_248;
  byte local_240;
  undefined7 uStack_23f;
  undefined8 local_238;
  byte local_230;
  undefined7 uStack_22f;
  undefined8 local_228;
  byte local_220;
  undefined7 uStack_21f;
  undefined8 local_218;
  byte local_210;
  undefined7 uStack_20f;
  undefined8 local_208;
  byte local_200;
  undefined7 uStack_1ff;
  undefined8 local_1f8;
  byte local_1f0;
  undefined7 uStack_1ef;
  undefined8 local_1e8;
  byte local_1e0;
  undefined7 uStack_1df;
  undefined8 local_1d8;
  undefined1 local_1d0 [16];
  undefined8 local_1c0;
  ulong local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined1 *local_198;
  uint local_190;
  uint local_18c;
  undefined1 auStack_188 [8];
  undefined1 *local_180;
  uint local_178;
  uint local_174;
  undefined1 auStack_170 [128];
  undefined1 *local_f0;
  undefined1 *local_e8;
  uint local_e0;
  uint local_dc;
  undefined1 auStack_d8 [160];
  undefined8 local_38;
  undefined1 *local_30;
  uint local_28;
  uint local_24;
  undefined1 auStack_20 [32];
  
  local_310 = *(long *)(param_1 + 0x40);
  bVar6 = **(byte **)(param_1 + 0x28);
  uVar14 = *(undefined8 *)(param_2 + 0x30);
  local_318 = *(undefined8 *)(*(byte **)(param_1 + 0x28) + 8);
  local_320 = CONCAT71(local_320._1_7_,bVar6);
  if (local_310 != 0) {
    FUN_00ef4498(&local_310,local_310,2);
  }
  uVar17 = local_318;
  uVar13 = local_320;
  puVar11 = *(undefined8 **)(param_1 + 0x20);
  local_308 = *(undefined4 *)(param_1 + 0x3c);
  uVar1 = puVar11[10];
  uVar3 = puVar11[0xb];
  uVar23 = puVar11[1];
  uVar19 = *puVar11;
  uVar20 = (ulong)*(uint *)(puVar11 + 1);
  uVar2 = puVar11[5];
  uVar4 = puVar11[6];
  local_2e0 = local_320;
  uStack_2d8 = local_318;
  if (bVar6 == 0) {
    cVar7 = FUN_00b44b3c(&local_2e0);
    if (cVar7 != '\0') goto LAB_0072ad38;
    FUN_00b2b05c(&local_1b0,param_3,uVar14,uVar13,uVar17);
    uVar8 = (uint)(byte)local_1a8;
    local_2c8 = CONCAT44(uStack_19c,local_1a0);
    local_2d0 = (byte)local_1a8;
    if ((byte)local_1a8 == 0) {
      cVar7 = FUN_00b44b3c(&local_2d0);
      if (cVar7 != '\0') {
        uVar13 = CONCAT71(uStack_2cf,local_2d0);
        uVar17 = local_2c8;
        goto LAB_0072ad38;
      }
      FUN_00b2b05c(&local_1b0,param_3,uVar14,CONCAT71(uStack_2cf,local_2d0),local_2c8);
      uVar8 = (uint)(byte)local_1a8;
      local_2b8 = CONCAT44(uStack_19c,local_1a0);
      local_2c0 = (byte)local_1a8;
      if ((byte)local_1a8 == 0) {
        cVar7 = FUN_00b44b3c(&local_2c0);
        if (cVar7 != '\0') goto switchD_0072b114_default;
        FUN_00b2b05c(&local_1b0,param_3,uVar14,CONCAT71(uStack_2bf,local_2c0),local_2b8);
        uVar8 = (uint)(byte)local_1a8;
        local_2a8 = CONCAT44(uStack_19c,local_1a0);
        local_2b0 = (byte)local_1a8;
        if ((byte)local_1a8 == 0) {
          cVar7 = FUN_00b44b3c(&local_2b0);
          if (cVar7 != '\0') {
            uVar13 = CONCAT71(uStack_2af,local_2b0);
            uVar17 = local_2a8;
            goto LAB_0072ad38;
          }
          FUN_00b2b05c(&local_1b0,param_3,uVar14,CONCAT71(uStack_2af,local_2b0),local_2a8);
          uVar8 = (uint)(byte)local_1a8;
          local_298 = CONCAT44(uStack_19c,local_1a0);
          local_2a0 = (byte)local_1a8;
          if ((byte)local_1a8 == 0) {
            cVar7 = FUN_00b44b3c(&local_2a0);
            if (cVar7 != '\0') {
              uVar13 = CONCAT71(uStack_29f,local_2a0);
              uVar17 = local_298;
              goto LAB_0072ad38;
            }
            FUN_00b2b05c(&local_1b0,param_3,uVar14,CONCAT71(uStack_29f,local_2a0),local_298);
            uVar8 = (uint)(byte)local_1a8;
            local_288 = CONCAT44(uStack_19c,local_1a0);
            local_290 = (byte)local_1a8;
            if ((byte)local_1a8 == 0) {
              cVar7 = FUN_00b44b3c(&local_290);
              if (cVar7 != '\0') {
                uVar13 = CONCAT71(uStack_28f,local_290);
                uVar17 = local_288;
                goto LAB_0072ad38;
              }
              FUN_00b2b05c(&local_1b0,param_3,uVar14,CONCAT71(uStack_28f,local_290),local_288);
              uVar8 = (uint)(byte)local_1a8;
              local_278 = CONCAT44(uStack_19c,local_1a0);
              local_280 = (byte)local_1a8;
              if ((byte)local_1a8 == 0) {
                cVar7 = FUN_00b44b3c(&local_280);
                if (cVar7 != '\0') {
                  uVar13 = CONCAT71(uStack_27f,local_280);
                  uVar17 = local_278;
                  goto LAB_0072ad38;
                }
                FUN_00b2b05c(&local_1b0,param_3,uVar14,CONCAT71(uStack_27f,local_280),local_278);
                local_268 = CONCAT44(uStack_19c,local_1a0);
                local_270 = (byte)local_1a8;
                if ((byte)local_1a8 == 0) {
                  cVar7 = FUN_00b44b3c(&local_270);
                  if (cVar7 == '\0') {
                    FUN_00b2b05c(&local_1b0,param_3,uVar14,CONCAT71(uStack_26f,local_270),local_268)
                    ;
                    local_300 = FUN_0062f508(param_3,uVar14,local_1a8 & 0xff,
                                             CONCAT44(uStack_19c,local_1a0));
                  }
                  else {
                    local_1b0 = (undefined4 *)((ulong)local_1b0 & 0xffffffffffffff00);
                    local_1a8 = 0;
                    local_1e0 = 0;
                    FUN_00b2d458(param_3,uVar14,CONCAT71(uStack_26f,local_270),local_268,&local_1b0,
                                 local_1d0,&local_1e0);
                    local_300 = local_1e0;
                  }
                }
                else {
                  local_300 = *(byte *)(param_3 + (int)(uint)(byte)local_1a8 + 0x4cc);
                }
                goto LAB_0072a570;
              }
            }
          }
        }
      }
    }
    local_300 = *(byte *)(param_3 + (int)uVar8 + 0x4cc);
  }
  else {
    local_300 = *(byte *)(param_3 + (int)(uint)bVar6 + 0x4cc);
  }
LAB_0072a570:
  do {
    local_2f8 = 0;
    uVar12 = FUN_00b44b98(&local_300,uVar14);
    uVar17 = local_318;
    uVar13 = local_320;
    local_260 = local_320;
    local_258 = local_318;
    bVar6 = (byte)local_320;
    if (bVar6 == 0) {
      cVar7 = FUN_00b44b3c(&local_260);
      if (cVar7 == '\0') {
        FUN_00b44b5c(&local_260);
        local_250 = uVar13;
        local_248 = uVar17;
        uVar8 = (uint)uVar13 & 0xff;
        if (bVar6 == 0) {
          cVar7 = FUN_00b44b3c(&local_250);
          if (cVar7 == '\0') {
            FUN_00b2b05c(&local_1b0,param_3,uVar14,uVar13,uVar17);
            uVar8 = (uint)(byte)local_1a8;
            local_238 = CONCAT44(uStack_19c,local_1a0);
            local_240 = (byte)local_1a8;
            if ((byte)local_1a8 != 0) goto LAB_0072ac54;
            cVar7 = FUN_00b44b3c(&local_240);
            if (cVar7 == '\0') {
              FUN_00b2b05c(&local_1b0,param_3,uVar14,CONCAT71(uStack_23f,local_240),local_238);
              uVar8 = (uint)(byte)local_1a8;
              local_228 = CONCAT44(uStack_19c,local_1a0);
              local_230 = (byte)local_1a8;
              if ((byte)local_1a8 != 0) goto LAB_0072ac54;
              cVar7 = FUN_00b44b3c(&local_230);
              if (cVar7 == '\0') {
                FUN_00b2b05c(&local_1b0,param_3,uVar14,CONCAT71(uStack_22f,local_230),local_228);
                uVar8 = (uint)(byte)local_1a8;
                local_218 = CONCAT44(uStack_19c,local_1a0);
                local_220 = (byte)local_1a8;
                if ((byte)local_1a8 != 0) goto LAB_0072ac54;
                cVar7 = FUN_00b44b3c(&local_220);
                if (cVar7 == '\0') {
                  FUN_00b2b05c(&local_1b0,param_3,uVar14,CONCAT71(uStack_21f,local_220),local_218);
                  uVar8 = (uint)(byte)local_1a8;
                  local_208 = CONCAT44(uStack_19c,local_1a0);
                  local_210 = (byte)local_1a8;
                  if ((byte)local_1a8 != 0) goto LAB_0072ac54;
                  cVar7 = FUN_00b44b3c(&local_210);
                  if (cVar7 == '\0') {
                    FUN_00b2b05c(&local_1b0,param_3,uVar14,CONCAT71(uStack_20f,local_210),local_208)
                    ;
                    uVar8 = (uint)(byte)local_1a8;
                    local_1f8 = CONCAT44(uStack_19c,local_1a0);
                    local_200 = (byte)local_1a8;
                    if ((byte)local_1a8 != 0) goto LAB_0072ac54;
                    cVar7 = FUN_00b44b3c(&local_200);
                    if (cVar7 == '\0') {
                      FUN_00b2b05c(&local_1b0,param_3,uVar14,CONCAT71(uStack_1ff,local_200),
                                   local_1f8);
                      uVar8 = (uint)(byte)local_1a8;
                      local_1e8 = CONCAT44(uStack_19c,local_1a0);
                      local_1f0 = (byte)local_1a8;
                      if ((byte)local_1a8 != 0) goto LAB_0072ac54;
                      cVar7 = FUN_00b44b3c(&local_1f0);
                      if (cVar7 == '\0') {
                        FUN_00b2b05c(&local_1b0,param_3,uVar14,CONCAT71(uStack_1ef,local_1f0),
                                     local_1e8);
                        local_1d8 = CONCAT44(uStack_19c,local_1a0);
                        local_1e0 = (byte)local_1a8;
                        if ((byte)local_1a8 == 0) {
                          cVar7 = FUN_00b44b3c(&local_1e0);
                          if (cVar7 == '\0') {
                            FUN_00b2b05c(&local_1b0,param_3,uVar14,CONCAT71(uStack_1df,local_1e0),
                                         local_1d8);
                            uVar8 = FUN_0062f508(param_3,uVar14,local_1a8 & 0xff,
                                                 CONCAT44(uStack_19c,local_1a0));
                            uVar8 = uVar8 & 0xff;
                          }
                          else {
                            local_1b0 = (undefined4 *)((ulong)local_1b0 & 0xffffffffffffff00);
                            local_1a8 = 0;
                            local_2f0 = 0;
                            FUN_00b2d458(param_3,uVar14,CONCAT71(uStack_1df,local_1e0),local_1d8,
                                         &local_1b0,local_1d0,&local_2f0);
                            uVar8 = (uint)local_2f0;
                          }
                        }
                        else {
                          uVar8 = (uint)*(byte *)(param_3 + (int)(uint)(byte)local_1a8 + 0x4cc);
                        }
                        goto LAB_0072ac60;
                      }
                      uVar13 = CONCAT71(uStack_1ef,local_1f0);
                      uVar17 = local_1e8;
                    }
                    else {
                      uVar13 = CONCAT71(uStack_1ff,local_200);
                      uVar17 = local_1f8;
                    }
                  }
                  else {
                    uVar13 = CONCAT71(uStack_20f,local_210);
                    uVar17 = local_208;
                  }
                }
                else {
                  uVar13 = CONCAT71(uStack_21f,local_220);
                  uVar17 = local_218;
                }
              }
              else {
                uVar13 = CONCAT71(uStack_22f,local_230);
                uVar17 = local_228;
              }
            }
            else {
              uVar13 = CONCAT71(uStack_23f,local_240);
              uVar17 = local_238;
            }
          }
          local_1b0 = (undefined4 *)((ulong)local_1b0 & 0xffffffffffffff00);
          local_1a8 = 0;
          local_1e0 = 0;
          FUN_00b2d458(param_3,uVar14,uVar13,uVar17,&local_1b0,local_1d0,&local_1e0);
          uVar8 = (uint)local_1e0;
        }
        else {
LAB_0072ac54:
          uVar8 = (uint)*(byte *)(param_3 + (int)uVar8 + 0x4cc);
        }
LAB_0072ac60:
                    /* WARNING: Could not emulate address calculation at 0x0072ac74 */
                    /* WARNING: Treating indirect jump as call */
        uVar14 = (*(code *)((long)*(short *)(&DAT_01281fb4 + (ulong)(uVar8 - 1) * 2) * 4 + 0x72ac84)
                 )();
        return uVar14;
      }
      local_1b0 = (undefined4 *)((ulong)local_1b0 & 0xffffffffffffff00);
      local_1a8 = 0;
      local_1e0 = 0;
      uVar8 = FUN_00b2d458(param_3,uVar14,uVar13,uVar17,&local_1b0,local_1d0,&local_1e0);
    }
    else {
      uVar8 = (uint)*(byte *)(param_3 + (int)(uint)bVar6 + 0x450);
    }
    local_180 = auStack_170;
    lVar24 = *(long *)(param_3 + 8);
    local_f0 = &DAT_0140e830;
    local_e8 = auStack_d8;
    local_30 = auStack_20;
    local_174 = 0x10;
    local_18c = 8;
    local_dc = 8;
    local_24 = 8;
    local_190 = 0;
    local_178 = 0;
    local_e0 = 0;
    local_38 = 0;
    local_28 = 0;
    local_198 = auStack_188;
    FUN_00e9efd8(&local_1b0);
    std::string::assign((string *)&local_f0,(string *)(lVar24 + 0xd0));
    local_1b0 = (undefined4 *)CONCAT71(local_1b0._1_7_,*(undefined1 *)(lVar24 + 0x10));
    local_1b0 = (undefined4 *)CONCAT44(*(undefined4 *)(lVar24 + 0x14),(undefined4)local_1b0);
    local_1a8 = *(undefined8 *)(lVar24 + 0x18);
    local_1a0 = *(undefined4 *)(lVar24 + 0x20);
    if (&local_198 != (undefined1 **)(lVar24 + 0x28)) {
      uVar5 = *(uint *)(lVar24 + 0x30);
      unaff_x24 = (ulong)uVar5;
      local_330 = (size_t)local_190;
      if (local_330 < unaff_x24) {
        if (local_18c < unaff_x24) {
          local_330 = 0;
          local_190 = 0;
          FUN_00ffe354(&local_198,auStack_188,unaff_x24,1);
          pvVar18 = *(void **)(lVar24 + 0x28);
          uVar13 = (ulong)*(uint *)(lVar24 + 0x30);
        }
        else {
          pvVar18 = *(void **)(lVar24 + 0x28);
          uVar13 = unaff_x24;
          if ((local_330 != 0) && (local_190 != 0)) {
            memmove(local_198,pvVar18,local_330);
            pvVar18 = *(void **)(lVar24 + 0x28);
            uVar13 = (ulong)*(uint *)(lVar24 + 0x30);
          }
        }
        pvVar15 = (void *)((long)pvVar18 + local_330);
        if (pvVar15 != (void *)((long)pvVar18 + uVar13)) {
          memcpy(local_198 + local_330,pvVar15,(long)((long)pvVar18 + uVar13) - (long)pvVar15);
        }
      }
      else if ((unaff_x24 != 0) && (uVar5 != 0)) {
        memmove(local_198,*(void **)(lVar24 + 0x28),unaff_x24);
      }
      local_190 = uVar5;
    }
    if (&local_180 != (undefined1 **)(lVar24 + 0x40)) {
      uVar5 = *(uint *)(lVar24 + 0x48);
      unaff_x24 = (ulong)uVar5;
      uVar13 = (ulong)local_178;
      if (uVar13 < unaff_x24) {
        if (local_174 < unaff_x24) {
          local_330 = 0;
          local_178 = 0;
          FUN_00ffe354(&local_180,auStack_170,unaff_x24,8);
          uVar16 = (ulong)*(uint *)(lVar24 + 0x48);
        }
        else {
          local_330 = 0;
          uVar16 = unaff_x24;
          if (uVar13 != 0) {
            local_330 = uVar13 << 3;
            memmove(local_180,*(void **)(lVar24 + 0x40),local_330);
            uVar16 = (ulong)*(uint *)(lVar24 + 0x48);
          }
        }
        pvVar18 = (void *)(*(long *)(lVar24 + 0x40) + local_330);
        pvVar15 = (void *)(*(long *)(lVar24 + 0x40) + uVar16 * 8);
        if (pvVar18 != pvVar15) {
          memcpy(local_180 + local_330,pvVar18,(long)pvVar15 - (long)pvVar18);
        }
      }
      else if (unaff_x24 != 0) {
        memmove(local_180,*(void **)(lVar24 + 0x40),unaff_x24 << 3);
      }
      local_178 = uVar5;
    }
    if (&local_e8 != (undefined1 **)(lVar24 + 0xd8)) {
      uVar5 = *(uint *)(lVar24 + 0xe0);
      unaff_x24 = (ulong)uVar5;
      if (local_e0 < unaff_x24) {
        if (local_dc < unaff_x24) {
          local_330 = 0;
          local_e0 = 0;
          FUN_00ffe354(&local_e8,auStack_d8,unaff_x24,0x14);
          uVar13 = (ulong)*(uint *)(lVar24 + 0xe0);
        }
        else {
          local_330 = 0;
          uVar13 = unaff_x24;
          if ((ulong)local_e0 != 0) {
            local_330 = (ulong)local_e0 * 0x14;
            memmove(local_e8,*(void **)(lVar24 + 0xd8),local_330);
            uVar13 = (ulong)*(uint *)(lVar24 + 0xe0);
          }
        }
        pvVar18 = (void *)(*(long *)(lVar24 + 0xd8) + local_330);
        pvVar15 = (void *)(*(long *)(lVar24 + 0xd8) + uVar13 * 0x14);
        if (pvVar18 != pvVar15) {
          memcpy(local_e8 + local_330,pvVar18,(long)pvVar15 - (long)pvVar18);
        }
      }
      else if (unaff_x24 != 0) {
        memmove(local_e8,*(void **)(lVar24 + 0xd8),unaff_x24 * 0x14);
      }
      local_e0 = uVar5;
    }
    if (&local_30 != (undefined1 **)(lVar24 + 400)) {
      uVar5 = *(uint *)(lVar24 + 0x198);
      unaff_x24 = (ulong)uVar5;
      uVar13 = (ulong)local_28;
      if (uVar13 < unaff_x24) {
        if (local_24 < unaff_x24) {
          local_330 = 0;
          local_28 = 0;
          FUN_00ffe354(&local_30,auStack_20,unaff_x24,4);
          uVar16 = (ulong)*(uint *)(lVar24 + 0x198);
        }
        else {
          local_330 = 0;
          uVar16 = unaff_x24;
          if (uVar13 != 0) {
            local_330 = uVar13 << 2;
            memmove(local_30,*(void **)(lVar24 + 400),local_330);
            uVar16 = (ulong)*(uint *)(lVar24 + 0x198);
          }
        }
        pvVar18 = (void *)(*(long *)(lVar24 + 400) + local_330);
        pvVar15 = (void *)(*(long *)(lVar24 + 400) + uVar16 * 4);
        if (pvVar18 != pvVar15) {
          memcpy(local_30 + local_330,pvVar18,(long)pvVar15 - (long)pvVar18);
        }
      }
      else if (unaff_x24 != 0) {
        memmove(local_30,*(void **)(lVar24 + 400),unaff_x24 << 2);
      }
      local_28 = uVar5;
    }
    uVar9 = FUN_00ea1a00(&local_1b0,uVar12);
    FUN_00e9f174(&local_1b0);
    local_1a8._0_4_ = 0;
    local_1a8._4_4_ = 8;
    local_1b0 = &local_1a0;
    if (uVar8 != 0) {
      unaff_x24 = 0;
      do {
        uVar23 = uVar23 & 0xffffffff00000000 | uVar20;
        auVar25 = FUN_007e825c(param_2,CONCAT71(uStack_2ff,local_300),local_2f8,&local_310,uVar19,
                               uVar23,uVar2,uVar4,uVar1,uVar3,uVar9);
        local_1d0 = auVar25;
        if (local_1a8._4_4_ <= (uint)local_1a8) {
          FUN_00ffe354(&local_1b0,&local_1a0,0,0x10);
        }
        uVar5 = (int)unaff_x24 + 1;
        unaff_x24 = (ulong)uVar5;
        uVar20 = 1;
        *(undefined1 (*) [16])(local_1b0 + (ulong)(uint)local_1a8 * 4) = local_1d0;
        local_1a8._0_4_ = (uint)local_1a8 + 1;
        uVar19 = local_1d0._0_8_;
      } while (uVar5 != uVar8);
    }
    FUN_00b2b05c(local_1d0,param_3,uVar14,local_320,local_318);
    if (local_1d0[0] != '\a') goto LAB_0072aa74;
    FUN_00b2b05c(local_1d0,param_3,uVar14,local_320,local_318);
    local_2f0 = local_1d0[8];
    local_2e8 = local_1c0;
    if (local_1d0[8] == 0) {
      uVar13 = FUN_00b44b50(&local_2f0);
      unaff_x24 = uVar13 & 0xffffffff;
      goto LAB_0072adcc;
    }
    uVar8 = local_1d0[8] - 0xe;
    switch(uVar8) {
    case 0:
    case 0xb:
    case 0x15:
    case 0x1e:
    case 0x26:
    case 0x2d:
    case 0x2e:
    case 0x34:
    case 0x3a:
    case 0x40:
    case 0x46:
    case 0x51:
    case 0x57:
    case 0x60:
    case 0x65:
      unaff_x24 = 1;
      break;
    case 1:
    case 0xc:
    case 0x16:
    case 0x1f:
    case 0x27:
    case 0x2f:
    case 0x35:
    case 0x3b:
    case 0x41:
    case 0x47:
    case 0x4c:
    case 0x52:
    case 0x58:
    case 0x5d:
    case 0x61:
    case 0x66:
      unaff_x24 = 2;
      break;
    case 2:
    case 0xd:
    case 0x17:
    case 0x20:
    case 0x28:
    case 0x4d:
    case 0x53:
    case 0x59:
      unaff_x24 = 3;
      break;
    case 3:
    case 0xe:
    case 0x18:
    case 0x21:
    case 0x29:
    case 0x30:
    case 0x36:
    case 0x3c:
    case 0x42:
    case 0x48:
    case 0x4e:
    case 0x54:
    case 0x5a:
    case 0x5e:
    case 0x62:
    case 0x67:
      unaff_x24 = 4;
      break;
    case 4:
    case 0xf:
    case 0x19:
    case 0x22:
    case 0x2a:
    case 0x31:
    case 0x37:
    case 0x3d:
    case 0x43:
    case 0x49:
    case 0x4f:
    case 0x55:
    case 0x5b:
    case 0x5f:
    case 99:
    case 0x68:
      unaff_x24 = 8;
      break;
    case 5:
    case 0x10:
    case 0x1a:
    case 0x23:
    case 0x2b:
    case 0x32:
    case 0x38:
    case 0x3e:
    case 0x44:
    case 0x4a:
    case 0x50:
    case 0x56:
    case 0x5c:
    case 100:
      unaff_x24 = 0x10;
      break;
    case 6:
    case 0x11:
    case 0x1b:
    case 0x24:
    case 0x2c:
    case 0x33:
    case 0x39:
    case 0x3f:
    case 0x45:
    case 0x4b:
      unaff_x24 = 0x20;
      break;
    case 7:
    case 0x12:
    case 0x1c:
    case 0x25:
      unaff_x24 = 0x40;
      break;
    case 8:
    case 0x13:
    case 0x1d:
      unaff_x24 = 0x80;
      break;
    case 9:
      unaff_x24 = 0x200;
      break;
    case 10:
      unaff_x24 = 0x400;
      break;
    case 0x14:
      unaff_x24 = 0x100;
      break;
    default:
      goto switchD_0072b09c_default;
    }
LAB_0072adcc:
    iVar21 = (int)unaff_x24;
    uVar8 = (uint)(byte)local_320;
    if ((byte)local_320 == 0) {
      iVar10 = FUN_00b44b50(&local_320);
      goto LAB_0072addc;
    }
switchD_0072b09c_default:
    iVar21 = (int)unaff_x24;
    switch(uVar8) {
    case 0xe:
    case 0x19:
    case 0x23:
    case 0x2c:
    case 0x34:
    case 0x3b:
    case 0x3c:
    case 0x42:
    case 0x48:
    case 0x4e:
    case 0x54:
    case 0x5f:
    case 0x65:
    case 0x6e:
    case 0x73:
      iVar10 = 1;
LAB_0072addc:
      iVar22 = 0;
      if (iVar21 != iVar10) {
        do {
          local_1d0._0_8_ = 0;
          local_1d0._8_8_ = local_1d0._8_8_ & 0xffffffff00000000;
          auVar26 = FUN_007d7788(param_2,0x31,local_1d0,CONCAT71(uStack_2ff,local_300),local_2f8);
          if (local_1d0._0_8_ != 0) {
            FUN_00ef1b74(local_1d0);
          }
          local_1d0._8_4_ = auVar26._8_4_;
          local_1d0._0_8_ = auVar26._0_8_;
          if (local_1a8._4_4_ <= (uint)local_1a8) {
            FUN_00ffe354(&local_1b0,&local_1a0,0,0x10);
          }
          iVar22 = iVar22 + 1;
          *(undefined8 *)(local_1b0 + (ulong)(uint)local_1a8 * 4) = local_1d0._0_8_;
          *(undefined8 *)((long)(local_1b0 + (ulong)(uint)local_1a8 * 4) + 8) = local_1d0._8_8_;
          local_1a8._0_4_ = (uint)local_1a8 + 1;
        } while (iVar22 != iVar21 - iVar10);
      }
      local_320 = CONCAT71(uStack_2ef,local_2f0);
      local_318 = local_2e8;
LAB_0072aa74:
      uVar8 = (uint)local_1a8;
      if (local_300 == 0) {
        cVar7 = FUN_00b44b3c(&local_300);
      }
      else {
        cVar7 = (byte)(local_300 - 0xe) < 0x69;
      }
      uVar9 = 0x77;
      if (cVar7 == '\0') {
        uVar9 = 0x74;
      }
      uVar20 = uVar23 & 0xffffffff00000000 | uVar20;
      auVar25 = FUN_007e1d48(param_2,uVar9,&local_310,local_320,local_318,local_1b0,uVar8,0);
      FUN_007ecae0(param_2,param_1,1,uVar19,uVar20);
      local_1c0 = uVar19;
      local_1b8 = uVar20;
      local_1d0 = auVar25;
      uVar14 = FUN_007e80cc(param_2,local_1d0,2,&local_310);
      if (local_1b0 != &local_1a0) {
        free(local_1b0);
      }
      if (local_310 != 0) {
        FUN_00ef1b74(&local_310);
      }
      return uVar14;
    case 0xf:
    case 0x1a:
    case 0x24:
    case 0x2d:
    case 0x35:
    case 0x3d:
    case 0x43:
    case 0x49:
    case 0x4f:
    case 0x55:
    case 0x5a:
    case 0x60:
    case 0x66:
    case 0x6b:
    case 0x6f:
    case 0x74:
      iVar10 = 2;
      goto LAB_0072addc;
    case 0x10:
    case 0x1b:
    case 0x25:
    case 0x2e:
    case 0x36:
    case 0x5b:
    case 0x61:
    case 0x67:
      iVar10 = 3;
      goto LAB_0072addc;
    case 0x11:
    case 0x1c:
    case 0x26:
    case 0x2f:
    case 0x37:
    case 0x3e:
    case 0x44:
    case 0x4a:
    case 0x50:
    case 0x56:
    case 0x5c:
    case 0x62:
    case 0x68:
    case 0x6c:
    case 0x70:
    case 0x75:
      iVar10 = 4;
      goto LAB_0072addc;
    case 0x12:
    case 0x1d:
    case 0x27:
    case 0x30:
    case 0x38:
    case 0x3f:
    case 0x45:
    case 0x4b:
    case 0x51:
    case 0x57:
    case 0x5d:
    case 99:
    case 0x69:
    case 0x6d:
    case 0x71:
    case 0x76:
      iVar10 = 8;
      goto LAB_0072addc;
    case 0x13:
    case 0x1e:
    case 0x28:
    case 0x31:
    case 0x39:
    case 0x40:
    case 0x46:
    case 0x4c:
    case 0x52:
    case 0x58:
    case 0x5e:
    case 100:
    case 0x6a:
    case 0x72:
      iVar10 = 0x10;
      goto LAB_0072addc;
    case 0x14:
    case 0x1f:
    case 0x29:
    case 0x32:
    case 0x3a:
    case 0x41:
    case 0x47:
    case 0x4d:
    case 0x53:
    case 0x59:
      iVar10 = 0x20;
      goto LAB_0072addc;
    case 0x15:
    case 0x20:
    case 0x2a:
    case 0x33:
      iVar10 = 0x40;
      goto LAB_0072addc;
    case 0x16:
    case 0x21:
    case 0x2b:
      iVar10 = 0x80;
      goto LAB_0072addc;
    case 0x17:
      iVar10 = 0x200;
      goto LAB_0072addc;
    case 0x18:
      iVar10 = 0x400;
      goto LAB_0072addc;
    case 0x22:
      iVar10 = 0x100;
      goto LAB_0072addc;
    default:
switchD_0072b114_default:
      uVar13 = (ulong)local_2c0;
      uVar17 = local_2b8;
LAB_0072ad38:
      local_1b0 = (undefined4 *)((ulong)local_1b0 & 0xffffffffffffff00);
      local_1a8 = 0;
      local_1e0 = 0;
      FUN_00b2d458(param_3,uVar14,uVar13,uVar17,&local_1b0,local_1d0,&local_1e0);
      local_300 = local_1e0;
    }
  } while( true );
}

