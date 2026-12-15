// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_007ef688
// address: 0x7ef688
// body: available
// range: 0x7ef688-0x7ef89f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007ef688(long param_1,long param_2,ulong param_3,ulong *param_4)

{
  ulong *puVar1;
  ulong uVar2;
  uint uVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  ulong *puVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  ulong uStack_10;
  undefined8 local_8;
  
  lVar12 = (long)(param_3 - 1) / 2;
  lVar5 = param_2;
  if (param_2 < lVar12) {
    do {
      lVar6 = lVar5 + 1;
      lVar8 = lVar6 * 2 + -1;
      puVar7 = (ulong *)(param_1 + lVar6 * 0x30);
      puVar1 = (ulong *)(param_1 + lVar8 * 0x18);
      bVar4 = *(uint *)((long)puVar1 + 0x14) < *(uint *)((long)puVar7 + 0x14);
      if ((*(uint *)((long)puVar1 + 0x14) == *(uint *)((long)puVar7 + 0x14)) &&
         (bVar4 = (uint)puVar1[2] < (uint)puVar7[2], (uint)puVar7[2] == (uint)puVar1[2])) {
        bVar4 = *(ulong *)(param_1 + lVar6 * 0x30) < *(ulong *)(param_1 + lVar8 * 0x18);
      }
      lVar6 = lVar6 * 2;
      if (bVar4) {
        lVar6 = lVar8;
        puVar7 = puVar1;
      }
      puVar1 = (ulong *)(param_1 + lVar5 * 0x18);
      uVar11 = puVar7[1];
      *puVar1 = *puVar7;
      puVar1[1] = uVar11;
      puVar1[2] = puVar7[2];
      lVar5 = lVar6;
    } while (lVar6 < lVar12);
    if ((param_3 & 1) == 0) goto LAB_007ef740;
  }
  else {
    puVar7 = (ulong *)(param_1 + param_2 * 0x18);
    lVar6 = param_2;
    if ((param_3 & 1) != 0) {
      uVar11 = *param_4;
      uStack_10 = param_4[1];
      uVar10 = (uint)param_4[2];
      uVar9 = *(uint *)((long)param_4 + 0x14);
      goto LAB_007ef7b8;
    }
LAB_007ef740:
    if (lVar6 == (long)(param_3 - 2) / 2) {
      lVar6 = lVar6 * 2 + 1;
      puVar1 = (ulong *)(param_1 + lVar6 * 0x18);
      uVar11 = puVar1[1];
      *puVar7 = *puVar1;
      puVar7[1] = uVar11;
      puVar7[2] = puVar1[2];
      puVar7 = puVar1;
    }
  }
  uStack_10 = param_4[1];
  uVar11 = *param_4;
  uVar10 = (uint)param_4[2];
  uVar9 = *(uint *)((long)param_4 + 0x14);
  if (param_2 < lVar6) {
    lVar5 = (lVar6 + -1) / 2;
    puVar7 = (ulong *)(param_1 + lVar5 * 0x18);
    uVar3 = *(uint *)((long)puVar7 + 0x14);
    while( true ) {
      lVar12 = lVar5;
      bVar4 = uVar9 < uVar3;
      if ((uVar9 == uVar3) && (bVar4 = uVar10 < (uint)puVar7[2], (uint)puVar7[2] == uVar10)) {
        bVar4 = *(ulong *)(param_1 + lVar12 * 0x18) < uVar11;
      }
      if (!bVar4) break;
      uVar2 = puVar7[1];
      puVar1 = (ulong *)(param_1 + lVar6 * 0x18);
      lVar5 = (lVar12 + -1) / 2;
      *puVar1 = *puVar7;
      puVar1[1] = uVar2;
      puVar1[2] = puVar7[2];
      if (lVar12 <= param_2) goto LAB_007ef7b8;
      puVar7 = (ulong *)(param_1 + lVar5 * 0x18);
      uVar3 = *(uint *)((long)puVar7 + 0x14);
      lVar6 = lVar12;
    }
    puVar7 = (ulong *)(param_1 + lVar6 * 0x18);
  }
LAB_007ef7b8:
  local_8 = CONCAT44(uVar9,uVar10);
  puVar7[2] = local_8;
  *puVar7 = uVar11;
  puVar7[1] = uStack_10;
  return;
}

