// 功能：功能未能确认；可见将 0xffffffff 写入 lVar1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_005e1cf8
// address: 0x5e1cf8
// body: available
// range: 0x5e1cf8-0x5e1edb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_005e1cf8(long *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  ushort uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  ulong uVar13;
  uint uVar14;
  undefined1 auVar15 [16];
  
  uVar3 = *(uint *)((long)param_2 + 0xc);
  uVar4 = *(uint *)(param_1 + 1);
  lVar9 = (ulong)uVar3 * 2;
  uVar8 = *(ushort *)(param_1[0x1a] + lVar9);
  uVar14 = (uint)uVar8;
  if (uVar8 < uVar4) {
    do {
      lVar1 = *param_1 + (ulong)uVar14 * 0x18;
      if (((uVar3 == *(uint *)(lVar1 + 0xc)) &&
          (uVar5 = *(uint *)(lVar1 + 0x10), uVar5 != 0xffffffff)) &&
         (*(int *)(*param_1 + (ulong)uVar5 * 0x18 + 0x14) == -1)) {
        iVar6 = *(int *)((long)param_1 + 0xe4);
        goto joined_r0x005e1e2c;
      }
      uVar14 = uVar14 + 0x10000;
    } while (uVar14 < uVar4);
  }
  iVar6 = *(int *)((long)param_1 + 0xe4);
  uVar14 = 0xffffffff;
joined_r0x005e1e2c:
  if (iVar6 == 0) {
    uVar12 = *(undefined4 *)(param_2 + 1);
    uVar11 = *param_2;
    if (*(uint *)((long)param_1 + 0xc) <= uVar4) {
      FUN_00ffe354(param_1,param_1 + 2,0,0x18);
      uVar4 = *(uint *)(param_1 + 1);
    }
    puVar2 = (undefined8 *)(*param_1 + (ulong)uVar4 * 0x18);
    *puVar2 = uVar11;
    puVar2[1] = CONCAT44(uVar3,uVar12);
    puVar2[2] = 0xffffffffffffffff;
    uVar4 = *(uint *)(param_1 + 1);
    *(uint *)(param_1 + 1) = uVar4 + 1;
    uVar13 = (ulong)uVar4;
    lVar10 = uVar13 * 0x18;
  }
  else {
    uVar13 = (ulong)*(uint *)(param_1 + 0x1c);
    uVar12 = *(undefined4 *)(param_2 + 1);
    lVar10 = uVar13 * 0x18;
    lVar1 = *param_1 + lVar10;
    uVar7 = *(undefined4 *)(lVar1 + 0x14);
    *(undefined8 *)(*param_1 + lVar10) = *param_2;
    *(undefined4 *)(lVar1 + 8) = uVar12;
    *(uint *)(lVar1 + 0xc) = uVar3;
    *(undefined4 *)(lVar1 + 0x10) = 0xffffffff;
    *(undefined4 *)(lVar1 + 0x14) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x1c) = uVar7;
    *(int *)((long)param_1 + 0xe4) = *(int *)((long)param_1 + 0xe4) + -1;
  }
  uVar12 = (undefined4)uVar13;
  if (uVar14 == 0xffffffff) {
    *(short *)(param_1[0x1a] + lVar9) = (short)uVar13;
    *(undefined4 *)(*param_1 + lVar10 + 0x10) = uVar12;
  }
  else {
    uVar4 = *(uint *)(*param_1 + (ulong)uVar14 * 0x18 + 0x10);
    *(undefined4 *)(*param_1 + (ulong)uVar4 * 0x18 + 0x14) = uVar12;
    *(undefined4 *)(*param_1 + (ulong)uVar14 * 0x18 + 0x10) = uVar12;
    *(uint *)(*param_1 + lVar10 + 0x10) = uVar4;
  }
  auVar15._8_8_ = uVar13 | (ulong)uVar3 << 0x20;
  auVar15._0_8_ = param_1;
  return auVar15;
}

