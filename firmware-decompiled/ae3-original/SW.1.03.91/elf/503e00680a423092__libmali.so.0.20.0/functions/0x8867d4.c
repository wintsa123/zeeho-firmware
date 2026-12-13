// 功能：功能未能确认；检查 bVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_008867d4
// address: 0x8867d4
// body: available
// range: 0x8867d4-0x887f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008867d4(long *param_1,long param_2)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  undefined2 uVar7;
  char cVar8;
  char cVar10;
  char cVar9;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  uint uVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  uint uVar26;
  ulong uVar27;
  undefined1 auVar28 [16];
  undefined1 local_88 [4];
  uint local_84;
  char local_80;
  undefined7 uStack_7f;
  undefined8 local_78;
  long local_70;
  undefined4 local_68;
  byte local_60;
  undefined7 uStack_5f;
  undefined8 local_58;
  long local_50;
  undefined4 local_48;
  long *local_40;
  uint *local_38;
  long *local_30;
  byte *local_28;
  long *local_20;
  uint *local_18;
  long *local_10;
  byte *local_8;
  
  plVar11 = *(long **)(param_2 + 0x20);
  lVar23 = *plVar11;
  uVar2 = *(uint *)(plVar11 + 1);
  uVar27 = plVar11[1];
  uVar24 = plVar11[6];
  lVar22 = plVar11[5];
  uVar26 = *(uint *)(plVar11 + 6);
  sVar6 = *(short *)(lVar23 + 0x18);
  cVar8 = sVar6 == 0xb || sVar6 == 0x22;
  if (sVar6 != 0xb && sVar6 != 0x22) {
    cVar8 = FUN_007c65d4(lVar23);
  }
  sVar6 = *(short *)(lVar22 + 0x18);
  cVar9 = sVar6 == 0xb || sVar6 == 0x22;
  if (sVar6 != 0xb && sVar6 != 0x22) {
    cVar9 = FUN_007c65d4(lVar22);
  }
  local_70 = *(long *)(param_2 + 0x40);
  cVar10 = **(char **)(param_2 + 0x28);
  local_78 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  local_80 = cVar10;
  if (local_70 != 0) {
    FUN_00ef4498(&local_70,local_70,2);
  }
  uVar4 = *(ushort *)(param_2 + 0x48);
  local_68 = *(undefined4 *)(param_2 + 0x3c);
  uVar5 = uVar4 >> 6;
  lVar15 = *(long *)*param_1;
  if (cVar10 == '\0') {
    cVar10 = FUN_00b44b3c(&local_80);
    if (cVar10 != '\0') goto LAB_00886b40;
  }
  else if ((byte)(cVar10 - 0xeU) < 0x69) {
LAB_00886b40:
    auVar28 = FUN_0087c2dc(param_1,param_2);
    if (auVar28._0_8_ != 0) goto LAB_00886b58;
  }
  if (cVar9 == '\0') {
    if (cVar8 != '\0') {
      lVar15 = *param_1;
      uVar24 = uVar24 & 0xffffffff00000000 | (ulong)uVar26;
      goto LAB_00886b10;
    }
  }
  else if (cVar8 != '\0') {
    lVar15 = *param_1;
    uVar24 = uVar27 & 0xffffffff00000000 | (ulong)uVar2;
    lVar22 = lVar23;
LAB_00886b10:
    auVar28 = FUN_007e3d8c(lVar15,0x52,&local_70,CONCAT71(uStack_7f,local_80),local_78,lVar22,uVar24
                          );
    goto LAB_00886b58;
  }
  uVar24 = uVar24 & 0xffffffff00000000 | (ulong)uVar26;
  lVar12 = FUN_007ca504(lVar22,uVar24,1);
  if (lVar12 != 0) {
    lVar16 = *(long *)(lVar12 + 0x50);
    lVar12 = FUN_00fcdc28();
    if (*(long *)(lVar16 + 0x20) == lVar12) {
      lVar12 = *(long *)(lVar16 + 0x28) + 8;
      bVar3 = *(byte *)(*(long *)(lVar16 + 0x28) + 0x1a);
    }
    else {
      lVar12 = lVar16 + 0x20;
      bVar3 = *(byte *)(lVar16 + 0x32);
    }
    if (((bVar3 & 7) == 3) &&
       ((((*(byte *)(lVar12 + 0x12) >> 3 & 1) != 0 || ((*(byte *)(lVar15 + 0x298) >> 1 & 1) != 0))
        || ((uVar5 & 1) != 0)))) {
      auVar28._8_8_ = uVar27 & 0xffffffff00000000 | (ulong)uVar2;
      auVar28._0_8_ = lVar23;
      goto LAB_00886b58;
    }
  }
  auVar28 = FUN_00875134(param_1,param_2);
  if (auVar28._0_8_ != 0) goto LAB_00886b58;
  lVar12 = param_1[3];
  if ((char)lVar12 == '\0') {
    lVar16 = param_1[1];
LAB_008869b4:
    cVar10 = FUN_00875d64(lVar22,uVar26,(char)lVar12,lVar16,lVar15 + 0x298,0);
    if (cVar10 == '\x02') {
      lVar15 = *param_1;
      uVar24 = uVar27 & 0xffffffff00000000 | (ulong)uVar2;
      FUN_00876068(lVar22,uVar26,lVar15,(char)param_1[3],0);
      uVar18 = CONCAT71(uStack_7f,local_80);
    }
    else {
      lVar12 = param_1[1];
      cVar10 = '\0';
      if ((((char)param_1[3] != '\0') &&
          (cVar10 = FUN_007f5ac4(lVar12,0x53,CONCAT71(uStack_7f,local_80),local_78), cVar10 == '\0')
          ) || (cVar10 = FUN_00875d64(lVar23,uVar2,cVar10,lVar12,lVar15 + 0x298,0), cVar10 != '\x02'
               )) goto LAB_00886a2c;
      lVar15 = *param_1;
      FUN_00876068(lVar23,uVar2,lVar15,(char)param_1[3],0);
      uVar18 = CONCAT71(uStack_7f,local_80);
      lVar23 = lVar22;
    }
    auVar28 = FUN_007e3d8c(lVar15,0x53,&local_70,uVar18,local_78,lVar23,uVar24);
    goto LAB_00886b58;
  }
  lVar16 = param_1[1];
  cVar10 = FUN_007f5ac4(lVar16,0x53,CONCAT71(uStack_7f,local_80),local_78);
  if (cVar10 != '\0') goto LAB_008869b4;
LAB_00886a2c:
  cVar10 = FUN_00868c90(lVar23,uVar2);
  if (cVar10 == '\0') {
    cVar10 = FUN_00868c90(lVar22,uVar26);
    if (cVar10 == '\0') {
      bVar1 = (int)param_1[2] < 3;
      bVar3 = *(byte *)(lVar15 + 0x298) >> 1;
      if (((bVar3 & 1) == 0) && ((uVar4 >> 4 & 1) == 0)) {
LAB_00886cac:
        if (((uVar4 >> 0xb & 1) != 0) && (((uVar5 & 1) != 0 && (bVar1)))) goto LAB_00886e50;
      }
      else if (bVar1) {
        if (((*(short *)(lVar23 + 0x18) == 0xb0) && (**(long **)(lVar23 + 0x20) == lVar22)) &&
           (*(uint *)(*(long **)(lVar23 + 0x20) + 1) == uVar26)) {
LAB_008871ec:
          auVar28 = FUN_007e3bb4(0,*param_1,&local_70,CONCAT71(uStack_7f,local_80),local_78,0);
          goto LAB_00886b58;
        }
        if (*(short *)(lVar22 + 0x18) == 0xb0) {
          if ((**(long **)(lVar22 + 0x20) == lVar23) &&
             (*(uint *)(*(long **)(lVar22 + 0x20) + 1) == uVar2)) goto LAB_008871ec;
          if ((bVar3 & 1) == 0) goto LAB_00886cac;
        }
        else if (((bVar3 & 1) == 0) && (((uVar4 >> 0xb & 1) == 0 || ((uVar5 & 1) == 0))))
        goto LAB_00886cbc;
LAB_00886e50:
        if (cVar9 == '\0') {
          cVar9 = FUN_007f5ac4(param_1[1],0x54,CONCAT71(uStack_7f,local_80),local_78);
          if ((cVar9 != '\0') && (cVar8 == '\0')) {
            if (*(short *)(lVar23 + 0x18) == 0x54) {
              lVar15 = FUN_008645bc(**(undefined8 **)(lVar23 + 0x20));
              lVar12 = FUN_008645bc(*(undefined8 *)(*(long *)(lVar23 + 0x20) + 0x28));
              if ((lVar12 != 0) <= (lVar15 != 0)) goto LAB_00886f68;
              plVar11 = *(long **)(lVar23 + 0x20);
              if ((*plVar11 == lVar22) && (*(uint *)(plVar11 + 1) == uVar26)) {
                lVar23 = *param_1;
                FUN_007e3bb4(0x3ff0000000000000,lVar23,&local_70,CONCAT71(uStack_7f,local_80),
                             local_78,0);
                FUN_007e3d8c(lVar23,0x52,&local_70,CONCAT71(uStack_7f,local_80),local_78,plVar11[5],
                             plVar11[6]);
                uVar18 = CONCAT71(uStack_7f,local_80);
                lVar15 = *param_1;
                uVar7 = 0x54;
                goto LAB_00886ecc;
              }
              sVar6 = *(short *)(lVar22 + 0x18);
              if (sVar6 != 0x52) goto LAB_00886f6c;
              plVar14 = *(long **)(lVar22 + 0x20);
              if ((((*plVar14 == plVar14[5]) && ((int)plVar14[1] == (int)plVar14[6])) &&
                  (*plVar11 == *plVar14)) && ((int)plVar14[1] == (int)plVar11[1])) {
                lVar22 = *param_1;
                FUN_007e3bb4(0x4000000000000000,lVar22,&local_70,CONCAT71(uStack_7f,local_80),
                             local_78,0);
                FUN_007e3d8c(lVar22,0x52,&local_70,CONCAT71(uStack_7f,local_80),local_78,plVar11[5],
                             plVar11[6]);
                auVar28 = FUN_007e3d8c(*param_1,0x54,&local_70,CONCAT71(uStack_7f,local_80),local_78
                                       ,**(undefined8 **)(lVar23 + 0x20),
                                       (*(undefined8 **)(lVar23 + 0x20))[1]);
                goto LAB_00886b58;
              }
LAB_00886f74:
              if (*(short *)(lVar23 + 0x18) != 0x52) goto LAB_00886f80;
              plVar11 = *(long **)(lVar23 + 0x20);
LAB_008875b8:
              lVar15 = FUN_008645bc(*plVar11);
              if (lVar15 != 0) goto LAB_00886f80;
              plVar11 = *(long **)(lVar23 + 0x20);
              if ((((*plVar11 != plVar11[5]) || (*(uint *)(plVar11 + 1) != *(uint *)(plVar11 + 6)))
                  || (*plVar11 != lVar22)) || (*(uint *)(plVar11 + 1) != uVar26)) goto LAB_00886f80;
              lVar15 = *param_1;
              FUN_007e3bb4(0x4008000000000000,lVar15,&local_70,CONCAT71(uStack_7f,local_80),local_78
                           ,0);
              uVar18 = CONCAT71(uStack_7f,local_80);
LAB_00887648:
              auVar28 = FUN_007e3d8c(lVar15,0x54,&local_70,uVar18,local_78,lVar22,uVar24);
              goto LAB_00886b58;
            }
LAB_00886f68:
            sVar6 = *(short *)(lVar22 + 0x18);
LAB_00886f6c:
            if (sVar6 != 0x54) goto LAB_00886f74;
            lVar15 = FUN_008645bc(**(undefined8 **)(lVar22 + 0x20));
            lVar12 = FUN_008645bc(*(undefined8 *)(*(long *)(lVar22 + 0x20) + 0x28));
            if ((lVar12 != 0) <= (lVar15 != 0)) goto LAB_00886f74;
            plVar14 = *(long **)(lVar22 + 0x20);
            if ((*plVar14 == lVar23) && (*(uint *)(plVar14 + 1) == uVar2)) {
              lVar22 = *param_1;
              FUN_007e3bb4(0x3ff0000000000000,lVar22,&local_70,CONCAT71(uStack_7f,local_80),local_78
                           ,0);
              FUN_007e3d8c(lVar22,0x52,&local_70,CONCAT71(uStack_7f,local_80),local_78,plVar14[5],
                           plVar14[6]);
              auVar28 = FUN_007e3d8c(*param_1,0x54,&local_70,CONCAT71(uStack_7f,local_80),local_78,
                                     lVar23,uVar27 & 0xffffffff00000000 | (ulong)uVar2);
              goto LAB_00886b58;
            }
            if (*(short *)(lVar23 + 0x18) == 0x52) {
              plVar11 = *(long **)(lVar23 + 0x20);
              if (((*plVar11 == plVar11[5]) && ((int)plVar11[1] == (int)plVar11[6])) &&
                 ((*plVar14 == *plVar11 && ((int)plVar11[1] == (int)plVar14[1])))) {
                lVar23 = *param_1;
                FUN_007e3bb4(0x4000000000000000,lVar23,&local_70,CONCAT71(uStack_7f,local_80),
                             local_78,0);
                FUN_007e3d8c(lVar23,0x52,&local_70,CONCAT71(uStack_7f,local_80),local_78,plVar14[5],
                             plVar14[6]);
                auVar28 = FUN_007e3d8c(*param_1,0x54,&local_70,CONCAT71(uStack_7f,local_80),local_78
                                       ,**(undefined8 **)(lVar22 + 0x20),
                                       (*(undefined8 **)(lVar22 + 0x20))[1]);
                goto LAB_00886b58;
              }
              goto LAB_008875b8;
            }
LAB_00886f80:
            if (*(short *)(lVar22 + 0x18) == 0x52) {
              lVar15 = FUN_008645bc(**(undefined8 **)(lVar22 + 0x20));
              if (lVar15 == 0) {
                plVar11 = *(long **)(lVar22 + 0x20);
                if (((*plVar11 == plVar11[5]) && (*(uint *)(plVar11 + 1) == *(uint *)(plVar11 + 6)))
                   && ((*plVar11 == lVar23 && (*(uint *)(plVar11 + 1) == uVar2)))) {
                  lVar15 = *param_1;
                  uVar24 = uVar27 & 0xffffffff00000000 | (ulong)uVar2;
                  FUN_007e3bb4(0x4008000000000000,lVar15,&local_70,CONCAT71(uStack_7f,local_80),
                               local_78,0);
                  uVar18 = CONCAT71(uStack_7f,local_80);
                  lVar22 = lVar23;
                  goto LAB_00887648;
                }
              }
              if ((*(short *)(lVar23 + 0x18) == 0x52) && (*(short *)(lVar22 + 0x18) == 0x52)) {
                plVar11 = *(long **)(lVar23 + 0x20);
                if ((*plVar11 == plVar11[5]) && ((int)plVar11[1] == (int)plVar11[6])) {
                  plVar14 = *(long **)(lVar22 + 0x20);
                  if ((((*plVar14 == plVar14[5]) && ((int)plVar14[1] == (int)plVar14[6])) &&
                      (*plVar11 == *plVar14)) && ((int)plVar11[1] == (int)plVar14[1])) {
                    lVar22 = *param_1;
                    FUN_007e3bb4(0x4010000000000000,lVar22,&local_70,CONCAT71(uStack_7f,local_80),
                                 local_78,0);
                    auVar28 = FUN_007e3d8c(lVar22,0x54,&local_70,CONCAT71(uStack_7f,local_80),
                                           local_78,*plVar11,plVar11[1]);
                    goto LAB_00886b58;
                  }
                }
              }
            }
          }
        }
        else if ((*(short *)(lVar23 + 0x18) == 0x52) &&
                (lVar22 = FUN_008645bc(*(undefined8 *)(*(long *)(lVar23 + 0x20) + 0x28)),
                lVar22 != 0)) {
          FUN_007e3d8c(*param_1,0x52,&local_70,CONCAT71(uStack_7f,local_80),local_78,
                       *(undefined8 *)(*(long *)(lVar23 + 0x20) + 0x28),
                       *(undefined8 *)(*(long *)(lVar23 + 0x20) + 0x30));
          uVar18 = CONCAT71(uStack_7f,local_80);
          lVar15 = *param_1;
          lVar22 = **(long **)(lVar23 + 0x20);
          uVar24 = (*(long **)(lVar23 + 0x20))[1];
          uVar7 = 0x52;
LAB_00886ecc:
          auVar28 = FUN_007e3d8c(lVar15,uVar7,&local_70,uVar18,local_78,lVar22,uVar24);
          goto LAB_00886b58;
        }
      }
LAB_00886cbc:
      plVar11 = *(long **)(param_2 + 0x20);
      local_50 = *(long *)(param_2 + 0x40);
      uVar2 = *(uint *)(plVar11 + 1);
      local_60 = **(byte **)(param_2 + 0x28);
      local_58 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
      lVar22 = *plVar11;
      uVar27 = plVar11[1];
      uVar25 = plVar11[6];
      lVar23 = plVar11[5];
      uVar26 = *(uint *)(plVar11 + 6);
      uVar24 = (ulong)uVar26;
      if (local_50 != 0) {
        FUN_00ef4498(&local_50,local_50,2);
      }
      local_48 = *(undefined4 *)(param_2 + 0x3c);
      lVar15 = *(long *)*param_1;
      if ((char)param_1[3] == '\0') {
        plVar11 = (long *)param_1[1];
LAB_008870e4:
        cVar8 = (**(code **)(*plVar11 + 1000))(plVar11,CONCAT71(uStack_5f,local_60),local_58);
        if (cVar8 != '\0') {
          uVar21 = 0;
LAB_00886d74:
          if ((char)param_1[3] != '\0') {
            uVar13 = (ulong)local_60;
            if (local_60 != 1) {
              if (local_60 == 0) goto LAB_00886ee8;
              if (*(long *)(param_1[1] + (ulong)local_60 * 8 + 0x70) == 0) goto LAB_00886ee4;
            }
            cVar8 = *(char *)(param_1[1] + uVar13 * 0x113 + 0xa8f);
            if (cVar8 != '\0') {
              uVar13 = (ulong)(cVar8 == '\x04');
              goto LAB_00886ee8;
            }
          }
          goto LAB_00886dac;
        }
LAB_00886de8:
        if (local_50 != 0) {
          lVar22 = 0;
          uVar24 = 0;
LAB_00886dfc:
          FUN_00ef1b74(&local_50);
          goto LAB_00886e04;
        }
      }
      else {
        plVar11 = (long *)param_1[1];
        if ((local_60 != 1) && ((local_60 == 0 || (plVar11[(ulong)local_60 + 0xe] == 0))))
        goto LAB_008870e4;
        uVar21 = (uint)(*(char *)((long)plVar11 + (ulong)local_60 * 0x113 + 0xa90) == '\0');
        cVar8 = (**(code **)(*plVar11 + 1000))(plVar11,CONCAT71(uStack_5f,local_60),local_58);
        if (cVar8 != '\0') goto LAB_00886d74;
LAB_00886ee4:
        uVar13 = 0;
LAB_00886ee8:
        if (uVar21 < ((uint)uVar13 ^ 1)) goto LAB_00886de8;
LAB_00886dac:
        uVar4 = *(ushort *)(param_2 + 0x48);
        if ((*(byte *)(lVar15 + 0x298) >> 1 & 1) == 0) {
          uVar5 = uVar4 >> 0xb & 1 | uVar4 >> 9 & 1;
          if (((*(int *)(lVar15 + 0x2b8) == 0) || (uVar21 != 0)) || (uVar5 != 0)) goto LAB_00887110;
          if (((uVar4 >> 0xb & 1) == 0) && ((uVar4 >> 9 & 1) == 0)) goto LAB_00886de8;
          uVar5 = 0;
          bVar1 = false;
        }
        else {
          uVar5 = 1;
LAB_00887110:
          bVar1 = true;
        }
        plVar11 = *(long **)(*(long *)(*param_1 + 0x20) + 0x10);
        plVar11 = (long *)(**(code **)(*plVar11 + 0x40))(plVar11);
        if ((plVar11 != (long *)0x0) &&
           (cVar8 = (**(code **)(*plVar11 + 0x58))(plVar11,*(undefined4 *)((long)param_1 + 0x14)),
           cVar8 != '\0')) goto LAB_00886de8;
        local_84 = 0x70;
        if (uVar21 == 0) {
          local_84 = 0x6f;
        }
        cVar8 = (**(code **)(*(long *)param_1[1] + 0x110))
                          ((long *)param_1[1],CONCAT71(uStack_5f,local_60),local_58);
        lVar15 = lVar23;
        local_88[0] = bVar1;
        if (cVar8 != '\0') {
          cVar9 = FUN_00864448(local_88,lVar22);
          if ((cVar9 != '\0') && (cVar9 = FUN_00864448(local_88,lVar23), cVar9 != '\0')) {
            uVar13 = 0;
            for (lVar12 = *(long *)(lVar22 + 0x30); lVar12 != 0; lVar12 = *(long *)(lVar12 + 0x20))
            {
              uVar13 = uVar13 + 1;
            }
            uVar17 = 0;
            for (lVar12 = *(long *)(lVar23 + 0x30); lVar12 != 0; lVar12 = *(long *)(lVar12 + 0x20))
            {
              uVar17 = uVar17 + 1;
            }
            if (uVar17 < uVar13) {
              uVar24 = (ulong)uVar2;
              lVar15 = lVar22;
              lVar22 = lVar23;
              uVar2 = uVar26;
            }
          }
        }
        sVar6 = *(short *)(lVar22 + 0x18);
        if (sVar6 == 0x54) {
          if (((!bVar1) && ((*(ushort *)(lVar22 + 0x48) >> 0xb & 1) == 0)) &&
             ((*(ushort *)(lVar22 + 0x48) >> 9 & 1) == 0)) {
LAB_00887d54:
            cVar9 = FUN_00864448(local_88,lVar15);
            if (cVar9 != '\0') goto LAB_008873c0;
            goto LAB_00887444;
          }
          if ((cVar8 == '\0') || ((lVar22 == lVar15 && (uVar2 == (uint)uVar24)))) {
            if (*(long *)(lVar22 + 0x30) == 0) goto LAB_008873a8;
            if (*(long *)(*(long *)(lVar22 + 0x30) + 0x20) != 0) goto LAB_00887d54;
          }
          puVar20 = *(undefined8 **)(lVar22 + 0x20);
          uVar24 = uVar25 & 0xffffffff00000000 | uVar24;
LAB_008873f0:
          auVar28 = FUN_007e15d4(*param_1,local_84,&local_50,CONCAT71(uStack_5f,local_60),local_58,
                                 *puVar20,puVar20[1],puVar20[6],puVar20[5],puVar20[6],lVar15,uVar24,
                                 uVar4);
          lVar22 = auVar28._0_8_;
          uVar24 = auVar28._8_8_ & 0xffffffff;
        }
        else {
LAB_008873a8:
          cVar9 = FUN_00864448(local_88,lVar15);
          if (cVar9 != '\0') {
LAB_008873c0:
            if (((cVar8 != '\0') && ((lVar22 != lVar15 || (uVar2 != (uint)uVar24)))) ||
               ((*(long *)(lVar15 + 0x30) != 0 && (*(long *)(*(long *)(lVar15 + 0x30) + 0x20) == 0))
               )) {
              puVar20 = *(undefined8 **)(lVar15 + 0x20);
              uVar24 = uVar27 & 0xffffffff00000000 | (ulong)uVar2;
              lVar15 = lVar22;
              goto LAB_008873f0;
            }
          }
          if (sVar6 == 0xab) {
            lVar23 = **(long **)(lVar22 + 0x20);
            uVar26 = *(uint *)(*(long **)(lVar22 + 0x20) + 1);
            cVar9 = FUN_00864448(local_88,lVar23);
            if ((cVar9 != '\0') &&
               (lVar12 = (ulong)uVar26 * 0x10,
               cVar9 = (**(code **)(*(long *)param_1[1] + 0x3c8))
                                 ((long *)param_1[1],local_84,CONCAT71(uStack_5f,local_60),local_58,
                                  *(undefined1 *)(*(long *)(lVar23 + 0x28) + lVar12),
                                  *(undefined8 *)(*(long *)(lVar23 + 0x28) + lVar12 + 8)),
               uVar26 = local_84, cVar9 != '\0')) {
              auVar28 = FUN_007df47c(*param_1,0xab,&local_50,CONCAT71(uStack_5f,local_60),local_58,
                                     **(undefined8 **)(lVar23 + 0x20),
                                     (*(undefined8 **)(lVar23 + 0x20))[1],0);
              lVar22 = *param_1;
              FUN_007df47c(lVar22,0xab,&local_50,CONCAT71(uStack_5f,local_60),local_58,
                           *(undefined8 *)(*(long *)(lVar23 + 0x20) + 0x28),
                           *(undefined8 *)(*(long *)(lVar23 + 0x20) + 0x30),0);
              auVar28 = FUN_007e15d4(lVar22,uVar26,&local_50,CONCAT71(uStack_5f,local_60),local_58,
                                     auVar28._0_8_,auVar28._8_8_);
              lVar22 = auVar28._0_8_;
              uVar24 = auVar28._8_8_ & 0xffffffff;
              goto LAB_008875a8;
            }
          }
LAB_00887444:
          if (*(short *)(lVar15 + 0x18) == 0xab) {
            lVar23 = **(long **)(lVar15 + 0x20);
            uVar26 = *(uint *)(*(long **)(lVar15 + 0x20) + 1);
            cVar9 = FUN_00864448(local_88,lVar23);
            if ((cVar9 != '\0') &&
               (lVar12 = (ulong)uVar26 * 0x10,
               cVar9 = (**(code **)(*(long *)param_1[1] + 0x3c8))
                                 ((long *)param_1[1],local_84,CONCAT71(uStack_5f,local_60),local_58,
                                  *(undefined1 *)(*(long *)(lVar23 + 0x28) + lVar12),
                                  *(undefined8 *)(*(long *)(lVar23 + 0x28) + lVar12 + 8)),
               uVar26 = local_84, cVar9 != '\0')) {
              auVar28 = FUN_007df47c(*param_1,0xab,&local_50,CONCAT71(uStack_5f,local_60),local_58,
                                     **(undefined8 **)(lVar23 + 0x20),
                                     (*(undefined8 **)(lVar23 + 0x20))[1],0);
              lVar22 = *param_1;
              FUN_007df47c(lVar22,0xab,&local_50,CONCAT71(uStack_5f,local_60),local_58,
                           *(undefined8 *)(*(long *)(lVar23 + 0x20) + 0x28),
                           *(undefined8 *)(*(long *)(lVar23 + 0x20) + 0x30),0);
              auVar28 = FUN_007e15d4(lVar22,uVar26,&local_50,CONCAT71(uStack_5f,local_60),local_58,
                                     auVar28._0_8_,auVar28._8_8_);
              lVar22 = auVar28._0_8_;
              uVar24 = auVar28._8_8_ & 0xffffffff;
              goto LAB_008875a8;
            }
          }
          uVar26 = local_84;
          if (cVar8 == '\0') goto LAB_00886de8;
          if (uVar5 != 0) {
            uVar5 = *(ushort *)(lVar22 + 0x18);
            if (uVar5 == local_84) {
              puVar20 = *(undefined8 **)(lVar22 + 0x20);
              lVar23 = puVar20[10];
              if ((((*(short *)(lVar23 + 0x18) == 0x54) && (*(long *)(lVar22 + 0x30) != 0)) &&
                  (*(long *)(*(long *)(lVar22 + 0x30) + 0x20) == 0)) &&
                 ((*(long *)(lVar23 + 0x30) != 0 &&
                  (*(long *)(*(long *)(lVar23 + 0x30) + 0x20) == 0)))) {
                puVar19 = *(undefined8 **)(lVar23 + 0x20);
                lVar22 = *param_1;
                auVar28 = FUN_007e15d4(lVar22,(uint)uVar5,&local_50,CONCAT71(uStack_5f,local_60),
                                       local_58,*puVar19,puVar19[1],puVar19[6],puVar19[5],puVar19[6]
                                       ,lVar15,uVar25 & 0xffffffff00000000 | uVar24,uVar4);
                auVar28 = FUN_007e15d4(lVar22,uVar5,&local_50,CONCAT71(uStack_5f,local_60),local_58,
                                       *puVar20,puVar20[1],puVar20[6],puVar20[5],puVar20[6],auVar28,
                                       uVar4);
                lVar22 = auVar28._0_8_;
                uVar24 = auVar28._8_8_ & 0xffffffff;
                goto LAB_008875a8;
              }
            }
            if (local_84 == *(ushort *)(lVar15 + 0x18)) {
              puVar20 = *(undefined8 **)(lVar15 + 0x20);
              lVar23 = puVar20[10];
              if (((*(short *)(lVar23 + 0x18) == 0x54) && (*(long *)(lVar15 + 0x30) != 0)) &&
                 ((*(long *)(*(long *)(lVar15 + 0x30) + 0x20) == 0 &&
                  ((*(long *)(lVar23 + 0x30) != 0 &&
                   (*(long *)(*(long *)(lVar23 + 0x30) + 0x20) == 0)))))) {
                puVar19 = *(undefined8 **)(lVar23 + 0x20);
                lVar23 = *param_1;
                auVar28 = FUN_007e15d4(lVar23,local_84,&local_50,CONCAT71(uStack_5f,local_60),
                                       local_58,*puVar19,puVar19[1],puVar20,puVar19[5],puVar19[6],
                                       lVar22,uVar27 & 0xffffffff00000000 | (ulong)uVar2,uVar4);
                auVar28 = FUN_007e15d4(lVar23,uVar26,&local_50,CONCAT71(uStack_5f,local_60),local_58
                                       ,*puVar20,puVar20[1],puVar20,puVar20[5],puVar20[6],auVar28,
                                       uVar4);
                lVar22 = auVar28._0_8_;
                uVar24 = auVar28._8_8_ & 0xffffffff;
                goto LAB_008875a8;
              }
            }
          }
          local_40 = param_1;
          local_38 = &local_84;
          local_30 = &local_50;
          local_28 = &local_60;
          if ((*(ushort *)(lVar22 + 0x18) == local_84) &&
             (lVar23 = *(long *)(*(long *)(lVar22 + 0x20) + 0x50), *(short *)(lVar23 + 0x18) == 0xab
             )) {
            plVar11 = *(long **)(lVar23 + 0x20);
            lVar23 = *plVar11;
            uVar2 = *(uint *)(plVar11 + 1);
            cVar8 = FUN_00864448(local_88,lVar23);
            if (cVar8 == '\0') goto LAB_008874b4;
            lVar12 = (ulong)uVar2 * 0x10;
            cVar8 = (**(code **)(*(long *)param_1[1] + 0x3c8))
                              ((long *)param_1[1],uVar26,CONCAT71(uStack_5f,local_60),local_58,
                               *(undefined1 *)(*(long *)(lVar23 + 0x28) + lVar12),
                               *(undefined8 *)(*(long *)(lVar23 + 0x28) + lVar12 + 8));
            if (cVar8 == '\0') {
              uVar26 = local_84;
              goto LAB_008874b4;
            }
            puVar19 = *(undefined8 **)(lVar23 + 0x20);
            puVar20 = *(undefined8 **)(lVar22 + 0x20);
LAB_00887e08:
            auVar28 = FUN_00211fe8(&local_40,*puVar20,puVar20[1],puVar20[5],puVar20[6],*puVar19,
                                   puVar19[1]);
            lVar22 = auVar28._0_8_;
            uVar24 = auVar28._8_8_ & 0xffffffff;
          }
          else {
LAB_008874b4:
            local_20 = param_1;
            local_18 = &local_84;
            local_10 = &local_50;
            local_8 = &local_60;
            if (*(short *)(lVar22 + 0x18) != 0xab) {
LAB_008874d8:
              if ((*(ushort *)(lVar15 + 0x18) == uVar26) &&
                 (lVar22 = *(long *)(*(long *)(lVar15 + 0x20) + 0x50),
                 *(short *)(lVar22 + 0x18) == 0xab)) {
                plVar11 = *(long **)(lVar22 + 0x20);
                lVar22 = *plVar11;
                uVar2 = *(uint *)(plVar11 + 1);
                cVar8 = FUN_00864448(local_88,lVar22);
                if ((cVar8 != '\0') &&
                   (lVar23 = (ulong)uVar2 * 0x10,
                   cVar8 = (**(code **)(*(long *)param_1[1] + 0x3c8))
                                     ((long *)param_1[1],uVar26,CONCAT71(uStack_5f,local_60),
                                      local_58,*(undefined1 *)(*(long *)(lVar22 + 0x28) + lVar23),
                                      *(undefined8 *)(*(long *)(lVar22 + 0x28) + lVar23 + 8)),
                   cVar8 != '\0')) {
                  puVar19 = *(undefined8 **)(lVar22 + 0x20);
                  puVar20 = *(undefined8 **)(lVar15 + 0x20);
                  goto LAB_00887e08;
                }
              }
              if (*(short *)(lVar15 + 0x18) == 0xab) {
                lVar22 = **(long **)(lVar15 + 0x20);
                uVar2 = *(uint *)(*(long **)(lVar15 + 0x20) + 1);
                uVar4 = *(ushort *)(lVar22 + 0x18);
                if (uVar4 == local_84) {
                  lVar23 = *(long *)(*(long *)(lVar22 + 0x20) + 0x50);
                  cVar8 = FUN_00864448(local_88,lVar23);
                  if ((cVar8 != '\0') &&
                     (lVar15 = (ulong)uVar2 * 0x10,
                     cVar8 = (**(code **)(*(long *)param_1[1] + 0x3c8))
                                       ((long *)param_1[1],(uint)uVar4,CONCAT71(uStack_5f,local_60),
                                        local_58,*(undefined1 *)(*(long *)(lVar22 + 0x28) + lVar15),
                                        *(undefined8 *)(*(long *)(lVar22 + 0x28) + lVar15 + 8)),
                     cVar8 != '\0')) {
                    puVar19 = *(undefined8 **)(lVar23 + 0x20);
                    puVar20 = *(undefined8 **)(lVar22 + 0x20);
                    goto LAB_0088757c;
                  }
                }
              }
              goto LAB_00886de8;
            }
            lVar23 = **(long **)(lVar22 + 0x20);
            uVar2 = *(uint *)(*(long **)(lVar22 + 0x20) + 1);
            if (*(ushort *)(lVar23 + 0x18) != uVar26) goto LAB_008874d8;
            lVar22 = *(long *)(*(long *)(lVar23 + 0x20) + 0x50);
            cVar8 = FUN_00864448(local_88);
            if (cVar8 == '\0') goto LAB_008874d8;
            lVar12 = (ulong)uVar2 * 0x10;
            cVar8 = (**(code **)(*(long *)param_1[1] + 0x3c8))
                              ((long *)param_1[1],uVar26,CONCAT71(uStack_5f,local_60),local_58,
                               *(undefined1 *)(*(long *)(lVar23 + 0x28) + lVar12),
                               *(undefined8 *)(*(long *)(lVar23 + 0x28) + lVar12 + 8));
            if (cVar8 == '\0') {
              uVar26 = local_84;
              goto LAB_008874d8;
            }
            puVar20 = *(undefined8 **)(lVar23 + 0x20);
            puVar19 = *(undefined8 **)(lVar22 + 0x20);
LAB_0088757c:
            auVar28 = FUN_002120f0(&local_20,*puVar20,puVar20[1],puVar20[5],puVar20[6],*puVar19,
                                   puVar19[1]);
            lVar22 = auVar28._0_8_;
            uVar24 = auVar28._8_8_ & 0xffffffff;
          }
        }
LAB_008875a8:
        if (local_50 != 0) goto LAB_00886dfc;
LAB_00886e04:
        auVar28._8_8_ = uVar24;
        auVar28._0_8_ = lVar22;
        if (lVar22 != 0) {
          FUN_0087c148(param_1,lVar22);
          goto LAB_00886b58;
        }
      }
      auVar28 = ZEXT816(0);
      goto LAB_00886b58;
    }
    uVar24 = uVar27 & 0xffffffff00000000 | (ulong)uVar2;
    FUN_007e3d8c(*param_1,0x52,&local_70,CONCAT71(uStack_7f,local_80),local_78,
                 **(undefined8 **)(lVar22 + 0x20),(*(undefined8 **)(lVar22 + 0x20))[1]);
    lVar15 = *param_1;
    uVar18 = CONCAT71(uStack_7f,local_80);
  }
  else {
    FUN_007e3d8c(*param_1,0x52,&local_70,CONCAT71(uStack_7f,local_80),local_78,
                 **(undefined8 **)(lVar23 + 0x20),(*(undefined8 **)(lVar23 + 0x20))[1]);
    uVar18 = CONCAT71(uStack_7f,local_80);
    lVar15 = *param_1;
    lVar23 = lVar22;
  }
  auVar28 = FUN_007e3d8c(lVar15,0x53,&local_70,uVar18,local_78,lVar23,uVar24);
LAB_00886b58:
  if (local_70 != 0) {
    FUN_00ef1b74(&local_70);
  }
  return auVar28;
}

