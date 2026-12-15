// 功能：功能未能确认；可见对 std::string::_Rep::_S_create、memcpy 的调用。
// rea decompile_all
// name: FUN_01008b90
// address: 0x1008b90
// body: available
// range: 0x1008b90-0x1008d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1008c2c to 0x107c5d4 std::__throw_logic_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01008b90(undefined8 *param_1,undefined1 *param_2,ulong param_3,undefined1 *param_4,
                 ulong param_5)

{
  long lVar1;
  char cVar2;
  ulong *puVar3;
  ulong *puVar4;
  allocator aaStack_8 [8];
  
  if (param_2 == param_2 + param_3) {
    puVar4 = (ulong *)&DAT_0140e830;
  }
  else {
    if ((param_2 + param_3 != (undefined1 *)0x0) && (param_2 == (undefined1 *)0x0))
    goto LAB_01008c24;
    puVar3 = (ulong *)std::string::_Rep::_S_create(param_3,0,aaStack_8);
    puVar4 = puVar3 + 3;
    if (param_3 == 1) {
      *(undefined1 *)(puVar3 + 3) = *param_2;
    }
    else {
      puVar4 = memcpy(puVar4,param_2,param_3);
    }
    if (puVar3 != &std::string::_Rep::_S_empty_rep_storage) {
      *(undefined4 *)(puVar3 + 2) = 0;
      *puVar3 = param_3;
      *(undefined1 *)((long)puVar3 + param_3 + 0x18) = 0;
    }
  }
  *param_1 = puVar4;
  if (param_4 + param_5 == param_4) {
    puVar4 = (ulong *)&DAT_0140e830;
  }
  else {
    if ((param_4 + param_5 != (undefined1 *)0x0) && (param_4 == (undefined1 *)0x0)) {
LAB_01008c24:
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_S_construct null not valid");
    }
    puVar3 = (ulong *)std::string::_Rep::_S_create(param_5,0,aaStack_8);
    puVar4 = puVar3 + 3;
    if (param_5 == 1) {
      *(undefined1 *)(puVar3 + 3) = *param_4;
    }
    else {
      puVar4 = memcpy(puVar4,param_4,param_5);
    }
    if (puVar3 != &std::string::_Rep::_S_empty_rep_storage) {
      *(undefined4 *)(puVar3 + 2) = 0;
      *puVar3 = param_5;
      *(undefined1 *)((long)puVar3 + param_5 + 0x18) = 0;
    }
  }
  param_1[1] = puVar4;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if (DAT_013fb370 == 0) {
    FUN_00ff43a4(&DAT_013fb370,FUN_007110ac,FUN_00711088);
  }
  lVar1 = DAT_013fb370;
  cVar2 = FUN_01007bf8();
  if (cVar2 == '\0') {
    *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + 1;
  }
  else {
    FUN_00ff5320(lVar1);
  }
  if (DAT_013fb458 != (undefined8 *)0x0) {
    *(undefined8 **)((long)DAT_013fb458 + 0x30) = param_1 + 7;
  }
  param_1[7] = DAT_013fb458;
  param_1[6] = &DAT_013fb458;
  DAT_013fb458 = param_1;
  cVar2 = FUN_01007bf8();
  if (cVar2 == '\0') {
    *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + -1;
    return;
  }
  FUN_00ff533c(lVar1);
  return;
}

