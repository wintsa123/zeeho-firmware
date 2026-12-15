// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x98 处的操作。
// rea decompile_all
// name: FUN_00392ee0
// address: 0x392ee0
// body: available
// range: 0x392ee0-0x392fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00392ee0(long param_1,int *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  
  FUN_00391e80(param_1,param_3,param_4);
  if (param_2 == (int *)0x0) {
    param_2 = &DAT_011a17d0;
  }
  if (*(int *)(param_1 + 0x98) != 2) {
    if (*param_2 == 1) {
      *(undefined4 *)(param_1 + 0x98) = 1;
    }
    else if (*param_2 == 2) {
      *(undefined4 *)(param_1 + 0x98) = 0;
    }
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    uVar4 = (uint)*(byte *)(param_2 + 1);
    if (uVar4 != 0) {
      bVar2 = *(byte *)(param_2 + 1) & *(byte *)((long)param_2 + 5);
      uVar1 = *(uint *)(param_1 + 0x188);
      bVar3 = bVar2 & *(byte *)((long)param_2 + 6);
      if ((bVar3 & 0xf) != 0) {
        pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x68));
        if ((bVar3 & 1) != 0) {
          *(int *)(param_1 + 0x178) = param_2[2];
        }
        if ((bVar3 >> 1 & 1) != 0) {
          *(int *)(param_1 + 0x17c) = param_2[3];
        }
        if ((bVar3 >> 2 & 1) != 0) {
          *(int *)(param_1 + 0x180) = param_2[4];
        }
        if ((bVar3 >> 3 & 1) != 0) {
          *(int *)(param_1 + 0x184) = param_2[5];
        }
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x68));
        uVar4 = (uint)*(byte *)(param_2 + 1);
      }
      *(uint *)(param_1 + 0x188) =
           (uVar1 >> 4 & 0xf & ~uVar4 | bVar2 & 0xf) << 4 | uVar1 & 0xf & ~uVar4 | bVar3 & 0xf;
    }
  }
  return;
}

