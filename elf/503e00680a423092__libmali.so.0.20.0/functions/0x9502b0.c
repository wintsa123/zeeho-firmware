// 功能：功能未能确认；检查 *puVar1 与掩码 0xfffffffffffffff8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_009502b0
// address: 0x9502b0
// body: available
// range: 0x9502b0-0x950443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9503d0 to 0xfec1d0 FUN_00fec1d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009502b0(long param_1)

{
  ulong *puVar1;
  undefined1 local_88 [16];
  undefined8 *local_78 [2];
  undefined1 local_68;
  undefined1 local_67;
  char *local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 auStack_48 [24];
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [24];
  
  puVar1 = *(ulong **)(param_1 + 0xb8);
  if (((byte)puVar1[1] >> 1 & 1) != 0) {
    if ((*(byte *)((long)puVar1 + 9) & 0xc) == 8) {
      puVar1[3] = 0;
      *(byte *)((long)puVar1 + 9) = *(byte *)((long)puVar1 + 9) & 0xf3;
    }
    *puVar1 = *puVar1 & 7;
    *(byte *)(puVar1 + 1) = (byte)puVar1[1] & 0xfd;
    puVar1 = *(ulong **)(param_1 + 0xb8);
  }
  if ((*(byte *)((long)puVar1 + 9) & 0xc) == 8) {
    local_4f = 1;
    local_60[0] = "\'";
    local_50 = 3;
    local_88 = FUN_00950290(puVar1);
    local_78[0] = (undefined8 *)local_88;
    local_67 = 1;
    local_68 = 5;
    FUN_00711e40(auStack_48,local_60,local_78);
    local_30[0] = "\' is a protected alias";
  }
  else {
    if ((*puVar1 & 0xfffffffffffffff8) == 0) {
      (**(code **)(**(long **)(param_1 + 0x88) + 0xb0))(*(long **)(param_1 + 0x88),puVar1,0);
      return;
    }
    local_4f = 1;
    local_60[0] = "\'";
    local_50 = 3;
    local_88 = FUN_00950290(puVar1);
    local_78[0] = (undefined8 *)local_88;
    local_67 = 1;
    local_68 = 5;
    FUN_00711e40(auStack_48,local_60,local_78);
    local_30[0] = "\' label emitted multiple times to assembly file";
  }
  local_1f = 1;
  local_20 = 3;
  FUN_00711e40(auStack_18,auStack_48,local_30);
                    /* WARNING: Subroutine does not return */
  FUN_00fec1d0(auStack_18,1);
}

