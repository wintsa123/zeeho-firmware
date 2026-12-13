// 功能：功能未能确认；通过 *plVar2 + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00ed9364
// address: 0xed9364
// body: available
// range: 0xed9364-0xed9467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ed9364(long *param_1,undefined8 param_2)

{
  char cVar1;
  long *plVar2;
  char in_stack_00000020;
  char in_stack_000000b8;
  undefined **local_28;
  int local_20;
  byte local_1c;
  undefined4 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_20 = 0;
  local_1c = 0;
  plVar2 = *(long **)(*param_1 + 0x50);
  local_18 = 0;
  local_8 = 0;
  local_28 = &PTR_LAB_01386f40;
  local_10 = param_2;
  if (plVar2 != (long *)0x0) {
    if (*(code **)(*plVar2 + 0x10) == FUN_00ed9084) {
      if ((code *)plVar2[2] != (code *)0x0) {
        (*(code *)plVar2[2])(&local_28,plVar2[1]);
        return;
      }
    }
    else {
      cVar1 = (**(code **)(*plVar2 + 0x10))(plVar2,&local_28);
      if (cVar1 != '\0') {
        return;
      }
      if ((7 < local_20) && (local_20 < 0x11)) {
        cVar1 = (*(code *)local_28[4])(&local_28);
        if (cVar1 == '\0') {
          return;
        }
        if ((in_stack_000000b8 != '\0') && (in_stack_00000020 == '\0')) {
          return;
        }
      }
    }
  }
  FUN_010210a8();
  FUN_010210a8();
                    /* WARNING: Could not recover jumptable at 0x00ed9464. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00ed9468 + (long)(char)(&DAT_012f9050)[local_1c] * 4))();
  return;
}

