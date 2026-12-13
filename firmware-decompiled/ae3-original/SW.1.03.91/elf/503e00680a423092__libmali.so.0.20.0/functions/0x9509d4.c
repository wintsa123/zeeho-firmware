// 功能：功能未能确认；根据 **(undefined2 **)(lVar3 + 0x18) 分派处理分支。
// rea decompile_all
// name: FUN_009509d4
// address: 0x9509d4
// body: available
// range: 0x9509d4-0x950b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x950ad4 to 0x95d9dc FUN_0095d9dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009509d4(long param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  
  uVar1 = *(uint *)(*(long *)(param_1 + 0x78) + 0x15c);
  if ((uVar1 & 0xfffffffd) != 1) {
    return;
  }
  if (uVar1 == 1) {
    lVar4 = **(long **)(param_1 + 0x90);
    lVar3 = lVar4 + 0x70;
    cVar2 = FUN_00e78644(lVar3,0x39);
    if (((cVar2 != '\0') || (cVar2 = FUN_00e78644(lVar3,0x1e), cVar2 == '\0')) ||
       ((*(ushort *)(lVar4 + 0x12) >> 3 & 1) != 0)) goto LAB_00950a20;
  }
  if (*(char *)(*(long *)(param_1 + 0x98) + 0x6c0) == '\0') {
    return;
  }
LAB_00950a20:
  lVar4 = *(long *)(param_2 + 0x20);
  lVar3 = *(long *)(param_2 + 8);
  while (lVar4 + 0x18 != lVar3) {
    switch(**(undefined2 **)(lVar3 + 0x18)) {
    case 0:
    case 8:
    case 10:
    case 0xe:
    case 0xf:
    case 0x2d:
switchD_00950a60_caseD_0:
      lVar3 = *(long *)(lVar3 + 8);
      break;
    default:
      switch(**(undefined2 **)(lVar3 + 0x18)) {
      case 2:
      case 3:
      case 4:
      case 6:
      case 9:
      case 0xc:
      case 0xd:
      case 0x11:
      case 0x12:
        goto switchD_00950a60_caseD_0;
      default:
        if (lVar4 + 0x18 != lVar3) goto LAB_00950aa8;
        goto LAB_00950a70;
      }
    }
  }
LAB_00950a70:
  if (lVar4 == *(long *)(*(long *)(lVar4 + 0x38) + 0x140)) {
    return;
  }
LAB_00950aa8:
  FUN_0095d9dc(param_1,*(long *)(*(long *)(param_1 + 0x90) + 0x180) +
                       (ulong)*(uint *)(*(long *)(param_2 + 0x28) + 0x10) * 0x30);
  return;
}

