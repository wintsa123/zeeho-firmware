// 功能：功能未能确认；可见对 pthread_mutex_init、pthread_mutex_destroy 的调用。
// rea decompile_all
// name: FUN_00355800
// address: 0x355800
// body: available
// range: 0x355800-0x35593f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00355800(long param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar2 = (undefined8 *)FUN_003a45c0(param_1 + 0x80b58,0x158);
  if (puVar2 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  puVar2[0x26] = 0;
  puVar2[0x27] = 0;
  iVar1 = pthread_mutex_init((pthread_mutex_t *)(puVar2 + 0x20),(pthread_mutexattr_t *)0x0);
  if (iVar1 != 0) {
    FUN_003a4640(puVar2);
    return (undefined8 *)0x0;
  }
  iVar1 = FUN_003a4400(puVar2 + 8,param_1,0xc,0x500000000);
  if (iVar1 == 0) {
    *(undefined4 *)(puVar2 + 1) = 1;
    puVar2[4] = param_1;
    *(undefined4 *)(puVar2 + 3) = 1;
    *(undefined4 *)((long)puVar2 + 0x2c) = param_2;
    puVar2[0x28] = param_3;
    puVar2[0x29] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    *(undefined1 *)(puVar2 + 5) = 0;
    *(undefined1 *)(puVar2 + 0x2a) = 0;
    *puVar2 = FUN_003556e0;
    puVar2[2] = FUN_00355640;
    puVar3 = puVar2;
    if ((DAT_0140ff90 & 0x7f) != 0) {
      FUN_003b4a60(puVar2);
      return puVar2;
    }
  }
  else {
    puVar3 = (undefined8 *)0x0;
    pthread_mutex_destroy((pthread_mutex_t *)(puVar2 + 0x20));
    FUN_003a4640(puVar2);
  }
  return puVar3;
}

