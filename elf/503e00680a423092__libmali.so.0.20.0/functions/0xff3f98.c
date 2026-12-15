// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00ff3f98
// address: 0xff3f98
// body: available
// range: 0xff3f98-0xff40af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xff4010 to 0x208ef0 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xff40ac to 0x208ef0 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff3f98(long param_1,void *param_2,ulong param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  
  uVar3 = *(uint *)(param_1 + 0x14);
  uVar2 = uVar3 + (int)param_3 & 0x1fffffff;
  *(uint *)(param_1 + 0x14) = uVar2;
  if (uVar2 < uVar3) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1 + (int)(param_3 >> 0x1d);
  }
  else {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + (int)(param_3 >> 0x1d);
  }
  if ((uVar3 & 0x3f) != 0) {
    uVar4 = 0x40 - (ulong)(uVar3 & 0x3f);
    lVar1 = param_1 + (ulong)(uVar3 & 0x3f);
    if (param_3 < uVar4) {
      memcpy((void *)(lVar1 + 0x18),param_2,param_3);
      return;
    }
    memcpy((void *)(lVar1 + 0x18),param_2,uVar4);
    param_3 = param_3 - uVar4;
    FUN_00ff31a8(param_1,param_1 + 0x18,0x40);
    param_2 = (void *)((long)param_2 + uVar4);
  }
  if (0x3f < param_3) {
    uVar4 = param_3 & 0xffffffffffffffc0;
    param_3 = param_3 & 0x3f;
    param_2 = (void *)FUN_00ff31a8(param_1,param_2,uVar4);
  }
  memcpy((void *)(param_1 + 0x18),param_2,param_3);
  return;
}

