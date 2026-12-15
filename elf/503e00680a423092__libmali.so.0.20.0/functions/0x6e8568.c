// 功能：功能未能确认；可见将 param_2 写入 pbVar8 偏移 8 处的操作。
// rea decompile_all
// name: FUN_006e8568
// address: 0x6e8568
// body: available
// range: 0x6e8568-0x6e8873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006e8568(long *param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  uint uVar2;
  code *pcVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  undefined8 *puVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  ulong *puVar10;
  int iVar11;
  undefined8 *puVar12;
  ulong *puVar13;
  undefined8 uVar14;
  long lVar15;
  byte bVar16;
  ulong *local_50;
  undefined1 local_48 [16];
  code *local_38;
  undefined8 local_30;
  undefined8 *local_28;
  byte *local_20;
  ulong local_18;
  code *local_10;
  undefined1 *local_8;
  
  FUN_00ec4f80(param_3);
  FUN_00ed90f4();
  lVar6 = FUN_00efcee8(param_3,"function_metadata",0x11);
  if ((lVar6 == 0) ||
     (lVar6 = *(long *)(*(long *)(lVar6 + (ulong)*(uint *)(lVar6 + 8) * -8) + 0x10), lVar6 == 0)) {
    bVar16 = 0;
  }
  else {
    uVar2 = *(uint *)(lVar6 + 0x38);
    bVar16 = (byte)uVar2 & 1;
    if (0x3de7 < uVar2) {
      bVar16 = 0;
    }
  }
  FUN_00ec4f80(param_3);
  FUN_00ed90f4();
  lVar6 = FUN_00efcee8(param_3,"function_metadata",0x11);
  if (((lVar6 == 0) ||
      (lVar6 = *(long *)(*(long *)(lVar6 + (ulong)*(uint *)(lVar6 + 8) * -8) + 0x10), lVar6 == 0))
     || (lVar6 = *(long *)(lVar6 + 0x78), lVar6 == 0)) {
    bVar4 = false;
  }
  else {
    bVar4 = *(char *)(lVar6 + 0x19) != '\0';
  }
  uVar14 = **(undefined8 **)(*param_1 + 8);
  local_48 = FUN_00f0c9c8(param_3);
  local_18 = CONCAT62(local_18._2_6_,0x105);
  local_28 = (undefined8 *)local_48;
  puVar7 = (undefined8 *)FUN_00f6c7c8(uVar14,&local_28);
  lVar15 = *param_1;
  local_38 = (code *)0x0;
  pbVar8 = operator_new(0x10);
  uVar14 = local_48._8_8_;
  *pbVar8 = bVar16;
  pbVar8[1] = bVar4;
  *(undefined8 *)(pbVar8 + 8) = param_2;
  local_38 = (code *)0x0;
  local_30 = local_8;
  local_10 = FUN_006d9fe8;
  local_8 = &LAB_006d9e78;
  local_48._0_8_ = local_20;
  local_48._8_8_ = local_18;
  local_18 = uVar14;
  uVar2 = *(uint *)(lVar15 + 0xa68);
  lVar6 = *(long *)(lVar15 + 0xa58);
  local_28 = puVar7;
  local_20 = pbVar8;
  if (uVar2 == 0) {
LAB_006e87ec:
    uVar2 = uVar2 * 2;
LAB_006e87f0:
    FUN_006e8348(lVar15 + 0xa58,uVar2);
    FUN_006e7c0c(lVar15 + 0xa58,&local_28,&local_50);
    iVar11 = *(int *)(lVar15 + 0xa60) + 1;
    puVar10 = local_50;
  }
  else {
    uVar5 = ((uint)((ulong)puVar7 >> 4) & 0xfffffff ^ (uint)puVar7 >> 9) & uVar2 - 1;
    puVar10 = (ulong *)(lVar6 + (ulong)uVar5 * 0x28);
    puVar12 = *(undefined8 **)(lVar6 + (ulong)uVar5 * 0x28);
    if (puVar7 == puVar12) {
LAB_006e8700:
      FUN_006d9fe8(&local_20,&local_20,3);
      goto LAB_006e8710;
    }
    if (puVar12 != (undefined8 *)0xfffffffffffffff8) {
      iVar11 = 1;
      puVar13 = (ulong *)0x0;
      do {
        uVar5 = uVar5 + iVar11 & uVar2 - 1;
        if ((puVar13 == (ulong *)0x0) && (puVar12 == (undefined8 *)0xfffffffffffffff0)) {
          puVar13 = puVar10;
        }
        iVar11 = iVar11 + 1;
        puVar10 = (ulong *)(lVar6 + (ulong)uVar5 * 0x28);
        puVar12 = *(undefined8 **)(lVar6 + (ulong)uVar5 * 0x28);
        if (puVar7 == puVar12) goto LAB_006e8700;
      } while (puVar12 != (undefined8 *)0xfffffffffffffff8);
      if (puVar13 != (ulong *)0x0) {
        puVar10 = puVar13;
      }
    }
    iVar11 = *(int *)(lVar15 + 0xa60) + 1;
    if (uVar2 * 3 <= (uint)(iVar11 * 4)) goto LAB_006e87ec;
    if ((uVar2 - *(int *)(lVar15 + 0xa64)) - iVar11 <= uVar2 >> 3) goto LAB_006e87f0;
  }
  pcVar3 = local_10;
  *(int *)(lVar15 + 0xa60) = iVar11;
  if (*puVar10 != 0xfffffffffffffff8) {
    *(int *)(lVar15 + 0xa64) = *(int *)(lVar15 + 0xa64) + -1;
  }
  puVar10[3] = 0;
  *puVar10 = (ulong)local_28;
  pbVar8 = (byte *)puVar10[1];
  uVar1 = puVar10[2];
  puVar10[1] = (ulong)local_20;
  puVar10[2] = local_18;
  local_10 = (code *)0x0;
  puVar10[3] = (ulong)pcVar3;
  puVar9 = (undefined1 *)puVar10[4];
  puVar10[4] = (ulong)local_8;
  local_20 = pbVar8;
  local_18 = uVar1;
  local_8 = puVar9;
LAB_006e8710:
  if (local_38 != (code *)0x0) {
    (*local_38)(local_48,local_48,3);
  }
  return 1;
}

