// 功能：功能未能确认；可见将 0 写入 puVar2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0091b834
// address: 0x91b834
// body: available
// range: 0x91b834-0x91b9bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0091b834(long param_1,long param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  ushort uVar4;
  ushort uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [12];
  long local_a0;
  undefined4 local_98;
  undefined8 *local_90;
  uint local_88;
  undefined4 local_84;
  undefined8 local_80 [16];
  
  local_84 = 8;
  local_88 = 0;
  uVar4 = *(ushort *)(param_2 + 0x38);
  local_90 = local_80;
  if (8 < uVar4) {
    FUN_00ffe354(&local_90,local_90,uVar4,0x10);
  }
  for (puVar2 = local_90; local_90 + (ulong)uVar4 * 2 != puVar2; puVar2 = puVar2 + 2) {
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 1) = 0;
    }
  }
  uVar5 = *(ushort *)(param_2 + 0x38);
  local_88 = (uint)uVar4;
  if (uVar5 != 0) {
    lVar8 = 0;
    lVar7 = 0;
    do {
      puVar6 = local_90;
      puVar2 = (undefined8 *)(*(long *)(param_2 + 0x20) + lVar8);
      lVar8 = lVar8 + 0x28;
      auVar12 = FUN_00918c8c(param_1,*puVar2,puVar2[1]);
      *(long *)((long)puVar6 + lVar7) = auVar12._0_8_;
      lVar1 = lVar7 + 0x10;
      *(int *)((long)puVar6 + lVar7 + 8) = auVar12._8_4_;
      lVar7 = lVar1;
    } while (lVar1 != ((ulong)(uVar5 - 1) + 1) * 0x10);
  }
  local_a0 = *(long *)(param_2 + 0x40);
  uVar9 = *(undefined8 *)(param_1 + 8);
  uVar3 = **(undefined1 **)(param_2 + 0x28);
  uVar10 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  if (local_a0 != 0) {
    FUN_00ef4498(&local_a0,local_a0,2);
  }
  local_98 = *(undefined4 *)(param_2 + 0x3c);
  auVar11 = FUN_007e1d48(uVar9,0x74,&local_a0,uVar3,uVar10,local_90,local_88,0);
  if (local_a0 != 0) {
    FUN_00ef1b74(&local_a0);
  }
  if (local_90 != local_80) {
    free(local_90);
  }
  return auVar11;
}

