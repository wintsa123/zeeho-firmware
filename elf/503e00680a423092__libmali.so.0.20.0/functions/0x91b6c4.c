// 功能：功能未能确认；函数体调用了 FUN_00918c8c、FUN_00ef4498。
// rea decompile_all
// name: FUN_0091b6c4
// address: 0x91b6c4
// body: available
// range: 0x91b6c4-0x91b833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0091b6c4(long param_1,long param_2)

{
  undefined2 uVar1;
  char cVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  long local_20;
  undefined4 local_18;
  long local_10;
  undefined8 local_8;
  
  auVar4 = FUN_00918c8c(param_1,**(undefined8 **)(param_2 + 0x20),
                        (*(undefined8 **)(param_2 + 0x20))[1]);
  local_20 = *(long *)(param_2 + 0x40);
  uVar3 = *(undefined8 *)(param_1 + 8);
  uVar1 = *(undefined2 *)(param_2 + 0x18);
  if (local_20 != 0) {
    FUN_00ef4498(&local_20,local_20,2);
  }
  local_18 = *(undefined4 *)(param_2 + 0x3c);
  cVar2 = **(char **)(param_2 + 0x28);
  local_8 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  local_10 = CONCAT71(local_10._1_7_,cVar2);
  if (cVar2 == '\0') {
    cVar2 = FUN_00b44b3c(&local_10);
    if (cVar2 != '\0') goto LAB_0091b828;
  }
  else if ((byte)(cVar2 - 0xeU) < 0x69) {
LAB_0091b828:
    auVar5 = FUN_0062f34c(&local_10);
    goto LAB_0091b754;
  }
  auVar5._8_8_ = local_8;
  auVar5._0_8_ = local_10;
LAB_0091b754:
  auVar4 = FUN_007df47c(uVar3,uVar1,&local_20,auVar5._0_8_,auVar5._8_8_,auVar4._0_8_,auVar4._8_8_,0)
  ;
  if (local_20 != 0) {
    FUN_00ef1b74(&local_20);
  }
  local_10 = *(long *)(param_2 + 0x40);
  uVar3 = *(undefined8 *)(param_1 + 8);
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x3c));
  auVar4 = FUN_007df47c(uVar3,0x7b,&local_10,**(undefined1 **)(param_2 + 0x28),
                        *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),auVar4._0_8_,
                        auVar4._8_8_,0);
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return auVar4;
}

