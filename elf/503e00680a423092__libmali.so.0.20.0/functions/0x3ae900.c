// 功能：功能未能确认；可见对 pthread_mutex_destroy 的调用。
// rea decompile_all
// name: FUN_003ae900
// address: 0x3ae900
// body: available
// range: 0x3ae900-0x3aea4f inclusive
// range: 0x3aea7c-0x3aeab3 inclusive
// range: 0x3aead4-0x3aeb0f inclusive
// range: 0x3aeb30-0x3aeb57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_003ae900(long param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  int local_1c;
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [16];
  
  iVar2 = FUN_00540240("MALI_INSTANCE",auStack_10,0xb);
  if (iVar2 == -1) {
    local_1c = 0;
    *(undefined1 *)(param_1 + 0x44) = 0;
    *(undefined1 *)(param_1 + 0x45) = 0;
    *(undefined1 *)(param_1 + 0x46) = 0;
    *(undefined4 *)(param_1 + 0x48) = param_2;
    uVar5 = 0;
    uVar4 = 1;
    while (iVar2 = FUN_003af3c0(param_1,param_2,0), iVar2 == 0) {
      if (5 < uVar4) {
        return 1;
      }
      uVar1 = uVar4 - 1;
      uVar5 = uVar4;
      uVar4 = uVar4 + 1;
      if (uVar1 < 5) {
                    /* WARNING: Could not emulate address calculation at 0x003aea24 */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (*(code *)((long)(char)(&DAT_011a6c90)[uVar1] * 4 + 0x3aea34))();
        return uVar3;
      }
    }
    if (uVar5 != 0) {
      do {
        while (uVar5 = uVar5 - 1, uVar5 == 2) {
          FUN_003af7c0(param_1);
        }
        while (uVar5 == 5) {
          pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x10));
          uVar5 = 4;
        }
      } while (uVar5 != 0);
      FUN_003af400(param_1);
    }
    local_1c = 0;
    do {
      iVar2 = FUN_003ae6a0(param_1,param_2,local_1c,1);
      local_1c = local_1c + 1;
    } while (iVar2 == 1);
  }
  else {
    iVar2 = FUN_00539600(&local_1c,auStack_10,auStack_18,10);
    if (iVar2 == 0) {
      iVar2 = FUN_003ae6a0(param_1,param_2,local_1c,1);
      return (ulong)(iVar2 == 0);
    }
    FUN_0053f820("Invalid value for environment variable MALI_INSTANCE");
  }
  return 0;
}

