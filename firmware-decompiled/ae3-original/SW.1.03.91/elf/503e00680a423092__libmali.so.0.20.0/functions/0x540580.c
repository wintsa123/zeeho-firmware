// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00540580
// address: 0x540580
// body: available
// range: 0x540580-0x54069b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00540580(undefined8 param_1,undefined4 *param_2)

{
  size_t __n;
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined4 local_40c;
  undefined1 *local_408;
  undefined1 auStack_400 [1024];
  
  local_40c = 0;
  iVar1 = FUN_00540800();
  if (iVar1 == 0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_013ddda0);
    iVar1 = FUN_0053c680(&DAT_013de5d0,param_1,&local_408);
    if (iVar1 == 0) {
      uVar2 = FUN_0053e920(local_408 + 4,0x400);
      __n = uVar2;
      if (0x3ff < uVar2) {
        __n = 0x3ff;
      }
      memcpy(auStack_400,local_408 + 4,__n);
      auStack_400[__n] = 0;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_013ddda0);
      if (-1 < (int)uVar2) {
        iVar1 = FUN_00539600(&local_40c,auStack_400,&local_408,0);
        uVar3 = 1;
        if ((iVar1 == 0) && (local_408 != auStack_400)) {
          uVar3 = 2;
          *param_2 = local_40c;
        }
        return uVar3;
      }
    }
    else {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_013ddda0);
    }
  }
  return 0;
}

