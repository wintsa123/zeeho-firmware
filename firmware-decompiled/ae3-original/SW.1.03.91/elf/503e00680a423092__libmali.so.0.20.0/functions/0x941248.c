// 功能：功能未能确认；函数体调用了 FUN_00b2b05c、FUN_00ef4498。
// rea decompile_all
// name: FUN_00941248
// address: 0x941248
// body: available
// range: 0x941248-0x9413df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00941248(undefined8 *param_1,long param_2)

{
  undefined2 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  long local_28;
  undefined4 local_20;
  char local_18 [8];
  undefined1 local_10;
  undefined8 local_8;
  
  FUN_00b2b05c(local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  local_28 = *(long *)(param_2 + 0x40);
  if (local_28 != 0) {
    FUN_00ef4498(&local_28,local_28,2);
  }
  local_20 = *(undefined4 *)(param_2 + 0x3c);
  lVar6 = *(long *)(**(long **)(param_2 + 0x20) + 0x28);
  lVar5 = (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10;
  FUN_00b2b05c(local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),*(undefined1 *)(lVar6 + lVar5),
               *(undefined8 *)(lVar6 + lVar5 + 8));
  if (local_18[0] == '\x01') {
    puVar4 = *(undefined8 **)(param_2 + 0x20);
    if (*(short *)(param_2 + 0x18) == 0xa4) {
      auVar8 = FUN_0093b8d4(param_1,*puVar4,puVar4[1]);
      uVar7 = auVar8._0_8_;
      uVar3 = auVar8._8_8_ & 0xffffffff;
    }
    else if (*(short *)(param_2 + 0x18) == 0xa5) {
      auVar8 = FUN_0093c004(param_1,*puVar4,puVar4[1]);
      uVar7 = auVar8._0_8_;
      uVar3 = auVar8._8_8_ & 0xffffffff;
    }
    else {
      auVar8 = FUN_0093b584();
      uVar7 = auVar8._0_8_;
      uVar3 = auVar8._8_8_ & 0xffffffff;
    }
    uVar1 = *(undefined2 *)(param_2 + 0x18);
    uVar2 = param_1[1];
  }
  else {
    uVar1 = *(undefined2 *)(param_2 + 0x18);
    uVar2 = param_1[1];
    uVar7 = **(undefined8 **)(param_2 + 0x20);
    uVar3 = (*(undefined8 **)(param_2 + 0x20))[1];
  }
  auVar8 = FUN_007df47c(uVar2,uVar1,&local_28,local_10,local_8,uVar7,uVar3,0);
  if (local_28 != 0) {
    FUN_00ef1b74(&local_28);
  }
  return auVar8;
}

