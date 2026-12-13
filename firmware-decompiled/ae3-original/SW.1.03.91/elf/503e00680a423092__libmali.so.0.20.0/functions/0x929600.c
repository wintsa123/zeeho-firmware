// 功能：功能未能确认；函数体调用了 FUN_00b2b05c、FUN_00ef4498。
// rea decompile_all
// name: FUN_00929600
// address: 0x929600
// body: available
// range: 0x929600-0x9297a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00929600(undefined8 *param_1,long param_2)

{
  undefined1 auVar1 [16];
  undefined1 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 local_40 [16];
  long local_30;
  undefined4 local_28;
  long local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined8 local_10;
  
  FUN_00b2b05c(&local_20,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  uVar2 = (undefined1)local_18;
  if (**(char **)(param_2 + 0x28) == '\b') {
    local_20 = *(long *)(param_2 + 0x40);
    uVar4 = param_1[1];
    if (local_20 != 0) {
      FUN_00ef4498(&local_20,local_20,2);
    }
    local_18 = *(undefined4 *)(param_2 + 0x3c);
    auVar6 = FUN_007df47c(uVar4,0xaf,&local_20,uVar2,local_10,**(undefined8 **)(param_2 + 0x20),
                          (*(undefined8 **)(param_2 + 0x20))[1],0);
    if (local_20 != 0) {
      FUN_00ef1b74(&local_20);
    }
  }
  else {
    local_40 = FUN_00926c90(param_1,**(undefined8 **)(param_2 + 0x20),
                            (*(undefined8 **)(param_2 + 0x20))[1]);
    uVar4 = *param_1;
    uVar5 = param_1[1];
    uVar3 = FUN_00921848(**(undefined1 **)(param_2 + 0x28),
                         *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),0xb6,0xb7,0xb8,0xb9,
                         0xba);
    local_30 = *(long *)(param_2 + 0x40);
    if (local_30 != 0) {
      FUN_00ef4498(&local_30,local_30,2);
    }
    local_28 = *(undefined4 *)(param_2 + 0x3c);
    FUN_00861738(&local_20,uVar4,uVar5,uVar3,uVar2,local_10,local_40,1,0,&local_30,0,1);
    auVar1._8_8_ = CONCAT44(uStack_14,local_18);
    auVar1._0_8_ = local_20;
    auVar6._8_8_ = CONCAT44(uStack_14,local_18);
    auVar6._0_8_ = local_20;
    if (local_30 != 0) {
      FUN_00ef1b74(&local_30);
      auVar6 = auVar1;
    }
  }
  return auVar6;
}

