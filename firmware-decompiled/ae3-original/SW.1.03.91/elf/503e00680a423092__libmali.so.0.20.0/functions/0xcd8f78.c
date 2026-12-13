// 功能：功能未能确认；函数体调用了 FUN_00b53c68、FUN_00b50f98。
// rea decompile_all
// name: FUN_00cd8f78
// address: 0xcd8f78
// body: available
// range: 0xcd8f78-0xcd914b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00cd8f78(ulong param_1,ulong param_2,long *param_3)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong *local_18;
  ulong local_10;
  ulong local_8;
  
  uVar4 = (uint)param_2;
  if (*(char *)(param_1 + 0x10) == '\t') {
    uVar1 = *(uint *)(param_3 + 2);
    lVar6 = *param_3;
    if (uVar1 == 0) {
      return param_1;
    }
    uVar3 = (ulong)(uVar1 - 1 & (uVar4 >> 4 ^ uVar4 >> 9));
    lVar2 = uVar3 * 0x10;
    if (param_2 != *(ulong *)(lVar6 + lVar2)) {
      if (*(ulong *)(lVar6 + lVar2) == 0xfffffffffffffff8) {
        return param_1;
      }
      iVar5 = 1;
      while( true ) {
        uVar4 = (int)uVar3 + iVar5;
        iVar5 = iVar5 + 1;
        uVar3 = (ulong)(uVar4 & uVar1 - 1);
        lVar2 = uVar3 * 0x10;
        if (param_2 == *(ulong *)(lVar6 + lVar2)) break;
        if (*(ulong *)(lVar6 + lVar2) == 0xfffffffffffffff8) {
          return param_1;
        }
      }
    }
    if (lVar6 + lVar2 == lVar6 + (ulong)uVar1 * 0x10) {
      return param_1;
    }
    return *(ulong *)(lVar6 + lVar2 + 8);
  }
  uVar1 = *(uint *)(param_3 + 2);
  lVar6 = *param_3;
  local_8 = param_1;
  if (uVar1 == 0) {
LAB_00cd902c:
    uVar1 = uVar1 * 2;
  }
  else {
    uVar3 = (ulong)(uVar1 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ uVar4 >> 9));
    puVar7 = (ulong *)(lVar6 + uVar3 * 0x10);
    uVar9 = *(ulong *)(lVar6 + uVar3 * 0x10);
    if (param_2 == uVar9) {
      return param_1;
    }
    if (uVar9 != 0xfffffffffffffff8) {
      iVar5 = 1;
      puVar8 = (ulong *)0x0;
      puVar10 = puVar7;
      do {
        uVar3 = (ulong)((int)uVar3 + iVar5 & uVar1 - 1);
        if ((puVar8 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar8 = puVar10;
        }
        iVar5 = iVar5 + 1;
        puVar10 = (ulong *)(lVar6 + uVar3 * 0x10);
        uVar9 = *(ulong *)(lVar6 + uVar3 * 0x10);
        if (param_2 == uVar9) {
          return param_1;
        }
      } while (uVar9 != 0xfffffffffffffff8);
      puVar7 = puVar8;
      if (puVar8 == (ulong *)0x0) {
        puVar7 = puVar10;
      }
    }
    iVar5 = (int)param_3[1] + 1;
    if (uVar1 * 3 <= (uint)(iVar5 * 4)) goto LAB_00cd902c;
    if (uVar1 >> 3 < (uVar1 - *(int *)((long)param_3 + 0xc)) - iVar5) goto LAB_00cd9058;
  }
  local_10 = param_2;
  FUN_00b53c68(param_3,uVar1);
  FUN_00b50f98(param_3,&local_10,&local_18);
  iVar5 = (int)param_3[1] + 1;
  param_2 = local_10;
  puVar7 = local_18;
LAB_00cd9058:
  *(int *)(param_3 + 1) = iVar5;
  if (*puVar7 != 0xfffffffffffffff8) {
    *(int *)((long)param_3 + 0xc) = *(int *)((long)param_3 + 0xc) + -1;
  }
  *puVar7 = param_2;
  puVar7[1] = local_8;
  return param_1;
}

