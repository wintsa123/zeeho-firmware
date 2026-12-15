// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00ebfe68
// address: 0xebfe68
// body: available
// range: 0xebfe68-0xec006f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00ebfe68(long *param_1,uint *param_2,ulong *param_3,uint *param_4)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong *puVar10;
  uint *puVar11;
  ulong *local_8;
  
  puVar11 = param_2 + 2;
  uVar6 = *param_2;
  if ((uVar6 & 1) == 0) {
    puVar7 = *(uint **)(param_2 + 2);
    if (param_2[4] != 0) {
      uVar4 = param_2[4] - 1;
      goto LAB_00ebfe98;
    }
    uVar1 = (ulong)*param_2;
    uVar6 = 0;
    puVar9 = (ulong *)0x0;
    iVar5 = (*param_2 >> 1) + 1;
LAB_00ebff08:
    uVar4 = uVar6 * 3;
  }
  else {
    uVar4 = 7;
    puVar7 = puVar11;
LAB_00ebfe98:
    uVar3 = *param_3;
    uVar1 = (ulong)(uVar4 & ((uint)(uVar3 >> 4) & 0xfffffff ^ (uint)uVar3 >> 9));
    puVar9 = (ulong *)(puVar7 + uVar1 * 4);
    uVar8 = *(ulong *)(puVar7 + uVar1 * 4);
    if (uVar3 == uVar8) {
LAB_00ebfebc:
      lVar2 = 0x80;
      if ((uVar6 & 1) == 0) {
        puVar11 = *(uint **)(param_2 + 2);
        lVar2 = (ulong)param_2[4] << 4;
      }
      *param_1 = (long)puVar9;
      *(undefined1 *)(param_1 + 2) = 0;
      param_1[1] = (long)puVar11 + lVar2;
      return param_1;
    }
    if (uVar8 != 0xfffffffffffffff8) {
      iVar5 = 1;
      puVar10 = (ulong *)0x0;
      do {
        uVar1 = (ulong)((int)uVar1 + iVar5 & uVar4);
        if ((puVar10 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
          puVar10 = puVar9;
        }
        iVar5 = iVar5 + 1;
        puVar9 = (ulong *)(puVar7 + uVar1 * 4);
        uVar8 = *(ulong *)(puVar7 + uVar1 * 4);
        if (uVar3 == uVar8) goto LAB_00ebfebc;
      } while (uVar8 != 0xfffffffffffffff8);
      if (puVar10 != (ulong *)0x0) {
        puVar9 = puVar10;
      }
    }
    uVar1 = (ulong)*param_2;
    iVar5 = (*param_2 >> 1) + 1;
    if ((uVar6 & 1) == 0) {
      uVar6 = param_2[4];
      goto LAB_00ebff08;
    }
    uVar4 = 0x18;
    uVar6 = 8;
  }
  if ((uint)(iVar5 * 4) < uVar4) {
    if (uVar6 >> 3 < (uVar6 - param_2[1]) - iVar5) goto LAB_00ebff30;
  }
  else {
    uVar6 = uVar6 * 2;
  }
  FUN_00ebfa5c(param_2,uVar6);
  FUN_00eb9d80(param_2,param_3,&local_8);
  uVar1 = (ulong)*param_2;
  puVar9 = local_8;
LAB_00ebff30:
  *param_2 = (uint)uVar1 & 1 | ((int)(uVar1 >> 1) + 1) * 2;
  if (*puVar9 != 0xfffffffffffffff8) {
    param_2[1] = param_2[1] - 1;
  }
  *puVar9 = *param_3;
  *(uint *)(puVar9 + 1) = *param_4;
  if ((*param_2 & 1) == 0) {
    puVar11 = *(uint **)(param_2 + 2);
    lVar2 = (ulong)param_2[4] << 4;
  }
  else {
    lVar2 = 0x80;
  }
  *param_1 = (long)puVar9;
  param_1[1] = (long)puVar11 + lVar2;
  *(undefined1 *)(param_1 + 2) = 1;
  return param_1;
}

