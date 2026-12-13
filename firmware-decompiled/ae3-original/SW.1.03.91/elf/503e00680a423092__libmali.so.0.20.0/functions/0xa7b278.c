// 功能：功能未能确认；可见对 memcpy、abort 的调用。
// rea decompile_all
// name: FUN_00a7b278
// address: 0xa7b278
// body: available
// range: 0xa7b278-0xa7b403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa7b2ec to 0x209ba0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_00a7b278(void *param_1,long *param_2,undefined4 *param_3,undefined4 *param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  ulong uVar2;
  ulong uVar3;
  size_t __n;
  undefined4 local_44 [3];
  undefined8 local_38;
  ulong local_30;
  long local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  long local_8;
  
  if (param_3 + 1 <= param_4) {
    *param_3 = param_5;
    return param_3 + 1;
  }
  __n = (long)param_4 - (long)param_3;
  local_44[0] = param_5;
  memcpy(param_3,local_44,__n);
  if (*param_2 == 0) {
    local_30 = *(ulong *)((long)param_1 + 0x78);
    local_10 = local_30 ^ local_30 >> 0x2f;
    uVar3 = local_30 ^ 0xb492b66fbe98f273;
    local_18 = local_30 * -0x4b6d499041670d8d;
    uVar2 = (local_10 ^ local_18) * -0x622015f714c7d297;
    local_38 = 0;
    local_20 = uVar3 >> 0x31 | uVar3 << 0xf;
    uVar3 = (uVar3 * -0x622015f714c7d297 ^ 0xb492b66fbe98f273 ^ uVar3 * -0x622015f714c7d297 >> 0x2f)
            * -0x622015f714c7d297;
    uVar2 = (uVar2 ^ local_10 ^ uVar2 >> 0x2f) * -0x622015f714c7d297;
    local_28 = (uVar3 ^ uVar3 >> 0x2f) * -0x622015f714c7d297;
    local_8 = (uVar2 ^ uVar2 >> 0x2f) * -0x622015f714c7d297;
    FUN_00722028(&local_38,param_1);
    *(undefined8 *)((long)param_1 + 0x40) = local_38;
    *(ulong *)((long)param_1 + 0x48) = local_30;
    *(long *)((long)param_1 + 0x70) = local_8;
    *(long *)((long)param_1 + 0x50) = local_28;
    *(ulong *)((long)param_1 + 0x58) = local_20;
    *(ulong *)((long)param_1 + 0x60) = local_18;
    *(ulong *)((long)param_1 + 0x68) = local_10;
    *param_2 = 0x40;
  }
  else {
    FUN_00722028((long)param_1 + 0x40,param_1);
    *param_2 = *param_2 + 0x40;
  }
  puVar1 = (undefined4 *)((long)param_1 + (4 - __n));
  if (param_4 < puVar1) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  memcpy(param_1,(void *)((long)local_44 + __n),4 - __n);
  return puVar1;
}

