// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00ebf710
// address: 0xebf710
// body: available
// range: 0xebf710-0xebf8fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00ebf710(long *param_1,uint *param_2,ulong *param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  ulong uVar9;
  ulong *puVar10;
  uint *puVar11;
  ulong *local_8;
  
  puVar11 = param_2 + 2;
  uVar7 = *param_2;
  if ((uVar7 & 1) == 0) {
    puVar8 = *(uint **)(param_2 + 2);
    if (param_2[4] != 0) {
      uVar5 = param_2[4] - 1;
      goto LAB_00ebf738;
    }
    uVar1 = (ulong)*param_2;
    uVar7 = 0;
    puVar4 = (ulong *)0x0;
    iVar6 = (*param_2 >> 1) + 1;
LAB_00ebf7a4:
    uVar5 = uVar7 * 3;
  }
  else {
    uVar5 = 7;
    puVar8 = puVar11;
LAB_00ebf738:
    uVar3 = *param_3;
    uVar1 = (ulong)(uVar5 & ((uint)(uVar3 >> 4) & 0xfffffff ^ (uint)uVar3 >> 9));
    puVar4 = (ulong *)(puVar8 + uVar1 * 2);
    uVar9 = *(ulong *)(puVar8 + uVar1 * 2);
    if (uVar3 == uVar9) {
LAB_00ebf75c:
      lVar2 = 0x40;
      if ((uVar7 & 1) == 0) {
        puVar11 = *(uint **)(param_2 + 2);
        lVar2 = (ulong)param_2[4] << 3;
      }
      *param_1 = (long)puVar4;
      param_1[1] = (long)puVar11 + lVar2;
      *(undefined1 *)(param_1 + 2) = 0;
      return param_1;
    }
    if (uVar9 != 0xfffffffffffffff8) {
      iVar6 = 1;
      puVar10 = (ulong *)0x0;
      do {
        uVar1 = (ulong)((int)uVar1 + iVar6 & uVar5);
        if ((puVar10 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar10 = puVar4;
        }
        uVar9 = *(ulong *)(puVar8 + uVar1 * 2);
        iVar6 = iVar6 + 1;
        puVar4 = (ulong *)(puVar8 + uVar1 * 2);
        if (uVar3 == uVar9) goto LAB_00ebf75c;
      } while (uVar9 != 0xfffffffffffffff8);
      if (puVar10 != (ulong *)0x0) {
        puVar4 = puVar10;
      }
    }
    uVar1 = (ulong)*param_2;
    iVar6 = (*param_2 >> 1) + 1;
    if ((uVar7 & 1) == 0) {
      uVar7 = param_2[4];
      goto LAB_00ebf7a4;
    }
    uVar5 = 0x18;
    uVar7 = 8;
  }
  if ((uint)(iVar6 * 4) < uVar5) {
    if (uVar7 >> 3 < (uVar7 - param_2[1]) - iVar6) goto LAB_00ebf7cc;
  }
  else {
    uVar7 = uVar7 * 2;
  }
  FUN_00ebf390(param_2,uVar7);
  FUN_00eb9cc4(param_2,param_3,&local_8);
  uVar1 = (ulong)*param_2;
  puVar4 = local_8;
LAB_00ebf7cc:
  *param_2 = (uint)uVar1 & 1 | ((int)(uVar1 >> 1) + 1) * 2;
  if (*puVar4 != 0xfffffffffffffff8) {
    param_2[1] = param_2[1] - 1;
  }
  *puVar4 = *param_3;
  if ((*param_2 & 1) == 0) {
    puVar11 = *(uint **)(param_2 + 2);
    lVar2 = (ulong)param_2[4] << 3;
  }
  else {
    lVar2 = 0x40;
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)puVar11 + lVar2;
  *(undefined1 *)(param_1 + 2) = 1;
  return param_1;
}

