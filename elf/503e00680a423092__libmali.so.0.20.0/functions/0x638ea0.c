// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_0062b964。
// rea decompile_all
// name: FUN_00638ea0
// address: 0x638ea0
// body: available
// range: 0x638ea0-0x638fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00638ea0(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined4 uVar6;
  uint uVar7;
  long lVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined1 auVar11 [16];
  long local_20;
  undefined4 local_18;
  long local_10;
  undefined4 local_8;
  
  local_20 = *(long *)(param_2 + 0x40);
  lVar8 = *(long *)(param_1 + 0x16a58);
  if (local_20 == 0) {
    local_10 = 0;
  }
  else {
    FUN_00ef4498(&local_20,local_20,2);
    local_10 = local_20;
  }
  lVar5 = *(long *)(param_2 + 0x20);
  local_18 = *(undefined4 *)(param_2 + 0x3c);
  lVar3 = *(long *)(*(long *)(lVar5 + 0x78) + 0x50);
  uVar7 = *(uint *)(lVar3 + 0x20);
  puVar4 = *(undefined8 **)(lVar3 + 0x18);
  if (0x40 < uVar7) {
    puVar4 = (undefined8 *)*puVar4;
  }
  uVar1 = (uint)puVar4 & 7;
  uVar2 = (uint)((ulong)puVar4 >> 6) & 0xf;
  if (((ulong)puVar4 >> 3 & 7) == 0) {
    uVar6 = 0x9d;
  }
  else {
    uVar7 = 0x9e;
    uVar6 = 0x9e;
    if (((uint)((ulong)puVar4 >> 3) & 7) != 1) {
      uVar6 = 0x9f;
    }
  }
  uVar10 = 0x94;
  if (uVar1 < 3) {
    uVar7 = 0x1210c90;
    uVar10 = *(undefined2 *)(&DAT_01210c90 + (ulong)uVar1 * 2);
  }
  uVar9 = 0xaa;
  if (uVar2 != 0xf) {
    uVar7 = 0x1210cb0;
    uVar9 = *(undefined2 *)(&DAT_01210cb0 + (ulong)uVar2 * 2);
  }
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2,local_18,uVar7);
    lVar5 = *(long *)(param_2 + 0x20);
  }
  local_8 = local_18;
  auVar11 = FUN_0062b964(param_4,&local_10,*(undefined8 *)(lVar5 + 0x28),
                         *(undefined8 *)(lVar5 + 0x30),*(undefined8 *)(lVar5 + 0x50),
                         *(undefined8 *)(lVar5 + 0x58),lVar8 + 0x308,uVar6,uVar9,uVar10);
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  if (local_20 != 0) {
    FUN_00ef1b74(&local_20);
  }
  return auVar11;
}

