// 功能：功能未能确认；检查条件 param_3 == 0x911f。
// rea decompile_all
// name: thunk_FUN_0025c580
// address: 0x25a800
// body: available
// range: 0x25a800-0x25a803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 thunk_FUN_0025c580(long param_1,undefined8 param_2,uint param_3,ulong *param_4)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
  lVar1 = FUN_0025cde0();
  if (lVar1 == 0) {
    return 0;
  }
  if (param_4 == (ulong *)0x0) {
    FUN_002b8d80(param_1,2,0x3d);
    return 0;
  }
  lVar3 = *(long *)(lVar1 + 0x20);
  if (*(int *)(param_1 + 0x10) != 0) {
    if (param_3 == 0x911f) {
      pthread_mutex_lock((pthread_mutex_t *)(lVar3 + 0x18));
      *param_4 = (ulong)*(uint *)(lVar3 + 0x88);
      pthread_mutex_unlock((pthread_mutex_t *)(lVar3 + 0x18));
      return 1;
    }
    if (param_3 < 0x9120) {
      if (param_3 == 0x821f) {
        *param_4 = (ulong)(*(uint *)(lVar1 + 0x580) >> 0x13) & 1;
        return 1;
      }
      if (param_3 == 0x8220) {
        *param_4 = (ulong)*(uint *)(lVar1 + 0x5ec);
        return 1;
      }
    }
    else {
      if (param_3 == 0x9120) {
        pthread_mutex_lock((pthread_mutex_t *)(lVar3 + 0x18));
        *param_4 = *(ulong *)(lVar3 + 0x90);
        pthread_mutex_unlock((pthread_mutex_t *)(lVar3 + 0x18));
        return 1;
      }
      if (param_3 == 0x9121) {
        pthread_mutex_lock((pthread_mutex_t *)(lVar3 + 0x18));
        *param_4 = *(ulong *)(lVar3 + 0x98);
        pthread_mutex_unlock((pthread_mutex_t *)(lVar3 + 0x18));
        return 1;
      }
    }
  }
  if (param_3 == 0x8765) {
    *param_4 = (ulong)*(uint *)(lVar1 + 0x584);
    return 1;
  }
  if (param_3 < 0x8766) {
    if (param_3 == 0x8764) {
      if (*(long *)(lVar1 + 0x38) == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (ulong)*(uint *)(lVar1 + 0x5e8);
      }
      *param_4 = uVar2;
      return 1;
    }
  }
  else {
    if (param_3 == 0x88bb) {
      *param_4 = 0x88b9;
      return 1;
    }
    if (param_3 == 0x88bc) {
      pthread_mutex_lock((pthread_mutex_t *)(lVar3 + 0x18));
      if (*(long *)(lVar3 + 0xa8) == 0) {
        *param_4 = 0;
      }
      else {
        *param_4 = 1;
      }
      pthread_mutex_unlock((pthread_mutex_t *)(lVar3 + 0x18));
      return 1;
    }
  }
  FUN_002b8d80(param_1,1,0xb);
  return 0;
}

