// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: FUN_0080cda0
// address: 0x80cda0
// body: available
// range: 0x80cda0-0x80dc03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0080cda0(long *param_1,long param_2)

{
  ulong *puVar1;
  undefined1 (*pauVar2) [16];
  undefined8 *puVar3;
  undefined8 uVar4;
  ushort uVar5;
  undefined2 uVar6;
  long lVar7;
  char cVar8;
  undefined8 uVar9;
  int iVar10;
  char cVar11;
  undefined4 uVar14;
  undefined8 uVar19;
  long lVar20;
  undefined1 uVar12;
  byte bVar13;
  uint uVar15;
  uint uVar16;
  int iVar17;
  undefined4 uVar18;
  ulong uVar21;
  undefined8 uVar22;
  long *plVar23;
  long lVar24;
  long lVar25;
  code *pcVar26;
  ulong unaff_x23;
  long lVar27;
  ulong unaff_x25;
  ulong unaff_x26;
  ulong unaff_x28;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [12];
  undefined1 auVar32 [12];
  undefined8 in_stack_fffffffffffffb08;
  ulong uVar33;
  ulong local_470;
  ulong local_468;
  ulong local_460;
  undefined8 local_450;
  uint local_438;
  undefined1 *local_418;
  uint local_3f8;
  long local_370;
  ulong uStack_368;
  undefined8 local_360;
  undefined8 local_350;
  undefined4 local_348;
  long local_340;
  long local_338;
  undefined8 local_330;
  undefined1 local_328 [16];
  undefined8 local_318;
  undefined8 *local_310;
  undefined8 local_308;
  undefined8 local_300 [2];
  undefined8 local_2f0;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined1 local_2e0;
  undefined7 uStack_2df;
  undefined8 local_2d8;
  undefined4 local_2d0;
  undefined4 uStack_2cc;
  undefined4 local_2c8;
  undefined4 uStack_2c4;
  undefined1 *local_2c0;
  int local_2b8;
  undefined4 local_2b4;
  undefined1 local_2b0 [64];
  undefined1 local_270 [16];
  undefined1 local_260;
  undefined7 uStack_25f;
  ulong local_258;
  undefined4 local_250;
  undefined4 uStack_24c;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined1 *local_220;
  uint local_218;
  uint local_214;
  undefined1 auStack_210 [128];
  undefined1 *local_190;
  uint local_188;
  uint local_184;
  undefined1 auStack_180 [384];
  
  plVar23 = *(long **)(param_1[0x41] + 0x10);
  uVar19 = FUN_00a4f330(*(undefined8 *)(param_1[0x41] + 0x20));
  auVar28 = FUN_007f9298(param_1);
  uVar21 = auVar28._8_8_;
  local_190 = auStack_180;
  local_188 = 0;
  local_184 = 8;
  local_218 = 0;
  local_214 = 8;
  local_220 = auStack_210;
  lVar20 = FUN_00e7d0f4(*(undefined8 *)(param_2 + 0x28));
  if (lVar20 == 0) {
    if (*(char *)(param_1[0x54] + 0x28) == '\0') {
      uVar14 = *(undefined4 *)(param_1[0x54] + 0x2c);
      local_310 = local_300;
      local_308 = 0x100000000;
      uVar22 = **(undefined8 **)
                 (*(long *)(*(long *)(*(long *)(param_2 + 0x28) + 0x38) + 0x18) + 0x10);
      lVar20 = FUN_00a4f330(*(undefined8 *)(param_1[0x41] + 0x20));
      uVar22 = thunk_FUN_00f09308(uVar22,*(undefined4 *)(lVar20 + 4));
      FUN_009a9be0(plVar23,uVar19,uVar22,&local_310,0,0);
      local_270._0_8_ = 0;
      local_270._8_4_ = (int)param_1[0x3f];
      lVar20 = param_1[0x41];
      if (*param_1 != 0) {
        FUN_007c4e20(local_270,*param_1 + 0x30);
      }
      auVar29 = FUN_007f33c4(lVar20,auVar28._0_8_,uVar21,local_270,uVar14,*local_310,local_310[1]);
      lVar20 = auVar29._0_8_;
      if (local_270._0_8_ != 0) {
        FUN_00ef1b74(local_270);
      }
      auVar32 = FUN_0080cce4(param_1,*(undefined8 *)
                                      (param_2 +
                                      ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18));
      local_3f8 = auVar32._8_4_;
      local_2f0 = &local_2e0;
      local_2c0 = local_2b0;
      local_2b8 = 0;
      local_2b4 = 4;
      local_2e8 = 0;
      local_2e4 = 4;
      FUN_009a9be0(plVar23,uVar19,
                   **(undefined8 **)
                     (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18),&local_2c0,
                   &local_2f0,0);
      iVar10 = local_2b8;
      local_328._0_8_ = 0;
      local_270._0_8_ = &local_260;
      local_328._8_8_ = local_328._8_8_ & 0xffffffff00000000;
      local_270._8_8_ = 0x400000000;
      FUN_007fa414(local_270,local_2b8,local_328);
      if (iVar10 != 0) {
        lVar25 = (auVar29._8_8_ & 0xffffffff) * 0x10;
        uVar15 = iVar10 + local_3f8;
        lVar24 = 0;
        do {
          lVar7 = lVar24 * 2;
          unaff_x25 = unaff_x25 & 0xffffffff00000000 | auVar29._8_8_ & 0xffffffff;
          unaff_x28 = unaff_x28 & 0xffffffff00000000 | (ulong)local_3f8;
          local_338 = CONCAT44(local_338._4_4_,(int)param_1[0x3f]);
          local_3f8 = local_3f8 + 1;
          local_340 = 0;
          lVar27 = param_1[0x41];
          if (*param_1 != 0) {
            FUN_007c4e20(&local_340,*param_1 + 0x30);
          }
          puVar3 = (undefined8 *)(local_2f0 + lVar24);
          lVar24 = lVar24 + 8;
          local_468 = local_468 & 0xffffffffffffff00 |
                      (ulong)*(byte *)(*(long *)(lVar20 + 0x28) + lVar25);
          auVar30 = FUN_007e2ee4(lVar27,*puVar3,&local_340,local_468,
                                 *(undefined8 *)(*(long *)(lVar20 + 0x28) + lVar25 + 8),0,0);
          uVar33 = auVar30._8_8_;
          uVar16 = local_438 & 0xfffff003 | 3;
          unaff_x26 = unaff_x26 & 0xffffffffffffff00 |
                      (ulong)*(byte *)(*(long *)(lVar20 + 0x28) + lVar25);
          uVar6 = (undefined2)uVar16;
          _local_438 = CONCAT62(stack0xfffffffffffffbca,uVar6);
          auVar30 = FUN_007e3d8c(lVar27,0x35,&local_340,unaff_x26,
                                 *(undefined8 *)(*(long *)(lVar20 + 0x28) + lVar25 + 8),lVar20,
                                 unaff_x25,uVar16,auVar30,uVar6);
          local_460 = local_460 & 0xffffffff00000000 | auVar30._8_8_ & 0xffffffff;
          if (local_340 != 0) {
            FUN_00ef1b74(&local_340,local_340);
          }
          uVar22 = local_270._0_8_;
          local_348 = (undefined4)param_1[0x3f];
          local_350 = 0;
          if (*param_1 != 0) {
            FUN_007c4e20(&local_350,*param_1 + 0x30);
          }
          lVar27 = param_1[0x41];
          FUN_00a7a7d0(local_328,*(undefined8 *)(lVar27 + 0x20));
          local_360 = local_318;
          local_340 = 0;
          local_338 = 0;
          local_330 = 0;
          local_370 = local_328._0_8_;
          uStack_368 = local_328._8_8_;
          auVar31 = FUN_007d8368(lVar27,auVar28._0_8_,uVar21,&local_350,auVar32._0_8_,unaff_x28,
                                 auVar30._0_8_,local_460,&local_370,uVar33 & 0xffffffff00000000,0,
                                 &local_340);
          *(long *)(uVar22 + lVar7) = auVar31._0_8_;
          *(int *)(uVar22 + lVar7 + 8) = auVar31._8_4_;
          if (local_350 != 0) {
            FUN_00ef1b74(&local_350,local_350);
          }
        } while (local_3f8 != uVar15);
      }
      local_340 = 0;
      local_338 = CONCAT44(local_338._4_4_,(int)param_1[0x3f]);
      lVar20 = param_1[0x41];
      if (*param_1 != 0) {
        FUN_007c4e20(&local_340,*param_1 + 0x30);
      }
      auVar30 = FUN_007e1d48(lVar20,2,&local_340,1,0,local_270._0_8_,local_270._8_8_ & 0xffffffff,0)
      ;
      uVar21 = uVar21 & 0xffffffff00000000 | auVar30._8_8_ & 0xffffffff;
      auVar29._8_8_ = uVar21;
      auVar29._0_8_ = auVar30._0_8_;
      auVar28._8_8_ = uVar21;
      auVar28._0_8_ = auVar30._0_8_;
      if (local_340 != 0) {
        FUN_00ef1b74(&local_340);
      }
      if ((undefined1 *)local_270._0_8_ != &local_260) {
        free((void *)local_270._0_8_);
      }
      if (local_2f0 != &local_2e0) {
        free(local_2f0);
      }
      if (local_2c0 != local_2b0) {
        free(local_2c0);
      }
      if (local_310 != local_300) {
        free(local_310);
        auVar28 = auVar29;
      }
    }
    else {
      uVar21 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
      if ((int)uVar21 != 0) {
        local_2c0 = local_2b0;
        local_2b4 = 4;
        local_2b8 = 0;
        FUN_009a9be0(plVar23,uVar19,**(undefined8 **)(param_2 + uVar21 * -0x18),&local_2c0,0,0);
        iVar10 = local_2b8;
        if (local_2b8 != 0) {
          local_3f8 = 0x9c;
          auVar32 = FUN_0080cce4(param_1,*(undefined8 *)
                                          (param_2 +
                                          ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18));
          lVar20 = *(long *)(*(long *)(param_2 + 0x28) + 0x38);
          local_270._0_8_ = *(undefined8 *)(lVar20 + 0x70);
          cVar11 = FUN_00e784cc(local_270,0,0x28);
          if (cVar11 == '\0') {
            local_270._0_8_ = *(undefined8 *)(lVar20 + 0x70);
            cVar11 = FUN_00e784cc(local_270,0,0x3b);
            local_3f8 = 0x9e;
            if (cVar11 != '\0') {
              local_3f8 = 0x9d;
            }
          }
          local_418 = local_270;
          lVar24 = 0;
          uVar22 = FUN_00ec4f80(lVar20);
          local_270._0_8_ = *(undefined8 *)(lVar20 + 0x70);
          bVar13 = FUN_00e784cc(local_418,0,0xc);
          do {
            uVar14 = (undefined4)((ulong)in_stack_fffffffffffffb08 >> 0x20);
            pauVar2 = (undefined1 (*) [16])(local_2c0 + lVar24 * 0x10);
            local_328._0_8_ = *(undefined8 *)*pauVar2;
            local_328._8_8_ = *(undefined8 *)(*pauVar2 + 8);
            auVar30 = *pauVar2;
            if (local_3f8 == 0x9e) {
LAB_0080db08:
              lVar25 = *plVar23;
            }
            else {
              if (local_328[0] == '\0') {
                cVar11 = FUN_00b44b00(local_328);
              }
              else {
                cVar11 = (byte)(local_328[0] - 0xeU) < 0x4c || (byte)(local_328[0] - 2U) < 6;
              }
              auVar30._8_8_ = local_328._8_8_;
              auVar30._0_8_ = local_328._0_8_;
              lVar25 = *plVar23;
              if (cVar11 != '\0') {
                if (*(code **)(lVar25 + 0x560) != FUN_0062dbc0) {
                  auVar30 = (**(code **)(lVar25 + 0x560))
                                      (plVar23,uVar22,local_328._0_8_,local_328._8_8_,local_3f8);
                  goto LAB_0080db08;
                }
                local_340 = local_328._0_8_;
                lVar7 = local_340;
                local_338 = local_328._8_8_;
                cVar11 = *(char *)((long)plVar23 + 0x4d1);
                local_270[0] = cVar11;
                local_270._8_8_ = 0;
                local_340._0_1_ = local_328[0];
                cVar8 = (char)local_340;
                local_310 = (undefined8 *)local_270._0_8_;
                local_308 = 0;
                local_340 = lVar7;
                if (cVar11 == (char)local_340) {
                  if ((cVar11 == '\0') && (local_328._8_8_ != 0)) goto LAB_0080d79c;
                }
                else {
                  if ((char)local_340 == '\0') {
LAB_0080d79c:
                    uVar15 = FUN_00b44b5c(&local_340);
                  }
                  else {
                    uVar15 = FUN_005c814c(&local_340);
                  }
                  if (cVar11 == '\0') {
                    uVar16 = FUN_00b44b5c();
                  }
                  else {
                    uVar16 = FUN_005c814c(&local_310);
                  }
                  local_328._8_8_ = 0;
                  if (uVar16 <= uVar15) {
                    local_328._8_8_ = local_338;
                    cVar11 = cVar8;
                  }
                }
                local_328[0] = cVar11;
                auVar30._8_8_ = local_328._8_8_;
                auVar30._0_8_ = local_328._0_8_;
              }
            }
            local_328._8_8_ = auVar30._8_8_;
            local_328._0_8_ = auVar30._0_8_;
            uVar15 = (uint)(*(ushort *)(lVar20 + 0x12) >> 4);
            uVar16 = uVar15 & 0x3ff;
            if (*(code **)(lVar25 + 0x1a0) == FUN_0062f734) {
              iVar17 = FUN_007f6154(plVar23,uVar22,local_328._0_8_,local_328._8_8_);
              local_328 = auVar30;
            }
            else {
              iVar17 = (**(code **)(lVar25 + 0x1a0))
                                 (plVar23,uVar22,uVar16,local_328._0_8_,local_328._8_8_);
              local_328 = auVar30;
            }
            if (*(code **)(*plVar23 + 0x198) == FUN_0062fa00) {
              uVar18 = FUN_0062f508(plVar23,uVar22,local_328._0_8_,local_328._8_8_);
            }
            else {
              uVar18 = (**(code **)(*plVar23 + 0x198))
                                 (plVar23,uVar22,uVar16,local_328._0_8_,local_328._8_8_);
            }
            local_418 = local_270;
            local_2f0 = (undefined1 *)0x0;
            local_270._0_8_ = &local_260;
            local_2e8 = 0;
            local_270._8_8_ = 0x400000000;
            FUN_007fa414(local_418,iVar17,&local_2f0);
            local_2f0 = (undefined1 *)0x0;
            local_2e8 = (undefined4)param_1[0x3f];
            lVar25 = param_1[0x41];
            if (*param_1 != 0) {
              FUN_007c4e20(&local_2f0,*param_1 + 0x30);
            }
            in_stack_fffffffffffffb08 = CONCAT44(uVar14,local_3f8);
            unaff_x23 = unaff_x23 & 0xffffffff00000000 | (ulong)(uint)((int)lVar24 + auVar32._8_4_);
            local_350 = CONCAT44(local_350._4_4_,uVar15) & 0xffffffff000003ff;
            local_350._0_5_ = CONCAT14(1,(undefined4)local_350);
            FUN_007facc8(lVar25,&local_2f0,auVar32._0_8_,unaff_x23,local_270._0_8_,iVar17,uVar18,
                         param_2,&local_350,in_stack_fffffffffffffb08);
            if (local_2f0 != (undefined1 *)0x0) {
              FUN_00ef1b74(&local_2f0);
            }
            uVar9 = local_328._8_8_;
            if (iVar17 != 0) {
              uVar12 = local_328[0];
              lVar25 = 0;
              do {
                local_2e8 = CONCAT31(local_2e8._1_3_,
                                     *(undefined1 *)
                                      (*(long *)(*(long *)(local_270._0_8_ + lVar25) + 0x28) +
                                      (ulong)*(uint *)(local_270._0_8_ + lVar25 + 8) * 0x10));
                uVar15 = (uint)CONCAT71((int7)((ulong)local_2f0 >> 8),
                                        local_3f8 == 0x9d | (local_3f8 == 0x9c) << 1 |
                                        (bVar13 & 1) << 2) & 0xfff800ff;
                local_2d0 = CONCAT31(local_2d0._1_3_,1);
                local_2f0._3_1_ = (undefined1)(uVar15 >> 0x18);
                uStack_2cc = 0;
                local_2c8 = 0;
                local_2e0 = uVar12;
                local_2d8 = uVar9;
                local_2f0._0_3_ = (uint3)(ushort)uVar15;
                uVar15 = CONCAT13(local_2f0._3_1_,(uint3)local_2f0);
                local_2f0 = (undefined1 *)(ulong)(uVar15 & 0xf8ffffff);
                if (local_184 <= local_188) {
                  FUN_00ffe354(&local_190,auStack_180,0,0x30);
                }
                puVar3 = (undefined8 *)(local_190 + (ulong)local_188 * 0x30);
                *puVar3 = local_2f0;
                puVar3[1] = CONCAT44(local_2e4,local_2e8);
                puVar3[2] = CONCAT71(uStack_2df,local_2e0);
                puVar3[3] = local_2d8;
                puVar3[4] = CONCAT44(uStack_2cc,local_2d0);
                puVar3[5] = CONCAT44(uStack_2c4,local_2c8);
                local_188 = local_188 + 1;
                puVar3 = (undefined8 *)(local_270._0_8_ + lVar25);
                lVar25 = lVar25 + 0x10;
                if (local_214 <= local_218) {
                  FUN_00ffe354(&local_220,auStack_210,0,0x10);
                }
                uVar4 = puVar3[1];
                *(undefined8 *)(local_220 + (ulong)local_218 * 0x10) = *puVar3;
                *(undefined8 *)((long)(local_220 + (ulong)local_218 * 0x10) + 8) = uVar4;
                local_218 = local_218 + 1;
              } while (lVar25 != ((ulong)(iVar17 - 1) + 1) * 0x10);
            }
            if ((undefined1 *)local_270._0_8_ != &local_260) {
              free((void *)local_270._0_8_);
            }
            lVar24 = lVar24 + 1;
          } while (iVar10 != (int)lVar24);
        }
        if (local_2c0 != local_2b0) {
          free(local_2c0);
        }
      }
    }
    local_470 = auVar28._8_8_;
    local_450 = auVar28._0_8_;
    local_418 = local_270;
    lVar20 = *(long *)(*(long *)(param_2 + 0x28) + 0x38);
    if (*(code **)(*plVar23 + 0x4f8) != (code *)&LAB_0062b218) {
      cVar11 = (**(code **)(*plVar23 + 0x4f8))(plVar23);
      if (cVar11 != '\0') {
        local_270._0_8_ = *(undefined8 *)(lVar20 + 0x70);
        cVar11 = FUN_00e78798(local_418,0x37,0);
        if (cVar11 != '\0') {
          uVar12 = FUN_007effb4(uVar19);
          local_260 = FUN_007effb4(uVar19);
          uStack_24c = 1;
          local_258 = 0;
          local_250 = CONCAT31(local_250._1_3_,1);
          local_248 = 0;
          local_270[8] = uVar12;
          local_270._0_4_ = CONCAT13(local_270[3],0x800) & 0xf8ffffff;
          local_270._4_4_ = 0;
          if (local_184 <= local_188) {
            FUN_00ffe354(&local_190,auStack_180,0,0x30);
          }
          puVar1 = (ulong *)(local_190 + (ulong)local_188 * 0x30);
          *puVar1 = local_270._0_8_;
          puVar1[1] = local_270._8_8_;
          puVar1[2] = CONCAT71(uStack_25f,local_260);
          puVar1[3] = local_258;
          local_188 = local_188 + 1;
          puVar1[4] = CONCAT44(uStack_24c,local_250);
          puVar1[5] = CONCAT44(uStack_244,local_248);
          lVar20 = param_1[0x54];
          lVar24 = param_1[0x41];
          uVar14 = FUN_008cf0f0(lVar20,param_2,*(undefined8 *)(lVar20 + 0x298),
                                *(undefined8 *)(lVar20 + 0x90));
          uVar12 = FUN_007effb4(uVar19);
          local_270 = FUN_007d8e58(lVar24,uVar14,uVar12,0);
          FUN_00623230(&local_220,local_418);
        }
      }
    }
    lVar20 = param_1[0x41];
    plVar23 = *(long **)(lVar20 + 0x10);
    uVar5 = *(ushort *)(**(long **)(lVar20 + 0x20) + 0x12);
    pcVar26 = *(code **)(*plVar23 + 0x538);
    uVar15 = *(uint *)(*(long *)(**(long **)(lVar20 + 0x20) + 0x18) + 8);
    local_270._0_8_ = (undefined8 *)0x0;
    local_270._8_4_ = (int)param_1[0x3f];
    if (*param_1 != 0) {
      FUN_007c4e20(local_418,*param_1 + 0x30);
      lVar20 = param_1[0x41];
    }
    auVar28 = (*pcVar26)(plVar23,local_450,local_470,uVar5 >> 4 & 0x3ff,uVar15 >> 8 != 0,&local_190,
                         &local_220,local_418,lVar20);
    if ((undefined8 *)local_270._0_8_ != (undefined8 *)0x0) {
      FUN_00ef1b74(local_418);
    }
    FUN_007f329c(param_1[0x41],auVar28._0_8_,
                 local_470 & 0xffffffff00000000 | auVar28._8_8_ & 0xffffffff);
    if (local_220 == auStack_210) goto LAB_0080ce50;
  }
  else {
    FUN_0083eb68(param_1);
    if (local_220 == auStack_210) goto LAB_0080ce50;
  }
  free(local_220);
LAB_0080ce50:
  if (local_190 != auStack_180) {
    free(local_190);
  }
  return;
}

