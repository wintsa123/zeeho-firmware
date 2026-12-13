// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x1e 处的操作。
// rea decompile_all
// name: FUN_0032ece0
// address: 0x32ece0
// body: available
// range: 0x32ece0-0x32ee03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x32ee00 to 0x32eae0 FUN_0032eae0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0032ece0(long param_1,long param_2)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  undefined8 uVar4;
  byte bVar5;
  int *piVar6;
  byte bVar7;
  
  uVar2 = *(uint *)(param_1 + 0x30);
  if (uVar2 == 1) {
    bVar3 = true;
  }
  else {
    bVar3 = true;
    if (*(int *)(param_1 + 0x2d8b0) == 0) {
      bVar3 = (*(uint *)(param_1 + 0x28fc8) | *(uint *)(param_1 + 0x43c)) !=
              *(uint *)(param_1 + 0x430);
    }
    bVar5 = *(byte *)(param_2 + 0x18);
    if (1 < uVar2) {
      bVar7 = bVar5 ^ 1;
      if (uVar2 != 2) {
        bVar7 = 1;
        bVar5 = 0;
      }
      goto LAB_0032ed34;
    }
  }
  bVar7 = 0;
  bVar5 = 1;
LAB_0032ed34:
  if ((*(int *)(param_1 + 0xdc) == 0) && (*(int *)(param_1 + 0xe0) == 0)) {
    *(undefined1 *)(param_2 + 0x1e) = 0;
  }
  else {
    *(byte *)(param_2 + 0x1e) = bVar3 & bVar5;
  }
  if (bVar3 <= bVar7) {
    if (*(char *)(param_2 + 0x1a) != '\0') {
      piVar6 = *(int **)(param_1 + 0x2da38);
      if (*(int *)(param_1 + 0x2da44) == 0) {
LAB_0032eda4:
        FUN_0032a900(param_1);
      }
      else if (*piVar6 == 0) {
        piVar1 = piVar6 + (ulong)(*(int *)(param_1 + 0x2da44) - 1) * 10 + 10;
        do {
          piVar6 = piVar6 + 10;
          if (piVar6 == piVar1) goto LAB_0032eda4;
        } while (*piVar6 == 0);
      }
    }
    if ((bVar3 != false) && (*(char *)(param_2 + 0x1c) != '\0')) {
      uVar4 = FUN_0032eae0(param_1);
      return uVar4;
    }
  }
  return 0;
}

