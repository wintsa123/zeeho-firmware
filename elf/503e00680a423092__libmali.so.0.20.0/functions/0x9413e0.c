// 功能：功能未能确认；函数体调用了 FUN_00b2b05c、FUN_00b45f20。
// rea decompile_all
// name: FUN_009413e0
// address: 0x9413e0
// body: available
// range: 0x9413e0-0x94153f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_009413e0(undefined8 *param_1,long param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  byte local_28;
  undefined7 uStack_27;
  undefined8 local_20;
  long local_18;
  undefined4 local_10;
  undefined8 local_8;
  
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  local_28 = (byte)local_10;
  local_20 = local_8;
  if ((byte)local_10 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0094153c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    auVar1 = (*(code *)(&UNK_00941540 + (long)(char)(&DAT_0128e26c)[(byte)local_10 - 0xe] * 4))();
    return auVar1;
  }
  auVar1 = FUN_00b45f20(&local_28);
  local_18 = *(long *)(param_2 + 0x40);
  if (local_18 != 0) {
    FUN_00ef4498(&local_18,local_18,2);
  }
  local_10 = *(undefined4 *)(param_2 + 0x3c);
  auVar2 = FUN_0093b584(param_1,**(undefined8 **)(param_2 + 0x20),
                        (*(undefined8 **)(param_2 + 0x20))[1]);
  auVar1 = FUN_007df47c(param_1[1],0x9e,&local_18,auVar1._0_8_,auVar1._8_8_,
                        *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                        *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),0);
  auVar1 = FUN_007e15d4(param_1[1],0x75,&local_18,CONCAT71(uStack_27,local_28),local_20,auVar2._0_8_
                        ,auVar2._8_8_,param_1[1],auVar1,
                        *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x50),
                        *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x58),0);
  if (local_18 != 0) {
    FUN_00ef1b74(&local_18);
  }
  return auVar1;
}

