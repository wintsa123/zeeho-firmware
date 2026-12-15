// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_00b44b50。
// rea decompile_all
// name: FUN_00940ca0
// address: 0x940ca0
// body: available
// range: 0x940ca0-0x940dcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00940ca0(long param_1,long param_2)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  byte local_20 [8];
  undefined8 local_18;
  long local_10;
  undefined4 local_8;
  
  local_10 = *(long *)(param_2 + 0x40);
  local_20[0] = **(byte **)(param_2 + 0x28);
  local_18 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  local_8 = *(undefined4 *)(param_2 + 0x3c);
  uVar4 = *(undefined8 *)(param_2 + 0x50);
  if (local_20[0] != 0) {
                    /* WARNING: Could not recover jumptable at 0x00940dcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    auVar5 = (*(code *)(&UNK_00940dd0 + (long)(char)(&DAT_0128e200)[local_20[0] - 0xe] * 4))();
    return auVar5;
  }
  uVar2 = FUN_00b44b50(local_20);
  auVar5 = FUN_0093b584(param_1,**(undefined8 **)(param_2 + 0x20),
                        (*(undefined8 **)(param_2 + 0x20))[1]);
  auVar6 = FUN_0093b584(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                        *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30));
  lVar3 = *(long *)(auVar5._0_8_ + 0x28);
  lVar1 = (auVar5._8_8_ & 0xffffffff) * 0x10;
  auVar5 = FUN_007e6df8(*(undefined8 *)(param_1 + 8),*(undefined1 *)(lVar3 + lVar1),
                        *(undefined8 *)(lVar3 + lVar1 + 8),&local_10,auVar5._0_8_,auVar5._8_8_,
                        auVar6._0_8_,auVar6._8_8_,uVar4,uVar2);
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return auVar5;
}

