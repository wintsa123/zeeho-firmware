// 功能：功能未能确认；函数体调用了 FUN_00e52ea8、FUN_00e5099c。
// rea decompile_all
// name: FUN_00e52ee8
// address: 0xe52ee8
// body: available
// range: 0xe52ee8-0xe5306b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_00e52ee8(long *param_1,long *param_2,undefined8 param_3,undefined8 param_4,long *param_5,
            undefined8 param_6,undefined1 param_7)

{
  char cVar1;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined8 local_60;
  undefined8 local_58;
  long *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined1 local_8;
  undefined4 local_4;
  
  if ((((param_5 == (long *)0x0) || (local_50 = param_5, param_5[5] == 0)) &&
      ((*(byte *)(param_2 + 2) < 0x18 || (local_50 = param_2, param_2[5] == 0)))) &&
     ((local_50 = (long *)0x0, 0x17 < *(byte *)(param_1 + 2) &&
      (local_50 = param_1, param_1[5] == 0)))) {
    local_50 = (long *)0x0;
  }
  local_40 = 0;
  local_4 = 0;
  if ((param_2 != param_1) && (*param_1 == *param_2)) {
    local_60 = param_3;
    local_58 = param_4;
    local_48 = param_6;
    local_8 = param_7;
    cVar1 = FUN_00e52ea8(param_1,param_2,&local_60);
    if ((cVar1 != '\0') || (cVar1 = FUN_00e52ea8(param_2,param_1,&local_60), cVar1 != '\0')) {
      return 1;
    }
    cVar1 = *(char *)(*param_1 + 8);
    if (cVar1 == '\x10') {
      cVar1 = *(char *)(**(long **)(*param_1 + 0x10) + 8);
    }
    if (cVar1 == '\v') {
      FUN_00e5099c(auStack_a0,param_1,0,&local_60);
      FUN_00e5099c(auStack_80,param_2,0,&local_60);
      cVar1 = FUN_007c47ac(auStack_a0,auStack_70);
      if ((cVar1 == '\0') && (cVar1 = FUN_007c47ac(auStack_80,auStack_90), cVar1 == '\0')) {
        FUN_007a2304(auStack_80);
        FUN_007a2304(auStack_a0);
        return 0;
      }
      FUN_007a2304(auStack_80);
      FUN_007a2304(auStack_a0);
      return 1;
    }
  }
  return 0;
}

