// 功能：功能未能确认；检查 bVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a0d2dc
// address: 0xa0d2dc
// body: available
// range: 0xa0d2dc-0xa0d42b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a0d2dc(long *param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  ulong uVar6;
  long lVar7;
  ulong *puVar8;
  ulong *puVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  
  lVar7 = *(long *)*param_1;
  bVar3 = *(byte *)(lVar7 + 3);
  if ((bVar3 & 1) == 0) {
    return;
  }
  puVar9 = *(ulong **)(lVar7 + 8);
  lVar7 = ((long *)*param_1)[1];
  uVar4 = *(ushort *)((long)puVar9 + 0x36);
  lVar11 = *(long *)(lVar7 + 0x10);
  puVar8 = puVar9;
  if ((uVar4 >> 2 & 1) != 0) {
    do {
      puVar8 = (ulong *)(*puVar8 & 0xfffffffffffffff8);
    } while ((*(ushort *)((long)puVar8 + 0x36) >> 2 & 1) != 0);
  }
  while ((uVar4 >> 3 & 1) != 0) {
    puVar9 = (ulong *)puVar9[1];
    uVar4 = *(ushort *)((long)puVar9 + 0x36);
  }
  if ((ulong *)puVar9[1] != puVar8) {
    sVar5 = *(short *)puVar8[3];
    while (((ushort)(sVar5 - 0xcU) < 2 &&
           (puVar8 = (ulong *)puVar8[1], (ulong *)puVar9[1] != puVar8))) {
      sVar5 = *(short *)puVar8[3];
    }
  }
  uVar2 = *(uint *)(lVar11 + 0x100);
  lVar11 = *(long *)(lVar11 + 0xf0);
  if (uVar2 != 0) {
    uVar6 = (ulong)(((uint)((ulong)puVar8 >> 4) & 0xfffffff ^ (uint)puVar8 >> 9) & uVar2 - 1);
    lVar12 = lVar11 + uVar6 * 0x10;
    puVar9 = *(ulong **)(lVar11 + uVar6 * 0x10);
    if (puVar9 == puVar8) goto LAB_00a0d3b0;
    if (puVar9 != (ulong *)&DAT_fffffffffffffff8) {
      iVar10 = 1;
      do {
        uVar1 = (int)uVar6 + iVar10;
        iVar10 = iVar10 + 1;
        uVar6 = (ulong)(uVar1 & uVar2 - 1);
        lVar12 = lVar11 + uVar6 * 0x10;
        puVar9 = *(ulong **)(lVar11 + uVar6 * 0x10);
        if (puVar9 == puVar8) goto LAB_00a0d3b0;
      } while (puVar9 != (ulong *)&DAT_fffffffffffffff8);
    }
  }
  lVar12 = lVar11 + (ulong)uVar2 * 0x10;
LAB_00a0d3b0:
  uVar6 = 2;
  if ((bVar3 & 0x40) == 0) {
    uVar6 = 4;
  }
  FUN_009ffc48(param_2,uVar6 | *(ulong *)(lVar12 + 8) & 0xfffffffffffffff8,
               *(undefined8 *)(lVar7 + 0x20));
  return;
}

