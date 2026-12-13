// 功能：功能未能确认；函数体调用了 FUN_00b2b05c、FUN_00ef4498。
// rea decompile_all
// name: FUN_00936f8c
// address: 0x936f8c
// body: available
// range: 0x936f8c-0x9371b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00936f8c(undefined8 *param_1,long param_2,undefined1 (*param_3) [12],
                 undefined1 (*param_4) [12])

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [12];
  undefined2 uVar11;
  char local_28;
  undefined7 uStack_27;
  undefined8 local_20;
  long local_18;
  undefined4 local_10;
  undefined8 local_8;
  
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  local_18 = *(long *)(param_2 + 0x40);
  local_28 = (char)local_10;
  local_20 = local_8;
  if (local_18 != 0) {
    FUN_00ef4498(&local_18,local_18,2);
  }
  local_10 = *(undefined4 *)(param_2 + 0x3c);
  auVar10 = FUN_007df47c(param_1[1],0x9f,&local_18,CONCAT71(uStack_27,local_28),local_20,
                         **(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],0);
  *param_3 = auVar10;
  plVar7 = *(long **)(param_2 + 0x20);
  uVar1 = *(undefined1 *)(*(long *)(*plVar7 + 0x28) + (ulong)*(uint *)(plVar7 + 1) * 0x10);
  uVar8 = *(undefined8 *)(*(long *)(*plVar7 + 0x28) + (ulong)*(uint *)(plVar7 + 1) * 0x10 + 8);
  if (local_28 == '\0') {
    uVar3 = FUN_00b44b5c();
  }
  else {
    uVar3 = FUN_005c814c(&local_28);
  }
  lVar6 = param_1[1];
  uVar5 = FUN_00a4f330(*(undefined8 *)(lVar6 + 0x20));
  iVar4 = FUN_00e9f3a8(uVar5,0);
  uVar2 = iVar4 * 8;
  if (uVar2 == 0x10) {
    uVar5 = 4;
  }
  else if (uVar2 < 0x11) {
    uVar5 = 2;
    if ((uVar2 != 1) && (uVar5 = 3, uVar2 != 8)) {
      uVar5 = 0;
    }
  }
  else if (uVar2 == 0x40) {
    uVar5 = 6;
  }
  else {
    uVar5 = 7;
    if ((uVar2 != 0x80) && (uVar5 = 5, uVar2 != 0x20)) {
      uVar5 = 0;
    }
  }
  auVar9 = FUN_007e2ee4(lVar6,uVar3,&local_18,uVar5,0,0,0);
  uVar11 = 0;
  auVar10 = FUN_007e3d8c(lVar6,0x88,&local_18,uVar1,uVar8,*plVar7,plVar7[1]);
  *param_4 = auVar10;
  auVar10 = FUN_007df47c(param_1[1],0x9f,&local_18,CONCAT71(uStack_27,local_28),local_20,
                         *(undefined8 *)*param_4,*(undefined8 *)(*param_4 + 8),0,auVar9,uVar11);
  *param_4 = auVar10;
  if (local_18 != 0) {
    FUN_00ef1b74(&local_18);
  }
  return;
}

