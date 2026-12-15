// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00884a5c
// address: 0x884a5c
// body: available
// range: 0x884a5c-0x8867d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00884a5c(long *param_1,long param_2)

{
  undefined1 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  bool bVar6;
  bool bVar7;
  char cVar8;
  char cVar9;
  short sVar10;
  uint uVar11;
  undefined8 *puVar18;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  char *pcVar19;
  undefined8 uVar20;
  long lVar21;
  code *pcVar22;
  undefined8 *puVar23;
  long lVar24;
  int *piVar25;
  undefined1 *puVar26;
  long *plVar27;
  int iVar28;
  ulong unaff_x22;
  long lVar29;
  undefined8 **ppuVar30;
  long lVar31;
  undefined8 uVar32;
  ulong uVar33;
  ulong uVar34;
  int *piVar35;
  long lVar36;
  byte bVar37;
  byte **unaff_x26;
  undefined4 unaff_w28;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [12];
  undefined8 in_stack_fffffffffffffe48;
  undefined4 uVar43;
  undefined8 *local_130;
  ulong local_128;
  ulong local_120;
  ulong local_110;
  long local_100;
  long local_f8;
  ulong local_f0;
  ulong local_e8;
  long local_e0;
  long local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  byte local_80;
  undefined7 uStack_7f;
  undefined8 local_78;
  char local_70;
  undefined7 uStack_6f;
  long local_68;
  undefined8 *local_60;
  undefined8 local_58;
  byte *local_50;
  long *local_48;
  byte *local_40;
  ulong local_38;
  undefined1 local_30 [16];
  undefined8 local_20 [4];
  
  auVar39._8_8_ = local_e8;
  auVar39._0_8_ = local_d8;
  auVar38._8_8_ = local_f0;
  auVar38._0_8_ = local_e0;
  uVar43 = (undefined4)((ulong)in_stack_fffffffffffffe48 >> 0x20);
  puVar18 = *(undefined8 **)(param_2 + 0x20);
  piVar25 = (int *)*puVar18;
  local_80 = **(byte **)(param_2 + 0x28);
  local_78 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  sVar10 = (short)piVar25[6];
  puVar26 = (undefined1 *)(long)sVar10;
  piVar35 = (int *)puVar18[1];
  uVar33 = (ulong)*(uint *)(puVar18 + 1);
  if (sVar10 == 0x31) {
    ppuVar30 = (undefined8 **)local_30;
    local_30._0_8_ = (undefined8 *)0x0;
    local_30._8_8_ = local_30._8_8_ & 0xffffffff00000000;
    auVar38 = FUN_007d7788(*param_1,0x31,ppuVar30,CONCAT71(uStack_7f,local_80),local_78);
    puVar18 = (undefined8 *)local_30._0_8_;
    goto joined_r0x00885360;
  }
  if (((*(byte *)((long)param_1 + 0x19) < (sVar10 == 0x74)) && (*(long *)(piVar25 + 0xc) != 0)) &&
     (*(long *)(*(long *)(piVar25 + 0xc) + 0x20) == 0)) {
    if (local_80 == 0) {
      cVar9 = FUN_00b44b3c(&local_80);
    }
    else {
      cVar9 = (byte)(local_80 - 0xe) < 0x69;
    }
    if (cVar9 != '\0') {
      cVar9 = FUN_007d24ac(piVar25);
      if (cVar9 != '\0') {
        if (local_80 == 0) {
          auVar38 = FUN_00b45f20(&local_80);
          uVar32 = auVar38._8_8_;
          unaff_x22 = auVar38._0_8_;
          uVar33 = unaff_x22 & 0xff;
        }
        else {
          uVar11 = local_80 - 0xe;
          switch(uVar11) {
          case 0:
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
          case 0x2e:
          case 0x2f:
          case 0x30:
          case 0x31:
          case 0x32:
          case 0x33:
            uVar33 = 2;
            uVar32 = 0;
            break;
          case 0xb:
          case 0xc:
          case 0xd:
          case 0xe:
          case 0xf:
          case 0x10:
          case 0x11:
          case 0x12:
          case 0x13:
          case 0x14:
          case 0x34:
          case 0x35:
          case 0x36:
          case 0x37:
          case 0x38:
          case 0x39:
            uVar33 = 3;
            uVar32 = 0;
            break;
          case 0x15:
          case 0x16:
          case 0x17:
          case 0x18:
          case 0x19:
          case 0x1a:
          case 0x1b:
          case 0x1c:
          case 0x1d:
          case 0x3a:
          case 0x3b:
          case 0x3c:
          case 0x3d:
          case 0x3e:
          case 0x3f:
            uVar33 = 4;
            uVar32 = 0;
            break;
          case 0x1e:
          case 0x1f:
          case 0x20:
          case 0x21:
          case 0x22:
          case 0x23:
          case 0x24:
          case 0x25:
          case 0x40:
          case 0x41:
          case 0x42:
          case 0x43:
          case 0x44:
          case 0x45:
            uVar33 = 5;
            uVar32 = 0;
            break;
          case 0x26:
          case 0x27:
          case 0x28:
          case 0x29:
          case 0x2a:
          case 0x2b:
          case 0x2c:
          case 0x46:
          case 0x47:
          case 0x48:
          case 0x49:
          case 0x4a:
          case 0x4b:
            uVar33 = 6;
            uVar32 = 0;
            break;
          case 0x2d:
            uVar33 = 7;
            uVar32 = 0;
            break;
          case 0x4c:
          case 0x4d:
          case 0x4e:
          case 0x4f:
          case 0x50:
          case 0x5d:
          case 0x5e:
          case 0x5f:
            uVar33 = 8;
            uVar32 = 0;
            break;
          case 0x51:
          case 0x52:
          case 0x53:
          case 0x54:
          case 0x55:
          case 0x56:
          case 0x60:
          case 0x61:
          case 0x62:
          case 99:
          case 100:
            uVar33 = 9;
            uVar32 = 0;
            break;
          case 0x57:
          case 0x58:
          case 0x59:
          case 0x5a:
          case 0x5b:
          case 0x5c:
          case 0x65:
          case 0x66:
          case 0x67:
          case 0x68:
            uVar33 = 10;
            uVar32 = 0;
            break;
          default:
            goto switchD_008856f4_default;
          }
        }
        auVar38 = FUN_00883f58(param_1,piVar25,unaff_x22 & 0xffffffffffffff00 | uVar33,uVar32);
        return auVar38;
      }
      puVar26 = (undefined1 *)(long)(short)piVar25[6];
    }
  }
  bVar37 = local_80;
  iVar16 = (int)puVar26;
  bVar6 = iVar16 != 0x22;
  bVar7 = iVar16 != 0xb;
  if ((bVar6 && bVar7) && (iVar16 != 10 && iVar16 != 0x21)) goto LAB_00884b54;
  if ((char)param_1[3] == '\0') {
LAB_00884afc:
    auVar38 = FUN_007e0ac4(*param_1,CONCAT71(uStack_7f,local_80),local_78,piVar25,
                           (ulong)piVar35 & 0xffffffff00000000 | uVar33);
    if (param_2 != auVar38._0_8_) {
      return auVar38;
    }
    iVar16 = (int)(short)piVar25[6];
  }
  else if (iVar16 == 10 || iVar16 == 0x21) {
    if (local_80 == 0) {
      cVar9 = FUN_00b44abc(&local_80);
      if (cVar9 != '\0') {
        cVar9 = FUN_00b44b3c(&local_80);
        goto LAB_00885058;
      }
      if (bVar6 && bVar7) goto LAB_00884b54;
      goto LAB_00884dd4;
    }
    if (((byte)(local_80 + 0xa6) < 0x1d) || ((byte)(local_80 - 8) < 6)) {
      cVar9 = (byte)(local_80 - 0xe) < 0x69;
LAB_00885058:
      if (cVar9 != '\0') goto LAB_00884dc4;
      cVar9 = FUN_00864568(param_1[1],0xb,bVar37,local_78);
      if (cVar9 != '\0') goto LAB_00884afc;
      if (bVar6 && bVar7) goto LAB_00884b54;
      goto LAB_00884dc8;
    }
    if (bVar6 && bVar7) goto LAB_00884b54;
LAB_008857a8:
    if ((0x4b < (byte)(local_80 - 0xe)) && (5 < (byte)(local_80 - 2))) goto LAB_00884b54;
    cVar9 = (byte)(local_80 - 0xe) < 0x69;
    bVar37 = local_80;
LAB_00884df4:
    if ((cVar9 == '\0') && (cVar9 = FUN_00864568(param_1[1],10,bVar37,local_78), cVar9 != '\0'))
    goto LAB_00884afc;
  }
  else {
LAB_00884dc4:
    if (!bVar6 || !bVar7) {
LAB_00884dc8:
      if (local_80 != 0) goto LAB_008857a8;
LAB_00884dd4:
      cVar9 = FUN_00b44b00(&local_80);
      if (cVar9 != '\0') {
        cVar9 = FUN_00b44b3c(&local_80);
        bVar37 = 0;
        goto LAB_00884df4;
      }
    }
  }
LAB_00884b54:
  if (iVar16 == 0xac) {
    auVar38 = FUN_007e0ac4(*param_1,CONCAT71(uStack_7f,local_80),local_78,
                           **(undefined8 **)(piVar25 + 8),(*(undefined8 **)(piVar25 + 8))[1]);
    return auVar38;
  }
  if ((((iVar16 == 0xca) && ((*(byte *)((long)piVar25 + 0x1b) >> 2 & 3) == 0)) &&
      ((*(ushort *)((long)piVar25 + 0x1a) >> 7 & 7) == 0)) &&
     (cVar9 = FUN_007c9100(piVar25,1,uVar33), cVar9 != '\0')) {
    lVar36 = uVar33 * 0x10;
    cVar8 = *(char *)(*(long *)(piVar25 + 10) + lVar36);
    pcVar19 = (char *)FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
    if (*pcVar19 == '\0') {
      cVar8 = cVar8 == '\r';
      pcVar19 = (char *)FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
      if (*pcVar19 == '\0') {
LAB_00884e90:
        cVar9 = local_80 == 0xd;
      }
      if (cVar8 != cVar9) goto LAB_00884b64;
    }
    else {
      pcVar19 = (char *)FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
      cVar8 = cVar9;
      if (*pcVar19 == '\0') goto LAB_00884e90;
    }
    if (((char)param_1[3] == '\0') && ((*(byte *)((long)piVar25 + 0x1a) >> 3 & 1) == 0)) {
      plVar27 = (long *)param_1[1];
LAB_00884eb8:
      cVar9 = (**(code **)(*plVar27 + 0x78))
                        (plVar27,*(undefined1 *)(*(long *)(piVar25 + 10) + lVar36),
                         *(undefined8 *)(*(long *)(piVar25 + 10) + lVar36 + 8),
                         CONCAT71(uStack_7f,local_80),local_78);
      if (cVar9 != '\0') {
        uVar14 = FUN_00a7a8d4(*(undefined8 *)(piVar25 + 0x18));
        local_50 = (byte *)((ulong)local_50 & 0xffffffffffffff00);
        lVar36 = param_1[1];
        uVar20 = *(undefined8 *)(*param_1 + 0x30);
        uVar32 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
        uVar15 = FUN_00a7a5a8(*(undefined8 *)(piVar25 + 0x18));
        cVar9 = FUN_00b2e394(lVar36,uVar20,uVar32,CONCAT71(uStack_7f,local_80),local_78,uVar15,
                             uVar14,&local_50);
        if ((cVar9 != '\0') && ((char)local_50 != '\0')) {
          local_40 = *(byte **)(param_2 + 0x40);
          lVar36 = *param_1;
          FUN_00620e6c(&local_40);
          local_38 = CONCAT44(local_38._4_4_,*(undefined4 *)(param_2 + 0x3c));
          puVar18 = *(undefined8 **)(piVar25 + 0x18);
          puVar23 = *(undefined8 **)(piVar25 + 8);
          local_30._0_8_ = puVar18[5];
          local_30._8_8_ = puVar18[6];
          local_20[0] = puVar18[7];
          local_d0 = *puVar18;
          uStack_c8 = puVar18[1];
          local_c0 = puVar18[2];
          auVar38 = FUN_007d7e08(lVar36,CONCAT71(uStack_7f,local_80),local_78,&local_40,*puVar23,
                                 puVar23[1],puVar23[5],puVar23[6],&local_d0,CONCAT44(uVar43,uVar14),
                                 *(undefined2 *)(puVar18 + 4),local_30,0);
          if (local_40 != (byte *)0x0) {
            FUN_00ef1b74(&local_40);
          }
          FUN_007ecae0(*param_1,piVar25,1,auVar38._0_8_);
          return auVar38;
        }
      }
      goto LAB_00884b64;
    }
    plVar27 = (long *)param_1[1];
    cVar9 = FUN_00864568(plVar27,0xca,local_80,local_78);
    if (cVar9 != '\0') goto LAB_00884eb8;
  }
  else {
LAB_00884b64:
    plVar27 = (long *)param_1[1];
  }
  lVar36 = *param_1;
  local_70 = **(char **)(param_2 + 0x28);
  local_68 = *(long *)(*(char **)(param_2 + 0x28) + 8);
  if (local_70 == '\0') {
    cVar9 = FUN_00b44abc(&local_70);
    if (cVar9 != '\0') {
LAB_00885108:
      if (*(code **)(*plVar27 + 0xb8) != (code *)&LAB_0062af8c) {
        cVar9 = (**(code **)(*plVar27 + 0xb8))(plVar27,CONCAT71(uStack_6f,local_70),local_68);
        if (cVar9 != '\0') {
          lVar24 = **(long **)(param_2 + 0x20);
          lVar31 = (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10;
          local_58 = *(undefined8 *)(*(long *)(lVar24 + 0x28) + lVar31 + 8);
          local_60 = (undefined8 *)
                     CONCAT71(local_60._1_7_,*(undefined1 *)(*(long *)(lVar24 + 0x28) + lVar31));
          local_30 = FUN_0062f260(&local_70);
          if (local_30[0] == '\0') {
            iVar16 = FUN_00b44b5c(local_30);
          }
          else {
            iVar16 = FUN_005c814c(local_30);
          }
          auVar38 = FUN_0062f260(&local_60);
          local_30 = auVar38;
          if (auVar38[0] == '\0') {
            iVar17 = FUN_00b44b5c(local_30);
          }
          else {
            iVar17 = FUN_005c814c(local_30);
          }
          if (iVar16 == iVar17) {
            local_50 = (byte *)0x0;
            local_48 = (long *)CONCAT44(local_48._4_4_,1);
            sVar10 = *(short *)(lVar24 + 0x18);
            if (sVar10 == 0x83) {
              auVar38 = FUN_0062f260(&local_60);
              local_30 = auVar38;
              FUN_0062f470(local_30);
              FUN_007c3ff4(local_30);
              FUN_007c43d0(&local_50,local_30);
              if ((0x40 < (uint)local_30._8_4_) &&
                 ((undefined8 *)local_30._0_8_ != (undefined8 *)0x0)) {
                operator_delete__((void *)local_30._0_8_);
              }
LAB_00885268:
              uVar32 = 0xb1;
            }
            else {
              if (sVar10 != 0x84) {
                if (sVar10 != 0x82) goto LAB_00884b94;
                auVar38 = FUN_0062f260(&local_60);
                local_30 = auVar38;
                FUN_0062f470(local_30);
                FUN_007c3ff4(&local_40);
                if ((uint)local_38 < 0x41) {
                  local_40 = (byte *)(0xffffffffffffffffU >> (-(uint)local_38 & 0x3f) &
                                     ((ulong)local_40 ^ 0xffffffffffffffff));
                }
                else {
                  FUN_00fd9788(&local_40);
                }
                local_30._8_4_ = (uint)local_38;
                local_30._0_8_ = local_40;
                local_38 = local_38 & 0xffffffff00000000;
                FUN_007c43d0(&local_50,local_30);
                if ((0x40 < (uint)local_30._8_4_) && ((byte *)local_30._0_8_ != (byte *)0x0)) {
                  operator_delete__((void *)local_30._0_8_);
                }
                auVar40._8_8_ = local_30._8_8_;
                auVar40._0_8_ = local_30._0_8_;
                if ((0x40 < (uint)local_38) && (local_30 = auVar40, local_40 != (byte *)0x0)) {
                  operator_delete__(local_40);
                }
                goto LAB_00885268;
              }
              auVar38 = FUN_0062f260(&local_60);
              local_30 = auVar38;
              FUN_0062f470(local_30);
              FUN_007c3ff4(local_30);
              FUN_007c43d0(&local_50,local_30);
              if ((0x40 < (uint)local_30._8_4_) &&
                 ((undefined8 *)local_30._0_8_ != (undefined8 *)0x0)) {
                operator_delete__((void *)local_30._0_8_);
              }
              uVar32 = 0xb0;
            }
            plVar27 = *(long **)(lVar24 + 0x20);
            lVar29 = *plVar27;
            lVar31 = FUN_007ca5e8(plVar27[5],plVar27[6],1);
            if (lVar31 == 0) {
LAB_008852b4:
              if (0x40 < (uint)local_48) {
                uVar34 = 0;
                lVar31 = 0;
                if (local_50 != (byte *)0x0) {
                  operator_delete__(local_50);
                  goto LAB_008852d4;
                }
              }
            }
            else {
              lVar31 = *(long *)(lVar31 + 0x50);
              if (*(uint *)(lVar31 + 0x20) < 0x41) {
                cVar9 = *(byte **)(lVar31 + 0x18) == local_50;
              }
              else {
                cVar9 = FUN_00fd9568(lVar31 + 0x18,&local_50);
              }
              if ((((cVar9 == '\0') || (*(short *)(lVar29 + 0x18) != 0xac)) ||
                  (lVar31 = (ulong)*(uint *)(*(long **)(lVar29 + 0x20) + 1) * 0x10,
                  lVar21 = *(long *)(**(long **)(lVar29 + 0x20) + 0x28),
                  local_70 != *(char *)(lVar21 + lVar31))) ||
                 ((local_70 == '\0' && (*(long *)(lVar21 + lVar31 + 8) != local_68))))
              goto LAB_008852b4;
              local_30._0_8_ = *(long *)(param_2 + 0x40);
              FUN_00620e6c(local_30);
              local_30._8_4_ = *(undefined4 *)(param_2 + 0x3c);
              auVar38 = FUN_007df47c(lVar36,uVar32,local_30,CONCAT71(uStack_6f,local_70),local_68,
                                     **(undefined8 **)(lVar29 + 0x20),
                                     (*(undefined8 **)(lVar29 + 0x20))[1],0);
              lVar31 = auVar38._0_8_;
              if ((undefined8 *)local_30._0_8_ != (undefined8 *)0x0) {
                FUN_00ef1b74(local_30);
              }
              if (DAT_013ba7dc == '\0') {
                FUN_01002ae4();
              }
              do {
                cVar9 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(0x13ba7d8,0x10);
                if (bVar6) {
                  cVar9 = ExclusiveMonitorsStatus();
                  DAT_013ba7d8 = DAT_013ba7d8 + 1;
                }
              } while (cVar9 != '\0');
              if (*(short *)(lVar24 + 0x18) == 0x83) {
                local_30._0_8_ = *(long *)(param_2 + 0x40);
                FUN_00620e6c(local_30);
                local_30._8_4_ = *(undefined4 *)(param_2 + 0x3c);
                auVar38 = FUN_007df47c(lVar36,0xb0,local_30,CONCAT71(uStack_6f,local_70),local_68,
                                       lVar31,auVar38._8_8_,0);
                lVar31 = auVar38._0_8_;
                uVar34 = auVar38._8_8_ & 0xffffffff;
                if ((undefined8 *)local_30._0_8_ != (undefined8 *)0x0) {
                  FUN_00ef1b74(local_30);
                }
              }
              else {
                uVar34 = auVar38._8_8_ & 0xffffffff;
              }
              auVar4._8_8_ = local_30._8_8_;
              auVar4._0_8_ = local_30._0_8_;
              if ((0x40 < (uint)local_48) && (local_30 = auVar4, local_50 != (byte *)0x0)) {
                operator_delete__(local_50);
              }
LAB_008852d4:
              auVar2._8_8_ = uVar34;
              auVar2._0_8_ = lVar31;
              if (lVar31 != 0) {
                return auVar2;
              }
            }
          }
        }
      }
    }
  }
  else if ((byte)(local_70 + 0xa6U) < 0x1d || (byte)(local_70 - 8U) < 6) goto LAB_00885108;
LAB_00884b94:
  sVar10 = (short)piVar25[6];
  if (sVar10 == 0xb0) {
    pcVar22 = *(code **)(*(long *)param_1[1] + 0x3d8);
    if (pcVar22 != (code *)&LAB_0071aa60) {
      cVar9 = (*pcVar22)((long *)param_1[1],*(undefined1 *)(*(long *)(piVar25 + 10) + uVar33 * 0x10)
                         ,*(undefined8 *)(*(long *)(piVar25 + 10) + uVar33 * 0x10 + 8));
      if (cVar9 != '\0') {
        sVar10 = (short)piVar25[6];
        goto LAB_00884ba0;
      }
    }
LAB_008853cc:
    lVar36 = uVar33 * 0x10;
    if ((*(long *)(piVar25 + 0xc) != 0) && (*(long *)(*(long *)(piVar25 + 0xc) + 0x20) == 0)) {
      cVar9 = FUN_007c5468(&local_80);
      if (cVar9 != '\0') {
        if (local_80 == 0) {
          cVar9 = FUN_00b44b3c(&local_80);
          auVar38 = local_30;
        }
        else {
          cVar9 = (byte)(local_80 - 0xe) < 0x69;
          auVar38 = local_30;
        }
        local_30 = auVar38;
        if (cVar9 == '\0') {
          local_30[0] = *(char *)(*(long *)(piVar25 + 10) + lVar36);
          local_30._8_8_ = *(ulong *)(*(long *)(piVar25 + 10) + lVar36 + 8);
          local_30._1_7_ = auVar38._1_7_;
          if (local_30[0] == '\0') {
            cVar9 = FUN_00b44b3c(local_30);
          }
          else {
            cVar9 = (byte)(local_30[0] - 0xeU) < 0x69;
          }
          if (cVar9 == '\0') {
            auVar38 = FUN_007e0ac4(*param_1,CONCAT71(uStack_7f,local_80),local_78,
                                   **(undefined8 **)(piVar25 + 8),(*(undefined8 **)(piVar25 + 8))[1]
                                  );
            uVar32 = auVar38._8_8_;
            lVar31 = auVar38._0_8_;
            FUN_0087c148(param_1,lVar31);
            local_60 = *(undefined8 **)(param_2 + 0x40);
            ppuVar30 = &local_60;
            FUN_00620e6c(ppuVar30);
            local_58 = CONCAT44(local_58._4_4_,*(undefined4 *)(param_2 + 0x3c));
            if ((*(char *)(*(long *)(piVar25 + 10) + lVar36) == '\r') &&
               (*(char *)((long)param_1 + 0x19) == '\0')) {
              lVar36 = *param_1;
              uVar33 = FUN_0062f470(&local_80);
              FUN_007c3ff4(&local_40,uVar33 >> 1 & 0x7fffffff);
              local_30._0_8_ = *(undefined8 *)(piVar25 + 0x10);
              FUN_00620e6c(local_30);
              local_30._8_4_ = piVar25[0xf];
              auVar38 = FUN_007e2c9c(lVar36,&local_40,local_30,6,0,0,0);
              if ((undefined8 *)local_30._0_8_ != (undefined8 *)0x0) {
                FUN_00ef1b74(local_30);
              }
              if ((0x40 < (uint)local_38) && (local_40 != (byte *)0x0)) {
                operator_delete__(local_40);
              }
              if ((short)piVar25[6] == 0xb0) {
                local_90 = auVar38;
                FUN_0087c148(param_1,auVar38._0_8_);
              }
              else {
                local_40 = *(byte **)(lVar31 + 0x40);
                FUN_00620e6c(&local_40);
                lVar36 = *param_1;
                local_38 = CONCAT44(local_38._4_4_,*(undefined4 *)(lVar31 + 0x3c));
                puVar26 = (undefined1 *)FUN_00a4f330(*(undefined8 *)(lVar36 + 0x20));
                uVar1 = *puVar26;
                local_30._0_8_ = *(long *)(lVar31 + 0x40);
                FUN_00620e6c(local_30);
                local_30._8_4_ = *(undefined4 *)(lVar31 + 0x3c);
                FUN_007e2ff8(lVar36,uVar1,local_30,0);
                auVar39 = FUN_007e3d8c(lVar36,0x32,&local_40,6,0,lVar31,uVar32);
                if ((undefined8 *)local_30._0_8_ != (undefined8 *)0x0) {
                  FUN_00ef1b74(local_30);
                }
                if (local_40 != (byte *)0x0) {
                  FUN_00ef1b74(&local_40);
                }
                FUN_0087c148(param_1,auVar39._0_8_);
                lVar36 = *param_1;
                local_30._0_8_ = *(undefined8 *)(piVar25 + 0x10);
                FUN_00620e6c(local_30);
                local_30._8_4_ = piVar25[0xf];
                auVar38 = FUN_007e3d8c(lVar36,0x82,local_30,6,0,auVar39._0_8_,auVar39._8_8_,
                                       piVar25[0xf],auVar38,0);
                local_a0 = auVar38;
                if ((undefined8 *)local_30._0_8_ != (undefined8 *)0x0) {
                  FUN_00ef1b74(local_30,local_30._0_8_);
                }
                FUN_0087c148(param_1,auVar38._0_8_);
              }
              uVar33 = auVar38._8_8_ & 0xffffffff;
              local_30._0_8_ = *(undefined8 *)(piVar25 + 0x10);
              lVar36 = *param_1;
              FUN_00620e6c(local_30);
              local_30._8_4_ = piVar25[0xf];
              uVar20 = FUN_007e3d8c(lVar36,0x33,local_30,CONCAT71(uStack_7f,local_80),local_78,
                                    auVar38._0_8_,uVar33,piVar25[0xf],auVar38._0_8_,uVar33,0);
              if ((undefined8 *)local_30._0_8_ != (undefined8 *)0x0) {
                FUN_00ef1b74(local_30);
              }
              FUN_0087c148(param_1,uVar20);
              auVar38 = FUN_007e3d8c(*param_1,0x84,ppuVar30,CONCAT71(uStack_7f,local_80),local_78,
                                     lVar31,uVar32);
              puVar18 = local_60;
            }
            else {
              FUN_0062f470(&local_80);
              FUN_007c3ff4(&local_50);
              if ((short)piVar25[6] == 0xb0) {
                lVar36 = *param_1;
                FUN_007e2c9c(lVar36,&local_50,ppuVar30,CONCAT71(uStack_7f,local_80),local_78,0,0);
                auVar38 = FUN_007e3d8c(lVar36,0x84,ppuVar30,CONCAT71(uStack_7f,local_80),local_78,
                                       lVar31,uVar32);
              }
              else {
                local_38 = CONCAT44(local_38._4_4_,(uint)local_48);
                lVar36 = *param_1;
                if ((uint)local_48 < 0x41) {
                  local_40 = local_50;
                }
                else {
                  FUN_00fd8bd8(&local_40,&local_50);
                }
                FUN_007c4ae8(local_30,&local_40);
                FUN_007e2c9c(lVar36,local_30,ppuVar30,CONCAT71(uStack_7f,local_80),local_78,0,0);
                auVar38 = FUN_007e3d8c(lVar36,0x82,ppuVar30,CONCAT71(uStack_7f,local_80),local_78,
                                       lVar31,uVar32);
                if ((0x40 < (uint)local_30._8_4_) &&
                   ((undefined8 *)local_30._0_8_ != (undefined8 *)0x0)) {
                  operator_delete__((void *)local_30._0_8_);
                }
                if ((0x40 < (uint)local_38) && (local_40 != (byte *)0x0)) {
                  operator_delete__(local_40);
                }
              }
              auVar5._8_8_ = local_90._8_8_;
              auVar5._0_8_ = local_90._0_8_;
              auVar3._8_8_ = local_a0._8_8_;
              auVar3._0_8_ = local_a0._0_8_;
              puVar18 = local_60;
              if ((0x40 < (uint)local_48) &&
                 (local_a0 = auVar3, local_90 = auVar5, local_50 != (byte *)0x0)) {
                operator_delete__(local_50);
                puVar18 = local_60;
              }
            }
joined_r0x00885360:
            if (puVar18 == (undefined8 *)0x0) {
              return auVar38;
            }
            FUN_00ef1b74(ppuVar30);
            return auVar38;
          }
        }
      }
    }
    sVar10 = (short)piVar25[6];
  }
  else {
LAB_00884ba0:
    if (sVar10 == 0xb1) {
      pcVar22 = *(code **)(*(long *)param_1[1] + 0x3e0);
      if (pcVar22 != (code *)&LAB_0071aa68) {
        cVar9 = (*pcVar22)((long *)param_1[1],
                           *(undefined1 *)(*(long *)(piVar25 + 10) + uVar33 * 0x10),
                           *(undefined8 *)(*(long *)(piVar25 + 10) + uVar33 * 0x10 + 8));
        if (cVar9 != '\0') {
          sVar10 = (short)piVar25[6];
          goto LAB_00884ba8;
        }
      }
      goto LAB_008853cc;
    }
  }
LAB_00884ba8:
  if (sVar10 == 0x71) {
    if ((*(long *)(piVar25 + 0xc) != 0) && (*(long *)(*(long *)(piVar25 + 0xc) + 0x20) == 0)) {
      plVar27 = *(long **)(piVar25 + 8);
      if ((*(short *)(*plVar27 + 0x18) == 0xb) || (*(short *)(*plVar27 + 0x18) == 0x22)) {
        cVar9 = FUN_007c5468(&local_80);
        if (cVar9 != '\0') {
          if (local_80 == 0) {
            cVar9 = FUN_00b44b3c(&local_80);
            auVar38 = local_30;
          }
          else {
            cVar9 = (byte)(local_80 - 0xe) < 0x69;
            auVar38 = local_30;
          }
          local_30 = auVar38;
          if (cVar9 == '\0') {
            local_30[0] = *(char *)(*(long *)(plVar27[5] + 0x28) +
                                   (ulong)*(uint *)(plVar27 + 6) * 0x10);
            local_30._8_8_ =
                 *(undefined8 *)
                  (*(long *)(plVar27[5] + 0x28) + (ulong)*(uint *)(plVar27 + 6) * 0x10 + 8);
            local_30._1_7_ = auVar38._1_7_;
            if (local_30[0] == '\0') {
              uVar11 = FUN_00b44b5c(local_30);
            }
            else {
              uVar11 = FUN_005c814c(local_30);
            }
            auVar38 = FUN_007f2b6c(*(undefined8 *)(*param_1 + 0x30),uVar11);
            if ((*(char *)((long)param_1 + 0x19) == '\0') ||
               ((auVar38[0] != '\0' &&
                (*(long *)(param_1[1] + ((auVar38._0_8_ & 0xff) + 0xe) * 8) != 0)))) {
              auVar41 = FUN_007e0ac4(*param_1,auVar38._0_8_,auVar38._8_8_,
                                     *(undefined8 *)(*(long *)(piVar25 + 8) + 0x28),
                                     *(undefined8 *)(*(long *)(piVar25 + 8) + 0x30));
              uVar34 = auVar41._8_8_;
              lVar36 = auVar41._0_8_;
              local_128 = uVar34 & 0xffffffff;
              FUN_0087c148(param_1,lVar36);
              uVar12 = FUN_0062f470(&local_80);
              if (uVar11 < uVar12) {
                local_30._0_8_ = *(long *)(param_2 + 0x40);
                lVar31 = *param_1;
                FUN_00620e6c(local_30);
                local_30._8_4_ = *(undefined4 *)(param_2 + 0x3c);
                auVar42 = FUN_007df47c(lVar31,0x9c,local_30,CONCAT71(uStack_7f,local_80),local_78,
                                       lVar36,uVar34,0);
                auVar41._8_8_ = uVar34;
                auVar41._0_8_ = auVar42._0_8_;
                local_128 = (ulong)auVar42._8_4_;
                if ((undefined8 *)local_30._0_8_ != (undefined8 *)0x0) {
                  FUN_00ef1b74(local_30,local_30._0_8_);
                }
                FUN_0087c148(param_1,auVar42._0_8_);
                uVar34 = FUN_0062f470(&local_80);
              }
              else if (uVar12 < uVar11) {
                local_40 = *(byte **)(lVar36 + 0x40);
                FUN_00620e6c(&local_40);
                local_38 = CONCAT44(local_38._4_4_,*(undefined4 *)(lVar36 + 0x3c));
                lVar31 = (uVar34 & 0xffffffff) * 0x10;
                lVar24 = *param_1;
                uVar1 = *(undefined1 *)(*(long *)(lVar36 + 0x28) + lVar31);
                uVar32 = *(undefined8 *)(*(long *)(lVar36 + 0x28) + lVar31 + 8);
                auVar38 = FUN_007e2ee4(lVar24,uVar11 - uVar12,&local_40,uVar1,uVar32,0,0);
                auVar38 = FUN_007e3d8c(lVar24,0x88,&local_40,uVar1,uVar32,lVar36,uVar34,uVar1,
                                       auVar38,0);
                lVar36 = auVar38._0_8_;
                uVar34 = uVar34 & 0xffffffff00000000 | auVar38._8_8_ & 0xffffffff;
                FUN_0087c148(param_1,lVar36);
                lVar31 = *param_1;
                local_30._0_8_ = *(long *)(lVar36 + 0x40);
                FUN_00620e6c(local_30);
                local_30._8_4_ = *(undefined4 *)(lVar36 + 0x3c);
                auVar42 = FUN_007df47c(lVar31,0x9f,local_30,CONCAT71(uStack_7f,local_80),local_78,
                                       lVar36,uVar34,0);
                auVar41._8_8_ = uVar34;
                auVar41._0_8_ = auVar42._0_8_;
                local_128 = (ulong)auVar42._8_4_;
                if ((undefined8 *)local_30._0_8_ != (undefined8 *)0x0) {
                  FUN_00ef1b74(local_30,local_30._0_8_);
                }
                FUN_0087c148(param_1,auVar42._0_8_);
                if (local_40 != (byte *)0x0) {
                  FUN_00ef1b74(&local_40);
                }
                uVar34 = FUN_0062f470(&local_80);
              }
              else {
                uVar34 = (ulong)uVar12;
              }
              local_130 = auVar41._8_8_;
              lVar36 = auVar41._0_8_;
              if ((*(char *)(*(long *)(piVar25 + 10) + uVar33 * 0x10) != '\r') ||
                 (*(char *)((long)param_1 + 0x19) != '\0')) {
                FUN_007c3ff4(&local_70,uVar34);
                local_40 = *(byte **)(lVar36 + 0x40);
                FUN_00620e6c(&local_40);
                lVar31 = *param_1;
                local_38 = CONCAT44(local_38._4_4_,*(undefined4 *)(lVar36 + 0x3c));
                local_30._0_8_ = *(long *)(lVar36 + 0x40);
                FUN_00620e6c(local_30);
                local_30._8_4_ = *(undefined4 *)(lVar36 + 0x3c);
                FUN_007e2c9c(lVar31,&local_70,local_30,CONCAT71(uStack_7f,local_80),local_78,0,0);
                auVar38 = FUN_007e3d8c(lVar31,0x82,&local_40,CONCAT71(uStack_7f,local_80),local_78,
                                       lVar36,(ulong)local_130 & 0xffffffff00000000 | local_128);
                if ((undefined8 *)local_30._0_8_ != (undefined8 *)0x0) {
                  FUN_00ef1b74(local_30);
                }
                if (local_40 != (byte *)0x0) {
                  FUN_00ef1b74(&local_40);
                }
                FUN_0087c148(param_1,auVar38._0_8_);
                auVar39 = FUN_007e0ac4(*param_1,CONCAT71(uStack_7f,local_80),local_78,
                                       **(undefined8 **)(piVar25 + 8),
                                       (*(undefined8 **)(piVar25 + 8))[1]);
                lVar36 = auVar39._0_8_;
                local_60 = *(undefined8 **)(lVar36 + 0x40);
                FUN_00620e6c(&local_60);
                lVar31 = *param_1;
                local_58 = CONCAT44(local_58._4_4_,*(undefined4 *)(lVar36 + 0x3c));
                local_48 = (long *)CONCAT44(local_48._4_4_,(uint)local_68);
                if ((uint)local_68 < 0x41) {
                  local_50 = (byte *)CONCAT71(uStack_6f,local_70);
                }
                else {
                  FUN_00fd8bd8(&local_50,&local_70);
                }
                FUN_007c4ae8(&local_40,&local_50);
                local_30._0_8_ = *(long *)(lVar36 + 0x40);
                FUN_00620e6c(local_30);
                local_30._8_4_ = *(undefined4 *)(lVar36 + 0x3c);
                FUN_007e2c9c(lVar31,&local_40,local_30,CONCAT71(uStack_7f,local_80),local_78,0,0);
                local_b0 = FUN_007e3d8c(lVar31,0x82,&local_60,CONCAT71(uStack_7f,local_80),local_78,
                                        lVar36,auVar39._8_8_);
                uVar33 = local_b0._8_8_;
                uVar32 = local_b0._0_8_;
                if ((undefined8 *)local_30._0_8_ != (undefined8 *)0x0) {
                  FUN_00ef1b74(local_30,local_30._0_8_);
                }
                if ((0x40 < (uint)local_38) && (local_40 != (byte *)0x0)) {
                  operator_delete__(local_40);
                }
                if ((0x40 < (uint)local_48) && (local_50 != (byte *)0x0)) {
                  operator_delete__(local_50);
                }
                if (local_60 != (undefined8 *)0x0) {
                  FUN_00ef1b74(&local_60);
                }
                FUN_0087c148(param_1,uVar32);
                lVar36 = *param_1;
                local_30._0_8_ = *(long *)(param_2 + 0x40);
                FUN_00620e6c(local_30);
                local_30._8_4_ = *(undefined4 *)(param_2 + 0x3c);
                auVar38 = FUN_007e3d8c(lVar36,0x83,local_30,CONCAT71(uStack_7f,local_80),local_78,
                                       auVar38._0_8_,
                                       (ulong)local_130 & 0xffffffff00000000 |
                                       auVar38._8_8_ & 0xffffffff,*(undefined4 *)(param_2 + 0x3c),
                                       uVar32,auVar39._8_8_ & 0xffffffff00000000 |
                                              uVar33 & 0xffffffff,0);
                if ((undefined8 *)local_30._0_8_ != (undefined8 *)0x0) {
                  FUN_00ef1b74(local_30);
                }
                if ((uint)local_68 < 0x41) {
                  return auVar38;
                }
                if ((void *)CONCAT71(uStack_6f,local_70) == (void *)0x0) {
                  return auVar38;
                }
                operator_delete__((void *)CONCAT71(uStack_6f,local_70));
                return auVar38;
              }
              FUN_007c3ff4(&local_50,uVar34 >> 1 & 0x7fffffff);
              auVar38 = FUN_007e0ac4(*param_1,CONCAT71(uStack_7f,local_80),local_78,
                                     **(undefined8 **)(piVar25 + 8),
                                     (*(undefined8 **)(piVar25 + 8))[1]);
              uVar32 = auVar38._0_8_;
              FUN_0087c148(param_1,uVar32);
              auVar39 = FUN_007e0ac4(*param_1,CONCAT71(uStack_7f,local_80),local_78,
                                     *(undefined8 *)(*(long *)(piVar25 + 8) + 0x28),
                                     *(undefined8 *)(*(long *)(piVar25 + 8) + 0x30));
              FUN_0087c148(param_1,auVar39._0_8_);
              lVar36 = *param_1;
              local_30._0_8_ = *(undefined8 *)(piVar25 + 0x10);
              FUN_00620e6c(local_30);
              local_30._8_4_ = piVar25[0xf];
              auVar39 = FUN_007e3d8c(lVar36,0x84,local_30,CONCAT71(uStack_7f,local_80),local_78,
                                     uVar32,auVar38._8_8_,piVar25[0xf],auVar39,0);
              lVar36 = auVar39._0_8_;
              if ((undefined8 *)local_30._0_8_ != (undefined8 *)0x0) {
                FUN_00ef1b74(local_30);
              }
              FUN_0087c148(param_1,lVar36);
              local_40 = *(byte **)(lVar36 + 0x40);
              FUN_00620e6c(&local_40);
              lVar31 = *param_1;
              local_38 = CONCAT44(local_38._4_4_,*(undefined4 *)(lVar36 + 0x3c));
              puVar26 = (undefined1 *)FUN_00a4f330(*(undefined8 *)(lVar31 + 0x20));
              uVar1 = *puVar26;
              local_30._0_8_ = *(long *)(lVar36 + 0x40);
              FUN_00620e6c(local_30);
              local_30._8_4_ = *(undefined4 *)(lVar36 + 0x3c);
              FUN_007e2ff8(lVar31,uVar1,local_30,0);
              auVar39 = FUN_007e3d8c(lVar31,0x32,&local_40,6,0,lVar36,auVar39._8_8_);
              lVar36 = auVar39._0_8_;
              if ((undefined8 *)local_30._0_8_ != (undefined8 *)0x0) {
                FUN_00ef1b74(local_30);
              }
              if (local_40 != (byte *)0x0) {
                FUN_00ef1b74(&local_40);
              }
              FUN_0087c148(param_1,lVar36);
              local_40 = *(byte **)(lVar36 + 0x40);
              FUN_00620e6c(&local_40);
              local_38 = CONCAT44(local_38._4_4_,*(undefined4 *)(lVar36 + 0x3c));
              lVar31 = *param_1;
              local_30._0_8_ = *(long *)(lVar36 + 0x40);
              FUN_00620e6c(local_30);
              local_30._8_4_ = *(undefined4 *)(lVar36 + 0x3c);
              FUN_007e2c9c(lVar31,&local_50,local_30,6,0,0,0);
              auVar39 = FUN_007e3d8c(lVar31,0x82,&local_40,6,0,lVar36,auVar39._8_8_);
              if ((undefined8 *)local_30._0_8_ != (undefined8 *)0x0) {
                FUN_00ef1b74(local_30);
              }
              if (local_40 != (byte *)0x0) {
                FUN_00ef1b74(&local_40);
              }
              FUN_0087c148(param_1,auVar39._0_8_);
              lVar36 = *param_1;
              local_30._0_8_ = *(undefined8 *)(piVar25 + 0x10);
              FUN_00620e6c(local_30);
              local_30._8_4_ = piVar25[0xf];
              auVar39 = FUN_007e3d8c(lVar36,0x33,local_30,CONCAT71(uStack_7f,local_80),local_78,
                                     auVar39._0_8_,auVar39._8_8_,piVar25[0xf],auVar39,0);
              if ((undefined8 *)local_30._0_8_ != (undefined8 *)0x0) {
                FUN_00ef1b74(local_30);
              }
              FUN_0087c148(param_1,auVar39._0_8_);
              lVar36 = *param_1;
              local_30._0_8_ = *(long *)(param_2 + 0x40);
              FUN_00620e6c(local_30);
              local_30._8_4_ = *(undefined4 *)(param_2 + 0x3c);
              auVar38 = FUN_007e3d8c(lVar36,0x84,local_30,CONCAT71(uStack_7f,local_80),local_78,
                                     uVar32,auVar38._8_8_,*(undefined4 *)(param_2 + 0x3c),auVar39,0)
              ;
              if ((undefined8 *)local_30._0_8_ != (undefined8 *)0x0) {
                FUN_00ef1b74(local_30);
              }
              if ((uint)local_48 < 0x41) {
                return auVar38;
              }
              if (local_50 == (byte *)0x0) {
                return auVar38;
              }
              operator_delete__(local_50);
              return auVar38;
            }
            sVar10 = (short)piVar25[6];
            goto LAB_00884bb0;
          }
        }
      }
    }
  }
  else {
LAB_00884bb0:
    if (sVar10 == 0x33) {
      auVar38 = FUN_0086bbe0(param_1,piVar25,CONCAT71(uStack_7f,local_80),local_78);
      if (auVar38._0_8_ != 0) {
        return auVar38;
      }
    }
  }
  if ((int)param_1[2] < 3) {
    if ((((local_80 != 0) && (*(long *)(param_1[1] + ((long)(int)(uint)local_80 + 0xe) * 8) != 0))
        && ((byte)(local_80 - 0xe) < 0x69)) && ((short)piVar25[6] == 0x7a)) {
      cVar9 = FUN_007c9100(piVar25,1,uVar33);
      if (cVar9 != '\0') {
        unaff_x26 = &local_40;
        uVar11 = FUN_0062f3e0(&local_80);
        uVar1 = *(undefined1 *)(*(long *)(piVar25 + 10) + uVar33 * 0x10);
        uVar34 = *(ulong *)(*(long *)(piVar25 + 10) + uVar33 * 0x10 + 8);
        local_40 = (byte *)CONCAT71(local_40._1_7_,uVar1);
        local_38 = uVar34;
        uVar12 = FUN_0062f3e0(unaff_x26);
        if (uVar12 <= uVar11) {
          puVar26 = local_30;
          uVar12 = FUN_0062f3e0(&local_80);
          local_30._8_8_ = uVar34;
          local_30[0] = uVar1;
          uVar13 = FUN_0062f3e0(puVar26);
          uVar11 = 0;
          if (uVar13 != 0) {
            uVar11 = uVar12 / uVar13;
          }
          if (uVar12 == uVar11 * uVar13) {
            local_50 = &local_80;
            local_48 = param_1;
            auVar38 = FUN_00863cf0(&local_50,**(undefined8 **)(piVar25 + 8),
                                   (*(undefined8 **)(piVar25 + 8))[1]);
            local_100 = auVar38._0_8_;
            local_110 = auVar38._8_8_ & 0xffffffff;
            auVar39 = FUN_00863cf0(&local_50,*(undefined8 *)(*(long *)(piVar25 + 8) + 0x28),
                                   *(undefined8 *)(*(long *)(piVar25 + 8) + 0x30));
            local_f8 = auVar39._0_8_;
            local_120 = auVar39._8_8_ & 0xffffffff;
            if ((local_100 != 0) && (local_f8 != 0)) {
              local_130 = local_20;
              uVar12 = FUN_0062f3e0(&local_80);
              local_30._8_8_ = *(undefined8 *)(*(long *)(piVar25 + 10) + uVar33 * 0x10 + 8);
              local_30[0] = *(undefined1 *)(*(long *)(piVar25 + 10) + uVar33 * 0x10);
              uVar13 = FUN_0062f3e0(puVar26);
              uVar11 = 0;
              if (uVar13 != 0) {
                uVar11 = uVar12 / uVar13;
              }
              uVar33 = (ulong)uVar11;
              local_30._8_8_ = 0x800000000;
              local_30._0_8_ = local_130;
              auVar40 = FUN_008478c0(piVar25);
              piVar35 = auVar40._0_8_;
              piVar25 = piVar35 + auVar40._8_8_;
              uVar11 = local_30._8_4_;
              if (piVar35 != piVar25) {
                unaff_w28 = 0xffffffff;
                do {
                  iVar16 = *piVar35;
                  iVar17 = (int)uVar33;
                  if (iVar17 != 0) {
                    iVar28 = 0;
                    if (iVar16 < 0) {
                      iVar16 = 0;
                      do {
                        local_40 = (byte *)CONCAT44(local_40._4_4_,unaff_w28);
                        if ((uint)local_30._12_4_ <= uVar11) {
                          FUN_00ffe354(puVar26,local_130,0,4);
                          uVar11 = local_30._8_4_;
                        }
                        iVar16 = iVar16 + 1;
                        *(undefined4 *)(local_30._0_8_ + (ulong)uVar11 * 4) =
                             *(undefined4 *)unaff_x26;
                        uVar11 = local_30._8_4_ + 1;
                        local_30._8_4_ = uVar11;
                      } while (iVar17 != iVar16);
                    }
                    else {
                      do {
                        local_40 = (byte *)CONCAT44(local_40._4_4_,iVar28 + iVar16 * iVar17);
                        if ((uint)local_30._12_4_ <= uVar11) {
                          FUN_00ffe354(puVar26,local_130,0,4);
                          uVar11 = local_30._8_4_;
                        }
                        iVar28 = iVar28 + 1;
                        *(undefined4 *)(local_30._0_8_ + (ulong)uVar11 * 4) =
                             *(undefined4 *)unaff_x26;
                        uVar11 = local_30._8_4_ + 1;
                        local_30._8_4_ = uVar11;
                      } while (iVar17 != iVar28);
                    }
switchD_008856f4_default:
                  }
                  piVar35 = piVar35 + 1;
                } while (piVar25 != piVar35);
              }
              uVar33 = local_110;
              local_e8 = auVar39._8_8_;
              local_d8 = auVar39._0_8_;
              local_f0 = auVar38._8_8_;
              local_e0 = auVar38._0_8_;
              pcVar22 = *(code **)(*(long *)param_1[1] + 0x160);
              if ((pcVar22 != (code *)&LAB_0062affc) &&
                 (cVar9 = (*pcVar22)((long *)param_1[1],local_30._0_8_,uVar11,
                                     CONCAT71(uStack_7f,local_80),local_78), cVar9 == '\0')) {
                FUN_008731d4(local_30._0_8_,local_30._8_8_ & 0xffffffff);
                cVar9 = (**(code **)(*(long *)param_1[1] + 0x160))
                                  ((long *)param_1[1],local_30._0_8_,local_30._8_8_ & 0xffffffff,
                                   CONCAT71(uStack_7f,local_80),local_78);
                if (cVar9 == '\0') {
                  FUN_008779e4(puVar26);
                  goto LAB_008850d4;
                }
                local_f8 = local_e0;
                local_110 = local_120 & 0xffffffff;
                local_100 = local_d8;
                local_120 = uVar33 & 0xffffffff;
              }
              local_40 = *(byte **)(param_2 + 0x40);
              lVar36 = *param_1;
              FUN_00620e6c(unaff_x26);
              local_38 = CONCAT44(local_38._4_4_,*(undefined4 *)(param_2 + 0x3c));
              auVar38 = FUN_007e6df8(lVar36,CONCAT71(uStack_7f,local_80),local_78,unaff_x26,
                                     local_100,
                                     local_f0 & 0xffffffff00000000 | local_110 & 0xffffffff,local_f8
                                     ,local_e8 & 0xffffffff00000000 | local_120 & 0xffffffff,
                                     local_30._0_8_,local_30._8_8_ & 0xffffffff);
              if (local_40 != (byte *)0x0) {
                FUN_00ef1b74(unaff_x26);
              }
              FUN_008779e4(puVar26);
              return auVar38;
            }
          }
        }
      }
    }
  }
LAB_008850d4:
  return ZEXT816(0);
}

