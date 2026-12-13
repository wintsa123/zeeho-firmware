// 功能：功能未能确认。
// rea decompile_all
// name: FUN_009ec9b0
// address: 0x9ec9b0
// body: available
// range: 0x9ec9b0-0x9eca93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009ec9b0(long param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  long lVar4;
  ulong uVar5;
  ulong *puVar6;
  long lVar7;
  int iVar8;
  
  uVar3 = *(ushort *)((long)param_2 + 0x36);
  puVar6 = param_2;
  if ((uVar3 >> 2 & 1) != 0) {
    do {
      puVar6 = (ulong *)(*puVar6 & 0xfffffffffffffff8);
    } while ((*(ushort *)((long)puVar6 + 0x36) >> 2 & 1) != 0);
  }
  while ((uVar3 >> 3 & 1) != 0) {
    param_2 = (ulong *)param_2[1];
    uVar3 = *(ushort *)((long)param_2 + 0x36);
  }
  while (((ulong *)param_2[1] != puVar6 && ((ushort)(*(short *)puVar6[3] - 0xcU) < 2))) {
    puVar6 = (ulong *)puVar6[1];
  }
  uVar2 = *(uint *)(param_1 + 0x100);
  lVar7 = *(long *)(param_1 + 0xf0);
  if (uVar2 != 0) {
    uVar5 = (ulong)(((uint)((ulong)puVar6 >> 4) & 0xfffffff ^ (uint)puVar6 >> 9) & uVar2 - 1);
    lVar4 = uVar5 * 0x10;
    if (puVar6 == *(ulong **)(lVar7 + lVar4)) {
LAB_009eca3c:
      return *(undefined8 *)(lVar7 + lVar4 + 8);
    }
    if (*(ulong **)(lVar7 + lVar4) != (ulong *)&DAT_fffffffffffffff8) {
      iVar8 = 1;
      do {
        uVar1 = (int)uVar5 + iVar8;
        iVar8 = iVar8 + 1;
        uVar5 = (ulong)(uVar1 & uVar2 - 1);
        lVar4 = uVar5 * 0x10;
        if (*(ulong **)(lVar7 + lVar4) == puVar6) goto LAB_009eca3c;
      } while (*(ulong **)(lVar7 + lVar4) != (ulong *)&DAT_fffffffffffffff8);
    }
  }
  return *(undefined8 *)(lVar7 + (ulong)uVar2 * 0x10 + 8);
}

