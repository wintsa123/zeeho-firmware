// 功能：功能未能确认；函数体调用了 FUN_00711e40、FUN_00fec1d0。
// rea decompile_all
// name: FUN_00f62fb8
// address: 0xf62fb8
// body: available
// range: 0xf62fb8-0xf6312f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf630b8 to 0xfec1d0 FUN_00fec1d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf6312c to 0xfec1d0 FUN_00fec1d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f62fb8(long param_1,undefined8 param_2,long param_3,int param_4)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  char *local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 auStack_48 [24];
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [24];
  
  bVar2 = *(byte *)(param_3 + 0x31);
  uVar4 = (uint)bVar2;
  if (bVar2 != 0) {
    if (*(char *)(param_3 + 0x30) != '\0') {
      uVar1 = (uint)bVar2 + param_4;
      if (*(uint *)(param_1 + 0x1d8) < uVar1) {
        uVar4 = (uint)bVar2 - (uVar1 - *(uint *)(param_1 + 0x1d8));
        cVar3 = (**(code **)(**(long **)(param_1 + 8) + 0x78))(*(long **)(param_1 + 8));
        if (cVar3 == '\0') {
          local_60[0] = "unable to write NOP sequence of ";
          local_4f = 1;
          local_50 = 3;
          FUN_00711e40(auStack_48,local_60);
          local_1f = 1;
          local_30[0] = " bytes";
          local_20 = 3;
          FUN_00711e40(auStack_18,auStack_48,local_30);
                    /* WARNING: Subroutine does not return */
          FUN_00fec1d0(auStack_18,1);
        }
      }
    }
    cVar3 = (**(code **)(**(long **)(param_1 + 8) + 0x78))(*(long **)(param_1 + 8),param_2,uVar4);
    if (cVar3 == '\0') {
      local_60[0] = "unable to write NOP sequence of ";
      local_4f = 1;
      local_50 = 3;
      FUN_00711e40(auStack_48,local_60);
      local_1f = 1;
      local_30[0] = " bytes";
      local_20 = 3;
      FUN_00711e40(auStack_18,auStack_48,local_30);
                    /* WARNING: Subroutine does not return */
      FUN_00fec1d0(auStack_18,1);
    }
  }
  return;
}

