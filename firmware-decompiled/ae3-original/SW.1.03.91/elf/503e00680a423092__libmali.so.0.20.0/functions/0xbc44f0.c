// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00bc44f0
// address: 0xbc44f0
// body: available
// range: 0xbc44f0-0xbc465b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00bc44f0(long *param_1,long *param_2,ulong *param_3)

{
  uint uVar1;
  ulong uVar2;
  ulong *puVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong *local_8;
  
  uVar1 = *(uint *)(param_2 + 2);
  lVar5 = *param_2;
  if (uVar1 == 0) {
LAB_00bc45dc:
    uVar1 = uVar1 * 2;
  }
  else {
    uVar6 = *param_3;
    uVar2 = (ulong)(((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & uVar1 - 1);
    puVar3 = (ulong *)(lVar5 + uVar2 * 8);
    uVar7 = *(ulong *)(lVar5 + uVar2 * 8);
    if (uVar6 == uVar7) {
LAB_00bc4534:
      *param_1 = (long)puVar3;
      *(undefined1 *)(param_1 + 2) = 0;
      param_1[1] = lVar5 + (ulong)uVar1 * 8;
      return param_1;
    }
    if (uVar7 != 0xfffffffffffffff8) {
      iVar4 = 1;
      puVar8 = (ulong *)0x0;
      do {
        uVar2 = (ulong)((int)uVar2 + iVar4 & uVar1 - 1);
        if ((puVar8 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
          puVar8 = puVar3;
        }
        uVar7 = *(ulong *)(lVar5 + uVar2 * 8);
        iVar4 = iVar4 + 1;
        puVar3 = (ulong *)(lVar5 + uVar2 * 8);
        if (uVar6 == uVar7) goto LAB_00bc4534;
      } while (uVar7 != 0xfffffffffffffff8);
      if (puVar8 != (ulong *)0x0) {
        puVar3 = puVar8;
      }
    }
    iVar4 = (int)param_2[1] + 1;
    if (uVar1 * 3 <= (uint)(iVar4 * 4)) goto LAB_00bc45dc;
    if (uVar1 >> 3 < (uVar1 - *(int *)((long)param_2 + 0xc)) - iVar4) goto LAB_00bc458c;
  }
  FUN_00bc4364(param_2,uVar1);
  FUN_00bc0380(param_2,param_3,&local_8);
  iVar4 = (int)param_2[1] + 1;
  puVar3 = local_8;
LAB_00bc458c:
  *(int *)(param_2 + 1) = iVar4;
  if (*puVar3 != 0xfffffffffffffff8) {
    *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
  }
  *puVar3 = *param_3;
  *(undefined1 *)(param_1 + 2) = 1;
  uVar1 = *(uint *)(param_2 + 2);
  lVar5 = *param_2;
  *param_1 = (long)puVar3;
  param_1[1] = lVar5 + (ulong)uVar1 * 8;
  return param_1;
}

