// 功能：功能未能确认；检查条件 param_1[1] != 0。
// rea decompile_all
// name: FUN_00323880
// address: 0x323880
// body: available
// range: 0x323880-0x32397f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00323880(ulong *param_1)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong local_8;
  
  uVar4 = *param_1;
  if (param_1 == (ulong *)(uVar4 + 0x87298)) {
    return uVar4;
  }
  iVar2 = FUN_003af8e0(uVar4,param_1[1],&local_8);
  if (iVar2 == 0) {
    uVar5 = local_8 >> 4;
    if (local_8 < 0x810) {
      uVar5 = 0x80;
    }
    uVar1 = local_8;
    if (0x80 < local_8) {
      uVar1 = 0x80;
    }
    if (local_8 - uVar1 < uVar5) {
      uVar5 = local_8 - uVar1;
    }
    if (uVar5 != 0) {
      param_1[3] = local_8 - uVar5;
      FUN_003af860(*param_1,param_1[1]);
      pthread_mutex_lock((pthread_mutex_t *)(uVar4 + 0x862d0));
      uVar3 = *(uint *)(uVar4 + 0x862b0);
      goto joined_r0x003238fc;
    }
    param_1[3] = local_8;
  }
  else {
    param_1[3] = 0;
  }
  pthread_mutex_lock((pthread_mutex_t *)(uVar4 + 0x862d0));
  uVar3 = *(uint *)(uVar4 + 0x862b0);
joined_r0x003238fc:
  if (uVar3 < 0x1e) {
    *(uint *)(uVar4 + 0x862b0) = uVar3 + 1;
    FUN_0053b280(uVar4 + 0x862b8,param_1 + 4);
  }
  else {
    if (param_1[1] != 0) {
      FUN_003af7e0(*param_1,param_1[1],(uint)param_1[2] >> 0xc);
    }
    FUN_003a4360(param_1);
  }
  uVar3 = pthread_mutex_unlock((pthread_mutex_t *)(uVar4 + 0x862d0));
  return (ulong)uVar3;
}

