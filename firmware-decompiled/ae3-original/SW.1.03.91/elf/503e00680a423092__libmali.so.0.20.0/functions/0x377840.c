// 功能：功能未能确认；根据 uVar3 分派处理分支。
// rea decompile_all
// name: FUN_00377840
// address: 0x377840
// body: available
// range: 0x377840-0x377bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00377840(long param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = *(int *)(param_1 + 0x3c);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  iVar4 = *(int *)(param_1 + 0x18);
  if (iVar2 == 3) {
    if (iVar4 == 1) {
      switch(uVar3) {
      case 1:
switchD_00377998_caseD_1:
        return 0x84000;
      case 2:
switchD_00377998_caseD_2:
        return 0x8c000;
      case 3:
switchD_00377998_caseD_3:
        return 0x94000;
      case 4:
switchD_00377998_caseD_4:
        return 0x9c000;
      }
    }
    else if (iVar4 == 0) {
      switch(uVar3) {
      case 1:
switchD_00377a60_caseD_1:
        return 0x83000;
      case 2:
switchD_00377a60_caseD_2:
        return 0x8b000;
      case 3:
switchD_00377a60_caseD_3:
        return 0x93000;
      case 4:
switchD_00377a60_caseD_4:
        return 0x9b000;
      }
    }
    else {
      if (iVar4 != 2) {
        return 0;
      }
      switch(uVar3) {
      case 1:
switchD_003778f4_caseD_1:
        return 0x85000;
      case 2:
switchD_003778f4_caseD_2:
        return 0x8d000;
      case 3:
switchD_003778f4_caseD_3:
        return 0x95000;
      case 4:
switchD_003778f4_caseD_4:
        return 0x9d000;
      }
    }
switchD_00377948_default:
    return 0;
  }
  if (iVar2 == 4) {
    if (iVar4 != 1) {
      if (iVar4 == 0) {
        switch(uVar3) {
        case 1:
          goto switchD_00377a60_caseD_1;
        case 2:
          goto switchD_00377a60_caseD_2;
        case 3:
          goto switchD_00377a60_caseD_3;
        case 4:
          goto switchD_00377a60_caseD_4;
        default:
          return 0;
        }
      }
      if (iVar4 != 2) {
        return 0;
      }
      switch(uVar3) {
      case 1:
        goto switchD_003778f4_caseD_1;
      case 2:
        goto switchD_003778f4_caseD_2;
      case 3:
        goto switchD_003778f4_caseD_3;
      case 4:
        goto switchD_003778f4_caseD_4;
      default:
        return 0;
      }
    }
    switch(uVar3) {
    case 1:
      goto switchD_00377998_caseD_1;
    case 2:
      goto switchD_00377998_caseD_2;
    case 3:
      goto switchD_00377998_caseD_3;
    case 4:
      goto switchD_00377998_caseD_4;
    default:
      return 0;
    }
  }
  if (iVar2 == 2) {
    if (iVar4 == 1) {
      switch(uVar3) {
      case 1:
        return 0xc4000;
      case 2:
        return 0xcc000;
      case 3:
        return 0xd4000;
      case 4:
        return 0xdc000;
      default:
        return 0;
      }
    }
    if (iVar4 == 0) {
      switch(uVar3) {
      case 1:
        return 0xc3000;
      case 2:
        return 0xcb000;
      case 3:
        return 0xd3000;
      case 4:
        return 0xdb000;
      default:
        return 0;
      }
    }
    if (iVar4 != 2) {
      return 0;
    }
    switch(uVar3) {
    case 1:
      return 0xc5000;
    case 2:
      return 0xcd000;
    case 3:
      return 0xd5000;
    case 4:
      return 0xdd000;
    default:
      return 0;
    }
  }
  switch(uVar3) {
  case 1:
    uVar5 = 0x7000;
    break;
  case 2:
    uVar5 = 0xf000;
    break;
  case 3:
    uVar5 = 0x7000;
    goto LAB_003779c8;
  case 4:
    uVar5 = 0xf000;
LAB_003779c8:
    uVar1 = uVar5 | 0xb0000;
    if (iVar4 != 2) {
      uVar1 = uVar5 | 0xd0000;
    }
    return uVar1;
  default:
    goto switchD_00377948_default;
  }
  uVar1 = uVar5 | 0xa0000;
  if (iVar4 != 2) {
    uVar1 = uVar5 | 0xc0000;
  }
  return uVar1;
}

