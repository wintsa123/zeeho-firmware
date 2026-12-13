// 功能：功能未能确认；函数体调用了 FUN_008f88a8、FUN_008eec90。
// rea decompile_all
// name: FUN_0090812c
// address: 0x90812c
// body: available
// range: 0x90812c-0x90827f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0090812c(long param_1,long param_2)

{
  undefined1 uVar1;
  undefined1 auVar2 [12];
  char *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 local_30 [12];
  undefined4 uStack_24;
  undefined1 local_20 [12];
  undefined4 uStack_14;
  long local_10;
  undefined4 local_8;
  
  local_30._0_8_ = 0;
  local_30._8_4_ = 0;
  local_20._0_8_ = 0;
  local_20._8_4_ = 0;
  FUN_008f88a8(param_1,**(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],
               local_30,local_20);
  local_30 = FUN_008eec90(param_1,local_30._0_8_,CONCAT44(uStack_24,local_30._8_4_));
  local_20 = FUN_008eec90(param_1,local_20._0_8_,CONCAT44(uStack_14,local_20._8_4_));
  pcVar3 = (char *)FUN_00a4f330(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20));
  auVar2 = local_30;
  if (*pcVar3 != '\0') {
    auVar2 = local_20;
    local_20 = local_30;
  }
  local_10 = *(long *)(param_2 + 0x40);
  uVar5 = *(undefined8 *)(param_1 + 8);
  local_30 = auVar2;
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  local_8 = *(undefined4 *)(param_2 + 0x3c);
  uVar1 = **(undefined1 **)(param_2 + 0x28);
  uVar4 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  auVar6 = FUN_008efbf0(param_1,local_30._0_8_,CONCAT44(uStack_24,local_30._8_4_),local_20._0_8_,
                        CONCAT44(uStack_14,local_20._8_4_));
  auVar6 = FUN_007df47c(uVar5,0xac,&local_10,uVar1,uVar4,auVar6._0_8_,auVar6._8_8_,0);
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return auVar6;
}

