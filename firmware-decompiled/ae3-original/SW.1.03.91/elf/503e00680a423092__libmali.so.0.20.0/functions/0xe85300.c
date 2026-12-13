// 功能：功能未能确认；根据 uVar7 分派处理分支。
// rea decompile_all
// name: FUN_00e85300
// address: 0xe85300
// body: available
// range: 0xe85300-0xe8574f inclusive
// range: 0xe85788-0xe8578f inclusive
// range: 0xe858f8-0xe85c6f inclusive
// range: 0xe85cd0-0xe85cdb inclusive
// range: 0xe85d2c-0xe85d3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e85300(ushort param_1,long *param_2,long *param_3)

{
  long *plVar1;
  long *plVar2;
  undefined1 uVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong uVar13;
  uint uVar14;
  long lVar15;
  undefined1 *local_30;
  uint local_28;
  uint local_24;
  undefined1 auStack_20 [32];
  
  lVar15 = *param_2;
  uVar14 = (uint)param_1;
  if (*(char *)(lVar15 + 8) == '\x10') {
    FUN_00f0e9b0(param_2);
    uVar10 = FUN_00f04f18();
    uVar10 = FUN_00f08c08(uVar10,*(undefined4 *)(lVar15 + 0x20));
  }
  else {
    FUN_00f0e9b0(param_2);
    uVar10 = FUN_00f04f18();
  }
  if (uVar14 == 0) goto switchD_00e859f0_caseD_0;
  if (param_1 == 0xf) {
    uVar10 = FUN_00e983f4(uVar10);
    return uVar10;
  }
  if (((char)param_2[2] == '\t') || ((char)param_3[2] == '\t')) {
LAB_00e85400:
    if (uVar14 - 0x20 < 2) {
LAB_00e85504:
      uVar10 = FUN_00e939c8(uVar10);
      return uVar10;
    }
    if (uVar14 - 0x20 < 10) {
      if (param_2 == param_3) goto LAB_00e85504;
      bVar6 = FUN_00ed6340(param_1);
    }
    else {
      bVar6 = FUN_00ed6330(param_1);
    }
    uVar13 = (ulong)bVar6;
    goto LAB_00e85428;
  }
  cVar5 = FUN_00e8e9b0(param_2);
  if (cVar5 == '\0') {
    cVar5 = FUN_00e8e9b0(param_3);
    if ((((cVar5 != '\0') && (*(byte *)(param_2 + 2) < 4)) && (*(byte *)(param_2 + 2) != 1)) &&
       ((*(byte *)(param_2 + 4) & 0xf) != 9)) {
      lVar15 = *param_2;
      goto LAB_00e854c8;
    }
  }
  else if (((*(byte *)(param_3 + 2) < 4) && (*(byte *)(param_3 + 2) != 1)) &&
          ((*(byte *)(param_3 + 4) & 0xf) != 9)) {
    lVar15 = *param_3;
LAB_00e854c8:
    cVar5 = FUN_00ec7e44(0,*(uint *)(lVar15 + 8) >> 8);
    if (cVar5 == '\0') {
      if (param_1 == 0x20) {
        FUN_00f0e9b0(param_2);
        uVar10 = FUN_00e95738();
        return uVar10;
      }
      if (uVar14 == 0x21) {
        FUN_00f0e9b0(param_2);
        uVar10 = FUN_00e956f8();
        return uVar10;
      }
    }
  }
  cVar5 = FUN_00f04408(*param_2,1);
  if (cVar5 != '\0') {
    if (uVar14 == 0x20) {
      if ((char)param_3[2] == '\r') {
        uVar10 = FUN_00e9b258(param_3);
        uVar10 = FUN_00e9b2dc(param_2,uVar10);
        return uVar10;
      }
      uVar10 = FUN_00e9b258(param_2);
      uVar10 = FUN_00e9b2dc(uVar10,param_3);
      return uVar10;
    }
    if (uVar14 == 0x21) {
      uVar10 = FUN_00e9b2dc(param_2,param_3);
      return uVar10;
    }
  }
  bVar6 = *(byte *)(param_2 + 2);
  uVar7 = (uint)bVar6;
  if (bVar6 == 0xd) goto switchD_00e8590c_default;
  if ((bVar6 != 0xe) || ((char)param_3[2] != '\x0e')) {
LAB_00e853bc:
    if (*(char *)(*param_2 + 8) == '\x10') {
      local_24 = 4;
      local_28 = 0;
      local_30 = auStack_20;
      uVar10 = FUN_00f0e9b0(param_2);
      uVar10 = FUN_00f06fbc(uVar10,0x20);
      iVar9 = (int)*(undefined8 *)(*param_2 + 0x20);
      if (iVar9 != 0) {
        lVar15 = 0;
        do {
          uVar11 = FUN_00e985c8(uVar10,lVar15,0);
          uVar11 = FUN_00e9baa4(param_2,uVar11,0);
          uVar12 = FUN_00e985c8(uVar10,lVar15,0);
          uVar12 = FUN_00e9baa4(param_3,uVar12,0);
          uVar11 = FUN_00e9ba8c(param_1,uVar11,uVar12,0);
          if (local_24 <= local_28) {
            FUN_00ffe354(&local_30,auStack_20,0,8);
          }
          lVar15 = lVar15 + 1;
          *(undefined8 *)(local_30 + (ulong)local_28 * 8) = uVar11;
          local_28 = local_28 + 1;
        } while (iVar9 != (int)lVar15);
      }
      uVar10 = FUN_00e98150(local_30,local_28);
      if (local_30 == auStack_20) {
        return uVar10;
      }
      free(local_30);
      return uVar10;
    }
    if ((5 < (byte)(*(char *)(*param_2 + 8) - 1U)) || ((uVar7 != 5 && ((char)param_3[2] != '\x05')))
       ) {
      uVar8 = FUN_00ed6310(param_1);
      iVar9 = FUN_00e84b94(param_2,param_3,uVar8);
      uVar7 = iVar9 - 0x20;
      if (uVar7 < 0xb) goto switchD_00e859f0_default;
      goto LAB_00e85400;
    }
    uVar7 = FUN_00e7f318(param_2,param_3);
    switch(uVar7) {
    case 0:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
      break;
    case 1:
      uVar13 = 1;
      if ((uVar14 & 0xfffffff3) != 1) {
        uVar13 = (ulong)((uVar14 & 0xfffffff7) == 3);
      }
      goto LAB_00e85428;
    case 2:
      bVar4 = true;
      if ((uVar14 & 0xfffffff3) == 2) goto LAB_00e859b0;
      uVar13 = (ulong)((uVar14 & 0xfffffff7) == 3);
      goto LAB_00e85428;
    case 3:
      if ((uVar14 & 0xfffffff7) == 4) goto switchD_00e855ec_default;
      if ((uVar14 & 0xfffffff7) == 2) {
        uVar13 = 1;
        goto LAB_00e85428;
      }
      break;
    case 4:
      bVar4 = true;
      if ((uVar14 & 0xfffffff5) != 4) {
        bVar4 = (uVar14 & 0xfffffff7) == 5;
      }
LAB_00e859b0:
      uVar13 = (ulong)bVar4;
      goto LAB_00e85428;
    case 5:
      if ((uVar14 & 0xfffffff7) == 2) goto switchD_00e855ec_default;
      if ((uVar14 & 0xfffffff7) == 4) {
        uVar13 = 1;
        goto LAB_00e85428;
      }
      break;
    case 6:
      if ((uVar14 & 0xfffffff7) == 1) goto switchD_00e855ec_default;
      if ((uVar14 & 0xfffffff7) == 6) {
        uVar13 = 1;
        goto LAB_00e85428;
      }
      break;
    default:
      goto switchD_00e8590c_default;
    }
    return 0;
  }
  lVar15 = FUN_00fcdc28();
  if (param_2[4] == lVar15) {
    uVar7 = FUN_00fd48e8(param_2 + 4,param_3 + 4);
  }
  else {
    uVar7 = FUN_00fcf554(param_2 + 4,param_3 + 4);
  }
  switch(param_1) {
  case 0:
switchD_00e859f0_caseD_0:
    uVar10 = FUN_00e98624(uVar10);
    return uVar10;
  case 1:
    bVar4 = uVar7 == 1;
    goto LAB_00e85a88;
  case 2:
    bVar4 = uVar7 == 2;
    goto LAB_00e85a88;
  case 3:
    uVar7 = uVar7 - 1;
    goto LAB_00e85a48;
  case 4:
    bVar4 = uVar7 == 0;
    goto LAB_00e85a88;
  case 5:
    uVar10 = FUN_00e985c8(uVar10,uVar7 < 2,0);
    break;
  case 6:
    uVar10 = FUN_00e985c8(uVar10,(uVar7 & 0xfffffffd) == 0,0);
    break;
  case 7:
    bVar4 = uVar7 == 3;
    goto LAB_00e859f8;
  case 8:
    bVar4 = uVar7 == 3;
LAB_00e85a88:
    uVar10 = FUN_00e985c8(uVar10,bVar4,0);
    break;
  case 9:
    uVar10 = FUN_00e985c8(uVar10,(uVar7 & 0xfffffffd) == 1,0);
    break;
  case 10:
    uVar7 = uVar7 - 2;
LAB_00e85a48:
    uVar10 = FUN_00e985c8(uVar10,uVar7 < 2,0);
    break;
  case 0xb:
    bVar4 = uVar7 == 0;
    goto LAB_00e859f8;
  case 0xc:
    uVar10 = FUN_00e985c8(uVar10,uVar7 == 0 || uVar7 == 3,0);
    break;
  case 0xd:
    bVar4 = uVar7 == 2;
    goto LAB_00e859f8;
  case 0xe:
    bVar4 = uVar7 == 1;
LAB_00e859f8:
    uVar10 = FUN_00e985c8(uVar10,!bVar4,0);
    break;
  default:
switchD_00e859f0_default:
                    /* WARNING: Could not recover jumptable at 0x00e8574c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar10 = (*(code *)(&UNK_00e85750 + (long)(char)(&DAT_012b85dc)[uVar7] * 4))();
    return uVar10;
  }
  return uVar10;
switchD_00e8590c_default:
  if ((char)param_3[2] == '\r') goto code_r0x00e855c4;
  goto LAB_00e853bc;
code_r0x00e855c4:
  plVar1 = param_2 + 3;
  plVar2 = param_3 + 3;
  switch(uVar14) {
  case 0x20:
    if (*(uint *)(param_2 + 4) < 0x41) {
      uVar3 = param_2[3] == param_3[3];
    }
    else {
      uVar3 = FUN_00fd9568();
    }
    uVar10 = FUN_00e985c8(uVar10,uVar3,0);
    return uVar10;
  case 0x21:
    if (*(uint *)(param_2 + 4) < 0x41) {
      bVar6 = param_2[3] == param_3[3];
    }
    else {
      bVar6 = FUN_00fd9568();
    }
    uVar10 = FUN_00e985c8(uVar10,bVar6 ^ 1,0);
    return uVar10;
  case 0x22:
    iVar9 = FUN_00fd9598();
    goto LAB_00e85620;
  case 0x23:
    uVar13 = FUN_00fd9598();
    goto LAB_00e85600;
  case 0x24:
    uVar13 = FUN_00fd9598();
    uVar13 = uVar13 >> 0x1f & 1;
    break;
  case 0x25:
    iVar9 = FUN_00fd9598();
    goto LAB_00e85640;
  case 0x26:
    iVar9 = FUN_00fd9610(plVar1,plVar2);
LAB_00e85620:
    uVar10 = FUN_00e985c8(uVar10,0 < iVar9,0);
    return uVar10;
  case 0x27:
    uVar13 = FUN_00fd9610(plVar1,plVar2);
LAB_00e85600:
    uVar10 = FUN_00e985c8(uVar10,(uVar13 ^ 0x80000000) >> 0x1f & 1,0);
    return uVar10;
  case 0x28:
    uVar13 = FUN_00fd9610(plVar1,plVar2);
    uVar13 = uVar13 >> 0x1f & 1;
    break;
  case 0x29:
    iVar9 = FUN_00fd9610(plVar1,plVar2);
LAB_00e85640:
    uVar10 = FUN_00e985c8(uVar10,iVar9 < 1,0);
    return uVar10;
  default:
switchD_00e855ec_default:
    uVar13 = 0;
  }
LAB_00e85428:
  uVar10 = FUN_00e985c8(uVar10,uVar13,0);
  return uVar10;
}

