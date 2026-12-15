// 功能：功能未能确认；函数体调用了 FUN_0093b584、FUN_00ef4498。
// rea decompile_all
// name: FUN_0093e53c
// address: 0x93e53c
// body: available
// range: 0x93e53c-0x93e6a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0093e53c(long param_1,long param_2)

{
  uint uVar1;
  undefined1 uVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  undefined4 uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 in_x7;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  long local_20;
  undefined4 local_18;
  char local_10 [8];
  undefined8 local_8;
  
  auVar14 = FUN_0093b584(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                         *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30));
  auVar15 = FUN_0093b584(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x50),
                         *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x58));
  local_20 = *(long *)(param_2 + 0x40);
  uVar11 = *(undefined8 *)(param_1 + 8);
  if (local_20 != 0) {
    FUN_00ef4498(&local_20,local_20,2);
  }
  plVar8 = *(long **)(param_2 + 0x20);
  local_18 = *(undefined4 *)(param_2 + 0x3c);
  lVar3 = (auVar14._8_8_ & 0xffffffff) * 0x10;
  lVar9 = *(long *)(auVar14._0_8_ + 0x28);
  lVar13 = *plVar8;
  uVar1 = *(uint *)(plVar8 + 1);
  uVar2 = *(undefined1 *)(lVar9 + lVar3);
  lVar7 = *(long *)(lVar13 + 0x28);
  uVar12 = plVar8[1];
  lVar4 = (ulong)uVar1 * 0x10;
  uVar10 = *(undefined8 *)(lVar9 + lVar3 + 8);
  local_10[0] = *(char *)(lVar7 + lVar4);
  local_8 = *(undefined8 *)(lVar7 + lVar4 + 8);
  if (local_10[0] == '\0') {
    cVar5 = FUN_00b44b3c(local_10);
  }
  else {
    cVar5 = (byte)(local_10[0] - 0xeU) < 0x69;
  }
  uVar6 = 0x95;
  if (cVar5 == '\0') {
    uVar6 = 0x94;
  }
  auVar14 = FUN_007e15d4(uVar11,uVar6,&local_20,uVar2,uVar10,lVar13,
                         uVar12 & 0xffffffff00000000 | (ulong)uVar1,in_x7,auVar14,auVar15,0);
  if (local_20 != 0) {
    FUN_00ef1b74(&local_20);
  }
  return auVar14;
}

