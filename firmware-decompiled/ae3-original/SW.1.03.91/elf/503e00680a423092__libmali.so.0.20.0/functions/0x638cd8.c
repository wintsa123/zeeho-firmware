// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_007e2ee4。
// rea decompile_all
// name: FUN_00638cd8
// address: 0x638cd8
// body: available
// range: 0x638cd8-0x638e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00638cd8(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 in_x7;
  long lVar5;
  byte bVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  ulong in_stack_ffffffffffffff70;
  undefined8 local_18;
  long local_10;
  undefined4 local_8;
  
  local_10 = *(long *)(param_2 + 0x40);
  lVar7 = *(long *)(param_1 + 0x16a58);
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  lVar5 = *(long *)(param_2 + 0x20);
  local_8 = *(undefined4 *)(param_2 + 0x3c);
  uVar1 = **(undefined1 **)(param_2 + 0x28);
  uVar8 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  lVar2 = *(long *)(*(long *)(lVar5 + 0x50) + 0x50);
  puVar3 = *(undefined8 **)(lVar2 + 0x18);
  if (0x40 < *(uint *)(lVar2 + 0x20)) {
    puVar3 = (undefined8 *)*puVar3;
  }
  uVar4 = (ulong)puVar3 >> 2 & 1;
  if (*(char *)(lVar7 + 0x3e6) == '\0') {
    auVar9 = FUN_007e2ee4(param_4,uVar4,&local_10,5,0,0,0);
    auVar9 = FUN_007e3d8c(param_4,0x146,&local_10,uVar1,uVar8,*(undefined8 *)(lVar5 + 0x28),
                          *(undefined8 *)(lVar5 + 0x30),in_x7,auVar9,
                          in_stack_ffffffffffffff70 & 0xffffffffffff0000);
  }
  else {
    if (((ulong)puVar3 & 3) == 0) {
      bVar6 = 0x9d;
    }
    else {
      bVar6 = 0x9e;
      if (((uint)puVar3 & 3) != 1) {
        bVar6 = 0x9f;
      }
    }
    auVar9 = FUN_007e2ee4(param_4,uVar4,&local_10,5,0,0,0);
    local_18 = CONCAT71((uint7)bVar6,0x10);
    auVar10 = FUN_007e2ee4(param_4,local_18,&local_10,6,0,0,0);
    auVar9 = FUN_007e15d4(param_4,0x147,&local_10,uVar1,uVar8,*(undefined8 *)(lVar5 + 0x28),
                          *(undefined8 *)(lVar5 + 0x30),in_x7,auVar9,auVar10,0);
  }
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return auVar9;
}

