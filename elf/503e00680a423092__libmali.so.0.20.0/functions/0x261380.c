// 功能：功能未能确认；可见对 pthread_mutex_init、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00261380
// address: 0x261380
// body: available
// range: 0x261380-0x2614bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00261380(long param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long local_20 [4];
  
  iVar2 = pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x87930),(pthread_mutexattr_t *)0x0);
  if (iVar2 == 0) {
    *(undefined8 *)(param_1 + 0x87960) = 0;
    *(undefined8 *)(param_1 + 0x87968) = 0;
    memset((void *)(param_1 + 0x87a08),0,0x1e0);
    *(undefined8 *)(param_1 + 0x87c20) = 0;
    *(undefined8 *)(param_1 + 0x87c28) = 0;
    uVar3 = FUN_00260360();
    iVar2 = -1;
    if (uVar3 * 2 != 0) {
      iVar2 = 0x1f - (int)LZCOUNT(uVar3 * 2);
    }
    lVar5 = param_1 + 0x87c30;
    iVar2 = FUN_003a3500(lVar5,param_1,iVar2,0x640000006);
    if (iVar2 == 0) {
      lVar1 = param_1 + 0x88248;
      iVar2 = FUN_003a3620(lVar5,lVar1,(ulong)uVar3 * 2,6);
      if (iVar2 == 0) {
        local_20[0] = 0;
        local_20[1] = 0;
        local_20[2] = 0;
        local_20[3] = 0;
        iVar2 = FUN_003a3900(lVar1,local_20);
        if (iVar2 == 0) {
          lVar5 = 0;
          uVar4 = 0;
          if (uVar3 != 0) {
            do {
              *(short *)(local_20[0] + lVar5) = (short)uVar4;
              uVar4 = uVar4 + 1;
              lVar5 = lVar5 + 2;
            } while (uVar3 != uVar4);
          }
          FUN_003a5320(local_20);
          FUN_003a52c0(local_20);
          return 1;
        }
        FUN_003a37a0(lVar1);
        FUN_003a35e0(lVar5);
      }
      else {
        FUN_003a35e0(lVar5);
      }
    }
    pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x87930));
  }
  return 0;
}

