// 功能：功能未能确认；可见将 0 写入 puVar4 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00db4628
// address: 0xdb4628
// body: available
// range: 0xdb4628-0xdb47df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00db4628(undefined8 *param_1)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  ulong *puVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  ulong *puVar8;
  long *plVar9;
  ulong local_10;
  ulong *local_8;
  
  plVar9 = (long *)*param_1;
  local_10 = *(ulong *)(param_1[2] + -0x18);
  lVar2 = *plVar9;
  puVar4 = *(ulong **)(lVar2 + 0x28);
  if (puVar4 == *(ulong **)(lVar2 + 0x30)) {
    FUN_0077236c(lVar2 + 0x20,&local_10);
  }
  else {
    lVar5 = 0;
    if (puVar4 != (ulong *)0x0) {
      *puVar4 = local_10;
      lVar5 = *(long *)(lVar2 + 0x28);
    }
    *(long *)(lVar2 + 0x28) = lVar5 + 8;
  }
  lVar5 = *plVar9;
  uVar1 = *(uint *)(lVar5 + 0x18);
  lVar2 = *(long *)(lVar5 + 8);
  if (uVar1 == 0) {
LAB_00db4768:
    uVar1 = uVar1 * 2;
LAB_00db476c:
    FUN_00b5447c(lVar5 + 8,uVar1);
    FUN_00b51044(lVar5 + 8,&local_10,&local_8);
    iVar7 = *(int *)(lVar5 + 0x10) + 1;
    puVar4 = local_8;
  }
  else {
    uVar3 = (ulong)(((uint)(local_10 >> 4) & 0xfffffff ^ (uint)local_10 >> 9) & uVar1 - 1);
    puVar4 = (ulong *)(lVar2 + uVar3 * 0x10);
    uVar6 = *(ulong *)(lVar2 + uVar3 * 0x10);
    if (local_10 == uVar6) goto LAB_00db46b0;
    if (uVar6 != 0xfffffffffffffff8) {
      iVar7 = 1;
      puVar8 = (ulong *)0x0;
      do {
        uVar3 = (ulong)((int)uVar3 + iVar7 & uVar1 - 1);
        if ((puVar8 == (ulong *)0x0) && (uVar6 == 0xfffffffffffffff0)) {
          puVar8 = puVar4;
        }
        iVar7 = iVar7 + 1;
        puVar4 = (ulong *)(lVar2 + uVar3 * 0x10);
        uVar6 = *(ulong *)(lVar2 + uVar3 * 0x10);
        if (local_10 == uVar6) goto LAB_00db46b0;
      } while (uVar6 != 0xfffffffffffffff8);
      if (puVar8 != (ulong *)0x0) {
        puVar4 = puVar8;
      }
    }
    iVar7 = *(int *)(lVar5 + 0x10) + 1;
    if (uVar1 * 3 <= (uint)(iVar7 * 4)) goto LAB_00db4768;
    if ((uVar1 - *(int *)(lVar5 + 0x14)) - iVar7 <= uVar1 >> 3) goto LAB_00db476c;
  }
  *(int *)(lVar5 + 0x10) = iVar7;
  if (*puVar4 != 0xfffffffffffffff8) {
    *(int *)(lVar5 + 0x14) = *(int *)(lVar5 + 0x14) + -1;
  }
  *puVar4 = local_10;
  *(undefined4 *)(puVar4 + 1) = 0;
  lVar5 = *plVar9;
LAB_00db46b0:
  *(int *)(puVar4 + 1) = (int)(*(long *)(lVar5 + 0x28) - *(long *)(lVar5 + 0x20) >> 3);
  lVar2 = param_1[2];
  param_1[2] = lVar2 + -0x18;
  if (param_1[1] != lVar2 + -0x18) {
    FUN_00db42cc(param_1);
  }
  return param_1;
}

