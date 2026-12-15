// 功能：功能未能确认；根据 cVar3 分派处理分支。
// rea decompile_all
// name: FUN_01088708
// address: 0x1088708
// body: available
// range: 0x1088708-0x108887b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1088878 to 0x10825e8 FUN_010825e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_01088708(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  long *plVar6;
  undefined8 uVar7;
  long local_8;
  
  pcVar5 = *(char **)(param_1 + 0x18);
  uVar7 = *(undefined8 *)(param_1 + 0x48);
  if (1 < (byte)(*pcVar5 + 0xb7U)) {
    return 0;
  }
  pcVar4 = pcVar5 + 1;
  *(char **)(param_1 + 0x18) = pcVar4;
  cVar3 = pcVar5[1];
  if (cVar3 == 'E') {
    *(char **)(param_1 + 0x18) = pcVar5 + 2;
    uVar7 = FUN_010825e8(param_1,0x2f,0,0);
    return uVar7;
  }
  plVar6 = &local_8;
  local_8 = 0;
  do {
    switch(cVar3) {
    case 'I':
    case 'J':
      lVar2 = FUN_01088708(param_1);
      break;
    default:
      lVar2 = FUN_01088dc4(param_1);
      break;
    case 'L':
      lVar2 = FUN_01087818(param_1);
      break;
    case 'X':
      uVar1 = *(undefined4 *)(param_1 + 0x54);
      *(undefined4 *)(param_1 + 0x54) = 1;
      *(char **)(param_1 + 0x18) = pcVar4 + 1;
      lVar2 = FUN_010880d4(param_1);
      *(undefined4 *)(param_1 + 0x54) = uVar1;
      if (**(char **)(param_1 + 0x18) != 'E') {
        return 0;
      }
      *(char **)(param_1 + 0x18) = *(char **)(param_1 + 0x18) + 1;
    }
    if (lVar2 == 0) {
      return 0;
    }
    lVar2 = FUN_010825e8(param_1,0x2f,lVar2,0);
    *plVar6 = lVar2;
    if (lVar2 == 0) {
      return 0;
    }
    pcVar4 = *(char **)(param_1 + 0x18);
    plVar6 = (long *)(lVar2 + 0x10);
    cVar3 = *pcVar4;
  } while (cVar3 != 'E');
  *(undefined8 *)(param_1 + 0x48) = uVar7;
  *(char **)(param_1 + 0x18) = pcVar4 + 1;
  return local_8;
}

