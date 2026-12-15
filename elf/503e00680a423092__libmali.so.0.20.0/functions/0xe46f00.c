// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e46f00
// address: 0xe46f00
// body: available
// range: 0xe46f00-0xe481c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00e46f00(uint param_1,uint param_2,long *****param_3,long *****param_4,long *****param_5,
            long *****param_6,undefined8 *param_7,undefined8 *param_8,int param_9)

{
  long *****ppppplVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  long *****ppppplVar13;
  undefined8 uVar14;
  long ****pppplVar15;
  long *****ppppplVar16;
  long ****pppplVar17;
  long ****pppplVar18;
  long *****ppppplVar19;
  long ****pppplVar20;
  byte bVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [12];
  long *****local_88;
  long ****local_80;
  long *****local_78;
  long *****local_70;
  long *****local_68;
  int local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  long *****local_40;
  uint local_38;
  long *****local_30;
  uint local_28;
  undefined8 local_20;
  undefined8 local_18;
  long *****local_10;
  long *****local_8;
  
  if (param_1 < 0x10) {
    cVar7 = FUN_00c1be40(&local_30,param_5);
    if ((cVar7 != '\0') && (cVar7 = FUN_00c1be40(&local_20,param_6), cVar7 == '\0')) {
      cVar7 = FUN_00e98fc0(param_5);
      local_88 = param_5;
      if (cVar7 != '\0') goto LAB_00e47024;
LAB_00e472c8:
      if (local_88 != (long *****)0x0) {
        cVar7 = FUN_00c1be40(&local_20,param_3);
        if (cVar7 != '\0') {
          param_3 = local_88;
        }
        cVar7 = FUN_00c1be40(&local_20,param_4);
        if (cVar7 != '\0') {
          param_4 = local_88;
        }
      }
LAB_00e47410:
      *param_7 = param_3;
      *param_8 = param_4;
      switch(param_1) {
      case 3:
      case 5:
      case 0xb:
      case 0xd:
switchD_00e4734c_caseD_3:
        if ((((param_2 >> 3 & 1) != 0) || (cVar7 = FUN_00e41a34(param_3), cVar7 != '\0')) ||
           (cVar7 = FUN_00e41a34(param_4), cVar7 != '\0')) {
          iVar11 = 0;
          if (0xf < param_1) goto LAB_00e46f4c;
          goto switchD_00e4734c_caseD_4;
        }
        break;
      default:
        goto switchD_00e4734c_caseD_4;
      }
      goto switchD_00e476e8_caseD_6;
    }
LAB_00e47024:
    cVar7 = FUN_00c1be40(&local_30,param_6);
    if (cVar7 != '\0') {
      cVar7 = FUN_00c1be40(&local_20,param_5);
      if ((cVar7 == '\0') && (cVar7 = FUN_00e98fc0(param_6), cVar7 == '\0')) {
        local_88 = param_6;
        goto LAB_00e472c8;
      }
      goto LAB_00e47410;
    }
    *param_7 = param_3;
    *param_8 = param_4;
    switch(param_1) {
    case 3:
    case 5:
    case 0xb:
    case 0xd:
      goto switchD_00e4734c_caseD_3;
    }
switchD_00e4734c_caseD_4:
    ppppplVar16 = param_4;
    if ((param_2 >> 1 & 1) != 0) {
      if ((param_6 == param_3) && (param_5 == param_4)) {
        bVar21 = 0;
        iVar11 = 3;
        param_1 = FUN_00ed61b8(param_1);
        goto LAB_00e4707c;
      }
      bVar21 = 0;
      iVar11 = 3;
      goto LAB_00e46f60;
    }
    cVar7 = FUN_00e41920(param_3);
    cVar8 = FUN_00e41920(param_4);
    if ((cVar8 != '\0') && (cVar7 != '\0')) {
      iVar11 = 3;
      goto LAB_00e46f4c;
    }
    cVar9 = FUN_00ed6320(param_1);
    if (cVar9 == '\0') {
      if (cVar7 != '\0') {
        bVar21 = 0;
LAB_00e4730c:
        if ((param_6 == param_3) && (param_5 == param_4)) {
          iVar11 = 1;
          param_1 = FUN_00ed61b8(param_1);
          goto LAB_00e4707c;
        }
        iVar11 = 2;
        goto LAB_00e46f60;
      }
      bVar21 = 0;
      if (cVar8 == '\0') goto switchD_00e476e8_caseD_6;
LAB_00e47284:
      if ((param_6 == param_3) && (param_5 == param_4)) {
        iVar11 = 2;
        param_1 = FUN_00ed61b8(param_1);
        goto LAB_00e4707c;
      }
      iVar11 = 1;
      goto LAB_00e46f60;
    }
    if (cVar7 != '\0') {
      bVar21 = 1;
      goto LAB_00e47284;
    }
    bVar21 = 1;
    if (cVar8 != '\0') goto LAB_00e4730c;
switchD_00e476e8_caseD_6:
    local_20._0_4_ = 0;
    local_20._4_4_ = 0;
    local_18._0_4_ = (uint)local_18 & 0xffffff00;
    goto LAB_00e46fd0;
  }
  *param_7 = param_3;
  iVar11 = 0;
  *param_8 = param_4;
LAB_00e46f4c:
  if ((param_6 == param_3) && (param_5 == param_4)) {
    bVar21 = 0;
    param_1 = FUN_00ed61b8(param_1);
LAB_00e4707c:
    bVar21 = bVar21 ^ 1;
    ppppplVar16 = param_3;
LAB_00e4708c:
    if (param_6 == ppppplVar16) {
      local_20._4_4_ = iVar11;
      switch(param_1) {
      case 2:
      case 3:
      case 10:
      case 0xb:
        local_20._0_4_ = 6;
        local_18._0_4_ = CONCAT31(local_18._1_3_,bVar21);
        break;
      case 4:
      case 5:
      case 0xc:
      case 0xd:
        local_20._0_4_ = 5;
        local_18._0_4_ = CONCAT31(local_18._1_3_,bVar21);
        break;
      default:
        goto switchD_00e476e8_caseD_6;
      case 0x22:
      case 0x23:
        local_20._4_4_ = 0;
        local_20._0_4_ = 4;
        local_18._0_4_ = (uint)local_18._1_3_ << 8;
        break;
      case 0x24:
      case 0x25:
        local_20._4_4_ = 0;
        local_20._0_4_ = 2;
        local_18._0_4_ = (uint)local_18._1_3_ << 8;
        break;
      case 0x26:
      case 0x27:
        local_20._4_4_ = 0;
        local_20._0_4_ = 3;
        local_18._0_4_ = (uint)local_18._1_3_ << 8;
        break;
      case 0x28:
      case 0x29:
        local_20._4_4_ = 0;
        local_20._0_4_ = 1;
        local_18._0_4_ = (uint)local_18._1_3_ << 8;
      }
      goto LAB_00e46fd0;
    }
    cVar7 = FUN_00e469f0(param_5,param_6,0);
    if (cVar7 == '\0') goto LAB_00e46fb0;
    if (param_5 != param_4) goto LAB_00e46f80;
LAB_00e470d4:
    *param_7 = param_5;
    *param_8 = param_6;
    local_18._0_4_ = (uint)param_6;
    local_18._4_4_ = (undefined4)((ulong)param_6 >> 0x20);
    cVar7 = FUN_00c8ac94(&local_20,param_4);
    if (cVar7 != '\0') {
      uVar14 = *param_7;
      *param_7 = *param_8;
      *param_8 = uVar14;
    }
    if (param_1 == 0x26) {
      cVar7 = FUN_00e466e4(&local_40,ppppplVar16);
joined_r0x00e47860:
      if (cVar7 != '\0') {
        local_20._4_4_ = 0;
        local_20._0_4_ = 7;
        local_18._0_4_ = (uint)local_18 & 0xffffff00;
        goto LAB_00e46fd0;
      }
    }
    else {
      if (param_1 != 0x28) goto LAB_00e46fb0;
      cVar7 = FUN_00e46284(&local_30,ppppplVar16);
joined_r0x00e47124:
      if (cVar7 != '\0') {
        local_20._4_4_ = 0;
        local_20._0_4_ = 8;
        local_18._0_4_ = (uint)local_18 & 0xffffff00;
        goto LAB_00e46fd0;
      }
    }
  }
  else {
    bVar21 = 0;
    ppppplVar16 = param_4;
LAB_00e46f60:
    param_4 = param_3;
    if (param_5 == param_3) goto LAB_00e4708c;
    cVar7 = FUN_00e469f0(param_5,param_6,0);
    if (cVar7 != '\0') {
LAB_00e46f80:
      bVar21 = *(byte *)(param_5 + 2);
      if (bVar21 < 0x18) {
        if (bVar21 == 5) {
          uVar10 = (uint)*(ushort *)((long)param_5 + 0x12);
          goto LAB_00e470bc;
        }
      }
      else {
        uVar10 = bVar21 - 0x18;
LAB_00e470bc:
        if ((uVar10 == 0x27) &&
           (ppppplVar13 = (long *****)FUN_00e40e70(param_5), param_4 == ppppplVar13))
        goto LAB_00e470d4;
      }
      if (param_6 != param_4) {
        bVar21 = *(byte *)(param_6 + 2);
        if (bVar21 < 0x18) {
          if (bVar21 != 5) goto LAB_00e46fb0;
          uVar10 = (uint)*(ushort *)((long)param_6 + 0x12);
        }
        else {
          uVar10 = bVar21 - 0x18;
        }
        if ((uVar10 != 0x27) ||
           (ppppplVar13 = (long *****)FUN_00e40e70(param_6), param_4 != ppppplVar13))
        goto LAB_00e46fb0;
      }
      *param_7 = param_6;
      *param_8 = param_5;
      local_18._0_4_ = (uint)param_5;
      local_18._4_4_ = (undefined4)((ulong)param_5 >> 0x20);
      cVar7 = FUN_00c8ac94(&local_20,param_4);
      if (cVar7 != '\0') {
        uVar14 = *param_7;
        *param_7 = *param_8;
        *param_8 = uVar14;
      }
      if (param_1 == 0x26) {
        cVar7 = FUN_00e466e4(&local_40,ppppplVar16);
        goto joined_r0x00e47124;
      }
      if (param_1 == 0x28) {
        cVar7 = FUN_00e46284(&local_30,ppppplVar16);
        goto joined_r0x00e47860;
      }
    }
  }
LAB_00e46fb0:
  uVar4 = local_20._4_4_;
  uVar2 = (int)local_20;
  local_20._0_4_ = (int)param_4;
  uVar3 = (int)local_20;
  local_20._4_4_ = (int)((ulong)param_4 >> 0x20);
  uVar5 = local_20._4_4_;
  if (9 < param_1 - 0x20) {
    if ((iVar11 != 3) ||
       ((((param_2 >> 3 & 1) == 0 && (cVar7 = FUN_00e41a34(param_4), cVar7 == '\0')) &&
        (cVar7 = FUN_00e41a34(ppppplVar16), cVar7 == '\0')))) goto switchD_00e476e8_caseD_6;
    if (param_6 != ppppplVar16) {
      *param_7 = param_5;
      bVar6 = param_5 == ppppplVar16;
      *param_8 = param_6;
      param_5 = param_6;
      if (bVar6) goto LAB_00e478b0;
      goto switchD_00e47918_caseD_6;
    }
    param_1 = FUN_00ed5eb0(param_1);
    *param_7 = param_6;
    *param_8 = param_5;
LAB_00e478b0:
    local_20 = (long *****)&local_40;
    cVar7 = FUN_00c3f74c(&local_20,ppppplVar16);
    ppppplVar16 = local_40;
    if (cVar7 == '\0') goto switchD_00e47918_caseD_6;
    pppplVar15 = (long ****)FUN_00fcdc28();
    if (ppppplVar16[1] == pppplVar15) {
      bVar21 = *(byte *)((long)ppppplVar16[2] + 0x1a) & 7;
      if (bVar21 != 1) goto LAB_00e478f4;
      goto switchD_00e47918_caseD_6;
    }
    bVar21 = *(byte *)((long)ppppplVar16 + 0x1a) & 7;
    if (bVar21 == 1) goto switchD_00e47918_caseD_6;
LAB_00e478f4:
    if (bVar21 == 0) goto switchD_00e47918_caseD_6;
    local_10 = param_4;
    switch(param_1) {
    case 2:
    case 3:
    case 10:
    case 0xb:
      local_8 = (long *****)&local_30;
      local_18._0_4_ = (uint)local_8;
      if (*(char *)(param_5 + 2) != 'P') goto switchD_00e47918_caseD_6;
      pppplVar15 = param_5[-9];
      local_20._0_4_ = uVar3;
      local_20._4_4_ = uVar5;
      local_18 = local_8;
      if (*(char *)(pppplVar15 + 2) != 'M') {
LAB_00e47a10:
        if (*(char *)(pppplVar15 + 2) == 'M') {
          ppppplVar19 = (long *****)pppplVar15[-3];
          ppppplVar16 = (long *****)param_5[-6];
          ppppplVar13 = (long *****)pppplVar15[-6];
          if (((long *****)param_5[-3] == ppppplVar19) && (ppppplVar16 == ppppplVar13)) {
LAB_00e47a3c:
            uVar10 = *(ushort *)((long)pppplVar15 + 0x12) & 0xffff7fff;
          }
          else {
            if (((long *****)param_5[-3] != ppppplVar13) || (ppppplVar16 != ppppplVar19))
            goto switchD_00e47918_caseD_6;
            if (ppppplVar16 == ppppplVar13) goto LAB_00e47a3c;
            uVar10 = FUN_00ed5eb0(*(ushort *)((long)pppplVar15 + 0x12) & 0x7fff);
          }
          if ((uVar10 - 10 < 2) && (ppppplVar13 == local_10)) {
            cVar7 = FUN_00c3f74c(&local_8,ppppplVar19);
            if (cVar7 != '\0') goto LAB_00e47a70;
          }
        }
        goto switchD_00e47918_caseD_6;
      }
      pppplVar20 = (long ****)pppplVar15[-3];
      pppplVar17 = param_5[-6];
      pppplVar18 = (long ****)pppplVar15[-6];
      if ((param_5[-3] != pppplVar20) || (pppplVar17 != pppplVar18)) {
        if (param_5[-3] == pppplVar18) {
          if (pppplVar17 == pppplVar20) {
            if (pppplVar17 == pppplVar18) goto LAB_00e47b10;
            uVar10 = FUN_00ed5eb0(*(ushort *)((long)pppplVar15 + 0x12) & 0x7fff);
            goto LAB_00e47b18;
          }
        }
        goto LAB_00e47a10;
      }
LAB_00e47b10:
      uVar10 = *(ushort *)((long)pppplVar15 + 0x12) & 0xffff7fff;
LAB_00e47b18:
      if ((1 < uVar10 - 2) || (pppplVar18 != (long ****)CONCAT44(local_20._4_4_,(int)local_20))) {
LAB_00e47b24:
        if (*(char *)(param_5 + 2) != 'P') goto switchD_00e47918_caseD_6;
        pppplVar15 = param_5[-9];
        goto LAB_00e47a10;
      }
      cVar7 = FUN_00c3f74c(&local_18,pppplVar20);
      if (cVar7 == '\0') goto LAB_00e47b24;
LAB_00e47a70:
      pppplVar15 = (long ****)FUN_00fcdc28();
      if (local_40[1] == pppplVar15) {
        iVar11 = FUN_00fd48e8(local_40 + 1,local_30 + 1);
      }
      else {
        iVar11 = FUN_00fcf554(local_40 + 1,local_30 + 1);
      }
      if (iVar11 != 2) goto switchD_00e47918_caseD_6;
      local_20._4_4_ = 3;
      local_20._0_4_ = 5;
      break;
    case 4:
    case 5:
    case 0xc:
    case 0xd:
      local_8 = (long *****)&local_30;
      local_18._0_4_ = (uint)local_8;
      if (*(char *)(param_5 + 2) == 'P') {
        pppplVar15 = param_5[-9];
        local_20._0_4_ = uVar3;
        local_20._4_4_ = uVar5;
        local_18 = local_8;
        if (*(char *)(pppplVar15 + 2) == 'M') {
          pppplVar20 = (long ****)pppplVar15[-3];
          pppplVar17 = param_5[-6];
          pppplVar18 = (long ****)pppplVar15[-6];
          if ((param_5[-3] != pppplVar20) || (pppplVar17 != pppplVar18)) {
            if (param_5[-3] == pppplVar18) {
              if (pppplVar17 == pppplVar20) {
                if (pppplVar17 == pppplVar18) goto LAB_00e47ac8;
                uVar10 = FUN_00ed5eb0(*(ushort *)((long)pppplVar15 + 0x12) & 0x7fff);
                goto LAB_00e47ad0;
              }
            }
            goto LAB_00e4794c;
          }
LAB_00e47ac8:
          uVar10 = *(ushort *)((long)pppplVar15 + 0x12) & 0xffff7fff;
LAB_00e47ad0:
          if ((1 < uVar10 - 4) || (pppplVar18 != (long ****)CONCAT44(local_20._4_4_,(int)local_20)))
          {
LAB_00e47adc:
            if (*(char *)(param_5 + 2) != 'P') goto switchD_00e47918_caseD_6;
            pppplVar15 = param_5[-9];
            goto LAB_00e4794c;
          }
          cVar7 = FUN_00c3f74c(&local_18,pppplVar20);
          if (cVar7 == '\0') goto LAB_00e47adc;
LAB_00e479ac:
          pppplVar15 = (long ****)FUN_00fcdc28();
          if (local_40[1] == pppplVar15) {
            iVar11 = FUN_00fd48e8(local_40 + 1,local_30 + 1);
          }
          else {
            iVar11 = FUN_00fcf554(local_40 + 1,local_30 + 1);
          }
          if (iVar11 == 0) {
            local_20._4_4_ = 3;
            local_20._0_4_ = 6;
            break;
          }
        }
        else {
LAB_00e4794c:
          if (*(char *)(pppplVar15 + 2) == 'M') {
            ppppplVar19 = (long *****)pppplVar15[-3];
            ppppplVar16 = (long *****)param_5[-6];
            ppppplVar13 = (long *****)pppplVar15[-6];
            if (((long *****)param_5[-3] == ppppplVar19) && (ppppplVar16 == ppppplVar13)) {
LAB_00e47978:
              uVar10 = *(ushort *)((long)pppplVar15 + 0x12) & 0xffff7fff;
            }
            else {
              if (((long *****)param_5[-3] != ppppplVar13) || (ppppplVar16 != ppppplVar19))
              goto switchD_00e47918_caseD_6;
              if (ppppplVar16 == ppppplVar13) goto LAB_00e47978;
              uVar10 = FUN_00ed5eb0(*(ushort *)((long)pppplVar15 + 0x12) & 0x7fff);
            }
            if ((uVar10 - 0xc < 2) && (ppppplVar13 == local_10)) {
              cVar7 = FUN_00c3f74c(&local_8,ppppplVar19);
              if (cVar7 != '\0') goto LAB_00e479ac;
            }
          }
        }
      }
    default:
switchD_00e47918_caseD_6:
      local_20._4_4_ = 0;
      local_20._0_4_ = 0;
    }
    local_18._0_4_ = (uint)local_18 & 0xffffff00;
    goto LAB_00e46fd0;
  }
  *param_7 = param_5;
  *param_8 = param_6;
  if (param_5 == ppppplVar16) {
    ppppplVar13 = param_6;
    uVar10 = param_1;
LAB_00e47618:
    local_20 = (long *****)&local_40;
    cVar7 = FUN_00c15e98(&local_20,ppppplVar16);
    if (cVar7 == '\0') goto LAB_00e4721c;
    local_18 = (long *****)&local_30;
    if (*(char *)(ppppplVar13 + 2) != 'P') {
LAB_00e47650:
      local_20._0_4_ = uVar3;
      local_20._4_4_ = uVar5;
      local_18 = (long *****)&local_30;
      cVar7 = FUN_00e46030(&local_20,ppppplVar13);
      if (cVar7 != '\0') {
        iVar11 = FUN_00fd9598(local_40,local_30);
        if ((iVar11 < 0) && (iVar11 = 4, uVar10 == 0x24)) goto LAB_00e4723c;
      }
      local_20._0_4_ = uVar3;
      local_20._4_4_ = uVar5;
      local_18 = (long *****)&local_30;
      cVar7 = FUN_00e460e4(&local_20,ppppplVar13);
      local_20 = (long *****)CONCAT44(local_20._4_4_,(int)local_20);
      if (cVar7 != '\0') {
        iVar11 = FUN_00fd9598(local_40,local_30);
        local_20 = (long *****)CONCAT44(local_20._4_4_,(int)local_20);
        if (0 < iVar11) {
          iVar11 = 2;
          local_20 = (long *****)CONCAT44(local_20._4_4_,(int)local_20);
          if (uVar10 == 0x22) goto LAB_00e4723c;
        }
      }
      goto LAB_00e4721c;
    }
    pppplVar15 = ppppplVar13[-9];
    if (*(char *)(pppplVar15 + 2) != 'L') {
LAB_00e4777c:
      if (*(char *)(pppplVar15 + 2) == 'L') {
        pppplVar18 = (long ****)pppplVar15[-3];
        pppplVar17 = ppppplVar13[-6];
        pppplVar20 = (long ****)pppplVar15[-6];
        if ((ppppplVar13[-3] == pppplVar18) && (pppplVar17 == pppplVar20)) {
LAB_00e477a8:
          uVar12 = *(ushort *)((long)pppplVar15 + 0x12) & 0xffff7fff;
          local_20._0_4_ = uVar3;
          local_20._4_4_ = uVar5;
          local_18 = (long *****)&local_30;
        }
        else {
          if ((ppppplVar13[-3] != pppplVar20) || (pppplVar17 != pppplVar18)) goto LAB_00e47650;
          if (pppplVar17 == pppplVar20) goto LAB_00e477a8;
          local_20._0_4_ = uVar3;
          local_20._4_4_ = uVar5;
          local_18 = (long *****)&local_30;
          uVar12 = FUN_00ed5eb0(*(ushort *)((long)pppplVar15 + 0x12) & 0x7fff);
        }
        if ((uVar12 - 0x26 < 2) && (pppplVar20 == (long ****)CONCAT44(local_20._4_4_,(int)local_20))
           ) {
          cVar7 = FUN_00c15e98(&local_18,pppplVar18);
          if (cVar7 != '\0') {
            iVar11 = FUN_00fd9610(local_40,local_30);
            if ((0 < iVar11) && (iVar11 = 1, uVar10 == 0x26)) goto LAB_00e4723c;
          }
        }
      }
      goto LAB_00e47650;
    }
    pppplVar18 = (long ****)pppplVar15[-3];
    pppplVar17 = ppppplVar13[-6];
    pppplVar20 = (long ****)pppplVar15[-6];
    if ((ppppplVar13[-3] == pppplVar18) && (pppplVar17 == pppplVar20)) {
LAB_00e47820:
      uVar12 = *(ushort *)((long)pppplVar15 + 0x12) & 0xffff7fff;
      local_20._0_4_ = uVar3;
      local_20._4_4_ = uVar5;
    }
    else {
      if ((ppppplVar13[-3] != pppplVar20) || (pppplVar17 != pppplVar18)) goto LAB_00e4777c;
      if (pppplVar17 == pppplVar20) goto LAB_00e47820;
      local_20._0_4_ = uVar3;
      local_20._4_4_ = uVar5;
      uVar12 = FUN_00ed5eb0(*(ushort *)((long)pppplVar15 + 0x12) & 0x7fff);
    }
    if ((1 < uVar12 - 0x28) || (pppplVar20 != (long ****)CONCAT44(local_20._4_4_,(int)local_20))) {
LAB_00e47834:
      if (*(char *)(ppppplVar13 + 2) != 'P') goto LAB_00e47650;
      pppplVar15 = ppppplVar13[-9];
      goto LAB_00e4777c;
    }
    cVar7 = FUN_00c15e98(&local_18,pppplVar18);
    if (cVar7 == '\0') goto LAB_00e47834;
    iVar11 = FUN_00fd9610(local_40,local_30);
    if ((-1 < iVar11) || (iVar11 = 3, uVar10 != 0x28)) {
      if (*(char *)(ppppplVar13 + 2) != 'P') goto LAB_00e47650;
      pppplVar15 = ppppplVar13[-9];
      goto LAB_00e4777c;
    }
    goto LAB_00e4723c;
  }
  local_20._0_4_ = uVar2;
  local_20._4_4_ = uVar4;
  uVar10 = FUN_00ed61b8(param_1);
  ppppplVar13 = param_5;
  local_20 = (long *****)CONCAT44(local_20._4_4_,(int)local_20);
  if (param_6 == ppppplVar16) goto LAB_00e47618;
LAB_00e4721c:
  uVar10 = param_9 + 1;
  if (5 < uVar10) goto switchD_00e473f4_default;
  auVar23 = FUN_00e481c8(param_5,&local_78,&local_70,0,uVar10);
  local_48 = auVar23._8_4_;
  iVar11 = auVar23._0_4_;
  local_4c = auVar23._4_4_;
  local_50 = iVar11;
  if ((iVar11 - 7U < 2) || (iVar11 == 0)) goto switchD_00e473f4_default;
  auVar23 = FUN_00e481c8(param_6,&local_68,&local_40,0,uVar10);
  local_58 = auVar23._8_4_;
  local_60 = auVar23._0_4_;
  local_5c = auVar23._4_4_;
  if (iVar11 != local_60) goto switchD_00e473f4_default;
  ppppplVar13 = param_4;
  ppppplVar19 = param_4;
  switch(iVar11) {
  case 1:
    if (param_1 - 0x26 < 2) {
      uVar10 = FUN_00ed61b8(param_1);
      ppppplVar13 = ppppplVar16;
    }
    else {
      ppppplVar19 = ppppplVar16;
      uVar10 = param_1;
    }
    ppppplVar1 = local_20;
    if (uVar10 - 0x28 < 2) goto LAB_00e474dc;
    goto LAB_00e47230;
  case 2:
    if (param_1 - 0x22 < 2) {
      uVar10 = FUN_00ed61b8(param_1);
      ppppplVar13 = ppppplVar16;
    }
    else {
      ppppplVar19 = ppppplVar16;
      uVar10 = param_1;
    }
    ppppplVar1 = local_20;
    if (uVar10 - 0x24 < 2) goto LAB_00e474dc;
    break;
  case 3:
    if (param_1 - 0x28 < 2) {
      uVar10 = FUN_00ed61b8(param_1);
      ppppplVar13 = ppppplVar16;
    }
    else {
      ppppplVar19 = ppppplVar16;
      uVar10 = param_1;
    }
    uVar10 = uVar10 - 0x26;
    goto joined_r0x00e475c0;
  case 4:
    if (param_1 - 0x24 < 2) {
      uVar10 = FUN_00ed61b8(param_1);
      ppppplVar13 = ppppplVar16;
    }
    else {
      ppppplVar19 = ppppplVar16;
      uVar10 = param_1;
    }
    uVar10 = uVar10 - 0x22;
joined_r0x00e475c0:
    ppppplVar1 = local_20;
    if (1 < uVar10) break;
LAB_00e474dc:
    local_20._0_4_ = (int)ppppplVar13;
    uVar2 = (int)local_20;
    local_20._4_4_ = (int)((ulong)ppppplVar13 >> 0x20);
    uVar4 = local_20._4_4_;
    if (local_40 != local_70) {
LAB_00e474ec:
      if (local_68 == local_70) {
        if ((ppppplVar13 == local_78) && (local_40 == ppppplVar19)) goto LAB_00e4723c;
        local_20._0_4_ = uVar2;
        local_20._4_4_ = uVar4;
        cVar7 = FUN_00c2ff38(&local_20);
        if (cVar7 != '\0') {
          local_30 = ppppplVar19;
          cVar7 = FUN_00c2ff38(&local_30,local_78);
          if (cVar7 != '\0') goto LAB_00e4723c;
        }
        ppppplVar1 = (long *****)CONCAT44(local_20._4_4_,(int)local_20);
      }
      local_20 = ppppplVar1;
      if (local_78 == local_40) {
        if ((ppppplVar13 == local_70) && (ppppplVar19 == local_68)) goto LAB_00e4723c;
        local_20._0_4_ = uVar2;
        local_20._4_4_ = uVar4;
        cVar7 = FUN_00c2ff38(&local_20,local_68);
        if (cVar7 != '\0') {
          local_30 = ppppplVar19;
          cVar7 = FUN_00c2ff38(&local_30,local_70);
          if (cVar7 != '\0') goto LAB_00e4723c;
        }
      }
      if (local_68 == local_78) {
        if ((ppppplVar13 == local_70) && (ppppplVar19 == local_40)) goto LAB_00e4723c;
        local_20._0_4_ = uVar2;
        local_20._4_4_ = uVar4;
        cVar7 = FUN_00c2ff38(&local_20);
        if (cVar7 != '\0') {
          local_30 = ppppplVar19;
          cVar7 = FUN_00c2ff38(&local_30,local_70);
          if (cVar7 != '\0') goto LAB_00e4723c;
        }
      }
      break;
    }
    if ((local_78 != ppppplVar13) || (local_68 != ppppplVar19)) {
      cVar7 = FUN_00c2ff38(&local_20);
      if (cVar7 != '\0') {
        local_30 = ppppplVar19;
        cVar7 = FUN_00c2ff38(&local_30,local_78);
        if (cVar7 != '\0') goto LAB_00e4723c;
      }
      ppppplVar1 = (long *****)CONCAT44(local_20._4_4_,(int)local_20);
      goto LAB_00e474ec;
    }
    goto LAB_00e4723c;
  }
switchD_00e473f4_default:
LAB_00e47230:
  if ((param_1 - 0x26 & 0xfffffffd) == 0) {
    cVar7 = FUN_00e41178(param_5);
    ppppplVar13 = local_18;
    local_18._0_4_ = (uint)ppppplVar16;
    uVar10 = (uint)local_18;
    local_18._4_4_ = (undefined4)((ulong)ppppplVar16 >> 0x20);
    uVar2 = local_18._4_4_;
    if (cVar7 == '\0') {
LAB_00e47ca8:
      local_18 = ppppplVar13;
      cVar7 = FUN_00e41178(param_6);
      if (cVar7 == '\0') {
LAB_00e47d34:
        local_20 = &local_80;
        cVar7 = FUN_00c15e98(&local_20,ppppplVar16);
        if (cVar7 == '\0') goto LAB_00e47238;
        if (param_5 != param_4) {
LAB_00e47d58:
          if (param_6 == param_4) {
            local_20 = (long *****)&local_78;
            cVar7 = FUN_00c15e98(&local_20,param_5);
            goto LAB_00e48044;
          }
LAB_00e47d60:
          local_20._0_4_ = uVar3;
          local_20._4_4_ = uVar5;
          cVar7 = FUN_00c2ff38(&local_20,param_5);
          if (cVar7 != '\0') {
            local_70 = (long *****)&local_78;
            cVar7 = FUN_00c15e98(&local_70,param_6);
            if (cVar7 != '\0') {
              local_38 = *(uint *)(local_80 + 1);
              if (local_38 < 0x41) {
                local_40 = (long *****)*local_80;
              }
              else {
                FUN_00fd8bd8(&local_40);
              }
              FUN_007c4ae8(&local_30,&local_40);
              if (local_28 < 0x41) {
                cVar7 = local_30 == (long *****)*local_78;
              }
              else {
                cVar7 = FUN_00fd9568(&local_30);
                if (local_30 != (long *****)0x0) {
                  operator_delete__(local_30);
                }
              }
              if ((0x40 < local_38) && (local_40 != (long *****)0x0)) {
                operator_delete__(local_40);
              }
              if (cVar7 != '\0') goto LAB_00e47480;
            }
          }
          local_20._0_4_ = uVar3;
          local_20._4_4_ = uVar5;
          cVar7 = FUN_00c2ff38(&local_20,param_6);
          if (cVar7 != '\0') {
            local_70 = (long *****)&local_78;
            cVar7 = FUN_00c15e98(&local_70,param_5);
            if (cVar7 != '\0') {
              local_38 = *(uint *)(local_80 + 1);
              if (local_38 < 0x41) {
                local_40 = (long *****)*local_80;
              }
              else {
                FUN_00fd8bd8(&local_40);
              }
              FUN_007c4ae8(&local_30,&local_40);
              if (local_28 < 0x41) {
                cVar7 = local_30 == (long *****)*local_78;
              }
              else {
                cVar7 = FUN_00fd9568(&local_30);
                if (local_30 != (long *****)0x0) {
                  operator_delete__(local_30);
                }
              }
              if ((0x40 < local_38) && (local_40 != (long *****)0x0)) {
                operator_delete__(local_40);
              }
              if (cVar7 != '\0') goto LAB_00e47cd4;
            }
          }
          goto LAB_00e47238;
        }
        local_68 = (long *****)&local_78;
        cVar7 = FUN_00c15e98(&local_68,param_6);
        if (cVar7 == '\0') goto LAB_00e47d58;
LAB_00e48044:
        if (cVar7 == '\0') goto LAB_00e47d60;
        if (param_1 == 0x28) {
          uVar10 = *(uint *)(local_80 + 1);
          if (uVar10 < 0x41) {
            bVar6 = *local_80 == (long ***)0x0;
          }
          else {
            uVar12 = FUN_00fd9f6c();
            bVar6 = uVar10 == uVar12;
          }
          if (bVar6) {
            uVar10 = *(uint *)(local_78 + 1) - 1;
            if (*(uint *)(local_78 + 1) < 0x41) {
              if (*local_78 == (long ****)((1L << ((ulong)uVar10 & 0x3f)) + -1)) {
LAB_00e480ec:
                iVar11 = 4;
                if (param_5 != param_4) {
                  iVar11 = 2;
                }
                goto LAB_00e4723c;
              }
            }
            else if ((1L << (ulong)(uVar10 & 0x3f) & (ulong)(*local_78)[uVar10 >> 6]) == 0) {
              uVar12 = FUN_00fda17c();
              if (uVar10 == uVar12) goto LAB_00e480ec;
            }
          }
          goto LAB_00e47d60;
        }
        if (param_1 != 0x26) goto LAB_00e47d60;
        cVar7 = FUN_007c3f24(local_80);
        if (cVar7 == '\0') goto LAB_00e47d60;
        cVar7 = FUN_00846f50(local_78);
        if (cVar7 == '\0') goto LAB_00e47d60;
        iVar11 = 4;
        if (param_6 != param_4) {
          iVar11 = 2;
        }
      }
      else {
        local_20._0_4_ = uVar3;
        local_20._4_4_ = uVar5;
        local_18._0_4_ = uVar10;
        local_18._4_4_ = uVar2;
        cVar7 = FUN_00e46198(&local_20,param_5);
        if (cVar7 == '\0') goto LAB_00e47d34;
LAB_00e47cd4:
        iVar11 = 3;
        if (param_1 != 0x26) {
          iVar11 = 1;
        }
      }
    }
    else {
      local_20._0_4_ = uVar3;
      local_20._4_4_ = uVar5;
      cVar7 = FUN_00e46198(&local_20,param_6);
      ppppplVar13 = (long *****)CONCAT44(local_18._4_4_,(uint)local_18);
      if (cVar7 == '\0') goto LAB_00e47ca8;
LAB_00e47480:
      iVar11 = 3;
      if (param_1 == 0x26) {
        iVar11 = 1;
      }
    }
  }
  else {
LAB_00e47238:
    iVar11 = 0;
  }
LAB_00e4723c:
  local_20._4_4_ = 0;
  local_18._0_4_ = (uint)local_18 & 0xffffff00;
  local_20._0_4_ = iVar11;
LAB_00e46fd0:
  auVar22._4_4_ = local_20._4_4_;
  auVar22._0_4_ = (int)local_20;
  auVar22._8_4_ = (uint)local_18;
  auVar22._12_4_ = 0;
  return auVar22;
}

