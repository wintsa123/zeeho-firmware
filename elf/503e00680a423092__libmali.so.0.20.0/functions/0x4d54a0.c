// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_004d54a0
// address: 0x4d54a0
// body: available
// range: 0x4d54a0-0x4d56db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004d54a0(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  
  uVar1 = *(uint *)(param_2 + 0x48);
  if (uVar1 < 0x149) {
    if (0x146 < uVar1) goto LAB_004d5548;
    if (uVar1 < 0xfd) {
      if ((0xe1 < uVar1) || (uVar1 == 0xe0)) goto LAB_004d5548;
    }
    else if (uVar1 - 0xff < 0x13) goto LAB_004d5548;
  }
  else if (uVar1 < 0x158) {
    if (((0x154 < uVar1) || (uVar1 == 0x14a)) || (uVar1 == 0x14e)) {
LAB_004d5548:
      lVar3 = *(long *)(param_2 + 0x20);
      iVar2 = *(int *)(lVar3 + 0x40);
      while (iVar2 != 0) {
        lVar3 = *(long *)(lVar3 + 0x18);
        iVar2 = *(int *)(lVar3 + 0x40);
      }
      lVar3 = *(long *)(lVar3 + 8);
      switch(uVar1) {
      case 0xe0:
      case 0xe2:
      case 0xe3:
      case 0xf4:
      case 0xfa:
      case 0x102:
      case 0x10a:
        return false;
      default:
        return true;
      case 0xf5:
      case 0x103:
      case 0x10b:
        goto switchD_004d5584_caseD_f5;
      case 0xf6:
      case 0x104:
      case 0x10c:
        if (**(int **)(param_1 + 0x80) == 4) {
          return true;
        }
        if (**(int **)(param_1 + 0x80) == 5) {
          iVar2 = FUN_0050b4c0(*(undefined4 *)(lVar3 + 0x44));
          return iVar2 == 1;
        }
        return false;
      case 0xff:
        iVar2 = FUN_0050b4c0(*(undefined4 *)(lVar3 + 0x44));
        if (iVar2 == 9) {
          return false;
        }
        iVar2 = FUN_0050b4c0(*(undefined4 *)(lVar3 + 0x44));
        return iVar2 != 8;
      }
    }
  }
  else if (uVar1 - 0x160 < 4) goto LAB_004d5548;
  if ((0xd7 < uVar1) && (((uVar1 < 0xde || (uVar1 == 300)) && (*(int *)(param_2 + 0x98) == 1)))) {
    return true;
  }
  if (uVar1 < 0xe0) {
    if ((0xdd < uVar1) || (uVar1 == 0x29)) {
      return true;
    }
    if (uVar1 < 0x2a) {
      if (uVar1 - 0x24 < 4) {
        return true;
      }
      return false;
    }
    if (uVar1 == 0x42) {
      return true;
    }
    if ((0x41 < uVar1) && (uVar1 - 0x4b < 4)) {
      return true;
    }
  }
  else {
    if (uVar1 < 0x145) {
      if (0x13f < uVar1) {
        return true;
      }
      if (uVar1 == 0x100) {
        return true;
      }
      return false;
    }
    if (uVar1 == 0x156) {
      return true;
    }
    if ((0x155 < uVar1) && (uVar1 - 0x15a < 2)) {
      return true;
    }
  }
  return false;
switchD_004d5584_caseD_f5:
  uVar1 = FUN_0050b4c0(*(undefined4 *)(lVar3 + 0x44));
  if (uVar1 < 2) {
    return false;
  }
  if (uVar1 != 2) {
    return true;
  }
  if (*(int *)(lVar3 + 0x48) == 0x40) {
    uVar1 = *(uint *)(*(long *)(lVar3 + 0x98) + 0x28);
  }
  else {
    if (*(int *)(lVar3 + 0x48) != 0x43) {
      return true;
    }
    FUN_0050b460(*(undefined4 *)(lVar3 + 0x44));
    uVar1 = **(uint **)(lVar3 + 0x98);
  }
  if ((uVar1 == 1) || (0x5f < uVar1)) {
    return 4 < uVar1 - 0x80 && uVar1 != 0x61;
  }
  return false;
}

