// 功能：功能未能确认；函数体调用了 FUN_00b2b05c、FUN_00a4f330。
// rea decompile_all
// name: FUN_0092df98
// address: 0x92df98
// body: available
// range: 0x92df98-0x92e1a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0092df98(undefined8 *param_1,long param_2)

{
  undefined1 uVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  code *pcVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  long local_18;
  undefined4 local_10;
  undefined8 local_8;
  
  lVar7 = *(long *)(**(long **)(param_2 + 0x20) + 0x28);
  lVar6 = (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10;
  uVar1 = *(undefined1 *)(lVar7 + lVar6);
  uVar12 = *(undefined8 *)(lVar7 + lVar6 + 8);
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  uVar3 = local_8;
  bVar2 = (byte)local_10;
  plVar8 = (long *)*param_1;
  uVar10 = (ulong)(byte)local_10;
  pcVar11 = *(code **)(*plVar8 + 0x118);
  uVar4 = FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
  auVar13 = (*pcVar11)(plVar8,uVar4,*(undefined8 *)(param_1[1] + 0x30),uVar1,uVar12);
  auVar13._0_8_ = auVar13._0_8_;
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),auVar13._0_8_ & 0xff,
               auVar13._8_8_);
  uVar9 = auVar13._0_8_ & 0xff;
  if ((char)local_18 == '\x01') {
    FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),uVar1,uVar12);
    if ((char)local_18 == '\x01') {
      FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),uVar1,uVar12);
      auVar13 = FUN_0092d41c(*param_1,param_1 + 1,(byte)local_10,local_8);
      uVar9 = auVar13._0_8_ & 0xff;
    }
    else {
      auVar13._8_8_ = uVar3;
      auVar13._0_8_ = auVar13._0_8_ & 0xffffffffffffff00;
      uVar9 = uVar10;
    }
  }
  local_18 = *(long *)(param_2 + 0x40);
  if (local_18 != 0) {
    FUN_00ef4498(&local_18,local_18,2);
  }
  puVar5 = *(undefined8 **)(param_2 + 0x20);
  local_10 = *(undefined4 *)(param_2 + 0x3c);
  auVar13 = FUN_007e15d4(param_1[1],*(undefined2 *)(param_2 + 0x18),&local_18,
                         auVar13._0_8_ & 0xffffffffffffff00 | uVar9,auVar13._8_8_,*puVar5,puVar5[1],
                         puVar5 + 5,puVar5[5],puVar5[6],puVar5[10],puVar5[0xb],0);
  auVar13 = FUN_007e0588(param_1[1],auVar13._0_8_,auVar13._8_8_,&local_18,bVar2,uVar3);
  if (local_18 != 0) {
    FUN_00ef1b74(&local_18);
  }
  return auVar13;
}

