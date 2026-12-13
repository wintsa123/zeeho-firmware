// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00ef5b38
// address: 0xef5b38
// body: available
// range: 0xef5b38-0xef5c93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00ef5b38(long *param_1,long *param_2,long *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long *local_8;
  
  uVar1 = *(uint *)(param_2 + 2);
  lVar4 = *param_2;
  if (uVar1 == 0) {
LAB_00ef5c4c:
    uVar1 = uVar1 * 2;
  }
  else {
    lVar6 = *param_3;
    uVar2 = uVar1 - 1 & *(uint *)(lVar6 + 4);
    plVar5 = (long *)(lVar4 + (ulong)uVar2 * 8);
    lVar7 = *(long *)(lVar4 + (ulong)uVar2 * 8);
    if (lVar6 == lVar7) {
LAB_00ef5c38:
      *param_1 = (long)plVar5;
      param_1[1] = lVar4 + (ulong)uVar1 * 8;
      *(undefined1 *)(param_1 + 2) = 0;
      return param_1;
    }
    if (lVar7 != -8) {
      iVar3 = 1;
      plVar8 = (long *)0x0;
      do {
        if ((lVar7 == -0x10) && (plVar8 == (long *)0x0)) {
          plVar8 = plVar5;
        }
        uVar2 = uVar2 + iVar3;
        iVar3 = iVar3 + 1;
        uVar2 = uVar2 & uVar1 - 1;
        plVar5 = (long *)(lVar4 + (ulong)uVar2 * 8);
        lVar7 = *(long *)(lVar4 + (ulong)uVar2 * 8);
        if (lVar6 == lVar7) goto LAB_00ef5c38;
      } while (lVar7 != -8);
      if (plVar8 != (long *)0x0) {
        plVar5 = plVar8;
      }
    }
    iVar3 = (int)param_2[1] + 1;
    if (uVar1 * 3 <= (uint)(iVar3 * 4)) goto LAB_00ef5c4c;
    if (uVar1 >> 3 < (uVar1 - *(int *)((long)param_2 + 0xc)) - iVar3) goto LAB_00ef5be8;
  }
  FUN_00ef5a0c(param_2,uVar1);
  FUN_00ef2ce8(param_2,param_3,&local_8);
  iVar3 = (int)param_2[1] + 1;
  plVar5 = local_8;
LAB_00ef5be8:
  *(int *)(param_2 + 1) = iVar3;
  if (*plVar5 != -8) {
    *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
  }
  *plVar5 = *param_3;
  *(undefined1 *)(param_1 + 2) = 1;
  uVar1 = *(uint *)(param_2 + 2);
  lVar4 = *param_2;
  *param_1 = (long)plVar5;
  param_1[1] = lVar4 + (ulong)uVar1 * 8;
  return param_1;
}

