// 功能：功能未能确认；函数体调用了 FUN_00df4910、FUN_00dec2ec。
// rea decompile_all
// name: FUN_00df4b34
// address: 0xdf4b34
// body: available
// range: 0xdf4b34-0xdf4d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00df4b34(long *param_1,ulong *param_2)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  int iVar9;
  ulong *local_8;
  
  uVar2 = *(uint *)(param_1 + 2);
  if (uVar2 != 0) {
    uVar7 = param_2[1];
    uVar6 = *param_2;
    iVar9 = 1;
    puVar8 = (ulong *)0x0;
    lVar4 = CONCAT44((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9,
                     (uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9);
    uVar5 = (lVar4 - (lVar4 << 0x20)) - 1;
    uVar5 = (uVar5 ^ uVar5 >> 0x16) * -0x1fff - 1;
    uVar5 = (uVar5 ^ uVar5 >> 8) * 9;
    uVar5 = (uVar5 ^ uVar5 >> 0xf) * -0x7ffffff - 1;
    uVar3 = (uint)uVar5 ^ (uint)(uVar5 >> 0x1f);
    do {
      uVar3 = uVar2 - 1 & uVar3;
      lVar4 = (ulong)uVar3 * 0x10;
      puVar1 = (ulong *)(*param_1 + lVar4);
      uVar5 = *(ulong *)(*param_1 + lVar4);
      if ((uVar5 == uVar6) && (puVar1[1] == uVar7)) {
        return 0;
      }
      if (uVar5 == 0xfffffffffffffff8) {
        if (puVar1[1] == 0xfffffffffffffff8) goto code_r0x00df4cd8;
      }
      else if (((uVar5 == 0xfffffffffffffff0) && (puVar1[1] == 0xfffffffffffffff0)) &&
              (puVar8 == (ulong *)0x0)) {
        puVar8 = puVar1;
      }
      uVar3 = iVar9 + uVar3;
      iVar9 = iVar9 + 1;
    } while( true );
  }
LAB_00df4c18:
  uVar2 = uVar2 * 2;
LAB_00df4c1c:
  FUN_00df4910(param_1,uVar2);
  FUN_00dec2ec(param_1,param_2,&local_8);
  iVar9 = (int)param_1[1] + 1;
  puVar8 = local_8;
LAB_00df4c40:
  *(int *)(param_1 + 1) = iVar9;
  if ((*puVar8 != 0xfffffffffffffff8) || (puVar8[1] != 0xfffffffffffffff8)) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar8 = *param_2;
  puVar8[1] = param_2[1];
  puVar8 = (ulong *)param_1[4];
  if (puVar8 == (ulong *)param_1[5]) {
    FUN_00de74b0(param_1 + 3,param_2);
    return 1;
  }
  lVar4 = 0;
  if (puVar8 != (ulong *)0x0) {
    uVar5 = param_2[1];
    *puVar8 = *param_2;
    puVar8[1] = uVar5;
    lVar4 = param_1[4];
  }
  param_1[4] = lVar4 + 0x10;
  return 1;
code_r0x00df4cd8:
  iVar9 = (int)param_1[1] + 1;
  if (puVar8 == (ulong *)0x0) {
    puVar8 = puVar1;
  }
  if (uVar2 * 3 <= (uint)(iVar9 * 4)) goto LAB_00df4c18;
  if (uVar2 >> 3 < (uVar2 - *(int *)((long)param_1 + 0xc)) - iVar9) goto LAB_00df4c40;
  goto LAB_00df4c1c;
}

