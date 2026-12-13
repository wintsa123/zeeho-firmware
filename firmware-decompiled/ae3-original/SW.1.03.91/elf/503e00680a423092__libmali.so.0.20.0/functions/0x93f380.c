// 功能：功能未能确认；函数体调用了 FUN_0093c004、FUN_0093b584。
// rea decompile_all
// name: FUN_0093f380
// address: 0x93f380
// body: available
// range: 0x93f380-0x93f57f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0093f380(long param_1,long param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  char local_20 [8];
  undefined8 local_18;
  long local_10;
  undefined4 local_8;
  
  plVar6 = *(long **)(param_2 + 0x20);
  local_20[0] = *(char *)(*(long *)(*plVar6 + 0x28) + (ulong)*(uint *)(plVar6 + 1) * 0x10);
  local_18 = *(undefined8 *)(*(long *)(*plVar6 + 0x28) + (ulong)*(uint *)(plVar6 + 1) * 0x10 + 8);
  auVar9 = FUN_0093c004(param_1,*plVar6,plVar6[1]);
  auVar10 = FUN_0093b584(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                         *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30));
  local_10 = *(long *)(param_2 + 0x40);
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  local_8 = *(undefined4 *)(param_2 + 0x3c);
  uVar1 = **(undefined1 **)(param_2 + 0x28);
  uVar8 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  if (local_20[0] == '\0') {
    uVar3 = FUN_00b44b5c();
  }
  else {
    uVar3 = FUN_005c814c(local_20);
  }
  lVar7 = *(long *)(param_1 + 8);
  uVar5 = FUN_00a4f330(*(undefined8 *)(lVar7 + 0x20));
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
  FUN_007e2ee4(lVar7,uVar3,&local_10,uVar5,0,0,0);
  auVar11 = FUN_007e3d8c(lVar7,0x86,&local_10,uVar1,uVar8,auVar10._0_8_,auVar10._8_8_);
  auVar9 = FUN_007e3d8c(*(undefined8 *)(param_1 + 8),0x83,&local_10,
                        **(undefined1 **)(param_2 + 0x28),
                        *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),auVar9._0_8_,
                        auVar9._8_8_,*(undefined8 *)(param_1 + 8),auVar11._0_8_,
                        auVar10._8_8_ & 0xffffffff00000000 | auVar11._8_8_ & 0xffffffff,0);
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return auVar9;
}

