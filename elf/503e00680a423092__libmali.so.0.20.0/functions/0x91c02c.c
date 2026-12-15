// 功能：功能未能确认；函数体调用了 FUN_00918c8c、FUN_00ef4498。
// rea decompile_all
// name: FUN_0091c02c
// address: 0x91c02c
// body: available
// range: 0x91c02c-0x91c1af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0091c02c(long param_1,long param_2)

{
  byte bVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  undefined2 uVar7;
  long local_20;
  undefined4 local_18;
  long local_10;
  undefined8 local_8;
  
  auVar3 = FUN_00918c8c(param_1,**(undefined8 **)(param_2 + 0x20),
                        (*(undefined8 **)(param_2 + 0x20))[1]);
  local_20 = *(long *)(param_2 + 0x40);
  uVar2 = *(undefined8 *)(param_1 + 8);
  if (local_20 != 0) {
    FUN_00ef4498(&local_20,local_20,2);
  }
  local_18 = *(undefined4 *)(param_2 + 0x3c);
  bVar1 = **(byte **)(param_2 + 0x28);
  local_8 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  local_10 = CONCAT71(local_10._1_7_,bVar1);
  if (bVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0091c1ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    auVar3 = (*(code *)(&UNK_0091c1b0 + (long)(char)(&DAT_0128beec)[bVar1 - 0xe] * 4))();
    return auVar3;
  }
  auVar4 = FUN_00b45f20(&local_10);
  uVar7 = 0;
  uVar5 = *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28);
  uVar6 = *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30);
  auVar3 = FUN_007e3d8c(uVar2,0xa8,&local_20,auVar4._0_8_,auVar4._8_8_,auVar3._0_8_,auVar3._8_8_);
  if (local_20 != 0) {
    FUN_00ef1b74(&local_20);
  }
  local_10 = *(long *)(param_2 + 0x40);
  uVar2 = *(undefined8 *)(param_1 + 8);
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x3c));
  auVar3 = FUN_007df47c(uVar2,0x7b,&local_10,**(undefined1 **)(param_2 + 0x28),
                        *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),auVar3._0_8_,
                        auVar3._8_8_,0,uVar5,uVar6,uVar7);
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return auVar3;
}

