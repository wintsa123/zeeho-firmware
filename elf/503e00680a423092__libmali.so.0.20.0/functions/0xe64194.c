// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_00e64194
// address: 0xe64194
// body: available
// range: 0xe64194-0xe645db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00e64194(uint param_1,uint param_2,ulong param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  undefined *puVar13;
  
  uVar8 = param_2 & 0x7fffffff;
  uVar11 = (uint)param_3;
  if ((param_1 & 0xfffffffd) == 0) {
    uVar11 = uVar11 & 0x7fffffff;
    bVar1 = 0x7f800000 < uVar11;
    bVar4 = (param_3 & 0x7fffffff) == 0;
    bVar5 = uVar11 == 0x7f800000;
    bVar2 = uVar11 + 0xb0000000 < 0x2f800000;
    uVar12 = 0x95 - (uVar11 >> 0x17);
    bVar3 = uVar11 - 1 < 0x2effffff;
    if (uVar12 < 0x17) {
      bVar6 = uVar11 == (-2 << (ulong)(uVar12 & 0x1f) & uVar11);
      uVar12 = (uint)bVar6;
      if (bVar6) goto LAB_00e64388;
LAB_00e64228:
      uVar11 = 0;
    }
    else {
      bVar6 = bVar4;
      if ((int)uVar12 < 0) {
        if (!bVar1) goto LAB_00e64388;
        bVar6 = uVar11 == (uVar11 | 0x400000);
      }
      uVar12 = 0;
      if (!bVar6) goto LAB_00e64228;
LAB_00e64388:
      iVar7 = FUN_00e5e3c0(uVar11 - 0x800000,2);
      param_3 = param_3 & 0xffffffff;
      if (uVar11 - 0x800000 != iVar7) {
        uVar12 = 1;
        goto LAB_00e64228;
      }
      uVar12 = 0;
      uVar11 = 1;
    }
    if (uVar8 != 0) goto LAB_00e642a0;
LAB_00e64234:
    iVar7 = 4;
    if (-1 < (int)param_2) {
      iVar7 = 5;
    }
  }
  else {
    uVar12 = uVar11 & 1;
    bVar4 = uVar11 == 0;
    uVar11 = uVar12 ^ 1;
    bVar3 = false;
    bVar2 = false;
    bVar5 = false;
    bVar1 = false;
    if (uVar8 == 0) goto LAB_00e64234;
LAB_00e642a0:
    if (uVar8 - 1 < 0x3f7fffff) {
      iVar7 = 3;
      if (-1 < (int)param_2) {
        iVar7 = 6;
      }
    }
    else if (uVar8 == 0x3f800000) {
      iVar7 = 2;
      if (-1 < (int)param_2) {
        iVar7 = 7;
      }
    }
    else if (uVar8 + 0xc07fffff < 0x3fffffff) {
      iVar7 = 8;
      if ((int)param_2 < 0) {
        iVar7 = 1;
      }
    }
    else {
      iVar7 = 10;
      if ((uVar8 == 0x7f800000) && (iVar7 = 0, -1 < (int)param_2)) {
        iVar7 = 9;
      }
    }
  }
  iVar9 = 6;
  if ((!bVar4) && (iVar9 = 0xd, !bVar1)) {
    uVar10 = param_3 >> 0x1f;
    if (bVar5) {
      iVar9 = 0;
      if ((uVar10 & 1) == 0) {
        iVar9 = 0xc;
      }
    }
    else if (bVar2) {
      iVar9 = 0xb;
      if ((uVar10 & 1) != 0) {
        iVar9 = 1;
      }
    }
    else if (bVar3) {
      iVar9 = 5;
      if ((uVar10 & 1) == 0) {
        iVar9 = 7;
      }
    }
    else if (uVar11 == 0) {
      if (uVar12 == 0) {
        iVar9 = 4;
        if ((uVar10 & 1) == 0) {
          iVar9 = 8;
        }
      }
      else {
        iVar9 = 3;
        if ((uVar10 & 1) == 0) {
          iVar9 = 9;
        }
      }
    }
    else {
      iVar9 = 2;
      if ((uVar10 & 1) == 0) {
        iVar9 = 10;
      }
    }
  }
  if (3 < param_1) {
    return 0;
  }
  switch(param_1) {
  default:
    puVar13 = &UNK_012b4fd0;
    break;
  case 2:
    puVar13 = &UNK_012b40d0;
    break;
  case 3:
    puVar13 = &UNK_012b6460;
  }
  uVar8 = 0;
  uVar11 = (uint)param_3;
  if ((param_1 != 3) ||
     ((*(int *)(puVar13 + ((long)iVar9 * 0xb + (long)iVar7) * 4) + 2U & 0xfffffffb) != 0))
  goto LAB_00e642f4;
  uVar10 = (ulong)(param_2 >> 0x1c) & 7;
  if (uVar11 == 0xd) {
LAB_00e6458c:
    uVar8 = *(uint *)(&DAT_012b5bc0 + (uVar10 + 8) * 4) >> 1 & 0xffff;
  }
  else {
    if (uVar11 < 0xe) {
      if (uVar11 == 3) {
        uVar8 = *(uint *)(&DAT_012b5bc0 + uVar10 * 4) & 0xffff;
        goto LAB_00e642f4;
      }
      if ((2 < uVar11) && (uVar11 - 6 < 2)) {
LAB_00e64414:
        uVar8 = *(uint *)(&DAT_012b5bc0 + uVar10 * 4) >> 1 & 0xffff;
        goto LAB_00e642f4;
      }
    }
    else if (uVar11 < 0xfffffffb) {
      if (0xfffffff8 < uVar11) goto LAB_00e6458c;
      if (uVar11 == 0xfffffff3) goto LAB_00e64414;
    }
    else if (uVar11 == 0xfffffffd) {
      uVar8 = (uint)*(ushort *)(&DAT_012b5be0 + uVar10 * 4);
      goto LAB_00e642f4;
    }
    uVar8 = 0;
  }
LAB_00e642f4:
  switch(*(int *)(puVar13 + ((long)iVar9 * 0xb + (long)iVar7) * 4)) {
  case 0:
    uVar11 = 0;
    break;
  case 1:
    uVar11 = 0x3f800000;
    break;
  case 2:
    uVar11 = uVar8 | 0x7fa00000;
    break;
  case 3:
    uVar11 = 0x7f800000;
    break;
  case 4:
    uVar11 = 0x80000000;
    break;
  case 5:
    uVar11 = 0x7fe80000;
    break;
  case 6:
    uVar11 = param_2 | 0x400000;
    break;
  case 7:
    uVar11 = uVar11 | 0x400000;
    break;
  case 8:
    uVar11 = uVar11 | 0x400000;
    param_2 = param_2 | 0x400000;
    if ((int)(uVar11 ^ (uint)((int)uVar11 >> 0x1f) >> 1) <
        (int)(param_2 ^ (uint)((int)param_2 >> 0x1f) >> 1)) {
      uVar11 = param_2;
    }
    break;
  case -3:
    uVar11 = 0xff800000;
    break;
  case -2:
    uVar11 = uVar8 | 0xffa00000;
    break;
  case -1:
    uVar11 = 0xbf800000;
    break;
  default:
    uVar11 = 0xdeadbeef;
  }
  return uVar11;
}

