// 功能：功能未能确认；函数体调用了 FUN_008f88a8、FUN_00ef4498。
// rea decompile_all
// name: FUN_0090325c
// address: 0x90325c
// body: available
// range: 0x90325c-0x9033f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0090325c(long param_1,long param_2,undefined1 (*param_3) [12],undefined1 (*param_4) [12])

{
  long lVar1;
  undefined1 auVar2 [12];
  long local_70;
  uint local_68;
  undefined4 uStack_64;
  long local_60;
  uint local_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined8 local_20;
  undefined4 local_18;
  long local_10;
  undefined4 local_8;
  
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  FUN_008f88a8(param_1,**(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],
               &local_70,&local_60);
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  FUN_008f88a8(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
               *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),&local_50,&local_40);
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  FUN_008f88a8(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x50),
               *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x58),&local_30,&local_20);
  local_10 = *(long *)(param_2 + 0x40);
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  local_8 = *(undefined4 *)(param_2 + 0x3c);
  lVar1 = *(long *)(local_70 + 0x28) + (ulong)local_68 * 0x10;
  auVar2 = FUN_007e15d4(*(undefined8 *)(param_1 + 8),*(undefined2 *)(param_2 + 0x18),&local_10,
                        *(undefined1 *)(*(long *)(local_70 + 0x28) + (ulong)local_68 * 0x10),
                        *(undefined8 *)(lVar1 + 8),local_70,CONCAT44(uStack_64,local_68),lVar1,
                        local_50,CONCAT44(uStack_44,local_48),local_30,CONCAT44(uStack_24,local_28),
                        0);
  *param_3 = auVar2;
  auVar2 = FUN_007e15d4(*(undefined8 *)(param_1 + 8),*(undefined2 *)(param_2 + 0x18),&local_10,
                        *(undefined1 *)(*(long *)(local_60 + 0x28) + (ulong)local_58 * 0x10),
                        *(undefined8 *)(*(long *)(local_60 + 0x28) + (ulong)local_58 * 0x10 + 8),
                        local_60,CONCAT44(uStack_54,local_58));
  *param_4 = auVar2;
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return;
}

