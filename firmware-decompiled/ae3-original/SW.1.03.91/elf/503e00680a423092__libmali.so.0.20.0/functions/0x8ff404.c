// 功能：功能未能确认；根据 uVar17 - 0xe 分派处理分支。
// rea decompile_all
// name: FUN_008ff404
// address: 0x8ff404
// body: available
// range: 0x8ff404-0x9014cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_008ff404(long *param_1,undefined1 *param_2,ulong param_3)

{
  byte *pbVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  undefined8 uVar4;
  ushort uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  code *pcVar9;
  bool bVar10;
  byte bVar11;
  byte bVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  char cVar12;
  ulong uVar20;
  undefined8 uVar21;
  ulong *puVar22;
  long lVar23;
  ulong uVar24;
  long *plVar25;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar26;
  long *plVar27;
  long lVar28;
  long *plVar29;
  long *plVar30;
  uint uVar31;
  int iVar32;
  ulong uVar33;
  long lVar34;
  long *plVar35;
  undefined8 *puVar36;
  uint uVar37;
  ulong uVar38;
  byte *pbVar39;
  ulong unaff_x26;
  byte *pbVar40;
  ulong unaff_x28;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [12];
  undefined8 in_stack_fffffffffffffa38;
  undefined4 uVar44;
  ulong local_500;
  ulong local_4e8;
  int local_4cc;
  undefined8 local_4a0;
  byte *local_490;
  char *local_488;
  ulong local_400;
  long *local_310;
  long lStack_308;
  undefined8 local_300;
  byte local_2e8 [8];
  undefined8 local_2e0;
  byte local_2d8 [8];
  undefined8 local_2d0;
  undefined1 local_2c8 [12];
  undefined4 uStack_2bc;
  undefined1 local_2b8 [12];
  undefined4 uStack_2ac;
  long local_2a8;
  undefined4 local_2a0;
  char local_298;
  undefined7 uStack_297;
  undefined8 local_290;
  long *local_288;
  long local_280;
  int local_278;
  uint uStack_274;
  long *local_270;
  long local_268;
  int local_260;
  uint uStack_25c;
  undefined8 *local_258;
  ulong local_250;
  undefined8 local_248;
  undefined1 *local_240;
  uint local_238;
  uint local_234;
  undefined1 auStack_230 [128];
  long *local_1b0;
  uint local_1a8;
  uint local_1a4;
  long alStack_1a0 [16];
  long *local_120;
  undefined8 local_118;
  long alStack_110 [16];
  undefined1 local_90 [16];
  undefined1 local_80 [12];
  undefined4 uStack_74;
  
  bVar13 = *(byte *)(param_1 + 3);
  uVar31 = (uint)param_3;
  if ((bVar13 & 1) == 0) {
    uVar17 = *(uint *)(param_1 + 5);
    uVar20 = (ulong)uVar17;
    uVar24 = 0;
    plVar25 = (long *)param_1[4];
    if (uVar17 != 0) {
      uVar17 = uVar17 - 1;
      goto LAB_008ff448;
    }
LAB_008ff49c:
    plVar35 = plVar25 + uVar24 * 4;
LAB_008ff4a4:
    plVar25 = plVar25 + uVar20 * 4;
  }
  else {
    plVar25 = param_1 + 4;
    uVar17 = 0x3f;
LAB_008ff448:
    iVar14 = 1;
    uVar16 = ((uint)((ulong)param_2 >> 9) ^ (uint)((ulong)param_2 >> 4)) + uVar31;
    while( true ) {
      uVar16 = uVar17 & uVar16;
      plVar35 = plVar25 + (ulong)uVar16 * 4;
      if (((undefined1 *)plVar25[(ulong)uVar16 * 4] == param_2) &&
         (uVar31 == *(uint *)(plVar35 + 1))) goto LAB_008ff4f8;
      if (((undefined1 *)plVar25[(ulong)uVar16 * 4] == (undefined1 *)0x0) && ((int)plVar35[1] == -1)
         ) break;
      uVar16 = iVar14 + uVar16;
      iVar14 = iVar14 + 1;
    }
    plVar35 = param_1 + 0x104;
    if ((bVar13 & 1) == 0) {
      uVar20 = (ulong)*(uint *)(param_1 + 5);
      plVar25 = (long *)param_1[4];
      uVar24 = uVar20;
      goto LAB_008ff49c;
    }
LAB_008ff4f8:
    plVar25 = param_1 + 0x104;
    if ((bVar13 & 1) == 0) {
      plVar25 = (long *)param_1[4];
      uVar20 = (ulong)*(uint *)(param_1 + 5);
      goto LAB_008ff4a4;
    }
  }
  if (plVar25 != plVar35) {
    return (undefined1 *)plVar35[2];
  }
  puVar36 = *(undefined8 **)(param_2 + 0x20);
  puVar2 = puVar36 + (ulong)*(ushort *)(param_2 + 0x38) * 5;
  local_238 = 0;
  local_234 = 8;
  local_240 = auStack_230;
  if (puVar36 == puVar2) {
    iVar14 = 0;
  }
  else {
    uVar17 = local_238;
    do {
      local_238 = uVar17;
      auVar41 = FUN_008ff404(param_1,*puVar36,puVar36[1]);
      local_90 = auVar41;
      if (local_234 <= local_238) {
        FUN_00ffe354(&local_240,auStack_230,0,0x10);
      }
      puVar36 = puVar36 + 5;
      *(undefined1 (*) [16])(local_240 + (ulong)local_238 * 0x10) = local_90;
      uVar17 = local_238 + 1;
    } while (puVar2 != puVar36);
    iVar14 = local_238 + 1;
    local_238 = local_238 + 1;
  }
  puVar18 = (undefined1 *)FUN_007dba30(*param_1,param_2,local_240,iVar14);
  uVar5 = *(ushort *)(param_2 + 0x18);
  if (uVar5 != 0xca) {
    if (uVar5 != 0xcb) goto LAB_008ff5e8;
    local_118 = *(ulong *)(param_2 + 0x58);
    bVar13 = param_2[0x50];
    local_120 = (long *)CONCAT71(local_120._1_7_,bVar13);
    bVar11 = *(byte *)(*(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x28) + 0x28) +
                      (ulong)*(uint *)(*(long *)(param_2 + 0x20) + 0x30) * 0x10);
    if (bVar13 == 0) {
      cVar12 = FUN_00b44b3c(&local_120);
      auVar41 = local_90;
    }
    else {
      cVar12 = (byte)(bVar13 - 0xe) < 0x69;
      auVar41 = local_90;
    }
    local_90 = auVar41;
    if ((cVar12 == '\0') || (((byte)param_2[0x1b] >> 2 & 1) == 0)) goto LAB_008ff5e8;
    plVar25 = (long *)param_1[1];
    if ((bVar11 == 0) ||
       ((bVar13 == 0 ||
        (cVar12 = *(char *)((long)plVar25 + (ulong)bVar13 + (ulong)bVar11 * 0x7c + 0x10774),
        cVar12 == '\x02')))) {
      *(undefined1 *)(param_1 + 2) = 1;
      plVar35 = param_1 + 3;
      auVar41 = FUN_0085b284(plVar25,param_2,*param_1);
      puVar18 = auVar41._0_8_;
      uVar17 = auVar41._8_4_;
      local_80._0_8_ = puVar18;
      local_80._8_4_ = uVar17;
      if ((*(byte *)(param_1 + 3) & 1) != 0) {
        plVar25 = param_1 + 4;
        uVar16 = 0x3f;
LAB_008ffd04:
        iVar14 = 1;
        uVar37 = ((uint)((ulong)param_2 >> 9) ^ (uint)((ulong)param_2 >> 4)) + uVar31;
        plVar27 = (long *)0x0;
        do {
          uVar37 = uVar16 & uVar37;
          plVar30 = plVar25 + (ulong)uVar37 * 4;
          if ((undefined1 *)plVar25[(ulong)uVar37 * 4] == param_2) {
            if (uVar31 == *(uint *)(plVar30 + 1)) goto LAB_009009f4;
          }
          else if ((undefined1 *)plVar25[(ulong)uVar37 * 4] == (undefined1 *)0x0) {
            if ((int)plVar30[1] == -1) {
              uVar24 = (ulong)*(uint *)(param_1 + 3);
              if (plVar27 == (long *)0x0) {
                plVar27 = plVar30;
              }
              uVar16 = 0x40;
              iVar14 = (*(uint *)(param_1 + 3) >> 1) + 1;
              if ((*(byte *)(param_1 + 3) & 1) == 0) {
                uVar16 = *(uint *)(param_1 + 5);
              }
              goto LAB_00900998;
            }
            if (((int)plVar30[1] == -2) && (plVar27 == (long *)0x0)) {
              plVar27 = plVar30;
            }
          }
          uVar37 = iVar14 + uVar37;
          iVar14 = iVar14 + 1;
        } while( true );
      }
      plVar25 = (long *)param_1[4];
      if ((int)param_1[5] != 0) {
        uVar16 = (int)param_1[5] - 1;
        goto LAB_008ffd04;
      }
      uVar24 = (ulong)*(uint *)(param_1 + 3);
      uVar16 = 0;
      plVar27 = (long *)0x0;
      iVar14 = (*(uint *)(param_1 + 3) >> 1) + 1;
LAB_00900998:
      if (uVar16 * 3 <= (uint)(iVar14 * 4)) {
        FUN_008fbcd4(plVar35,uVar16 << 1);
        if ((*(byte *)(param_1 + 3) & 1) != 0) {
          plVar25 = param_1 + 4;
          iVar14 = 0x40;
LAB_00901158:
          uVar16 = ((uint)((ulong)param_2 >> 9) ^ (uint)((ulong)param_2 >> 4)) + uVar31;
          iVar32 = 1;
          plVar30 = (long *)0x0;
          do {
            uVar16 = iVar14 - 1U & uVar16;
            plVar29 = plVar25 + (ulong)uVar16 * 4;
            if ((undefined1 *)plVar25[(ulong)uVar16 * 4] == param_2) {
              plVar27 = plVar29;
              if (uVar31 == *(uint *)(plVar29 + 1)) goto LAB_009012b0;
            }
            else if ((undefined1 *)plVar25[(ulong)uVar16 * 4] == (undefined1 *)0x0) {
              if ((int)plVar29[1] == -1) goto LAB_009012e8;
              if (((int)plVar29[1] == -2) && (plVar30 == (long *)0x0)) {
                plVar30 = plVar29;
              }
            }
            uVar16 = iVar32 + uVar16;
            iVar32 = iVar32 + 1;
          } while( true );
        }
        iVar14 = (int)param_1[5];
        plVar25 = (long *)param_1[4];
        if (iVar14 != 0) goto LAB_00901158;
        goto LAB_00900e7c;
      }
      if ((uVar16 - *(int *)((long)param_1 + 0x1c)) - iVar14 <= uVar16 >> 3) {
        FUN_008fbcd4(plVar35);
        if ((*(byte *)(param_1 + 3) & 1) == 0) {
          iVar14 = (int)param_1[5];
          plVar25 = (long *)param_1[4];
          if (iVar14 == 0) goto LAB_00900e7c;
        }
        else {
          plVar25 = param_1 + 4;
          iVar14 = 0x40;
        }
        uVar16 = ((uint)((ulong)param_2 >> 9) ^ (uint)((ulong)param_2 >> 4)) + uVar31;
        iVar32 = 1;
        plVar30 = (long *)0x0;
        do {
          uVar16 = iVar14 - 1U & uVar16;
          plVar29 = plVar25 + (ulong)uVar16 * 4;
          if ((undefined1 *)plVar25[(ulong)uVar16 * 4] == param_2) {
            plVar27 = plVar29;
            if (uVar31 == *(uint *)(plVar29 + 1)) goto LAB_009012b0;
          }
          else if ((undefined1 *)plVar25[(ulong)uVar16 * 4] == (undefined1 *)0x0) {
            if ((int)plVar29[1] == -1) goto LAB_009012e8;
            if (((int)plVar29[1] == -2) && (plVar30 == (long *)0x0)) {
              plVar30 = plVar29;
            }
          }
          uVar16 = iVar32 + uVar16;
          iVar32 = iVar32 + 1;
        } while( true );
      }
      goto LAB_009009bc;
    }
    if (cVar12 != '\x04') goto switchD_008ff674_caseD_40;
    auVar41 = (**(code **)(*plVar25 + 0x590))(plVar25,puVar18,param_3 & 0xffffffff,*param_1);
    puVar19 = auVar41._0_8_;
joined_r0x008ffab8:
    bVar10 = puVar18 != puVar19;
    puVar18 = auVar41._0_8_;
    if ((bVar10) || (uVar31 != auVar41._8_4_)) {
      puVar18 = (undefined1 *)FUN_008ff404(param_1,puVar18,auVar41._8_8_,puVar18);
      *(undefined1 *)(param_1 + 2) = 1;
    }
LAB_008ff67c:
    puVar18 = (undefined1 *)FUN_008fee58(param_1,param_2,param_3 & 0xffffffff,puVar18);
    goto LAB_008ff690;
  }
  bVar13 = param_2[0x50];
  uVar26 = *(undefined8 *)(param_2 + 0x58);
  local_90[0] = bVar13;
  auVar41._8_8_ = uVar26;
  auVar41._0_8_ = local_90._0_8_;
  local_90._8_8_ = uVar26;
  bVar11 = (byte)param_2[0x1b] >> 2;
  if (bVar13 != 0) {
    if ((0x68 < (byte)(bVar13 - 0xe)) || (local_90 = auVar41, (bVar11 & 3) == 0)) goto LAB_008ff5e8;
    plVar25 = (long *)param_1[1];
    if ((**(byte **)(param_2 + 0x28) != 0) &&
       (uVar17 = (int)(uint)*(ushort *)
                             ((long)plVar25 +
                             ((ulong)**(byte **)(param_2 + 0x28) * 0x7c + (ulong)bVar13 + 0x47a8) *
                             2 + 4) >> ((bVar11 & 3) << 2) & 0xf, uVar17 != 2)) {
      if (uVar17 == 4) {
        auVar41 = (**(code **)(*plVar25 + 0x590))(plVar25,puVar18,param_3 & 0xffffffff,*param_1);
        puVar19 = auVar41._0_8_;
        if (puVar19 != (undefined1 *)0x0) goto joined_r0x008ffab8;
        goto LAB_008ff798;
      }
      goto switchD_008ff674_caseD_40;
    }
LAB_008ff798:
    *(undefined1 *)(param_1 + 2) = 1;
    local_2e8[0] = param_2[0x50];
    puVar18 = (undefined1 *)(ulong)local_2e8[0];
    local_2d0 = *(undefined8 *)(param_2 + 0x58);
    local_2e0 = local_2d0;
    if (local_2e8[0] == 0) {
      cVar12 = FUN_00b44b3c(local_2e8);
      if (cVar12 != '\0') {
        bVar13 = FUN_00b45f20(local_2e8);
        puVar18 = (undefined1 *)(ulong)bVar13;
        local_2d0 = extraout_x1_00;
        goto LAB_00900764;
      }
      local_2d8[0] = 0;
      local_4cc = FUN_00b44b50(local_2e8);
      local_2c8._0_8_ = 0;
      local_2c8._8_4_ = 0;
      local_2b8._0_8_ = 0;
      local_2b8._8_4_ = 0;
      uVar17 = FUN_00b44b50(local_2e8);
      if (1 < uVar17) goto LAB_008ffd90;
      goto switchD_00900eb0_caseD_0;
    }
    uVar17 = (uint)local_2e8[0];
    if ((byte)(local_2e8[0] - 0xe) < 0x69) {
      if (local_2e8[0] < 0x54) {
        if (local_2e8[0] < 0x4e) {
          if (local_2e8[0] < 0x3b) {
            if (uVar17 < 0x34) {
              if (local_2e8[0] < 0x2c) {
                if (uVar17 < 0x23) {
                  if (0x18 < uVar17) goto LAB_00900ff8;
                  goto LAB_00901228;
                }
                goto LAB_00901234;
              }
              goto LAB_00901298;
            }
LAB_009011e4:
            puVar18 = &DAT_00000006;
            local_2d0 = 0;
          }
          else if (local_2e8[0] < 0x48) {
            if (local_2e8[0] < 0x42) {
              if (uVar17 == 0x3b) {
                puVar18 = (undefined1 *)0x7;
                local_2d0 = 0;
                goto LAB_00900764;
              }
LAB_00901228:
              puVar18 = (undefined1 *)0x2;
              local_2d0 = 0;
            }
            else {
LAB_00900ff8:
              puVar18 = (undefined1 *)0x3;
              local_2d0 = 0;
            }
          }
          else {
LAB_00901234:
            puVar18 = (undefined1 *)0x4;
            local_2d0 = 0;
          }
        }
        else {
LAB_00901298:
          puVar18 = (undefined1 *)0x5;
          local_2d0 = 0;
        }
      }
      else {
        if (local_2e8[0] < 0x6b) {
          if (100 < local_2e8[0]) goto LAB_0090128c;
          if (0x5e < local_2e8[0]) goto LAB_00901280;
          if (local_2e8[0] < 0x5a) goto LAB_009011e4;
        }
        else {
          if (0x72 < local_2e8[0]) {
            if (0x76 < local_2e8[0]) goto LAB_00901228;
LAB_0090128c:
            puVar18 = (undefined1 *)0xa;
            local_2d0 = 0;
            goto LAB_00900764;
          }
          if (0x6d < uVar17) {
LAB_00901280:
            puVar18 = (undefined1 *)0x9;
            local_2d0 = 0;
            goto LAB_00900764;
          }
        }
        puVar18 = &DAT_00000008;
        local_2d0 = 0;
      }
LAB_00900764:
      local_2d8[0] = (byte)puVar18;
      uVar17 = (uint)local_2e8[0];
      if (uVar17 != 0) goto LAB_008ff7d0;
      local_4cc = FUN_00b44b50(local_2e8);
      local_2c8._0_8_ = 0;
      local_2c8._8_4_ = 0;
      local_2b8._0_8_ = 0;
      local_2b8._8_4_ = 0;
      uVar17 = FUN_00b44b50(local_2e8);
      if (uVar17 < 2) goto switchD_00900eb0_caseD_0;
      goto switchD_00900eb0_caseD_1;
    }
    local_2d8[0] = local_2e8[0];
LAB_008ff7d0:
    auVar41._8_8_ = local_90._8_8_;
    auVar41._0_8_ = local_90._0_8_;
    switch(uVar17 - 0xe) {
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
      local_4cc = 1;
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
      local_4cc = 2;
      break;
    case 2:
    case 0xd:
    case 0x17:
    case 0x20:
    case 0x28:
    case 0x4d:
    case 0x53:
    case 0x59:
      local_4cc = 3;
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
      local_4cc = 4;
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
      local_4cc = 8;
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
      local_4cc = 0x10;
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
      local_4cc = 0x20;
      break;
    case 7:
    case 0x12:
    case 0x1c:
    case 0x25:
      goto switchD_00900d2c_caseD_7;
    case 8:
    case 0x13:
    case 0x1d:
      local_4cc = 0x80;
      break;
    case 9:
      local_2c8._0_8_ = 0;
      local_2c8._8_4_ = 0;
      local_2b8._0_8_ = 0;
      local_2b8._8_4_ = 0;
      local_4cc = 0x200;
      goto switchD_00900eb0_caseD_1;
    case 10:
      local_4cc = 0x400;
      goto LAB_00900d90;
    case 0x14:
      local_4cc = 0x100;
LAB_00900d90:
      local_2c8._0_8_ = 0;
      local_2c8._8_4_ = 0;
      local_2b8._0_8_ = 0;
      local_2b8._8_4_ = 0;
switchD_00900eb0_caseD_1:
      if ((int)puVar18 == 0) {
LAB_008ffd90:
        uVar17 = FUN_00b44b5c();
      }
      else {
        uVar17 = FUN_005c814c();
      }
      local_490 = local_2d8;
      if ((uVar17 & 7) == 0) {
switchD_00900eb0_caseD_0:
        lVar23 = FUN_0085ad34(param_1[1],param_2,*param_1);
        local_2b8._0_8_ = lVar23;
        if (*(short *)(lVar23 + 0x18) == 0x34) {
          local_2c8 = *(undefined1 (*) [12])((*(undefined1 (**) [12])(lVar23 + 0x20))[3] + 4);
          local_2b8 = **(undefined1 (**) [12])(lVar23 + 0x20);
        }
        else {
          local_2c8._8_4_ = 1;
          local_2c8._0_8_ = lVar23;
        }
      }
      else {
        local_2a8 = *(long *)(param_2 + 0x40);
        if (local_2a8 != 0) {
          FUN_00ef4498(&local_2a8,local_2a8,2);
        }
        local_2a0 = *(undefined4 *)(param_2 + 0x3c);
        local_1a4 = 8;
        local_120 = alStack_110;
        local_1a8 = 0;
        local_118 = 0x800000000;
        local_1b0 = alStack_1a0;
        bVar13 = **(byte **)(param_2 + 0x28);
        local_4a0 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
        local_90[0] = bVar13;
        local_90._8_8_ = local_4a0;
        if (bVar13 == 0) {
          cVar12 = FUN_00b44b3c(local_90);
          if (cVar12 != '\0') {
            bVar13 = FUN_00b45f20(local_90);
            local_4a0 = extraout_x1_01;
          }
        }
        else {
          if (0x68 < (byte)(bVar13 - 0xe)) goto LAB_008ffe28;
          if (bVar13 < 0x54) {
            if (bVar13 < 0x4e) {
              if (bVar13 < 0x3b) {
                if (bVar13 < 0x34) {
                  if (bVar13 < 0x2c) {
                    if (bVar13 < 0x23) {
                      if (bVar13 < 0x19) goto LAB_0090143c;
                      goto LAB_008fffdc;
                    }
                    goto LAB_00901448;
                  }
                  goto LAB_009013dc;
                }
LAB_009013d0:
                bVar13 = 6;
                local_4a0 = 0;
              }
              else if (bVar13 < 0x48) {
                if (bVar13 < 0x42) {
                  if (bVar13 == 0x3b) {
                    bVar13 = 7;
                    local_4a0 = 0;
                  }
                  else {
LAB_0090143c:
                    bVar13 = 2;
                    local_4a0 = 0;
                  }
                }
                else {
LAB_008fffdc:
                  bVar13 = 3;
                  local_4a0 = 0;
                }
              }
              else {
LAB_00901448:
                bVar13 = 4;
                local_4a0 = 0;
              }
            }
            else {
LAB_009013dc:
              bVar13 = 5;
              local_4a0 = 0;
            }
          }
          else {
            if (bVar13 < 0x6b) {
              if (100 < bVar13) goto LAB_009014c0;
              if (0x5e < bVar13) goto LAB_009014ac;
              if (bVar13 < 0x5a) goto LAB_009013d0;
            }
            else {
              if (0x72 < bVar13) {
                if (0x76 < bVar13) goto LAB_0090143c;
LAB_009014c0:
                bVar13 = 10;
                local_4a0 = 0;
                goto LAB_008ffe28;
              }
              if (0x6d < bVar13) {
LAB_009014ac:
                bVar13 = 9;
                local_4a0 = 0;
                goto LAB_008ffe28;
              }
            }
            bVar13 = 8;
            local_4a0 = 0;
          }
LAB_008ffe28:
        }
        puVar36 = *(undefined8 **)(param_2 + 0x20);
        uVar24 = puVar36[6];
        uVar26 = *puVar36;
        uVar4 = puVar36[1];
        auVar43 = *(undefined1 (*) [12])(puVar36 + 5);
        bVar11 = (byte)param_2[0x1b] >> 2 & 3;
        uVar21 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
        iVar14 = FUN_00e9f3a8(uVar21,0);
        uVar17 = iVar14 * 8;
        if (uVar17 == 0x10) {
          local_298 = '\x04';
LAB_00900e20:
          local_290 = 0;
          iVar14 = FUN_005c814c(&local_298);
        }
        else {
          if (0x10 < uVar17) {
            if (uVar17 == 0x40) {
              local_298 = '\x06';
            }
            else if (uVar17 == 0x80) {
              local_298 = '\a';
            }
            else {
              if (uVar17 != 0x20) goto LAB_008ffe9c;
              local_298 = '\x05';
            }
            goto LAB_00900e20;
          }
          if (uVar17 == 1) {
            local_298 = '\x02';
            goto LAB_00900e20;
          }
          local_298 = '\x03';
          if (uVar17 == 8) goto LAB_00900e20;
LAB_008ffe9c:
          local_298 = '\0';
          local_290 = 0;
          iVar14 = FUN_00b44b5c();
        }
        local_488 = &local_298;
        uVar17 = iVar14 + 7U >> 3;
        if (local_2e8[0] == 0) {
          iVar14 = FUN_00b44b5c();
        }
        else {
          iVar14 = FUN_005c814c(local_2e8);
        }
        local_90._0_8_ = local_80;
        uVar16 = iVar14 + 7U >> 3;
        local_90._8_8_ = 0x800000000;
        if (uVar16 != 0) {
          uVar37 = 0;
          do {
            lVar23 = auVar43._0_8_;
            uVar44 = (undefined4)((ulong)in_stack_fffffffffffffa38 >> 0x20);
            uVar20 = (ulong)auVar43._8_4_;
            if (uVar16 < uVar17) {
              lVar28 = *param_1;
              uVar38 = (ulong)uVar17;
              do {
                uVar38 = uVar38 >> 1;
                uVar15 = (uint)uVar38;
                if (uVar15 == 2) {
                  uVar33 = 4;
                  auVar42._8_8_ = 0;
                  auVar42._0_8_ = unaff_x26;
                }
                else if (uVar15 * 8 < 0x11) {
                  if (uVar15 * 8 == 1) {
                    uVar33 = 2;
                    auVar42._8_8_ = 0;
                    auVar42._0_8_ = unaff_x26;
                  }
                  else {
                    uVar33 = 3;
                    if (uVar15 == 1) {
                      auVar42._8_8_ = 0;
                      auVar42._0_8_ = unaff_x26;
                    }
                    else {
LAB_008fff50:
                      auVar42 = FUN_00b44aa4(*(undefined8 *)(lVar28 + 0x30));
                      uVar33 = auVar42._0_8_ & 0xff;
                      lVar28 = *param_1;
                    }
                  }
                }
                else if (uVar15 == 8) {
                  uVar33 = 6;
                  auVar42._8_8_ = 0;
                  auVar42._0_8_ = unaff_x26;
                }
                else if (uVar15 == 0x10) {
                  uVar33 = 7;
                  auVar42._8_8_ = 0;
                  auVar42._0_8_ = unaff_x26;
                }
                else {
                  if (uVar15 != 4) goto LAB_008fff50;
                  uVar33 = 5;
                  auVar42._8_8_ = 0;
                  auVar42._0_8_ = unaff_x26;
                }
                unaff_x26 = auVar42._0_8_ & 0xffffffffffffff00 | uVar33;
              } while (uVar16 < uVar15);
              puVar22 = *(ulong **)(param_2 + 0x60);
              local_270 = (long *)(*puVar22 & 0xfffffffffffffff8);
              if (local_270 == (long *)0x0) {
                uStack_25c = *(uint *)((long)puVar22 + 0x14);
                local_270 = (long *)0x0;
                local_268 = 0;
                local_260 = (uint)local_260._1_3_ << 8;
              }
              else if (((uint)*puVar22 >> 2 & 1) == 0) {
                lVar34 = *local_270;
                local_268 = (ulong)uVar37 + puVar22[1];
                local_260 = CONCAT31(local_260._1_3_,(char)puVar22[2]);
                if (*(char *)(lVar34 + 8) == '\x10') {
                  lVar34 = **(long **)(lVar34 + 0x10);
                }
                uStack_25c = *(uint *)(lVar34 + 8) >> 8;
              }
              else {
                local_268 = (ulong)uVar37 + puVar22[1];
                local_260 = CONCAT31(local_260._1_3_,(char)puVar22[2]);
                uStack_25c = *(uint *)((long)local_270 + 0xc);
                local_270 = (long *)((ulong)local_270 | 4);
              }
              uVar24 = uVar24 & 0xffffffff00000000 | uVar20;
              uVar15 = FUN_00a7a8d4();
              local_300 = CONCAT44(uStack_25c,local_260);
              lVar34 = *(long *)(param_2 + 0x60);
              local_258 = *(undefined8 **)(lVar34 + 0x28);
              local_250 = *(ulong *)(lVar34 + 0x30);
              local_248 = *(undefined8 *)(lVar34 + 0x38);
              local_310 = local_270;
              lStack_308 = local_268;
              puVar36 = (undefined8 *)
                        FUN_007d7f2c(lVar28,1,&local_2a8,CONCAT71(uStack_297,local_298),local_290,
                                     uVar26,uVar4,local_268,lVar23,uVar24,&local_310,unaff_x26,
                                     auVar42._8_8_,-(uVar37 | uVar15) & (uVar37 | uVar15),
                                     *(undefined2 *)(lVar34 + 0x20),&local_258);
            }
            else {
              lVar28 = *param_1;
              puVar22 = *(ulong **)(param_2 + 0x60);
              local_288 = (long *)(*puVar22 & 0xfffffffffffffff8);
              if (local_288 == (long *)0x0) {
                uStack_274 = *(uint *)((long)puVar22 + 0x14);
                local_288 = (long *)0x0;
                local_280 = 0;
                local_278 = (uint)local_278._1_3_ << 8;
              }
              else if (((uint)*puVar22 >> 2 & 1) == 0) {
                lVar34 = *local_288;
                local_280 = (ulong)uVar37 + puVar22[1];
                local_278 = CONCAT31(local_278._1_3_,(char)puVar22[2]);
                if (*(char *)(lVar34 + 8) == '\x10') {
                  lVar34 = **(long **)(lVar34 + 0x10);
                }
                uStack_274 = *(uint *)(lVar34 + 8) >> 8;
              }
              else {
                local_280 = (ulong)uVar37 + puVar22[1];
                local_278 = CONCAT31(local_278._1_3_,(char)puVar22[2]);
                uStack_274 = *(uint *)((long)local_288 + 0xc);
                local_288 = (long *)((ulong)local_288 | 4);
              }
              uVar15 = FUN_00a7a8d4();
              uVar24 = uVar24 & 0xffffffff00000000 | uVar20;
              lVar34 = *(long *)(param_2 + 0x60);
              local_300 = CONCAT44(uStack_274,local_278);
              local_258 = *(undefined8 **)(lVar34 + 0x28);
              local_250 = *(ulong *)(lVar34 + 0x30);
              uVar38 = (ulong)uVar17;
              local_248 = *(undefined8 *)(lVar34 + 0x38);
              local_310 = local_288;
              lStack_308 = local_280;
              puVar36 = (undefined8 *)
                        FUN_007d7e08(lVar28,CONCAT71(uStack_297,local_298),local_290,&local_2a8,
                                     uVar26,uVar4,lVar23,uVar24,&local_310,
                                     CONCAT44(uVar44,-(uVar37 | uVar15) & (uVar37 | uVar15)),
                                     *(undefined2 *)(lVar34 + 0x20),&local_258,0);
            }
            local_500 = local_500 & 0xffffffff00000000 | uVar20;
            lVar28 = uVar20 * 0x10;
            uVar37 = uVar37 + (int)uVar38;
            lVar34 = *param_1;
            uVar16 = uVar16 - (int)uVar38;
            local_4e8 = local_4e8 & 0xffffffffffffff00 |
                        (ulong)*(byte *)(*(long *)(lVar23 + 0x28) + lVar28);
            FUN_007e2ee4(lVar34,uVar38,&local_2a8,local_4e8,
                         *(undefined8 *)(*(long *)(lVar23 + 0x28) + lVar28 + 8),0,0);
            unaff_x28 = unaff_x28 & 0xffffffffffffff00 |
                        (ulong)*(byte *)(*(long *)(lVar23 + 0x28) + lVar28);
            in_stack_fffffffffffffa38 = extraout_x1;
            auVar43 = FUN_007e3d8c(lVar34,0x35,&local_2a8,unaff_x28,
                                   *(undefined8 *)(*(long *)(lVar23 + 0x28) + lVar28 + 8),lVar23,
                                   local_500);
            local_250 = local_250 & 0xffffffff00000000;
            local_258 = puVar36;
            if ((uint)local_90._12_4_ <= (uint)local_90._8_4_) {
              FUN_00ffe354(local_90,local_80,0);
            }
            *(long *)(local_90._0_8_ + (ulong)(uint)local_90._8_4_ * 0x10) = (long)local_258;
            ((long *)(local_90._0_8_ + (ulong)(uint)local_90._8_4_ * 0x10))[1] = local_250;
            local_250 = CONCAT44(local_250._4_4_,1);
            local_90._8_4_ = local_90._8_4_ + 1;
            local_258 = puVar36;
            if (local_118._4_4_ <= (uint)local_118) {
              FUN_00ffe354(&local_120,alStack_110,0);
            }
            local_120[(ulong)(uint)local_118 * 2] = (long)local_258;
            (local_120 + (ulong)(uint)local_118 * 2)[1] = local_250;
            local_118 = CONCAT44(local_118._4_4_,(uint)local_118 + 1);
          } while (uVar16 != 0);
        }
        if (local_2d8[0] == 0) {
          uVar17 = FUN_00b44b5c(local_490);
        }
        else {
          uVar17 = FUN_005c814c(local_490);
        }
        FUN_007e2ee4(*param_1,(1 << (ulong)(uVar17 & 0x1f)) + -1,&local_2a8,
                     CONCAT71(uStack_297,local_298),local_290,0,0);
        if (local_298 == '\0') {
          uVar16 = FUN_00b44b5c(local_488);
        }
        else {
          uVar16 = FUN_005c814c(local_488);
        }
        if (local_4cc != 0) {
          iVar14 = 0;
          uVar37 = 0;
          uVar24 = 0;
          do {
            local_258 = (undefined8 *)0x0;
            local_250 = local_250 & 0xffffffff00000000;
            local_400 = local_400 & 0xffffffff00000000;
            if (uVar37 < uVar16) {
              lVar28 = *param_1;
              lVar23 = param_1[1];
              uVar26 = FUN_00a4f330(*(undefined8 *)(lVar28 + 0x20));
              auVar41 = FUN_00b2af30(lVar23,CONCAT71(uStack_297,local_298),local_290,uVar26,1);
              FUN_007e2ee4(lVar28,uVar37,&local_2a8,auVar41._0_8_,auVar41._8_8_,0,0);
              auVar43 = FUN_007e3d8c(*param_1,0x88,&local_2a8,CONCAT71(uStack_297,local_298),
                                     local_290,*(undefined8 *)(local_90._0_8_ + uVar24 * 0x10),
                                     ((undefined8 *)(local_90._0_8_ + uVar24 * 0x10))[1]);
              local_258 = auVar43._0_8_;
              local_250 = CONCAT44(local_250._4_4_,auVar43._8_4_);
              auVar43 = FUN_007e3d8c(*param_1,0x82,&local_2a8,CONCAT71(uStack_297,local_298),
                                     local_290,local_258,local_250);
              local_258 = auVar43._0_8_;
              local_250 = CONCAT44(local_250._4_4_,auVar43._8_4_);
            }
            uVar37 = uVar37 + uVar17;
            if (uVar16 <= uVar37) {
              uVar37 = uVar37 - uVar16;
              uVar24 = (ulong)((int)uVar24 + 1);
              if (uVar37 != 0) {
                lVar28 = *param_1;
                lVar23 = param_1[1];
                uVar26 = FUN_00a4f330(*(undefined8 *)(lVar28 + 0x20));
                auVar41 = FUN_00b2af30(lVar23,CONCAT71(uStack_297,local_298),local_290,uVar26,1);
                FUN_007e2ee4(lVar28,uVar17 - uVar37,&local_2a8,auVar41._0_8_,auVar41._8_8_,0,0);
                auVar41 = FUN_007e3d8c(*param_1,0x86,&local_2a8,CONCAT71(uStack_297,local_298),
                                       local_290,*(undefined8 *)(local_90._0_8_ + uVar24 * 0x10),
                                       ((undefined8 *)(local_90._0_8_ + uVar24 * 0x10))[1]);
                lVar23 = FUN_007e3d8c(*param_1,0x82,&local_2a8,CONCAT71(uStack_297,local_298),
                                      local_290,auVar41._0_8_,local_400 | auVar41._8_8_ & 0xffffffff
                                     );
                if (lVar23 != 0) {
                  auVar43 = FUN_007e3d8c(*param_1,0x83,&local_2a8,CONCAT71(uStack_297,local_298),
                                         local_290,local_258,local_250);
                  local_258 = auVar43._0_8_;
                  local_250 = CONCAT44(local_250._4_4_,auVar43._8_4_);
                }
              }
            }
            if (bVar11 == 2) {
              lVar28 = *param_1;
              lVar23 = param_1[1];
              uVar26 = FUN_00a4f330(*(undefined8 *)(lVar28 + 0x20));
              auVar41 = FUN_00b2af30(lVar23,CONCAT71(uStack_297,local_298),local_290,uVar26,1);
              FUN_007e2ee4(lVar28,uVar16 - uVar17,&local_2a8,auVar41._0_8_,auVar41._8_8_,0,0);
              auVar43 = FUN_007e3d8c(*param_1,0x86,&local_2a8,CONCAT71(uStack_297,local_298),
                                     local_290,local_258,local_250);
              local_258 = auVar43._0_8_;
              local_250 = CONCAT44(local_250._4_4_,auVar43._8_4_);
              auVar43 = FUN_007e3d8c(*param_1,0x87,&local_2a8,CONCAT71(uStack_297,local_298),
                                     local_290,local_258,local_250);
              local_258 = auVar43._0_8_;
              local_250 = CONCAT44(local_250._4_4_,auVar43._8_4_);
              auVar43 = FUN_007e0588(*param_1,local_258,local_250,&local_2a8,bVar13,local_4a0);
              local_258 = auVar43._0_8_;
              local_250 = CONCAT44(local_250._4_4_,auVar43._8_4_);
            }
            else if (bVar11 < 3) {
              auVar43 = FUN_007e045c();
              local_258 = auVar43._0_8_;
              local_250 = CONCAT44(local_250._4_4_,auVar43._8_4_);
            }
            else {
              auVar43 = FUN_007e06b4(*param_1,local_258,local_250,&local_2a8,bVar13,local_4a0);
              local_258 = auVar43._0_8_;
              local_250 = CONCAT44(local_250._4_4_,auVar43._8_4_);
            }
            if (local_1a4 <= local_1a8) {
              FUN_00ffe354(&local_1b0,alStack_1a0,0);
            }
            iVar14 = iVar14 + 1;
            local_1b0[(ulong)local_1a8 * 2] = (long)local_258;
            (local_1b0 + (ulong)local_1a8 * 2)[1] = local_250;
            local_1a8 = local_1a8 + 1;
          } while (iVar14 != local_4cc);
        }
        local_2c8 = FUN_007e1d48(*param_1,2,&local_2a8,1,0,local_120,local_118 & 0xffffffff,0);
        local_2b8 = FUN_007e1d48(*param_1,0x74,&local_2a8,**(undefined1 **)(param_2 + 0x28),
                                 *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),local_1b0,
                                 local_1a8,0);
        if ((undefined1 *)local_90._0_8_ != local_80) {
          free((void *)local_90._0_8_);
        }
        if (local_120 != alStack_110) {
          free(local_120);
        }
        if (local_1b0 != alStack_1a0) {
          free(local_1b0);
        }
        if (local_2a8 != 0) {
          FUN_00ef1b74(&local_2a8);
        }
      }
      FUN_008fc118(param_1,param_2,0,local_2b8._0_8_,CONCAT44(uStack_2ac,local_2b8._8_4_));
      FUN_008fc118(param_1,param_2,1,local_2c8._0_8_,CONCAT44(uStack_2bc,local_2c8._8_4_));
      puVar36 = (undefined8 *)local_2b8;
      if (uVar31 != 0) {
        puVar36 = (undefined8 *)local_2c8;
      }
      puVar18 = (undefined1 *)FUN_008ff404(param_1,*puVar36,*(undefined4 *)(puVar36 + 1));
      goto LAB_008ff690;
    default:
      goto switchD_008ff674_caseD_aa;
    }
    do {
      local_2c8._0_8_ = 0;
      local_2c8._8_4_ = 0;
      local_2b8._0_8_ = 0;
      local_2b8._8_4_ = 0;
      switch(uVar17 - 0xe) {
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
        goto switchD_00900eb0_caseD_0;
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x16:
      case 0x17:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
      case 0x1c:
      case 0x1d:
      case 0x1f:
      case 0x20:
      case 0x21:
      case 0x22:
      case 0x23:
      case 0x24:
      case 0x25:
      case 0x27:
      case 0x28:
      case 0x29:
      case 0x2a:
      case 0x2b:
      case 0x2c:
      case 0x2f:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
      case 0x3b:
      case 0x3c:
      case 0x3d:
      case 0x3e:
      case 0x3f:
      case 0x41:
      case 0x42:
      case 0x43:
      case 0x44:
      case 0x45:
      case 0x47:
      case 0x48:
      case 0x49:
      case 0x4a:
      case 0x4b:
      case 0x4c:
      case 0x4d:
      case 0x4e:
      case 0x4f:
      case 0x50:
      case 0x52:
      case 0x53:
      case 0x54:
      case 0x55:
      case 0x56:
      case 0x58:
      case 0x59:
      case 0x5a:
      case 0x5b:
      case 0x5c:
      case 0x5d:
      case 0x5e:
      case 0x5f:
      case 0x61:
      case 0x62:
      case 99:
      case 100:
      case 0x66:
      case 0x67:
      case 0x68:
        goto switchD_00900eb0_caseD_1;
      default:
switchD_00900d2c_caseD_7:
        local_4cc = 0x40;
      }
    } while( true );
  }
  cVar12 = FUN_00b44b3c(local_90);
  auVar6._8_8_ = local_90._8_8_;
  auVar6._0_8_ = local_90._0_8_;
  if ((cVar12 != '\0') && (local_90 = auVar6, (bVar11 & 3) != 0)) goto LAB_008ff798;
LAB_008ff5e8:
  pbVar40 = *(byte **)(param_2 + 0x28);
  pbVar3 = pbVar40 + (ulong)*(ushort *)(param_2 + 0x3a) * 0x10;
  auVar41 = local_90;
  if (pbVar40 == pbVar3) {
switchD_008ff674_caseD_40:
    local_90 = auVar41;
    goto LAB_008ff67c;
  }
  bVar13 = 0;
  pbVar39 = pbVar40;
  do {
    while (bVar11 = *pbVar39, bVar11 == 0) {
      pbVar1 = pbVar39 + 0x10;
      bVar11 = FUN_00b44b3c(pbVar39);
      bVar13 = bVar13 | bVar11;
      pbVar39 = pbVar1;
      auVar41 = local_90;
      if (pbVar1 == pbVar3) goto LAB_008ff64c;
    }
    pbVar39 = pbVar39 + 0x10;
    bVar13 = bVar13 | (byte)(bVar11 - 0xe) < 0x69;
    auVar41 = local_90;
  } while (pbVar39 != pbVar3);
LAB_008ff64c:
  if (bVar13 == 0) goto switchD_008ff674_caseD_40;
  local_90 = auVar41;
  switch(uVar5) {
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x6f:
  case 0x71:
  case 0x73:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x7f:
  case 0x80:
  case 0x81:
  case 0x82:
  case 0x83:
  case 0x84:
  case 0x85:
  case 0x86:
  case 0x87:
  case 0x88:
  case 0x89:
  case 0x8a:
  case 0x8b:
  case 0x8c:
  case 0x8d:
  case 0x8e:
  case 0x8f:
  case 0x90:
  case 0x91:
  case 0x92:
  case 0x93:
  case 0x94:
  case 0x95:
  case 0x96:
  case 0x97:
  case 0x9c:
  case 0x9d:
  case 0x9e:
  case 0x9f:
  case 0xa2:
  case 0xa3:
  case 0xa4:
  case 0xa5:
  case 0xa6:
  case 0xa7:
  case 0xa8:
  case 0xab:
  case 0xb0:
  case 0xb1:
  case 0xb2:
  case 0xb4:
  case 0xb5:
  case 0xb6:
  case 0xb7:
  case 0xb8:
  case 0xb9:
  case 0xba:
  case 0xbb:
  case 0xbc:
  case 0xbd:
  case 0xbe:
  case 0xbf:
  case 0xc0:
  case 0xc1:
  case 0xc2:
  case 0xc3:
  case 0xc4:
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
    bVar13 = *pbVar40;
    plVar25 = (long *)param_1[1];
    goto joined_r0x008ff838;
  default:
    goto switchD_008ff674_caseD_40;
  case 0x51:
    lVar23 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x50) + 0x50);
    if (*(uint *)(lVar23 + 0x20) < 0x41) {
      uVar26 = *(undefined8 *)(lVar23 + 0x18);
    }
    else {
      uVar26 = **(undefined8 **)(lVar23 + 0x18);
    }
    bVar13 = *pbVar40;
    plVar25 = (long *)param_1[1];
    if (bVar13 == 0) goto switchD_008ff818_caseD_2;
    cVar12 = *(char *)((long)plVar25 + (ulong)bVar13 * 0x113 + 0xa71);
    if (cVar12 != '\0') break;
    if (*(code **)(*plVar25 + 0x178) == (code *)&LAB_0062b00c) goto switchD_008ff818_caseD_2;
    uVar24 = param_3 & 0xffffffff;
    cVar12 = (**(code **)(*plVar25 + 0x178))
                       (plVar25,0x51,(ulong)bVar13,*(undefined8 *)(pbVar40 + 8),uVar26);
    bVar10 = true;
    if (cVar12 == '\0') goto switchD_008ff818_caseD_2;
    goto LAB_008ff880;
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
    plVar25 = (long *)param_1[1];
    cVar12 = FUN_008d90f0(plVar25,uVar5,*pbVar40,*(undefined8 *)(pbVar40 + 8));
    break;
  case 0xa0:
  case 0xa1:
    plVar25 = (long *)param_1[1];
    bVar13 = *(byte *)(*(long *)(**(long **)(param_2 + 0x20) + 0x28) +
                      (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10);
joined_r0x008ff838:
    if (bVar13 != 0) {
      cVar12 = *(char *)((long)plVar25 + (ulong)uVar5 + (ulong)bVar13 * 0x113 + 0xa20);
      break;
    }
    goto switchD_008ff818_caseD_2;
  case 0xaa:
switchD_008ff674_caseD_aa:
    plVar25 = (long *)param_1[1];
    bVar13 = *(byte *)(*(long *)(*(long *)(param_2 + 0x20) + 0x28) + 0x50);
    local_90 = auVar41;
    if (bVar13 == 0) goto switchD_008ff818_caseD_2;
    cVar12 = *(char *)((long)plVar25 + (ulong)bVar13 * 0x113 + 0xaca);
  }
  auVar43._8_4_ = uVar31;
  auVar43._0_8_ = puVar18;
  switch(cVar12) {
  case '\0':
    uVar24 = param_3 & 0xffffffff;
    if (puVar18 != param_2) goto LAB_008ff88c;
    goto LAB_008ff8ac;
  case '\x01':
    auVar43 = FUN_008f993c(param_1,param_2,param_3);
    puVar18 = auVar43._0_8_;
    bVar10 = uVar31 == auVar43._8_4_;
    uVar24 = (ulong)auVar43._8_4_;
    *(undefined1 *)(param_1 + 2) = 1;
    break;
  case '\x02':
switchD_008ff818_caseD_2:
    auVar43 = FUN_008fcd80(param_1,param_2,param_3);
    puVar18 = auVar43._0_8_;
    bVar10 = uVar31 == auVar43._8_4_;
    uVar24 = (ulong)auVar43._8_4_;
    break;
  default:
    auVar41 = (**(code **)(*plVar25 + 0x590))(plVar25,param_2,param_3,*param_1);
    puVar18 = auVar41._0_8_;
    uVar24 = auVar41._8_8_ & 0xffffffff;
    if (puVar18 == (undefined1 *)0x0) goto switchD_008ff818_caseD_2;
    bVar10 = uVar31 == auVar41._8_4_;
  }
LAB_008ff880:
  auVar43._8_4_ = (int)uVar24;
  auVar43._0_8_ = puVar18;
  if ((puVar18 != param_2) || (!bVar10)) {
LAB_008ff88c:
    auVar43 = FUN_008ff404(param_1,puVar18,uVar24);
    *(undefined1 *)(param_1 + 2) = 1;
  }
LAB_008ff8ac:
  uVar17 = auVar43._8_4_;
  puVar18 = auVar43._0_8_;
  plVar25 = param_1 + 3;
  local_80 = auVar43;
  if ((*(byte *)(param_1 + 3) & 1) != 0) {
    plVar35 = param_1 + 4;
    uVar16 = 0x3f;
LAB_008ff8cc:
    iVar14 = 1;
    uVar37 = ((uint)((ulong)param_2 >> 9) ^ (uint)((ulong)param_2 >> 4)) + uVar31;
    plVar27 = (long *)0x0;
    do {
      uVar37 = uVar16 & uVar37;
      plVar30 = plVar35 + (ulong)uVar37 * 4;
      if ((undefined1 *)plVar35[(ulong)uVar37 * 4] == param_2) {
        if (uVar31 == *(uint *)(plVar30 + 1)) goto LAB_008ffb40;
      }
      else if ((undefined1 *)plVar35[(ulong)uVar37 * 4] == (undefined1 *)0x0) {
        if ((int)plVar30[1] == -1) {
          uVar24 = (ulong)*(uint *)(param_1 + 3);
          if (plVar27 == (long *)0x0) {
            plVar27 = plVar30;
          }
          uVar37 = 0xc0;
          uVar16 = 0x40;
          iVar14 = (*(uint *)(param_1 + 3) >> 1) + 1;
          if ((*(byte *)(param_1 + 3) & 1) != 0) goto LAB_008ffaec;
          uVar16 = *(uint *)(param_1 + 5);
          goto LAB_008ffae0;
        }
        if (((int)plVar30[1] == -2) && (plVar27 == (long *)0x0)) {
          plVar27 = plVar30;
        }
      }
      uVar37 = iVar14 + uVar37;
      iVar14 = iVar14 + 1;
    } while( true );
  }
  plVar35 = (long *)param_1[4];
  if ((int)param_1[5] != 0) {
    uVar16 = (int)param_1[5] - 1;
    goto LAB_008ff8cc;
  }
  uVar24 = (ulong)*(uint *)(param_1 + 3);
  uVar16 = 0;
  plVar27 = (long *)0x0;
  iVar14 = (*(uint *)(param_1 + 3) >> 1) + 1;
LAB_008ffae0:
  uVar37 = uVar16 * 3;
LAB_008ffaec:
  if (uVar37 <= (uint)(iVar14 * 4)) {
    FUN_008fbcd4(plVar25,uVar16 * 2);
    if ((*(byte *)(param_1 + 3) & 1) == 0) {
      plVar35 = (long *)param_1[4];
      if ((int)param_1[5] == 0) {
LAB_00900e7c:
        *(uint *)(param_1 + 3) =
             *(uint *)(param_1 + 3) & 1 | ((*(uint *)(param_1 + 3) >> 1) + 1) * 2;
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(1000,0x900e9c);
        (*pcVar9)();
      }
      uVar16 = (int)param_1[5] - 1;
    }
    else {
      plVar35 = param_1 + 4;
      uVar16 = 0x3f;
    }
    iVar14 = 1;
    uVar37 = ((uint)((ulong)param_2 >> 9) ^ (uint)((ulong)param_2 >> 4)) + uVar31;
    plVar30 = (long *)0x0;
    do {
      uVar37 = uVar16 & uVar37;
      plVar29 = plVar35 + (ulong)uVar37 * 4;
      if ((undefined1 *)plVar35[(ulong)uVar37 * 4] == param_2) {
        plVar27 = plVar29;
        if (uVar31 == *(uint *)(plVar29 + 1)) goto LAB_009010d4;
      }
      else if ((undefined1 *)plVar35[(ulong)uVar37 * 4] == (undefined1 *)0x0) {
        if ((int)plVar29[1] == -1) goto LAB_0090133c;
        if (((int)plVar29[1] == -2) && (plVar30 == (long *)0x0)) {
          plVar30 = plVar29;
        }
      }
      uVar37 = iVar14 + uVar37;
      iVar14 = iVar14 + 1;
    } while( true );
  }
  if ((uVar16 - *(int *)((long)param_1 + 0x1c)) - iVar14 <= uVar16 >> 3) {
    FUN_008fbcd4(plVar25);
    if ((*(byte *)(param_1 + 3) & 1) == 0) {
      plVar35 = (long *)param_1[4];
      if ((int)param_1[5] == 0) goto LAB_00900e7c;
      uVar16 = (int)param_1[5] - 1;
    }
    else {
      plVar35 = param_1 + 4;
      uVar16 = 0x3f;
    }
    iVar14 = 1;
    uVar37 = ((uint)((ulong)param_2 >> 9) ^ (uint)((ulong)param_2 >> 4)) + uVar31;
    plVar30 = (long *)0x0;
    do {
      uVar37 = uVar16 & uVar37;
      plVar29 = plVar35 + (ulong)uVar37 * 4;
      if ((undefined1 *)plVar35[(ulong)uVar37 * 4] == param_2) {
        plVar27 = plVar29;
        if (uVar31 == *(uint *)(plVar29 + 1)) goto LAB_009010d4;
      }
      else if ((undefined1 *)plVar35[(ulong)uVar37 * 4] == (undefined1 *)0x0) {
        if ((int)plVar29[1] == -1) goto LAB_0090133c;
        if (((int)plVar29[1] == -2) && (plVar30 == (long *)0x0)) {
          plVar30 = plVar29;
        }
      }
      uVar37 = iVar14 + uVar37;
      iVar14 = iVar14 + 1;
    } while( true );
  }
LAB_008ffb08:
  *(uint *)(param_1 + 3) = (uint)uVar24 & 1 | ((int)(uVar24 >> 1) + 1) * 2;
  if ((*plVar27 != 0) || ((int)plVar27[1] != -1)) {
    *(int *)((long)param_1 + 0x1c) = *(int *)((long)param_1 + 0x1c) + -1;
  }
  *plVar27 = (long)param_2;
  *(uint *)(plVar27 + 1) = uVar31;
  plVar27[2] = local_80._0_8_;
  plVar27[3] = CONCAT44(uStack_74,local_80._8_4_);
LAB_008ffb40:
  if ((puVar18 != param_2) || (uVar31 != uVar17)) {
    local_90._8_4_ = uVar17;
    local_90._0_8_ = puVar18;
    if ((*(byte *)(param_1 + 3) & 1) == 0) {
      plVar35 = (long *)param_1[4];
      if ((int)param_1[5] == 0) {
        uVar24 = (ulong)*(uint *)(param_1 + 3);
        uVar31 = 0;
        plVar27 = (long *)0x0;
        iVar14 = (*(uint *)(param_1 + 3) >> 1) + 1;
LAB_008ffc04:
        uVar16 = uVar31 * 3;
LAB_008ffc10:
        local_80._0_8_ = puVar18;
        if ((uint)(iVar14 * 4) < uVar16) {
          if ((uVar31 - *(int *)((long)param_1 + 0x1c)) - iVar14 <= uVar31 >> 3) goto LAB_00900cf4;
        }
        else {
          uVar31 = uVar31 * 2;
LAB_00900cf4:
          local_80._8_4_ = uVar17;
          FUN_008fbcd4(plVar25,uVar31);
          FUN_008fbc0c(plVar25,local_90,&local_120);
          auVar43._8_4_ = local_80._8_4_;
          auVar43._0_8_ = local_90._0_8_;
          uVar24 = (ulong)*(uint *)(param_1 + 3);
          plVar27 = local_120;
        }
        local_80._8_4_ = auVar43._8_4_;
        local_90._0_8_ = auVar43._0_8_;
        auVar7._8_8_ = local_90._8_8_;
        auVar7._0_8_ = local_90._0_8_;
        *(uint *)(param_1 + 3) = (uint)uVar24 & 1 | ((int)(uVar24 >> 1) + 1) * 2;
        if ((*plVar27 != 0) || ((int)plVar27[1] != -1)) {
          *(int *)((long)param_1 + 0x1c) = *(int *)((long)param_1 + 0x1c) + -1;
        }
        *plVar27 = local_90._0_8_;
        *(undefined4 *)(plVar27 + 1) = local_90._8_4_;
        plVar27[2] = local_80._0_8_;
        plVar27[3] = CONCAT44(uStack_74,local_80._8_4_);
        local_90 = auVar7;
        goto LAB_008ffbbc;
      }
      uVar31 = (int)param_1[5] - 1;
    }
    else {
      plVar35 = param_1 + 4;
      uVar31 = 0x3f;
    }
    iVar14 = 1;
    uVar16 = ((uint)((ulong)puVar18 >> 9) ^ (uint)((ulong)puVar18 >> 4)) + uVar17;
    plVar27 = (long *)0x0;
    while( true ) {
      uVar16 = uVar31 & uVar16;
      plVar30 = plVar35 + (ulong)uVar16 * 4;
      if ((puVar18 == (undefined1 *)plVar35[(ulong)uVar16 * 4]) &&
         (local_80 = auVar43, uVar17 == *(uint *)(plVar30 + 1))) break;
      if ((undefined1 *)plVar35[(ulong)uVar16 * 4] == (undefined1 *)0x0) {
        if ((int)plVar30[1] == -1) {
          uVar24 = (ulong)*(uint *)(param_1 + 3);
          if (plVar27 == (long *)0x0) {
            plVar27 = plVar30;
          }
          iVar14 = (*(uint *)(param_1 + 3) >> 1) + 1;
          if ((*(byte *)(param_1 + 3) & 1) != 0) {
            uVar16 = 0xc0;
            uVar31 = 0x40;
            goto LAB_008ffc10;
          }
          uVar31 = *(uint *)(param_1 + 5);
          goto LAB_008ffc04;
        }
        if (((int)plVar30[1] == -2) && (plVar27 == (long *)0x0)) {
          plVar27 = plVar30;
        }
      }
      uVar16 = iVar14 + uVar16;
      iVar14 = iVar14 + 1;
    }
  }
LAB_008ffbbc:
LAB_008ff690:
  if (local_240 != auStack_230) {
    free(local_240);
  }
  return puVar18;
LAB_009012e8:
  plVar27 = plVar30;
  if (plVar30 == (long *)0x0) {
    plVar27 = plVar29;
  }
LAB_009012b0:
  uVar24 = (ulong)*(uint *)(param_1 + 3);
LAB_009009bc:
  *(uint *)(param_1 + 3) = (uint)uVar24 & 1 | ((int)(uVar24 >> 1) + 1) * 2;
  if ((*plVar27 != 0) || ((int)plVar27[1] != -1)) {
    *(int *)((long)param_1 + 0x1c) = *(int *)((long)param_1 + 0x1c) + -1;
  }
  *plVar27 = (long)param_2;
  *(uint *)(plVar27 + 1) = uVar31;
  plVar27[2] = local_80._0_8_;
  plVar27[3] = CONCAT44(uStack_74,local_80._8_4_);
LAB_009009f4:
  if ((puVar18 != param_2) || (uVar31 != uVar17)) {
    local_90._8_4_ = uVar17;
    local_90._0_8_ = puVar18;
    if ((*(byte *)(param_1 + 3) & 1) != 0) {
      plVar25 = param_1 + 4;
      uVar31 = 0x3f;
LAB_00900a20:
      iVar14 = 1;
      uVar16 = ((uint)((ulong)puVar18 >> 9) ^ (uint)((ulong)puVar18 >> 4)) + uVar17;
      plVar27 = (long *)0x0;
      do {
        uVar16 = uVar31 & uVar16;
        plVar30 = plVar25 + (ulong)uVar16 * 4;
        if (puVar18 == (undefined1 *)plVar25[(ulong)uVar16 * 4]) {
          local_80._0_8_ = puVar18;
          local_80._8_4_ = uVar17;
          if (*(uint *)(plVar30 + 1) == uVar17) goto LAB_00900a70;
        }
        if ((undefined1 *)plVar25[(ulong)uVar16 * 4] == (undefined1 *)0x0) {
          if ((int)plVar30[1] == -1) {
            uVar24 = (ulong)*(uint *)(param_1 + 3);
            if (plVar27 == (long *)0x0) {
              plVar27 = plVar30;
            }
            uVar31 = 0x40;
            iVar14 = (*(uint *)(param_1 + 3) >> 1) + 1;
            if ((*(byte *)(param_1 + 3) & 1) == 0) {
              uVar31 = *(uint *)(param_1 + 5);
            }
            goto LAB_00900f2c;
          }
          if (((int)plVar30[1] == -2) && (plVar27 == (long *)0x0)) {
            plVar27 = plVar30;
          }
        }
        uVar16 = iVar14 + uVar16;
        iVar14 = iVar14 + 1;
      } while( true );
    }
    plVar25 = (long *)param_1[4];
    if ((int)param_1[5] != 0) {
      uVar31 = (int)param_1[5] - 1;
      goto LAB_00900a20;
    }
    uVar24 = (ulong)*(uint *)(param_1 + 3);
    uVar31 = 0;
    plVar27 = (long *)0x0;
    iVar14 = (*(uint *)(param_1 + 3) >> 1) + 1;
LAB_00900f2c:
    uVar16 = uVar31 * 2;
    if ((uint)(iVar14 * 4) < uVar31 * 3) {
      local_80._0_8_ = puVar18;
      local_80._8_4_ = uVar17;
      uVar16 = uVar31;
      if ((uVar31 - *(int *)((long)param_1 + 0x1c)) - iVar14 <= uVar31 >> 3) goto LAB_00901384;
    }
    else {
LAB_00901384:
      local_80._0_8_ = puVar18;
      local_80._8_4_ = uVar17;
      FUN_008fbcd4(plVar35,uVar16);
      FUN_008fbc0c(plVar35,local_90,&local_1b0);
      uVar24 = (ulong)*(uint *)(param_1 + 3);
      plVar27 = local_1b0;
    }
    auVar8._8_8_ = local_90._8_8_;
    auVar8._0_8_ = local_90._0_8_;
    *(uint *)(param_1 + 3) = (uint)uVar24 & 1 | ((int)(uVar24 >> 1) + 1) * 2;
    if ((*plVar27 != 0) || ((int)plVar27[1] != -1)) {
      *(int *)((long)param_1 + 0x1c) = *(int *)((long)param_1 + 0x1c) + -1;
    }
    *plVar27 = local_90._0_8_;
    *(undefined4 *)(plVar27 + 1) = local_90._8_4_;
    plVar27[2] = local_80._0_8_;
    plVar27[3] = CONCAT44(uStack_74,local_80._8_4_);
    local_90 = auVar8;
  }
LAB_00900a70:
  puVar18 = (undefined1 *)FUN_008ff404(param_1,puVar18,auVar41._8_8_ & 0xffffffff);
  goto LAB_008ff690;
LAB_0090133c:
  plVar27 = plVar30;
  if (plVar30 == (long *)0x0) {
    plVar27 = plVar29;
  }
LAB_009010d4:
  uVar24 = (ulong)*(uint *)(param_1 + 3);
  goto LAB_008ffb08;
}

