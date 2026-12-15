// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c274b8
// address: 0xc274b8
// body: available
// range: 0xc274b8-0xc28683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long * FUN_00c274b8(long param_1,long *param_2)

{
  byte bVar1;
  ulong *******pppppppuVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  long *plVar11;
  ulong *****pppppuVar12;
  undefined8 uVar13;
  ulong *******pppppppuVar14;
  long lVar15;
  ulong *******pppppppuVar16;
  long lVar17;
  ulong *******pppppppuVar18;
  undefined8 uVar19;
  ulong ******ppppppuVar20;
  undefined1 auVar21 [12];
  ulong *******local_c8;
  ulong *******local_c0;
  ulong *******local_b0;
  ulong *******local_a8;
  ulong ******local_a0;
  ulong *******local_98;
  ulong *******local_90;
  ulong *******local_88;
  ulong *******local_80;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  int local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined1 local_58 [16];
  ulong *******local_48;
  ulong *******local_40;
  undefined1 local_38;
  undefined1 local_37;
  undefined8 local_30;
  ulong *******local_28;
  ulong *******local_20;
  undefined8 uStack_18;
  long *local_10;
  undefined8 uStack_8;
  
  lVar15 = param_2[-6];
  lVar17 = param_2[-3];
  uVar5 = FUN_00ecdef4(param_2);
  uVar6 = FUN_00ecdee8(param_2);
  local_30 = *(ulong ********)(param_1 + 0x48);
  local_28 = *(ulong ********)(param_1 + 0x50);
  uStack_8 = *(undefined8 *)(param_1 + 0x70);
  local_20 = *(ulong ********)(param_1 + 0x58);
  uStack_18 = *(undefined8 *)(param_1 + 0x60);
  local_10 = param_2;
  lVar15 = FUN_00da2970(lVar15,lVar17,uVar5,uVar6,&local_30);
  if (lVar15 != 0) goto LAB_00c27540;
  plVar11 = (long *)FUN_00c13fb8(param_1,param_2);
  if (plVar11 != (long *)0x0) {
    return plVar11;
  }
  lVar15 = FUN_00c16498(param_1,param_2);
  if (lVar15 != 0) goto LAB_00c27540;
  pppppppuVar16 = (ulong *******)param_2[-3];
  pppppppuVar18 = (ulong *******)param_2[-6];
  lVar15 = FUN_00c1925c(param_1,pppppppuVar16);
  if (lVar15 != 0) {
    local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x101);
    plVar11 = (long *)FUN_00ed403c(0xc,pppppppuVar18,lVar15,&local_30,0);
    if ((byte)(*(char *)(pppppppuVar16 + 2) - 0x24U) < 0x12) {
      cVar3 = FUN_00ecdef4(pppppppuVar16);
    }
    else {
      cVar3 = FUN_00e98980();
    }
    if (cVar3 == '\0') {
      return plVar11;
    }
    cVar3 = FUN_00ecdef4(param_2);
    if (cVar3 == '\0') {
      return plVar11;
    }
    FUN_00ecdea4(plVar11,1);
    return plVar11;
  }
  lVar15 = *param_2;
  if (*(char *)(lVar15 + 8) == '\x10') {
    lVar15 = **(long **)(lVar15 + 0x10);
  }
  cVar3 = FUN_00f04408(lVar15,1);
  if (cVar3 != '\0') {
    uVar13 = 0x1d;
    goto LAB_00c2778c;
  }
  cVar3 = FUN_00802a30(&local_30,pppppppuVar18);
  if (cVar3 != '\0') {
    local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x101);
    plVar11 = (long *)FUN_00ed4208(pppppppuVar16,&local_30,0);
    return plVar11;
  }
  local_48 = (ulong *******)&local_b0;
  cVar3 = FUN_00c2440c(&local_48,pppppppuVar18);
  if (cVar3 != '\0') {
    local_30 = (ulong *******)&local_a8;
    cVar3 = FUN_00c2440c(&local_30,pppppppuVar16);
    if (cVar3 == '\0') goto LAB_00c27684;
    pppppppuVar16 = local_b0;
LAB_00c277f8:
    uVar13 = 0xe;
    pppppppuVar18 = local_a8;
    goto LAB_00c2778c;
  }
LAB_00c27684:
  local_30 = (ulong *******)&local_b0;
  cVar3 = FUN_00c245fc(&local_30,pppppppuVar18);
  if (cVar3 != '\0') {
    local_38 = 1;
    local_37 = 1;
    pppppppuVar16 =
         (ulong *******)FUN_00c21a94(*(undefined8 *)(param_1 + 0x10),pppppppuVar16,&local_48);
    goto LAB_00c27834;
  }
  local_30 = (ulong *******)&local_b0;
  if (((pppppppuVar16[1] != (ulong ******)0x0) && (pppppppuVar16[1][1] == (ulong *****)0x0)) &&
     (cVar3 = FUN_00c24d54(&local_30,pppppppuVar16), cVar3 != '\0')) {
    local_38 = 1;
    local_37 = 1;
    pppppppuVar16 = (ulong *******)FUN_00c21a94(*(undefined8 *)(param_1 + 0x10),local_b0,&local_48);
    local_b0 = pppppppuVar18;
    goto LAB_00c27834;
  }
  if (*(byte *)(pppppppuVar18 + 2) < 0x11) {
    cVar3 = FUN_00c191a8(&local_30,pppppppuVar18);
    bVar1 = *(byte *)(pppppppuVar16 + 2);
    if (bVar1 < 0x18) {
      if (bVar1 == 5) {
        uVar10 = (uint)*(ushort *)((long)pppppppuVar16 + 0x12);
        goto LAB_00c278ec;
      }
    }
    else {
      uVar10 = bVar1 - 0x18;
LAB_00c278ec:
      if (uVar10 == 0x26) {
        if ((*(byte *)((long)pppppppuVar16 + 0x17) >> 6 & 1) == 0) {
          pppppppuVar14 =
               pppppppuVar16 + ((ulong)*(uint *)((long)pppppppuVar16 + 0x14) & 0xfffffff) * -3;
        }
        else {
          pppppppuVar14 = (ulong *******)pppppppuVar16[-1];
        }
        pppppppuVar14 = (ulong *******)*pppppppuVar14;
        if (pppppppuVar14 != (ulong *******)0x0) {
          ppppppuVar20 = *pppppppuVar14;
          if (*(char *)(ppppppuVar20 + 1) == '\x10') {
            ppppppuVar20 = (ulong ******)*ppppppuVar20[2];
          }
          local_58._0_8_ = pppppppuVar14;
          cVar4 = FUN_00f04408(ppppppuVar20,1);
          pppppppuVar14 = (ulong *******)local_58._0_8_;
          if (cVar4 != '\0') {
            if (cVar3 != '\0') {
              local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x101);
              plVar11 = (long *)FUN_00ed57c4(local_58._0_8_,*param_2,&local_30,0);
              return plVar11;
            }
            uVar13 = FUN_00c2113c(pppppppuVar18);
            goto LAB_00c279e8;
          }
        }
      }
    }
    local_30 = (ulong *******)local_58;
    cVar4 = FUN_00c22c34(&local_30,pppppppuVar16);
    if (cVar4 != '\0') {
      ppppppuVar20 = *(ulong *******)local_58._0_8_;
      if (*(char *)(ppppppuVar20 + 1) == '\x10') {
        ppppppuVar20 = (ulong ******)*ppppppuVar20[2];
      }
      cVar4 = FUN_00f04408(ppppppuVar20,1);
      pppppppuVar14 = (ulong *******)local_58._0_8_;
      if (cVar4 != '\0') {
        if (cVar3 != '\0') {
          local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x101);
          plVar11 = (long *)FUN_00ed5754(local_58._0_8_,*param_2,&local_30,0);
          return plVar11;
        }
        uVar13 = FUN_0022150c(pppppppuVar18);
LAB_00c279e8:
        local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x101);
        plVar11 = (long *)FUN_00c214fc(pppppppuVar14,uVar13,pppppppuVar18,&local_30,0,0);
        return plVar11;
      }
    }
    local_30 = (ulong *******)local_58;
    cVar3 = FUN_00c2440c(&local_30,pppppppuVar16);
    uVar19 = local_58._0_8_;
    if (cVar3 != '\0') {
      pppppppuVar16 = (ulong *******)FUN_0022150c(pppppppuVar18);
      uVar13 = 0xc;
      pppppppuVar18 = (ulong *******)uVar19;
      goto LAB_00c2778c;
    }
    cVar3 = *(char *)(pppppppuVar16 + 2);
    if (cVar3 == 'P') {
      plVar11 = (long *)FUN_00c13aa0(param_1,param_2,pppppppuVar16);
      if (plVar11 != (long *)0x0) {
        return plVar11;
      }
      cVar3 = *(char *)(pppppppuVar16 + 2);
    }
    if ((cVar3 == 'N') &&
       (plVar11 = (long *)FUN_00c176cc(param_1,param_2,pppppppuVar16), plVar11 != (long *)0x0)) {
      return plVar11;
    }
    local_30 = (ulong *******)local_58;
    local_28 = (ulong *******)&local_48;
    cVar3 = FUN_00c23394(&local_30,pppppppuVar16);
    if (cVar3 != '\0') {
      local_a8 = (ulong *******)FUN_00e9b0bc(pppppppuVar18,local_48,0,0);
      pppppppuVar16 = (ulong *******)local_58._0_8_;
      goto LAB_00c277f8;
    }
  }
  local_30 = &local_a0;
  cVar3 = FUN_00c15e98(&local_30,pppppppuVar18);
  if (cVar3 != '\0') {
    iVar7 = FUN_00f04d88(*param_2);
    ppppppuVar20 = local_a0;
    uVar10 = *(uint *)(local_a0 + 1);
    if (uVar10 < 0x41) {
      pppppuVar12 = *local_a0;
      if (pppppuVar12 == (ulong *****)0x0) {
LAB_00c27a3c:
        local_30 = (ulong *******)&local_68;
        local_28 = (ulong *******)local_58;
        cVar3 = FUN_00c2527c(&local_30,pppppppuVar16);
        if ((cVar3 != '\0') && (cVar3 = FUN_007c4698(local_58._0_8_,iVar7 + -1), cVar3 != '\0')) {
          pppppppuVar16 = (ulong *******)FUN_007a21f8(pppppppuVar16,1);
          uVar13 = 0x1a;
          pppppppuVar18 = (ulong *******)CONCAT44(uStack_64,local_68);
          goto LAB_00c2778c;
        }
        local_30 = (ulong *******)&local_68;
        local_28 = (ulong *******)local_58;
        cVar3 = FUN_00c25374(&local_30,pppppppuVar16);
        if ((cVar3 != '\0') && (cVar3 = FUN_007c4698(local_58._0_8_,iVar7 + -1), cVar3 != '\0')) {
          pppppppuVar16 = (ulong *******)FUN_007a21f8(pppppppuVar16,1);
          uVar13 = 0x19;
          pppppppuVar18 = (ulong *******)CONCAT44(uStack_64,local_68);
          goto LAB_00c2778c;
        }
        if ((pppppppuVar16[1] != (ulong ******)0x0) && (pppppppuVar16[1][1] == (ulong *****)0x0)) {
          auVar21 = FUN_00e483b0(pppppppuVar16,&local_48,&local_30,0,0);
          local_70 = auVar21._8_4_;
          local_78 = auVar21._0_4_;
          local_74 = auVar21._4_4_;
          if (local_78 - 7U < 2) {
            ppppppuVar20 = pppppppuVar16[-6];
            FUN_00780f44(pppppppuVar16 + -6,pppppppuVar16[-3]);
            FUN_00780f44(pppppppuVar16 + -3,ppppppuVar20);
            plVar11 = (long *)FUN_00c24218(param_1 + 8,param_2,pppppppuVar16);
            return plVar11;
          }
        }
        uVar10 = *(uint *)(local_a0 + 1);
        ppppppuVar20 = local_a0;
        if (0x40 < uVar10) goto LAB_00c27aa8;
        pppppuVar12 = *local_a0;
        if (pppppuVar12 == (ulong *****)0x0) goto LAB_00c2771c;
      }
      if (((long)pppppuVar12 + 1U & (ulong)pppppuVar12) == 0) {
LAB_00c27acc:
        FUN_00e50a14(&local_30,pppppppuVar16,*(undefined8 *)(param_1 + 0x40),0,
                     *(undefined8 *)(param_1 + 0x28),param_2,*(undefined8 *)(param_1 + 0x38),0,1);
        local_58._8_4_ = *(uint *)(local_a0 + 1);
        if (*(uint *)(local_a0 + 1) < 0x41) {
          local_58._0_8_ = *local_a0;
        }
        else {
          FUN_00fd8bd8(local_58);
        }
        FUN_008471a4(&local_48,local_58,&local_30);
        cVar3 = FUN_007c3f24(&local_48);
        if ((0x40 < (uint)local_40) && (local_48 != (ulong *******)0x0)) {
          operator_delete__(local_48);
        }
        if ((0x40 < (uint)local_58._8_4_) && ((ulong *******)local_58._0_8_ != (ulong *******)0x0))
        {
          operator_delete__((void *)local_58._0_8_);
        }
        if (cVar3 != '\0') {
          local_38 = 1;
          local_37 = 1;
          plVar11 = (long *)FUN_00ed403c(0x1d,pppppppuVar16,pppppppuVar18,&local_48,0);
          FUN_007a2304(&local_30);
          return plVar11;
        }
        FUN_007a2304(&local_30);
      }
    }
    else {
      uVar8 = FUN_00fd9f6c(local_a0);
      if (uVar10 == uVar8) goto LAB_00c27a3c;
LAB_00c27aa8:
      iVar7 = FUN_00fda17c(ppppppuVar20);
      if ((iVar7 != 0) && (iVar9 = FUN_00fd9f6c(ppppppuVar20), uVar10 == iVar9 + iVar7))
      goto LAB_00c27acc;
    }
  }
LAB_00c2771c:
  local_30 = pppppppuVar18;
  local_28 = (ulong *******)&local_48;
  cVar3 = FUN_00c23438(&local_30,pppppppuVar16);
  if ((cVar3 != '\0') ||
     (local_30 = pppppppuVar16, local_28 = (ulong *******)&local_48,
     cVar3 = FUN_00c234fc(&local_30,pppppppuVar18), cVar3 != '\0')) {
    local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x101);
    plVar11 = (long *)FUN_00ed40d8(local_48,&local_30,0);
    return plVar11;
  }
  local_48 = (ulong *******)&local_68;
  local_40 = (ulong *******)local_58;
  cVar3 = FUN_00c23588(&local_48,pppppppuVar16);
  uVar19 = local_58._0_8_;
  if (cVar3 != '\0') {
    pppppppuVar14 = (ulong *******)CONCAT44(uStack_64,local_68);
    local_28 = (ulong *******)local_58._0_8_;
    local_30 = pppppppuVar14;
    cVar3 = FUN_00c2361c(&local_30,pppppppuVar18);
    if (cVar3 != '\0') {
      uVar13 = 0x1b;
      pppppppuVar18 = pppppppuVar14;
      pppppppuVar16 = (ulong *******)uVar19;
      goto LAB_00c2778c;
    }
  }
  local_30 = (ulong *******)&local_68;
  local_28 = pppppppuVar16;
  cVar3 = FUN_00c236e4(&local_30,pppppppuVar18);
  if (cVar3 != '\0') {
    uVar13 = *(undefined8 *)(param_1 + 0x10);
    local_58 = FUN_00f0c9c8(pppppppuVar16);
    local_37 = 3;
    local_40 = (ulong *******)&DAT_012a61f8;
    local_38 = 5;
    local_48 = (ulong *******)local_58;
    pppppppuVar16 = (ulong *******)FUN_00c21a94(uVar13,pppppppuVar16,&local_48);
    uVar13 = 0x1b;
    pppppppuVar18 = (ulong *******)CONCAT44(uStack_64,local_68);
    goto LAB_00c2778c;
  }
  if ((pppppppuVar16[1] != (ulong ******)0x0) && (pppppppuVar16[1][1] == (ulong *****)0x0)) {
    local_28 = (ulong *******)&local_88;
    local_98 = (ulong *******)0x0;
    local_90 = (ulong *******)0x0;
    local_88 = (ulong *******)0x0;
    local_80 = (ulong *******)0x0;
    local_30 = (ulong *******)&local_90;
    cVar3 = FUN_00c237fc(&local_30,pppppppuVar16);
    pppppppuVar2 = local_88;
    pppppppuVar14 = local_90;
    if (cVar3 == '\0') {
      local_30 = (ulong *******)&local_90;
      local_28 = pppppppuVar18;
      cVar3 = FUN_00c23890(&local_30,pppppppuVar16);
      pppppppuVar14 = local_90;
      if (cVar3 != '\0') {
        uVar13 = *(undefined8 *)(param_1 + 0x10);
        local_58 = FUN_00f0c9c8(local_90);
        local_37 = 3;
        local_40 = (ulong *******)&DAT_012a61f8;
        local_38 = 5;
        local_48 = (ulong *******)local_58;
        pppppppuVar16 = (ulong *******)FUN_00c21a94(uVar13,pppppppuVar14,&local_48);
        uVar13 = 0x1b;
LAB_00c2778c:
        local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x101);
        plVar11 = (long *)FUN_00ed403c(uVar13,pppppppuVar18,pppppppuVar16,&local_30,0);
        return plVar11;
      }
      local_30 = (ulong *******)&local_98;
      local_28 = (ulong *******)&local_80;
      cVar3 = FUN_00c23988(&local_30,pppppppuVar16);
      if ((((cVar3 != '\0') && (cVar3 = FUN_002228e4(pppppppuVar18), cVar3 != '\0')) &&
          (cVar3 = FUN_00e98980(local_80), cVar3 != '\0')) &&
         (cVar3 = FUN_00e900c0(local_80), pppppppuVar14 = local_98, cVar3 == '\0')) {
        pppppppuVar16 = (ulong *******)FUN_00e9b1a0(local_80,0,0);
        uVar13 = 0x13;
        pppppppuVar18 = pppppppuVar14;
        goto LAB_00c2778c;
      }
      local_30 = (ulong *******)&local_98;
      local_28 = (ulong *******)&local_90;
      cVar3 = FUN_00c23a2c(&local_30,pppppppuVar16);
      if ((cVar3 != '\0') && (cVar3 = FUN_002228e4(pppppppuVar18), cVar3 != '\0')) {
        pppppppuVar14 = (ulong *******)FUN_00c1925c(param_1,local_98);
        if (pppppppuVar14 != (ulong *******)0x0) {
          uVar13 = 0x18;
          pppppppuVar18 = pppppppuVar14;
          pppppppuVar16 = local_90;
          goto LAB_00c2778c;
        }
      }
      local_30 = (ulong *******)&local_90;
      cVar3 = FUN_00c22c34(&local_30,pppppppuVar16);
      pppppppuVar14 = local_90;
      if ((cVar3 != '\0') && (iVar7 = FUN_00f04d88(*local_90), iVar7 == 1)) {
        local_20._0_2_ = 0x101;
        uVar13 = FUN_00c14c30(*(undefined8 *)(param_1 + 0x10),0x26,pppppppuVar14,*param_2,&local_30)
        ;
        local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x101);
        plVar11 = (long *)FUN_00ed403c(0xc,pppppppuVar18,uVar13,&local_30,0);
        uVar5 = FUN_00ecdef4(param_2);
        FUN_00ecdea4(plVar11,uVar5);
        return plVar11;
      }
      local_30 = (ulong *******)&local_68;
      local_20 = (ulong *******)local_58;
      cVar3 = FUN_00c27390(&local_30,pppppppuVar16);
      if (cVar3 == '\0') {
        local_30 = (ulong *******)&local_68;
        local_28 = (ulong *******)&local_80;
        cVar3 = FUN_00c23abc(&local_30,pppppppuVar16);
        if ((cVar3 == '\0') || (*(char *)(local_80 + 2) == '\x05')) goto LAB_00c27c64;
        uVar19 = *(undefined8 *)(param_1 + 0x10);
        uVar13 = FUN_00e9b1a0(local_80,0,0);
        local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x101);
        local_b0 = (ulong *******)
                   FUN_00c220f8(uVar19,CONCAT44(uStack_64,local_68),uVar13,&local_30,0,0);
      }
      else {
        local_38 = 1;
        local_37 = 1;
        local_b0 = (ulong *******)
                   FUN_00c220f8(*(undefined8 *)(param_1 + 0x10),CONCAT44(uStack_64,local_68),
                                local_58._0_8_,&local_48,0,0);
      }
    }
    else {
      uVar13 = *(undefined8 *)(param_1 + 0x10);
      local_58 = FUN_00f0c9c8(pppppppuVar16);
      local_38 = 5;
      local_37 = 1;
      local_48 = (ulong *******)local_58;
      local_b0 = (ulong *******)FUN_00c2174c(uVar13,pppppppuVar2,pppppppuVar14,&local_48,0,0);
    }
    pppppppuVar16 = pppppppuVar18;
LAB_00c27834:
    local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x101);
    plVar11 = (long *)FUN_00ed403c(0xc,pppppppuVar16,local_b0,&local_30,0);
    return plVar11;
  }
LAB_00c27c64:
  local_c8 = (ulong *******)&local_88;
  auVar21 = FUN_00e483b0(pppppppuVar16,local_c8,&local_80,0,0);
  local_60 = auVar21._8_4_;
  local_68 = auVar21._0_4_;
  uStack_64 = auVar21._4_4_;
  if ((local_68 - 7U < 2) || (local_68 == 0)) {
    auVar21 = FUN_00e483b0(pppppppuVar18,local_c8,&local_80,0,0);
    local_58._0_8_ = auVar21._0_8_;
    local_58._8_4_ = auVar21._8_4_;
    if ((1 < auVar21._0_4_ - 7U) && (auVar21._0_4_ != 0)) {
      pppppppuVar14 = pppppppuVar16;
      local_c0 = pppppppuVar18;
      goto LAB_00c27ca4;
    }
  }
  else {
    pppppppuVar14 = pppppppuVar18;
    local_c0 = pppppppuVar16;
LAB_00c27ca4:
    local_30 = (ulong *******)&local_48;
    cVar3 = FUN_00c2440c(&local_30,pppppppuVar14);
    if ((cVar3 != '\0') && ((pppppppuVar14 == local_88 || (local_80 == pppppppuVar14)))) {
      if (pppppppuVar14 == local_88) {
        local_88 = local_80;
        local_80 = pppppppuVar14;
      }
      pppppppuVar2 = local_88;
      cVar3 = FUN_00f0c064(local_88,3);
      cVar4 = FUN_00c24534(&local_30,pppppppuVar2);
      if ((cVar4 == '\0') && (bVar1 = *(byte *)(pppppppuVar2 + 2), bVar1 != 0xd)) {
        if ((*(char *)(*pppppppuVar2 + 1) == '\x10') && (bVar1 < 0x11)) {
          iVar7 = *(int *)(*pppppppuVar2 + 4);
          iVar9 = 0;
          do {
            if (iVar7 == iVar9) goto LAB_00c27e90;
            lVar15 = FUN_00e98888(pppppppuVar2,iVar9);
          } while ((lVar15 != 0) && (iVar9 = iVar9 + 1, (*(byte *)(lVar15 + 0x10) & 0xfb) == 9));
        }
        else {
          uVar10 = (uint)bVar1;
          if (0x17 < bVar1) {
            if (((uVar10 - 0x4c & 0xff) < 2) ||
               (((uVar10 - 0x24 < 0x12 && (((ulong)pppppppuVar2[2] & 0xfd) == 0x24)) &&
                ((*(byte *)(pppppppuVar2[-6] + 2) < 0x11 || (*(byte *)(pppppppuVar2[-3] + 2) < 0x11)
                 ))))) {
LAB_00c27e8c:
              if (cVar3 == '\0') goto LAB_00c27e90;
            }
            else if (uVar10 == 0x50) {
              uVar13 = FUN_007a21f8(pppppppuVar2,1);
              cVar4 = FUN_00c24534((long)&local_30 + 1,uVar13);
              if (cVar4 != '\0') {
                uVar13 = FUN_007a21f8(pppppppuVar2,2);
                cVar4 = FUN_00c24534((long)&local_30 + 3,uVar13);
                if (cVar4 != '\0') goto LAB_00c27e8c;
              }
            }
          }
        }
      }
      else {
LAB_00c27e90:
        cVar3 = FUN_00f0c064(pppppppuVar14,4);
        if (cVar3 == '\0') {
          local_20._0_2_ = 0x101;
          pppppppuVar16 =
               (ulong *******)FUN_00c21a94(*(undefined8 *)(param_1 + 0x10),local_c0,&local_30);
          if (pppppppuVar14 == pppppppuVar18) {
            pppppppuVar18 = pppppppuVar16;
            pppppppuVar16 = local_48;
          }
          else {
            pppppppuVar18 = local_48;
          }
          local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x101);
          plVar11 = (long *)FUN_00ed403c(0xe,pppppppuVar18,pppppppuVar16,&local_30,0);
          return plVar11;
        }
      }
    }
  }
  local_48 = (ulong *******)&local_98;
  cVar3 = FUN_00c23b60(&local_48,pppppppuVar18);
  if (cVar3 != '\0') {
    local_30 = (ulong *******)&local_90;
    cVar3 = FUN_00c23b60(&local_30,pppppppuVar16);
    if ((cVar3 != '\0') && (lVar15 = FUN_00c226bc(param_1,local_98,local_90,*param_2), lVar15 != 0))
    goto LAB_00c27540;
  }
  local_48 = (ulong *******)&local_98;
  cVar3 = FUN_00c23be8(&local_48,pppppppuVar18);
  if (cVar3 != '\0') {
    local_30 = (ulong *******)&local_90;
    cVar3 = FUN_00c23be8(&local_30,pppppppuVar16);
    if ((cVar3 != '\0') && (lVar15 = FUN_00c226bc(param_1,local_98,local_90,*param_2), lVar15 != 0))
    {
LAB_00c27540:
      plVar11 = (long *)FUN_00c24218(param_1 + 8,param_2,lVar15);
      return plVar11;
    }
  }
  lVar15 = *param_2;
  local_48 = local_c8;
  local_40 = (ulong *******)&local_80;
  cVar3 = FUN_00c25374(&local_48,pppppppuVar16);
  if ((cVar3 != '\0') &&
     (cVar3 = FUN_00f0c02c(pppppppuVar16,2), pppppppuVar14 = local_80, cVar3 != '\0')) {
    iVar7 = FUN_00f04d88(lVar15);
    cVar3 = FUN_007c4698(pppppppuVar14,iVar7 + -1);
    pppppppuVar14 = local_88;
    if (cVar3 != '\0') {
      local_30 = local_88;
      local_28 = pppppppuVar16;
      cVar3 = FUN_00c23cc4(&local_30,pppppppuVar18);
      if (cVar3 != '\0') {
        uVar19 = *(undefined8 *)(param_1 + 0x10);
        uVar13 = FUN_00e98624(lVar15);
        local_20._0_2_ = 0x101;
        uVar13 = FUN_00c23da8(uVar19,0x28,pppppppuVar14,uVar13,&local_30);
        pppppppuVar18 = local_88;
        uVar19 = *(undefined8 *)(param_1 + 0x10);
        local_20._0_2_ = 0x101;
        uVar5 = FUN_00ecdee8(param_2);
        uVar6 = FUN_00ecdef4(param_2);
        uVar19 = FUN_00c21f68(uVar19,pppppppuVar18,&local_30,uVar5,uVar6);
        local_20 = (ulong *******)CONCAT62(local_20._2_6_,0x101);
        plVar11 = (long *)FUN_00c214fc(uVar13,uVar19,local_88,&local_30,0,0);
        return plVar11;
      }
    }
  }
  plVar11 = (long *)FUN_00c14810(param_1,param_2);
  if (plVar11 != (long *)0x0) {
    return plVar11;
  }
  cVar3 = FUN_00ecdef4(param_2);
  if ((cVar3 == '\0') &&
     (iVar7 = FUN_00e54fbc(pppppppuVar18,pppppppuVar16,*(undefined8 *)(param_1 + 0x40),
                           *(undefined8 *)(param_1 + 0x28),param_2,*(undefined8 *)(param_1 + 0x38)),
     iVar7 == 2)) {
    FUN_00ecdea4(param_2,1);
    cVar3 = FUN_00ecdee8(param_2);
    if (cVar3 != '\0') {
      return param_2;
    }
    iVar7 = FUN_00e50c9c(pppppppuVar18,pppppppuVar16,*(undefined8 *)(param_1 + 0x40),
                         *(undefined8 *)(param_1 + 0x28),param_2,*(undefined8 *)(param_1 + 0x38));
    if (iVar7 != 2) {
      return param_2;
    }
  }
  else {
    cVar3 = FUN_00ecdee8(param_2);
    if ((cVar3 != '\0') ||
       (iVar7 = FUN_00e50c9c(pppppppuVar18,pppppppuVar16,*(undefined8 *)(param_1 + 0x40),
                             *(undefined8 *)(param_1 + 0x28),param_2,*(undefined8 *)(param_1 + 0x38)
                            ), iVar7 != 2)) {
      return (long *)0x0;
    }
  }
  FUN_00ecde84(param_2,1);
  return param_2;
}

