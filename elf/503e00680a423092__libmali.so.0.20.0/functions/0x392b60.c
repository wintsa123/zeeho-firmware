// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
// rea decompile_all
// name: FUN_00392b60
// address: 0x392b60
// body: available
// range: 0x392b60-0x392d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00392b60(long param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 local_68;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined1 auStack_50 [40];
  undefined8 local_28;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  
  if (param_1 == param_2) {
    return 0;
  }
  iVar5 = FUN_00397440(param_1 + 0x50);
  iVar6 = FUN_00397440(param_2 + 0x50);
  if (iVar5 != iVar6) {
    return 3;
  }
  if (iVar5 != 0) {
    iVar6 = 0;
    do {
      local_28 = 0;
      uStack_20 = 0;
      local_14 = *(undefined4 *)(param_1 + 0x60);
      local_1c = (undefined4)*(undefined8 *)(param_1 + 0x58);
      uStack_18 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x58) >> 0x20);
      iVar7 = FUN_00391fe0(param_1,iVar6,&local_28,auStack_50);
      if (iVar7 != 0) goto LAB_00392ca4;
      iVar1 = iVar6 + 1;
      local_68 = 0;
      uStack_60 = 0;
      local_54 = *(undefined4 *)(param_2 + 0x60);
      local_5c = (undefined4)*(undefined8 *)(param_2 + 0x58);
      uStack_58 = (undefined4)((ulong)*(undefined8 *)(param_2 + 0x58) >> 0x20);
      iVar7 = FUN_00391fe0(param_2,iVar6,&local_68,&local_28);
      if (iVar7 != 0) {
        FUN_00390600(auStack_50,&local_28);
        goto LAB_00392ca4;
      }
      iVar7 = FUN_00390620(auStack_50);
      FUN_00390600(&local_28);
      FUN_00390600(auStack_50);
      if (iVar7 != 0) goto LAB_00392ca4;
      iVar6 = iVar1;
    } while (iVar1 != iVar5);
  }
  iVar7 = 0;
LAB_00392ca4:
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x68));
  uVar4 = *(undefined4 *)(param_1 + 0x188);
  uVar2 = *(undefined8 *)(param_1 + 0x178);
  uVar3 = *(undefined8 *)(param_1 + 0x180);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x68));
  pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x68));
  *(undefined8 *)(param_2 + 0x178) = uVar2;
  *(undefined8 *)(param_2 + 0x180) = uVar3;
  *(undefined4 *)(param_2 + 0x188) = uVar4;
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x68));
  return iVar7;
}

