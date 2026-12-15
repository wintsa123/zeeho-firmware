// 功能：功能未能确认；根据 bVar5 分派处理分支。
// rea decompile_all
// name: FUN_00bc2734
// address: 0xbc2734
// body: available
// range: 0xbc2734-0xbc295b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_00bc2734(uint *param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  uint uVar4;
  byte bVar5;
  ulong uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  undefined8 *puVar11;
  long lVar12;
  
  *param_1 = 0xfffffffd;
  *(undefined1 *)(param_1 + 4) = 0;
  *(uint **)(param_1 + 6) = param_1 + 10;
  param_1[8] = 0;
  param_1[9] = 4;
  *(undefined8 *)(param_1 + 2) = *param_3;
  *param_1 = *(byte *)(param_3 + 2) - 0x18;
  if ((*(byte *)((long)param_3 + 0x17) >> 6 & 1) == 0) {
    uVar6 = (ulong)*(uint *)((long)param_3 + 0x14) & 0xfffffff;
    puVar11 = param_3 + uVar6 * -3;
  }
  else {
    puVar11 = (undefined8 *)param_3[-1];
    uVar6 = (ulong)*(uint *)((long)param_3 + 0x14) & 0xfffffff;
  }
  puVar2 = puVar11 + uVar6 * 3;
  for (; puVar11 != puVar2; puVar11 = puVar11 + 3) {
    uVar7 = FUN_00bc2500(param_2,*puVar11);
    uVar9 = param_1[8];
    if (param_1[9] <= uVar9) {
      FUN_00ffe354(param_1 + 6,param_1 + 10,0,4);
      uVar9 = param_1[8];
    }
    *(undefined4 *)(*(long *)(param_1 + 6) + (ulong)uVar9 * 4) = uVar7;
    param_1[8] = param_1[8] + 1;
  }
  bVar5 = *(byte *)(param_3 + 2);
  switch(bVar5) {
  case 0x24:
  case 0x25:
  case 0x28:
  case 0x29:
  case 0x33:
  case 0x34:
  case 0x35:
    puVar10 = *(uint **)(param_1 + 6);
    uVar9 = *puVar10;
    if (puVar10[1] < uVar9) {
      *puVar10 = puVar10[1];
      puVar10[1] = uVar9;
    }
    *(undefined1 *)(param_1 + 4) = 1;
    bVar5 = *(byte *)(param_3 + 2);
  }
  uVar9 = (uint)bVar5;
  if ((uVar9 - 0x4c & 0xff) < 2) {
    puVar10 = *(uint **)(param_1 + 6);
    uVar4 = *puVar10;
    uVar8 = *(ushort *)((long)param_3 + 0x12) & 0x7fff;
    if (puVar10[1] < uVar4) {
      *puVar10 = puVar10[1];
      puVar10[1] = uVar4;
      uVar8 = FUN_00ed61b8();
      uVar9 = (uint)*(byte *)(param_3 + 2);
    }
    *(undefined1 *)(param_1 + 4) = 1;
    *param_1 = uVar8 | (uVar9 - 0x18) * 0x100;
    return param_1;
  }
  if (uVar9 == 0x58) {
    lVar12 = param_3[7];
    lVar3 = lVar12 + (ulong)*(uint *)(param_3 + 8) * 4;
    if (lVar12 != lVar3) {
      do {
        lVar1 = lVar12 + 4;
        FUN_005f7ce4(param_1 + 6,lVar12);
        lVar12 = lVar1;
      } while (lVar1 != lVar3);
      return param_1;
    }
  }
  return param_1;
}

