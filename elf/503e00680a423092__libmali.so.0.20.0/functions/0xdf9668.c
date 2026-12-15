// 功能：功能未能确认；检查 local_198[0] 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00df9668
// address: 0xdf9668
// body: available
// range: 0xdf9668-0xdf97b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00df96a4) */

undefined8
FUN_00df9668(undefined8 param_1,undefined8 param_2,long **param_3,undefined8 param_4,
            undefined1 param_5,undefined1 param_6,undefined1 param_7)

{
  long ***ppplVar1;
  long ***ppplVar2;
  uint local_198 [2];
  long ***local_190;
  uint local_188;
  long **local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  local_198[0] = (uint)((byte)local_198[0] | 1);
  local_198[1] = 0;
  local_198[0] = local_198[0] & 1;
  for (ppplVar2 = (long ***)&local_190; &local_10 != ppplVar2; ppplVar2 = ppplVar2 + 0xc) {
    if (ppplVar2 != (long ***)0x0) {
      *ppplVar2 = (long **)0xfffffffffffffffc;
    }
  }
  local_10 = param_3;
  local_8 = param_5;
  local_7 = param_7;
  FUN_00df9414(param_1,param_2,local_198,param_3,param_4,param_5,param_6,param_7);
  if ((local_198[0] & 1) == 0) {
    if (local_188 != 0) {
      ppplVar2 = local_190 + (ulong)local_188 * 0xc;
      ppplVar1 = local_190;
      if (ppplVar2 == local_190) goto LAB_00df9770;
      goto LAB_00df9718;
    }
  }
  else {
    ppplVar2 = &local_10;
    ppplVar1 = (long ***)&local_190;
LAB_00df9718:
    do {
      if (((*ppplVar1 != (long **)0xfffffffffffffffc) && (*ppplVar1 != (long **)0xfffffffffffffff0))
         && (ppplVar1[4] != ppplVar1[5])) {
        free(ppplVar1[5]);
      }
      ppplVar1 = ppplVar1 + 0xc;
    } while (ppplVar2 != ppplVar1);
    if ((local_198[0] & 1) != 0) {
      return param_1;
    }
  }
  ppplVar2 = local_190;
LAB_00df9770:
  operator_delete(ppplVar2);
  return param_1;
}

