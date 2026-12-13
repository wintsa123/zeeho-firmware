// 功能：功能未能确认；函数体调用了 FUN_00b44b5c、FUN_005c814c。
// rea decompile_all
// name: FUN_007c9324
// address: 0x7c9324
// body: available
// range: 0x7c9324-0x7c943f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_007c9324(undefined8 param_1,long param_2,long param_3,uint param_4,int param_5)

{
  char cVar1;
  uint uVar2;
  char local_70 [8];
  undefined8 local_68;
  undefined1 auStack_60 [48];
  undefined1 auStack_30 [48];
  
  if (((((*(byte *)(param_2 + 0x1a) >> 3 & 1) == 0) && ((*(byte *)(param_3 + 0x1a) >> 3 & 1) == 0))
      && ((*(ushort *)(param_2 + 0x1a) >> 7 & 7) == 0)) &&
     ((*(ushort *)(param_3 + 0x1a) >> 7 & 7) == 0)) {
    if ((**(long **)(param_2 + 0x20) == **(long **)(param_3 + 0x20)) &&
       ((int)(*(long **)(param_2 + 0x20))[1] == (int)(*(long **)(param_3 + 0x20))[1])) {
      local_70[0] = **(char **)(param_2 + 0x28);
      local_68 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
      if (local_70[0] == '\0') {
        uVar2 = FUN_00b44b5c(local_70);
      }
      else {
        uVar2 = FUN_005c814c(local_70);
      }
      if (param_4 == uVar2 >> 3) {
        FUN_007edf84(auStack_60,param_3,param_1);
        FUN_007edf84(auStack_30,param_2,param_1);
        cVar1 = FUN_007edd70(auStack_60,auStack_30,param_1);
        if (cVar1 != '\0') {
          return param_4 * param_5 == 0;
        }
      }
    }
  }
  return false;
}

