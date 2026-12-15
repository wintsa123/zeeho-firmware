// 功能：功能未能确认；可见对 SUB85 的调用。
// rea decompile_all
// name: FUN_00bc7108
// address: 0xbc7108
// body: available
// range: 0xbc7108-0xbc7c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00bc7108(undefined8 *param_1,long param_2,long *param_3,undefined8 *param_4)

{
  long *plVar1;
  byte bVar2;
  undefined1 uVar3;
  ushort uVar4;
  long *plVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined8 uVar17;
  long lVar18;
  long *plVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined **ppuVar22;
  undefined8 *local_328;
  long local_2f0;
  void *local_2e8;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  void *local_2d0;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  long *local_2b8;
  long *local_2b0;
  undefined8 local_2a8;
  undefined8 *local_2a0;
  uint local_298;
  undefined4 local_294;
  undefined8 auStack_290 [4];
  undefined1 *local_270;
  undefined1 *local_268;
  uint local_260;
  uint local_25c;
  undefined4 local_258;
  undefined1 auStack_250 [32];
  long *local_230;
  uint local_228;
  undefined4 local_224;
  long local_220 [8];
  undefined1 local_1e0 [16];
  ulong local_1d0;
  undefined8 local_1c8;
  undefined8 *puStack_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  char local_198;
  undefined1 *local_190;
  undefined4 local_188;
  undefined4 local_184;
  undefined1 auStack_180 [128];
  undefined1 local_100;
  undefined4 local_fc;
  undefined8 local_f8;
  undefined **local_f0;
  undefined1 *local_e8;
  ulong local_e0;
  undefined8 local_d8;
  undefined8 *local_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  char local_a8;
  undefined1 auStack_a0 [8];
  int local_98;
  undefined1 local_10;
  undefined4 local_c;
  undefined8 local_8;
  
  puVar21 = (undefined8 *)*param_4;
  local_270 = auStack_250;
  local_260 = 4;
  puVar20 = puVar21 + *(uint *)(param_4 + 1);
  local_25c = 0;
  local_258 = 0;
  local_268 = local_270;
  for (; puVar21 != puVar20; puVar21 = puVar21 + 1) {
    plVar11 = (long *)FUN_005deaf0(&local_270,*puVar21);
    if (local_270 == local_268) {
      plVar19 = (long *)(local_270 + (ulong)local_25c * 8);
    }
    else {
      plVar19 = (long *)(local_268 + (ulong)local_260 * 8);
    }
    if (plVar11 != plVar19) {
      lVar18 = *plVar11;
      while ((lVar18 + 2U < 2 && (plVar11 = plVar11 + 1, plVar11 != plVar19))) {
        lVar18 = *plVar11;
      }
    }
  }
  lVar18 = *(long *)(param_2 + 0x28);
  cVar7 = FUN_00e450a0(param_2,0,0);
  if ((cVar7 != '\0') || (cVar8 = FUN_00d951c8(param_1[0xb],param_2), cVar8 == '\0')) {
    lVar13 = lVar18;
    while (lVar12 = FUN_00e7d574(lVar13), lVar12 != 0) {
      lVar13 = FUN_00e7d574(lVar13);
      if (lVar18 == lVar13) goto LAB_00bc732c;
      plVar11 = (long *)FUN_009b6720(&local_270,lVar13);
      if (local_270 == local_268) {
        plVar19 = (long *)(local_270 + (ulong)local_25c * 8);
        if (plVar11 == plVar19) goto LAB_00bc736c;
        if (*plVar11 + 2U < 2) goto LAB_00bc729c;
LAB_00bc7340:
        plVar19 = (long *)(local_270 + (ulong)local_25c * 8);
      }
      else {
        plVar19 = (long *)(local_268 + (ulong)local_260 * 8);
        if (plVar11 == plVar19) {
LAB_00bc736c:
          plVar19 = plVar11;
        }
        else {
          if (*plVar11 + 2U < 2) {
LAB_00bc729c:
            do {
              plVar11 = plVar11 + 1;
              if (plVar19 == plVar11) break;
            } while (*plVar11 + 2U < 2);
            if (local_270 == local_268) goto LAB_00bc7340;
          }
          plVar19 = (long *)(local_268 + (ulong)local_260 * 8);
        }
      }
      if (plVar19 != plVar11) {
        bVar6 = false;
        goto LAB_00bc7240;
      }
      FUN_00e7d0bc(lVar13);
      iVar9 = FUN_00ecef9c();
      if ((iVar9 != 1) ||
         ((cVar7 == '\0' && (cVar8 = FUN_00d94bf0(param_1[0xb],lVar13), cVar8 != '\0'))))
      goto LAB_00bc732c;
    }
    lVar18 = *param_3;
    local_2c0 = 0;
    local_2d0 = (void *)0x0;
    lVar12 = lVar18 + (ulong)*(uint *)(param_3 + 1) * 0x18;
    local_2c8 = 0;
    local_2c4 = 0;
    local_2b8 = (long *)0x0;
    local_2b0 = (long *)0x0;
    local_2a8 = 0;
    local_2d8 = 0;
    local_2e8 = (void *)0x0;
    local_2e0 = 0;
    local_2dc = 0;
    for (; lVar18 != lVar12; lVar18 = lVar18 + 0x18) {
      lVar14 = FUN_00bc171c(&local_2e8,lVar18);
      *(undefined1 *)(lVar14 + 8) = 1;
    }
    uVar10 = *(uint *)(param_4 + 1);
    param_4 = (undefined8 *)*param_4;
    if (param_4 != param_4 + uVar10) {
      puVar21 = param_4;
      do {
        puVar20 = puVar21 + 1;
        local_f0 = (undefined **)*puVar21;
        lVar18 = FUN_00bc171c(&local_2e8,&local_f0);
        *(undefined1 *)(lVar18 + 8) = 0;
        puVar21 = puVar20;
      } while (param_4 + uVar10 != puVar20);
    }
    local_298 = 0;
    local_294 = 4;
    local_2a0 = auStack_290;
    local_f0 = *(undefined ***)(lVar13 + 8);
    FUN_009bb0e4(&local_f0);
    if (local_f0 == (undefined **)0x0) {
LAB_00bc758c:
      bVar6 = false;
      if (local_298 + (int)((long)local_2b0 - (long)local_2b8 >> 4) == 1) {
        puVar21 = local_2a0 + local_298;
        for (puVar20 = local_2a0; puVar20 != puVar21; puVar20 = puVar20 + 1) {
          local_f0 = (undefined **)FUN_00bbda70(param_1,*puVar20,lVar13);
          puVar15 = (undefined8 *)FUN_00bc04e4(&local_2d0,&local_f0);
          *puVar15 = 0;
        }
        FUN_00ecdb60(param_2);
        uVar16 = FUN_00efe4a4();
        plVar11 = local_2b0;
        local_230 = local_220;
        local_228 = 0;
        local_224 = 8;
        if (local_2b8 == local_2b0) {
LAB_00bc774c:
          local_328 = param_1 + 0xc;
          plVar11 = (long *)FUN_00bbd650(param_2,param_3,param_1);
          FUN_00f11284(param_2,plVar11);
          bVar2 = *(byte *)(plVar11 + 2);
          if (bVar2 == 0x4e) {
            FUN_00f11628(plVar11,param_2);
            bVar2 = *(byte *)(plVar11 + 2);
          }
          if (0x17 < bVar2) {
            local_f0 = *(undefined ***)(param_2 + 0x30);
            FUN_00620e6c(&local_f0);
            FUN_008c080c(plVar11 + 6,&local_f0);
            if (local_f0 != (undefined **)0x0) {
              FUN_00ef1b74(&local_f0);
            }
          }
          cVar7 = *(char *)(*plVar11 + 8);
          if (cVar7 == '\x10') {
            cVar7 = *(char *)(**(long **)(*plVar11 + 0x10) + 8);
          }
          if (cVar7 == '\x0f') {
            FUN_00dc06cc(*param_1,plVar11);
          }
          local_2f0 = param_2;
          FUN_00bbd3d4(local_328,param_2);
          FUN_007579c0(param_1 + 0x46,&local_2f0);
          puVar21 = (undefined8 *)param_1[10];
          FUN_00ec4f80(*puVar21);
          lVar18 = FUN_00ed9340();
          if (lVar18 == 0) {
            FUN_00ec4f80(*puVar21);
            plVar11 = (long *)FUN_00edb344();
            cVar7 = (**(code **)(*plVar11 + 0x30))();
            if (cVar7 != '\0') goto LAB_00bc781c;
          }
          else {
LAB_00bc781c:
            FUN_00eb2d88(&local_f0,&DAT_011ce9e8,"LoadPRE",7,param_2);
            FUN_00eb35e4(&local_f0,"load eliminated by PRE",0x16);
            local_1e0._0_8_ = &PTR_LAB_013ad3b0;
            local_1b8 = CONCAT44(uStack_c4,local_c8);
            local_1e0._8_5_ = SUB85(local_e8,0);
            local_1d0 = local_e0;
            local_198 = local_a8;
            local_1c8 = local_d8;
            puStack_1c0 = local_d0;
            local_1b0 = local_c0;
            uStack_1a8 = uStack_b8;
            if (local_a8 != '\0') {
              local_1a0 = local_b0;
            }
            local_190 = auStack_180;
            local_188 = 0;
            local_184 = 4;
            if (local_98 != 0) {
              FUN_00ab5020(&local_190,auStack_a0);
            }
            local_100 = local_10;
            local_fc = local_c;
            local_f8 = local_8;
            local_1e0._0_8_ = &PTR_LAB_01386fa0;
            FUN_00b103b0(&local_f0);
            FUN_00dd6928(puVar21,local_1e0);
            FUN_00b103b0(local_1e0);
          }
          bVar6 = true;
          FUN_007a21bc(&PTR_DAT_013bbc40);
        }
        else {
          plVar19 = local_2b8;
          while( true ) {
            local_f0 = *(undefined ***)(param_2 + -0x18);
            local_d8 = param_1[3];
            lVar18 = *plVar19;
            local_e0 = 0;
            local_c8 = 0;
            uStack_c4 = 4;
            local_e8 = (undefined1 *)uVar16;
            local_d0 = &local_c0;
            if (0x17 < *(byte *)(local_f0 + 2)) {
              local_1e0._0_8_ = local_f0;
              FUN_007579c0(&local_d0,local_1e0);
            }
            lVar18 = FUN_00dd9360(&local_f0,lVar13,lVar18,param_1[1],&local_230);
            if (lVar18 == 0) break;
            plVar19[1] = lVar18;
            plVar19 = plVar19 + 2;
            if (local_d0 != &local_c0) {
              free(local_d0);
            }
            if (plVar11 == plVar19) {
              plVar1 = local_230 + local_228;
              plVar19 = local_2b8;
              plVar5 = local_2b0;
              plVar11 = local_230;
              while( true ) {
                local_2b8 = plVar19;
                local_2b0 = plVar5;
                if (plVar11 == plVar1) break;
                lVar18 = *plVar11;
                local_f0 = (undefined **)0x0;
                plVar11 = plVar11 + 1;
                FUN_008c080c(lVar18 + 0x30,&local_f0);
                if (local_f0 != (undefined **)0x0) {
                  FUN_00ef1b74(&local_f0,local_f0);
                }
                FUN_00bc2500(param_1 + 0xc,lVar18);
                plVar19 = local_2b8;
                plVar5 = local_2b0;
              }
              if (plVar19 != plVar5) {
                do {
                  ppuVar22 = (undefined **)*plVar19;
                  plVar11 = (long *)plVar19[1];
                  local_1e0 = FUN_00f0c9c8(param_2);
                  local_e0 = CONCAT62(local_e0._2_6_,0x305);
                  local_e8 = &LAB_012a4220;
                  local_f0 = (undefined **)local_1e0;
                  uVar17 = FUN_00e7d0bc(ppuVar22);
                  uVar4 = *(ushort *)(param_2 + 0x12);
                  uVar3 = *(undefined1 *)(param_2 + 0x38);
                  uVar16 = FUN_00f0bbf8(0x40,1);
                  uVar10 = uVar4 & 0xffff7fff;
                  FUN_00ed29fc(uVar16,**(undefined8 **)(*plVar11 + 0x10),plVar11,&local_f0,uVar4 & 1
                               ,(1 << ((ulong)(uVar10 >> 1) & 0x1f)) >> 1,uVar10 >> 7 & 7,uVar3,
                               uVar17);
                  local_f0 = *(undefined ***)(param_2 + 0x30);
                  FUN_00620e6c(&local_f0);
                  FUN_008c080c(uVar16 + 0x30,&local_f0);
                  if (local_f0 != (undefined **)0x0) {
                    FUN_00ef1b74(&local_f0);
                  }
                  local_1e0._0_8_ = (undefined **)0x0;
                  local_1e0._8_8_ = 0;
                  local_1d0 = 0;
                  FUN_00e40714(param_2,local_1e0,0);
                  if ((((undefined **)local_1e0._0_8_ != (undefined **)0x0) ||
                      (local_1e0._8_8_ != 0)) || (local_1d0 != 0)) {
                    FUN_00efc0bc(uVar16,local_1e0);
                  }
                  if (((*(long *)(param_2 + 0x30) != 0) || (*(short *)(param_2 + 0x12) < 0)) &&
                     (lVar18 = FUN_00efc268(param_2,6), lVar18 != 0)) {
                    FUN_00efbf54(uVar16,6,lVar18);
                  }
                  lVar18 = FUN_00bbd0b8(param_2,0x10);
                  if (lVar18 != 0) {
                    FUN_00efbf54(uVar16,0x10,lVar18);
                  }
                  lVar18 = FUN_00bbd0b8(param_2,4);
                  if (lVar18 != 0) {
                    FUN_00efbf54(uVar16,4,lVar18);
                  }
                  uVar10 = *(uint *)(param_3 + 1);
                  local_e8 = (undefined1 *)(uVar16 & 0xfffffffffffffff9);
                  local_e0 = local_e0 & 0xffffffff00000000;
                  local_f0 = ppuVar22;
                  if (*(uint *)((long)param_3 + 0xc) <= uVar10) {
                    FUN_00ffe354(param_3,param_3 + 2,0,0x18);
                    uVar10 = *(uint *)(param_3 + 1);
                  }
                  plVar19 = plVar19 + 2;
                  plVar1 = (long *)(*param_3 + (ulong)uVar10 * 0x18);
                  *plVar1 = (long)local_f0;
                  plVar1[1] = (long)local_e8;
                  plVar1[2] = local_e0;
                  *(int *)(param_3 + 1) = (int)param_3[1] + 1;
                  FUN_00dc06cc(*param_1,plVar11);
                } while (plVar5 != plVar19);
              }
              goto LAB_00bc774c;
            }
          }
          if (local_d0 != &local_c0) {
            free(local_d0);
          }
          while (local_228 != 0) {
            uVar16 = (ulong)local_228;
            local_228 = local_228 - 1;
            local_f0 = (undefined **)local_230[uVar16 - 1];
            FUN_00bbd3d4(param_1 + 0xc);
            FUN_007579c0(param_1 + 0x46,&local_f0);
          }
          bVar6 = local_298 != 0;
          local_228 = 0;
        }
        if (local_230 != local_220) {
          free(local_230);
        }
      }
    }
    else {
      while( true ) {
        lVar18 = FUN_00f0b6b8();
        ppuVar22 = *(undefined ***)(lVar18 + 0x28);
        local_1e0._0_8_ = ppuVar22;
        lVar18 = FUN_00e7d0bc(ppuVar22);
        uVar10 = *(byte *)(lVar18 + 0x10) - 0x18;
        if (uVar10 < 0x34) break;
        if (uVar10 == 0x41) goto LAB_00bc752c;
LAB_00bc7470:
        cVar7 = FUN_00bc184c(ppuVar22,&local_2e8,0);
        if (cVar7 == '\0') {
          FUN_00e7d0bc(local_1e0._0_8_);
          iVar9 = FUN_00ecef9c();
          if (iVar9 != 1) {
            lVar18 = FUN_00e7d0bc(local_1e0._0_8_);
            if (*(char *)(lVar18 + 0x10) != '\x1c') {
              lVar18 = FUN_00e7d184(lVar13);
              uVar10 = *(byte *)(lVar18 + 0x10) - 0x18;
              if (uVar10 < 0x34) {
                if ((uVar10 < 0x32) && (uVar10 != 10)) goto LAB_00bc74d8;
              }
              else if (uVar10 != 0x41) {
LAB_00bc74d8:
                FUN_00bbdcf8(&local_2a0,local_1e0);
                goto LAB_00bc74e4;
              }
            }
            goto LAB_00bc752c;
          }
          puVar21 = (undefined8 *)FUN_00bc04e4(&local_2d0,local_1e0);
          *puVar21 = 0;
        }
LAB_00bc74e4:
        local_f0 = (undefined **)local_f0[1];
        FUN_009bb0e4(&local_f0);
        if (local_f0 == (undefined **)0x0) goto LAB_00bc758c;
      }
      if ((uVar10 < 0x32) && (uVar10 != 10)) goto LAB_00bc7470;
LAB_00bc752c:
      bVar6 = false;
    }
    if (local_2a0 != auStack_290) {
      free(local_2a0);
    }
    operator_delete(local_2e8);
    if (local_2b8 != (long *)0x0) {
      operator_delete(local_2b8);
    }
    operator_delete(local_2d0);
    goto LAB_00bc7240;
  }
  bVar6 = false;
LAB_00bc7240:
  if (local_270 != local_268) {
    free(local_268);
  }
  return bVar6;
LAB_00bc732c:
  bVar6 = false;
  goto LAB_00bc7240;
}

