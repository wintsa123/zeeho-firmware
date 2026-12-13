// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_01088dc4
// address: 0x1088dc4
// body: available
// range: 0x1088dc4-0x108987b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_01088dc4(long param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte bVar7;
  code *pcVar8;
  uint uVar9;
  long *plVar10;
  int *piVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  ushort uVar15;
  long lVar16;
  byte *pbVar17;
  byte *pbVar18;
  char *pcVar19;
  int *local_8;
  
  pbVar18 = *(byte **)(param_1 + 0x18);
  bVar7 = *pbVar18;
  if ((bVar7 == 0x56 || bVar7 == 0x72) || (uVar9 = (uint)bVar7, uVar9 == 0x4b)) {
    plVar10 = (long *)FUN_010826f0(param_1,&local_8,0);
    if (plVar10 == (long *)0x0) {
      return (int *)0x0;
    }
    if (**(char **)(param_1 + 0x18) == 'F') {
      piVar11 = (int *)FUN_01089a04(param_1);
      *plVar10 = (long)piVar11;
    }
    else {
      piVar11 = (int *)FUN_01088dc4();
      *plVar10 = (long)piVar11;
    }
    if (piVar11 == (int *)0x0) {
      return (int *)0x0;
    }
    if (*piVar11 - 0x1fU < 2) {
      lVar16 = *(long *)(piVar11 + 2);
      *(int **)(piVar11 + 2) = local_8;
      local_8 = (int *)*plVar10;
      *plVar10 = lVar16;
    }
    if (local_8 == (int *)0x0) {
      return (int *)0x0;
    }
    iVar2 = *(int *)(param_1 + 0x38);
    if (iVar2 < *(int *)(param_1 + 0x3c)) {
      *(int **)(*(long *)(param_1 + 0x30) + (long)iVar2 * 8) = local_8;
      *(int *)(param_1 + 0x38) = iVar2 + 1;
      return local_8;
    }
    return (int *)0x0;
  }
  switch(uVar9) {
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
  case 0x4e:
  case 0x5a:
    local_8 = (int *)FUN_0108887c(param_1);
    break;
  default:
    goto switchD_01088e40_caseD_3a;
  case 0x41:
    pbVar17 = pbVar18 + 1;
    *(byte **)(param_1 + 0x18) = pbVar17;
    if (pbVar18[1] == 0x5f) {
      lVar16 = 0;
    }
    else {
      if ((byte)(pbVar18[1] - 0x30) < 10) {
        pbVar18 = pbVar17;
        do {
          pbVar18 = pbVar18 + 1;
          *(byte **)(param_1 + 0x18) = pbVar18;
        } while ((byte)(*pbVar18 - 0x30) < 10);
        lVar16 = FUN_0108268c(param_1,pbVar17,(int)pbVar18 - (int)pbVar17);
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + 0x54);
        *(undefined4 *)(param_1 + 0x54) = 1;
        lVar16 = FUN_010880d4(param_1);
        *(undefined4 *)(param_1 + 0x54) = uVar3;
      }
      if ((lVar16 == 0) || (pbVar17 = *(byte **)(param_1 + 0x18), *pbVar17 != 0x5f))
      goto LAB_01088fe4;
    }
    *(byte **)(param_1 + 0x18) = pbVar17 + 1;
    uVar12 = FUN_01088dc4(param_1);
    local_8 = (int *)FUN_010825e8(param_1,0x2a,lVar16,uVar12);
    break;
  case 0x43:
    *(byte **)(param_1 + 0x18) = pbVar18 + 1;
    uVar12 = FUN_01088dc4(param_1);
    local_8 = (int *)FUN_010825e8(param_1,0x25,uVar12,0);
    break;
  case 0x44:
    *(byte **)(param_1 + 0x18) = pbVar18 + 1;
    if (pbVar18[1] == 0) {
      return (int *)0x0;
    }
    *(byte **)(param_1 + 0x18) = pbVar18 + 2;
    switch(pbVar18[1]) {
    case 0x46:
      iVar2 = *(int *)(param_1 + 0x28);
      if (*(int *)(param_1 + 0x2c) <= iVar2) {
        uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1000,0x108980c);
        (*pcVar8)();
      }
      *(int *)(param_1 + 0x28) = iVar2 + 1;
      local_8 = (int *)(*(long *)(param_1 + 0x20) + (long)iVar2 * 0x18);
      *(undefined4 *)(*(long *)(param_1 + 0x20) + (long)iVar2 * 0x18) = 0x2c;
      bVar1 = (byte)(pbVar18[2] - 0x30) < 10;
      *(ushort *)(local_8 + 4) = (ushort)bVar1;
      if (bVar1) {
        FUN_01082c9c(param_1 + 0x18);
      }
      piVar11 = local_8;
      uVar12 = FUN_01088dc4(param_1);
      *(undefined8 *)(piVar11 + 2) = uVar12;
      if (*(long *)(local_8 + 2) == 0) {
        return (int *)0x0;
      }
      FUN_01082c9c(param_1 + 0x18);
      pcVar19 = *(char **)(param_1 + 0x18);
      uVar15 = 0;
      if (*pcVar19 != '\0') {
        *(char **)(param_1 + 0x18) = pcVar19 + 1;
        uVar15 = (ushort)(*pcVar19 == 's');
      }
      *(ushort *)((long)local_8 + 0x12) = uVar15;
      return local_8;
    default:
      goto switchD_01088e40_caseD_3a;
    case 0x54:
    case 0x74:
      uVar3 = *(undefined4 *)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x54) = 1;
      uVar12 = FUN_010880d4(param_1);
      *(undefined4 *)(param_1 + 0x54) = uVar3;
      local_8 = (int *)FUN_010825e8(param_1,0x41,uVar12,0);
      if (local_8 == (int *)0x0) {
        return (int *)0x0;
      }
      pcVar19 = *(char **)(param_1 + 0x18);
      if (*pcVar19 == '\0') {
        return (int *)0x0;
      }
      *(char **)(param_1 + 0x18) = pcVar19 + 1;
      if (*pcVar19 != 'E') {
        return (int *)0x0;
      }
      goto LAB_01088f28;
    case 0x61:
      piVar11 = (int *)FUN_0108268c(param_1,&LAB_01318ca0,4);
      return piVar11;
    case 100:
      iVar2 = *(int *)(param_1 + 0x28);
      if (iVar2 < *(int *)(param_1 + 0x2c)) {
        *(int *)(param_1 + 0x28) = iVar2 + 1;
        piVar11 = (int *)(*(long *)(param_1 + 0x20) + (long)iVar2 * 0x18);
        if (piVar11 != (int *)0x0) {
          *(undefined4 *)(*(long *)(param_1 + 0x20) + (long)iVar2 * 0x18) = 0x27;
          *(undefined ***)(piVar11 + 2) = &PTR_s_decimal64_01397760;
          *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 9;
          return piVar11;
        }
      }
      break;
    case 0x65:
      iVar2 = *(int *)(param_1 + 0x28);
      if (iVar2 < *(int *)(param_1 + 0x2c)) {
        *(int *)(param_1 + 0x28) = iVar2 + 1;
        piVar11 = (int *)(*(long *)(param_1 + 0x20) + (long)iVar2 * 0x18);
        if (piVar11 != (int *)0x0) {
          *(undefined4 *)(*(long *)(param_1 + 0x20) + (long)iVar2 * 0x18) = 0x27;
          *(undefined ***)(piVar11 + 2) = &PTR_s_decimal128_01397780;
          *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 10;
          return piVar11;
        }
      }
      break;
    case 0x66:
      iVar2 = *(int *)(param_1 + 0x28);
      if (iVar2 < *(int *)(param_1 + 0x2c)) {
        *(int *)(param_1 + 0x28) = iVar2 + 1;
        piVar11 = (int *)(*(long *)(param_1 + 0x20) + (long)iVar2 * 0x18);
        if (piVar11 != (int *)0x0) {
          *(undefined4 *)(*(long *)(param_1 + 0x20) + (long)iVar2 * 0x18) = 0x27;
          *(undefined ***)(piVar11 + 2) = &PTR_s_decimal32_01397740;
          *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 9;
          return piVar11;
        }
      }
      break;
    case 0x68:
      iVar2 = *(int *)(param_1 + 0x28);
      if (iVar2 < *(int *)(param_1 + 0x2c)) {
        *(int *)(param_1 + 0x28) = iVar2 + 1;
        piVar11 = (int *)(*(long *)(param_1 + 0x20) + (long)iVar2 * 0x18);
        if (piVar11 != (int *)0x0) {
          *(undefined4 *)(*(long *)(param_1 + 0x20) + (long)iVar2 * 0x18) = 0x27;
          *(undefined ***)(piVar11 + 2) = &PTR_DAT_013977a0;
          *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 4;
          return piVar11;
        }
      }
      break;
    case 0x69:
      iVar2 = *(int *)(param_1 + 0x28);
      if (iVar2 < *(int *)(param_1 + 0x2c)) {
        *(int *)(param_1 + 0x28) = iVar2 + 1;
        piVar11 = (int *)(*(long *)(param_1 + 0x20) + (long)iVar2 * 0x18);
        if (piVar11 != (int *)0x0) {
          *(undefined4 *)(*(long *)(param_1 + 0x20) + (long)iVar2 * 0x18) = 0x27;
          *(undefined ***)(piVar11 + 2) = &PTR_s_char32_t_013977e0;
          *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 8;
          return piVar11;
        }
      }
      break;
    case 0x6e:
      iVar2 = *(int *)(param_1 + 0x28);
      if (iVar2 < *(int *)(param_1 + 0x2c)) {
        *(int *)(param_1 + 0x28) = iVar2 + 1;
        piVar11 = (int *)(*(long *)(param_1 + 0x20) + (long)iVar2 * 0x18);
        if (piVar11 != (int *)0x0) {
          *(undefined4 *)(*(long *)(param_1 + 0x20) + (long)iVar2 * 0x18) = 0x27;
          *(undefined ***)(piVar11 + 2) = &PTR_s_decltype_nullptr__01397800;
          *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 0x11;
          return piVar11;
        }
      }
      break;
    case 0x70:
      uVar12 = FUN_01088dc4(param_1);
      local_8 = (int *)FUN_010825e8(param_1,0x49,uVar12,0);
      goto LAB_01088f24;
    case 0x73:
      iVar2 = *(int *)(param_1 + 0x28);
      if (iVar2 < *(int *)(param_1 + 0x2c)) {
        *(int *)(param_1 + 0x28) = iVar2 + 1;
        piVar11 = (int *)(*(long *)(param_1 + 0x20) + (long)iVar2 * 0x18);
        if (piVar11 != (int *)0x0) {
          *(undefined4 *)(*(long *)(param_1 + 0x20) + (long)iVar2 * 0x18) = 0x27;
          *(undefined ***)(piVar11 + 2) = &PTR_s_char16_t_013977c0;
          *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 8;
          return piVar11;
        }
      }
      break;
    case 0x76:
      if (pbVar18[2] == 0x5f) {
        uVar3 = *(undefined4 *)(param_1 + 0x54);
        *(undefined4 *)(param_1 + 0x54) = 1;
        *(byte **)(param_1 + 0x18) = pbVar18 + 3;
        lVar16 = FUN_010880d4(param_1);
        *(undefined4 *)(param_1 + 0x54) = uVar3;
      }
      else {
        lVar16 = FUN_01082d20(param_1);
      }
      if ((lVar16 == 0) || (**(char **)(param_1 + 0x18) != '_')) goto LAB_01088fe4;
      *(char **)(param_1 + 0x18) = *(char **)(param_1 + 0x18) + 1;
      uVar12 = FUN_01088dc4(param_1);
      local_8 = (int *)FUN_010825e8(param_1,0x2d,lVar16,uVar12);
      goto LAB_01088f24;
    }
LAB_0108972c:
    local_8 = (int *)0x0;
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1000,0x108973c);
    (*pcVar8)();
  case 0x46:
    local_8 = (int *)FUN_01089a04(param_1);
    break;
  case 0x47:
    *(byte **)(param_1 + 0x18) = pbVar18 + 1;
    uVar12 = FUN_01088dc4(param_1);
    local_8 = (int *)FUN_010825e8(param_1,0x26,uVar12,0);
    break;
  case 0x4d:
    *(byte **)(param_1 + 0x18) = pbVar18 + 1;
    lVar16 = FUN_01088dc4(param_1);
    if ((lVar16 == 0) || (lVar13 = FUN_01088dc4(param_1), lVar13 == 0)) {
LAB_01088fe4:
      local_8 = (int *)0x0;
    }
    else {
      local_8 = (int *)FUN_010825e8(param_1,0x2b,lVar16,lVar13);
    }
    break;
  case 0x4f:
    *(byte **)(param_1 + 0x18) = pbVar18 + 1;
    uVar12 = FUN_01088dc4(param_1);
    local_8 = (int *)FUN_010825e8(param_1,0x24,uVar12,0);
    break;
  case 0x50:
    *(byte **)(param_1 + 0x18) = pbVar18 + 1;
    uVar12 = FUN_01088dc4(param_1);
    local_8 = (int *)FUN_010825e8(param_1,0x22,uVar12,0);
    break;
  case 0x52:
    *(byte **)(param_1 + 0x18) = pbVar18 + 1;
    uVar12 = FUN_01088dc4(param_1);
    local_8 = (int *)FUN_010825e8(param_1,0x23,uVar12,0);
    break;
  case 0x53:
    bVar7 = pbVar18[1];
    if (((9 < (byte)(bVar7 - 0x30)) && (bVar7 != 0x5f)) && (0x19 < (byte)(bVar7 + 0xbf))) {
      local_8 = (int *)FUN_0108887c(param_1);
      if (local_8 == (int *)0x0) {
        return (int *)0x0;
      }
      if (*local_8 == 0x18) {
        return local_8;
      }
      goto LAB_01088f28;
    }
    local_8 = (int *)FUN_0108290c(param_1,0);
    if (**(char **)(param_1 + 0x18) != 'I') {
      return local_8;
    }
LAB_010891c8:
    piVar11 = local_8;
    uVar12 = FUN_01088708(param_1);
    local_8 = (int *)FUN_010825e8(param_1,4,piVar11,uVar12);
    break;
  case 0x54:
    local_8 = (int *)FUN_01082e08(param_1);
    pcVar19 = *(char **)(param_1 + 0x18);
    if (*pcVar19 == 'I') {
      if (*(int *)(param_1 + 0x58) == 0) {
        if (local_8 == (int *)0x0) {
          return (int *)0x0;
        }
        iVar2 = *(int *)(param_1 + 0x38);
        if (*(int *)(param_1 + 0x3c) <= iVar2) {
          return (int *)0x0;
        }
        *(int **)(*(long *)(param_1 + 0x30) + (long)iVar2 * 8) = local_8;
        *(int *)(param_1 + 0x38) = iVar2 + 1;
        goto LAB_010891c8;
      }
      uVar3 = *(undefined4 *)(param_1 + 0x28);
      uVar4 = *(undefined4 *)(param_1 + 0x38);
      uVar5 = *(undefined4 *)(param_1 + 0x40);
      uVar6 = *(undefined4 *)(param_1 + 0x50);
      uVar12 = FUN_01088708(param_1);
      if (**(char **)(param_1 + 0x18) == 'I') {
        if (local_8 == (int *)0x0) {
          return (int *)0x0;
        }
        iVar2 = *(int *)(param_1 + 0x38);
        if (*(int *)(param_1 + 0x3c) <= iVar2) {
          return (int *)0x0;
        }
        *(int **)(*(long *)(param_1 + 0x30) + (long)iVar2 * 8) = local_8;
        *(int *)(param_1 + 0x38) = iVar2 + 1;
        local_8 = (int *)FUN_010825e8(param_1,4,local_8,uVar12);
      }
      else {
        *(undefined4 *)(param_1 + 0x50) = uVar6;
        *(char **)(param_1 + 0x18) = pcVar19;
        *(undefined4 *)(param_1 + 0x28) = uVar3;
        *(undefined4 *)(param_1 + 0x38) = uVar4;
        *(undefined4 *)(param_1 + 0x40) = uVar5;
      }
    }
    break;
  case 0x55:
    *(byte **)(param_1 + 0x18) = pbVar18 + 1;
    local_8 = (int *)FUN_01082ef4(param_1);
    uVar12 = FUN_01088dc4(param_1);
    local_8 = (int *)FUN_010825e8(param_1,0x21,uVar12,local_8);
    break;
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
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x73:
  case 0x74:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
    iVar2 = *(int *)(param_1 + 0x28);
    uVar14 = -(ulong)(uVar9 - 0x61 >> 0x1f) & 0xffffffe000000000 | (ulong)(uVar9 - 0x61) << 5;
    if (iVar2 < *(int *)(param_1 + 0x2c)) {
      *(int *)(param_1 + 0x28) = iVar2 + 1;
      piVar11 = (int *)(*(long *)(param_1 + 0x20) + (long)iVar2 * 0x18);
      if (piVar11 != (int *)0x0) {
        *(undefined4 *)(*(long *)(param_1 + 0x20) + (long)iVar2 * 0x18) = 0x27;
        *(ulong *)(piVar11 + 2) = uVar14 + 0x1397400;
        iVar2 = *(int *)(&DAT_01397408 + uVar14);
        *(byte **)(param_1 + 0x18) = pbVar18 + 1;
        *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + iVar2;
        return piVar11;
      }
    }
    goto LAB_0108972c;
  case 0x75:
    *(byte **)(param_1 + 0x18) = pbVar18 + 1;
    uVar12 = FUN_01082ef4(param_1);
    local_8 = (int *)FUN_010825e8(param_1,0x28,uVar12,0);
  }
LAB_01088f24:
  if (local_8 != (int *)0x0) {
LAB_01088f28:
    iVar2 = *(int *)(param_1 + 0x38);
    if (iVar2 < *(int *)(param_1 + 0x3c)) {
      *(int **)(*(long *)(param_1 + 0x30) + (long)iVar2 * 8) = local_8;
      *(int *)(param_1 + 0x38) = iVar2 + 1;
      return local_8;
    }
  }
switchD_01088e40_caseD_3a:
  return (int *)0x0;
}

