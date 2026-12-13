// 功能：功能未能确认；根据 iVar3 分派处理分支。
// rea decompile_all
// name: FUN_004ceae0
// address: 0x4ceae0
// body: available
// range: 0x4ceae0-0x4cefab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004ceae0(long param_1,uint param_2,long param_3,uint param_4,uint param_5,uint param_6)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  uint local_18;
  uint local_14;
  undefined8 local_10;
  undefined8 local_8;
  
  local_10 = 0;
  local_8 = 0;
  local_18 = param_4;
  local_14 = param_2;
  lVar8 = FUN_004c95a0(param_1,&local_14,&local_10,0,0);
  lVar9 = FUN_004c95a0(param_3,&local_18,&local_8,0,0);
  if (param_6 < param_5) {
    return false;
  }
  if (lVar8 == 0) {
    return lVar9 == 0;
  }
  if (lVar9 == 0) {
    return false;
  }
  cVar2 = FUN_004c9760(local_10,local_8);
  if (cVar2 == '\0') {
    return false;
  }
  if (*(int *)(lVar8 + 0x48) != *(int *)(lVar9 + 0x48)) {
    return false;
  }
  if ((lVar8 == lVar9) && (local_14 == local_18)) {
    return true;
  }
  iVar3 = FUN_0050b560(*(undefined4 *)(lVar8 + 0x44),*(undefined4 *)(lVar9 + 0x44));
  if (iVar3 == 0) {
    return false;
  }
  iVar3 = *(int *)(lVar8 + 0x48);
  if (iVar3 - 0xe6U < 0xd) {
    return false;
  }
  if (iVar3 - 0x110U < 2) {
    return false;
  }
  if (*(int *)(lVar9 + 0x48) - 0xe6U < 0xd) {
    return false;
  }
  if (*(int *)(lVar9 + 0x48) - 0x110U < 2) {
    return false;
  }
  if (((*(byte *)(lVar8 + 0x40) ^ *(byte *)(lVar9 + 0x40)) & 1) != 0) {
    return false;
  }
  if ((*(byte *)(lVar8 + 0x40) & 1) != 0) {
    if (*(long *)(lVar8 + 0x50) != *(long *)(lVar9 + 0x50)) {
      return false;
    }
    cVar2 = FUN_004c8980(lVar8,lVar9);
    if (cVar2 == '\0') {
      return false;
    }
    cVar2 = FUN_004c8980(lVar9,lVar8);
    if (cVar2 == '\0') {
      return false;
    }
  }
  if ((*(int *)(param_1 + 0x48) == 0x48) || (lVar10 = *(long *)(param_1 + 0x20), lVar10 == 0)) {
    iVar5 = 0;
    if (*(int *)(param_3 + 0x48) != 0x48) goto LAB_004cec70;
  }
  else {
    iVar5 = 0;
    do {
      lVar10 = *(long *)(lVar10 + 0x18);
      iVar5 = iVar5 + 1;
    } while (lVar10 != 0);
    if (*(int *)(param_3 + 0x48) == 0x48) {
      iVar11 = 0;
    }
    else {
LAB_004cec70:
      iVar11 = 0;
      for (lVar10 = *(long *)(param_3 + 0x20); lVar10 != 0; lVar10 = *(long *)(lVar10 + 0x18)) {
        iVar11 = iVar11 + 1;
      }
    }
    if (iVar5 != iVar11) {
      return false;
    }
  }
  switch(iVar3) {
  case 0:
  case 1:
  case 3:
  case 4:
  case 5:
  case 8:
  case 9:
  case 10:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x58:
  case 0x59:
  case 0x5c:
  case 0x5d:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 99:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0xa4:
  case 0xb4:
  case 0xb6:
  case 0xba:
  case 0xbe:
  case 0x118:
  case 0x131:
    goto switchD_004cecac_caseD_0;
  default:
    goto LAB_004ceb88;
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
    bVar1 = *(int *)(lVar8 + 0x98) == *(int *)(lVar9 + 0x98);
    break;
  case 0x2b:
    if (local_14 != local_18) {
      return false;
    }
    lVar12 = *(long *)(lVar8 + 0x20);
    iVar3 = *(int *)(lVar12 + 0x40);
    while (iVar3 != 0) {
      lVar12 = *(long *)(lVar12 + 0x18);
      iVar3 = *(int *)(lVar12 + 0x40);
    }
    lVar10 = *(long *)(lVar9 + 0x20);
    uVar4 = *(undefined4 *)(*(long *)(lVar12 + 8) + 0x44);
    iVar3 = *(int *)(lVar10 + 0x40);
    while (iVar3 != 0) {
      lVar10 = *(long *)(lVar10 + 0x18);
      iVar3 = *(int *)(lVar10 + 0x40);
    }
    goto LAB_004cece0;
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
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
    if (*(int *)(lVar8 + 0x98) != *(int *)(lVar9 + 0x98)) {
      return false;
    }
    lVar10 = *(long *)(lVar8 + 0x20);
    if (*(int *)(lVar10 + 0x40) == 0) {
      uVar4 = *(undefined4 *)(*(long *)(lVar10 + 8) + 0x44);
    }
    else {
      lVar12 = lVar10;
      do {
        lVar12 = *(long *)(lVar12 + 0x18);
      } while (*(int *)(lVar12 + 0x40) != 0);
      uVar4 = *(undefined4 *)(*(long *)(lVar12 + 8) + 0x44);
      do {
        lVar10 = *(long *)(lVar10 + 0x18);
      } while (*(int *)(lVar10 + 0x40) != 0);
    }
LAB_004cece0:
    iVar3 = FUN_0050b560(uVar4,*(undefined4 *)(*(long *)(lVar10 + 8) + 0x44));
    bVar1 = iVar3 != 0;
    break;
  case 0x40:
  case 0x41:
  case 0x47:
    bVar1 = *(long *)(lVar8 + 0x98) == *(long *)(lVar9 + 0x98);
    break;
  case 0x42:
    if (local_14 != local_18) {
      return false;
    }
    if (*(long *)(lVar8 + 0x98) != *(long *)(lVar9 + 0x98)) {
      return false;
    }
    goto LAB_004ced04;
  case 0x43:
    uVar6 = FUN_0050b4a0(*(undefined4 *)(lVar8 + 0x44));
    uVar7 = FUN_0050b4a0(*(undefined4 *)(lVar9 + 0x44));
    if ((local_14 < uVar6) && (local_18 < uVar7)) {
      lVar10 = FUN_004cea40(lVar8);
      lVar12 = FUN_004cea40(lVar9,local_18);
      bVar1 = lVar10 == lVar12;
    }
    else {
      bVar1 = false;
    }
    break;
  case 0x44:
  case 0x45:
  case 0xff:
    if (local_14 != local_18) {
      return false;
    }
    if (*(int *)(lVar8 + 0x98) != *(int *)(lVar9 + 0x98)) {
      return false;
    }
    goto LAB_004ced04;
  case 0xc4:
  case 0xe0:
  case 0xf4:
  case 0xfa:
  case 0xfd:
  case 0x102:
  case 0x10a:
    bVar1 = local_14 == local_18;
    break;
  case 0xe1:
    if (lVar8 != lVar9) {
      return false;
    }
    goto LAB_004ced04;
  }
  if (bVar1) {
    iVar3 = *(int *)(lVar8 + 0x48);
switchD_004cecac_caseD_0:
    if (iVar3 == 0x48) {
      return true;
    }
LAB_004ced04:
    cVar2 = '\x01';
    uVar6 = 0;
    while( true ) {
      lVar10 = *(long *)(lVar8 + 0x20);
      if (lVar10 == 0) {
        return (bool)cVar2;
      }
      uVar7 = 0;
      lVar12 = lVar10;
      do {
        lVar12 = *(long *)(lVar12 + 0x18);
        uVar7 = uVar7 + 1;
      } while (lVar12 != 0);
      if (uVar7 <= uVar6) {
        return (bool)cVar2;
      }
      if (cVar2 == '\0') break;
      for (; uVar6 != *(uint *)(lVar10 + 0x40); lVar10 = *(long *)(lVar10 + 0x18)) {
      }
      lVar12 = *(long *)(lVar9 + 0x20);
      lVar10 = *(long *)(lVar10 + 8);
      uVar7 = *(uint *)(lVar12 + 0x40);
      while (uVar6 != uVar7) {
        lVar12 = *(long *)(lVar12 + 0x18);
        uVar7 = *(uint *)(lVar12 + 0x40);
      }
      lVar12 = *(long *)(lVar12 + 8);
      iVar3 = FUN_0050b4a0(*(undefined4 *)(lVar10 + 0x44));
      iVar5 = FUN_0050b4a0(*(undefined4 *)(lVar12 + 0x44));
      if (iVar3 == iVar5) {
        iVar3 = FUN_0050b4a0(*(undefined4 *)(lVar10 + 0x44));
        iVar5 = FUN_0050b4a0(*(undefined4 *)(lVar8 + 0x44));
        if (iVar3 == iVar5) goto LAB_004ced90;
        iVar3 = FUN_0050b4a0(*(undefined4 *)(lVar10 + 0x44));
        if (iVar3 != 1) {
          return false;
        }
        cVar2 = FUN_004ceae0(lVar10,0,lVar12,0,param_5 + 1,param_6);
      }
      else {
LAB_004ced90:
        cVar2 = FUN_004ceae0(lVar10,local_14,lVar12,local_18,param_5 + 1,param_6);
      }
      uVar6 = uVar6 + 1;
      if (*(int *)(lVar8 + 0x48) == 0x48) {
        return (bool)cVar2;
      }
    }
  }
LAB_004ceb88:
  return false;
}

