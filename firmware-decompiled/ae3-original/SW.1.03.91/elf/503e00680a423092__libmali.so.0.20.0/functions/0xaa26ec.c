// 功能：功能未能确认；可见返回表达式 iVar1 == 0。
// rea decompile_all
// name: FUN_00aa26ec
// address: 0xaa26ec
// body: available
// range: 0xaa26ec-0xaa2953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xaa2950 to 0xfec1d0 FUN_00fec1d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00aa26ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,char param_4)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  int local_2a0 [4];
  undefined1 local_290;
  undefined1 local_28f;
  char *local_288 [2];
  undefined1 local_278;
  undefined1 local_277;
  undefined1 auStack_270 [24];
  char *local_258 [2];
  undefined1 local_248;
  undefined1 local_247;
  undefined8 local_240;
  undefined8 local_238;
  undefined1 *local_1f0;
  undefined1 *local_1e8;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined1 auStack_1d0 [64];
  void *local_190;
  undefined8 local_188;
  undefined4 local_180;
  void *local_178;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined1 *local_160;
  undefined4 local_158;
  undefined4 local_154;
  undefined1 auStack_150 [64];
  undefined1 *local_110;
  undefined4 local_108;
  undefined4 local_104;
  undefined1 auStack_100 [64];
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 auStack_b0 [64];
  undefined1 *local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 auStack_60 [32];
  undefined8 local_40;
  long *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  
  local_1e0 = 8;
  local_160 = auStack_150;
  local_110 = auStack_100;
  local_c0 = auStack_b0;
  local_70 = auStack_60;
  local_1f0 = auStack_1d0;
  local_154 = 0x10;
  local_104 = 0x10;
  local_b4 = 0x10;
  local_64 = 4;
  local_1dc = 0;
  local_1d8 = 0;
  local_190 = (void *)0x0;
  local_188 = 0;
  local_180 = 0;
  local_168 = 0;
  local_178 = (void *)0x0;
  local_170 = 0;
  local_16c = 0;
  local_158 = 0;
  local_108 = 0;
  local_b8 = 0;
  local_68 = 0;
  local_40 = 0;
  local_28 = 0;
  local_38 = (long *)0x0;
  local_30 = 0;
  local_2c = 0;
  local_240 = param_2;
  local_238 = param_3;
  local_1e8 = local_1f0;
  iVar1 = FUN_00a9fcec(&local_240,param_1);
  if (local_28 != 0) {
    plVar3 = local_38 + (ulong)local_28 * 0x29;
    plVar2 = local_38;
    if (local_38 == plVar3) goto LAB_00aa2844;
    do {
      if ((*plVar2 != -8) && (*plVar2 != -0x10)) {
        if ((void *)plVar2[0x1d] != (void *)plVar2[0x1e]) {
          free((void *)plVar2[0x1e]);
        }
        if ((void *)plVar2[0x11] != (void *)plVar2[0x12]) {
          free((void *)plVar2[0x12]);
        }
        operator_delete((void *)plVar2[0xe]);
        operator_delete((void *)plVar2[0xb]);
        operator_delete((void *)plVar2[8]);
        operator_delete((void *)plVar2[5]);
        operator_delete((void *)plVar2[2]);
      }
      plVar2 = plVar2 + 0x29;
    } while (plVar3 != plVar2);
  }
  plVar3 = local_38;
LAB_00aa2844:
  operator_delete(plVar3);
  if (local_70 != auStack_60) {
    free(local_70);
  }
  if (local_c0 != auStack_b0) {
    free(local_c0);
  }
  if (local_110 != auStack_100) {
    free(local_110);
  }
  if (local_160 != auStack_150) {
    free(local_160);
  }
  operator_delete(local_178);
  free(local_190);
  if (local_1f0 != local_1e8) {
    free(local_1e8);
  }
  if ((iVar1 != 0) && (param_4 != '\0')) {
    local_288[0] = "Found ";
    local_290 = 9;
    local_277 = 1;
    local_278 = 3;
    local_28f = 1;
    local_2a0[0] = iVar1;
    FUN_00711e40(auStack_270,local_288,local_2a0);
    local_247 = 1;
    local_258[0] = " machine code errors.";
    local_248 = 3;
    FUN_00711e40(&local_240,auStack_270,local_258);
                    /* WARNING: Subroutine does not return */
    FUN_00fec1d0(&local_240,1);
  }
  return iVar1 == 0;
}

