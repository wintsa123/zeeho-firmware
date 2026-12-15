// 功能：功能未能确认；函数体调用了 FUN_00efd4e0、FUN_00f09ad4。
// rea decompile_all
// name: FUN_00b2e81c
// address: 0xb2e81c
// body: available
// range: 0xb2e81c-0xb2ea27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb2e9d4 to 0xfec1d0 FUN_00fec1d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb2ea18 to 0xfec1d0 FUN_00fec1d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00b2e81c(undefined8 param_1,long param_2,char param_3)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  char *local_a8 [2];
  char local_98;
  undefined1 local_97;
  char *local_90 [2];
  char local_80;
  undefined1 local_7f;
  undefined1 auStack_78 [24];
  char *local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  char *local_48 [2];
  char local_38;
  undefined1 local_37;
  char *local_30 [2];
  char local_20;
  undefined1 local_1f;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  puVar7 = *(undefined8 **)(*(long *)(*(long *)(param_2 + 8) + 0x38) + 0x28);
  lVar2 = FUN_00efd4e0(puVar7,"__safestack_unsafe_stack_ptr",0x1c);
  if ((lVar2 == 0) || (cVar1 = *(char *)(lVar2 + 0x10), cVar1 != '\x03')) {
    uVar3 = FUN_00f09ad4(*puVar7,0);
    uVar6 = 3;
    if (param_3 == '\0') {
      uVar6 = 0;
    }
    local_7 = 1;
    local_8 = 3;
    local_18[0] = "__safestack_unsafe_stack_ptr";
    lVar2 = FUN_00f0bbf8(0x58,1);
    FUN_00ec9018(lVar2,puVar7,uVar3,0,0,0,local_18,0,uVar6,0,0);
  }
  else {
    lVar4 = FUN_00f09ad4(*puVar7,0);
    if (*(long *)(lVar2 + 0x18) != lVar4) {
      local_48[0] = "__safestack_unsafe_stack_ptr";
      local_37 = 1;
      local_1f = 1;
      local_30[0] = " must have void* type";
      local_38 = cVar1;
      local_20 = cVar1;
      FUN_00711e40(local_18,local_48,local_30);
                    /* WARNING: Subroutine does not return */
      FUN_00fec1d0(local_18,1);
    }
    if (((*(byte *)(lVar2 + 0x21) >> 2 & 7) != 0) != (bool)param_3) {
      local_97 = 1;
      local_a8[0] = "__safestack_unsafe_stack_ptr";
      local_7f = 1;
      local_90[0] = " must ";
      local_98 = cVar1;
      local_80 = cVar1;
      FUN_00711e40(auStack_78,local_a8,local_90);
      if (param_3 == '\0') {
        pcVar5 = "not ";
      }
      else {
        pcVar5 = "";
      }
      local_50 = 1;
      local_4f = 1;
      if (*pcVar5 != '\0') {
        local_50 = 3;
        local_60[0] = pcVar5;
      }
      FUN_00711e40(local_48,auStack_78,local_60);
      local_1f = 1;
      local_30[0] = "be thread-local";
      local_20 = 3;
      FUN_00711e40(local_18,local_48,local_30);
                    /* WARNING: Subroutine does not return */
      FUN_00fec1d0(local_18,1);
    }
  }
  return lVar2;
}

