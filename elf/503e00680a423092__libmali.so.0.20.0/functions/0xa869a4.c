// 功能：功能未能确认；可见将 0 写入 param_1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_00a869a4
// address: 0xa869a4
// body: available
// range: 0xa869a4-0xa86b3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a869a4(undefined4 *param_1,long param_2,long param_3)

{
  undefined4 *puVar1;
  ushort *puVar2;
  uint uVar3;
  ushort uVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[6] = 0;
  cVar5 = FUN_00b37fec(param_3);
  if (cVar5 == '\0') {
    return;
  }
  uVar3 = *(uint *)(param_3 + 0x30);
  uVar7 = (ulong)(uint)param_1[6];
  uVar10 = (ulong)uVar3;
  if (uVar7 <= uVar10) {
    if (uVar10 <= uVar7) goto LAB_00a86a4c;
    if ((uint)param_1[7] < uVar10) {
      FUN_00ffe354(param_1 + 4,param_1 + 8,uVar10,4);
      uVar7 = (ulong)(uint)param_1[6];
    }
    lVar8 = *(long *)(param_1 + 4);
    for (puVar1 = (undefined4 *)(lVar8 + uVar7 * 4); puVar1 != (undefined4 *)(lVar8 + uVar10 * 4);
        puVar1 = puVar1 + 1) {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
    }
  }
  param_1[6] = uVar3;
LAB_00a86a4c:
  lVar8 = *(long *)(param_2 + 0x30);
  lVar11 = *(long *)(param_2 + 0x38);
  if (lVar8 != lVar11) {
    lVar12 = *(long *)(lVar8 + 0x18);
    while( true ) {
      if (lVar12 == 0) {
        cVar5 = FUN_00b37fec(param_2 + 0x2a8);
        if (cVar5 == '\0') {
          lVar12 = *(long *)(lVar8 + 0x18);
        }
        else {
          lVar12 = FUN_00b385b0(param_2 + 0x2a8,*(undefined8 *)(lVar8 + 8));
          *(long *)(lVar8 + 0x18) = lVar12;
        }
      }
      iVar6 = FUN_00b383f0(param_3,*(undefined8 *)(lVar8 + 8),lVar12);
      param_1[2] = param_1[2] + iVar6 * *(int *)(param_3 + 0x110);
      uVar4 = *(ushort *)(lVar12 + 4);
      lVar12 = (ulong)*(ushort *)(lVar12 + 2) * 4;
      lVar9 = *(long *)(*(long *)(param_3 + 0xb0) + 0x58);
      for (puVar2 = (ushort *)(lVar9 + lVar12);
          puVar2 != (ushort *)(lVar9 + lVar12 + (ulong)uVar4 * 4); puVar2 = puVar2 + 2) {
        uVar7 = (ulong)*puVar2;
        *(uint *)(*(long *)(param_1 + 4) + uVar7 * 4) =
             *(int *)(*(long *)(param_1 + 4) + uVar7 * 4) +
             (uint)puVar2[1] * *(int *)(*(long *)(param_3 + 0xc0) + uVar7 * 4);
      }
      if (lVar11 == lVar8 + 0x128) break;
      lVar12 = *(long *)(lVar8 + 0x140);
      lVar8 = lVar8 + 0x128;
    }
  }
  return;
}

