// 功能：功能未能确认；根据 *(int *)(param_1 + 0x3c) 分派处理分支。
// rea decompile_all
// name: FUN_00383800
// address: 0x383800
// body: available
// range: 0x383800-0x383a13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Switch with 1 destination removed at 0x00383848 : 5 cases all go to same destination */
/* WARNING: Switch with 1 destination removed at 0x003838c4 : 5 cases all go to same destination */
/* WARNING: Type propagation algorithm not settling */

bool FUN_00383800(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  char cVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
LAB_00383814:
  if (*(int *)(param_1 + 0x5c) != *(int *)(param_2 + 0x5c)) {
    return false;
  }
  if (*(int *)(param_1 + 0x3c) != *(int *)(param_2 + 0x3c)) {
    return false;
  }
  if ((*(int *)(param_1 + 0x44) != *(int *)(param_2 + 0x44) && *(int *)(param_1 + 0x44) != 0xca) &&
     (*(int *)(param_2 + 0x44) != 0xca)) {
    return false;
  }
  switch(*(int *)(param_1 + 0x3c)) {
  case 1:
  case 2:
  case 3:
  case 4:
    break;
  case 5:
    return *(int *)(param_1 + 0x40) == *(int *)(param_2 + 0x40);
  case 6:
    uVar3 = *(uint *)(param_1 + 0x18);
    if (uVar3 != *(uint *)(param_2 + 0x18)) {
      return false;
    }
    if (uVar3 != 0) {
      lVar7 = *(long *)(param_1 + 0x20);
      lVar6 = *(long *)(param_2 + 0x20);
      uVar5 = 0;
      do {
        lVar1 = uVar5 * 8;
        lVar2 = uVar5 * 8;
        uVar5 = uVar5 + 1;
        cVar4 = FUN_00383800(*(undefined8 *)(lVar7 + lVar2),*(undefined8 *)(lVar6 + lVar1));
        if (uVar5 == uVar3) {
          return (bool)cVar4;
        }
      } while (cVar4 != '\0');
      return false;
    }
    break;
  case 7:
    if (*(int *)(param_1 + 0x18) != *(int *)(param_2 + 0x18)) {
      return false;
    }
    if (*(int *)(param_1 + 0x1c) != *(int *)(param_2 + 0x1c)) {
      return false;
    }
    if (*(int *)(param_1 + 0x20) == *(int *)(param_2 + 0x20)) {
      return *(char *)(param_1 + 0x2d) == *(char *)(param_2 + 0x2d);
    }
    return false;
  case 8:
    goto switchD_003838d4_caseD_8;
  case 9:
    return *(int *)(param_1 + 0x18) == *(int *)(param_2 + 0x18);
  case 10:
    uVar3 = *(uint *)(param_1 + 0x18);
    if (uVar3 != *(uint *)(param_2 + 0x18)) {
      return false;
    }
    if (uVar3 != 0) {
      lVar7 = *(long *)(param_1 + 0x20);
      lVar6 = *(long *)(param_2 + 0x20);
      uVar5 = 0;
      do {
        lVar1 = uVar5 * 8;
        lVar2 = uVar5 * 8;
        uVar5 = uVar5 + 1;
        cVar4 = FUN_00383800(*(undefined8 *)(lVar7 + lVar2),*(undefined8 *)(lVar6 + lVar1));
        if (uVar5 == uVar3) {
          return (bool)cVar4;
        }
      } while (cVar4 != '\0');
      return false;
    }
    break;
  default:
    return false;
  }
  return true;
switchD_003838d4_caseD_8:
  if (*(long *)(param_1 + 0x20) != *(long *)(param_2 + 0x20)) {
    return false;
  }
  param_1 = *(long *)(param_1 + 0x18);
  param_2 = *(long *)(param_2 + 0x18);
  goto LAB_00383814;
}

