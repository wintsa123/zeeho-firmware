// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00e97ba8
// address: 0xe97ba8
// body: available
// range: 0xe97ba8-0xe97d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e97ba8(long *param_1,long *param_2,long *param_3,uint *param_4)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  int iVar11;
  long *local_8;
  
  uVar2 = *(uint *)(param_2 + 2);
  lVar6 = *param_2;
  if (uVar2 == 0) {
LAB_00e97cb8:
    uVar2 = uVar2 * 2;
  }
  else {
    uVar3 = *param_4;
    iVar11 = 1;
    plVar7 = (long *)0x0;
    while( true ) {
      uVar3 = uVar2 - 1 & uVar3;
      plVar4 = *(long **)(lVar6 + (ulong)uVar3 * 8);
      plVar1 = (long *)(lVar6 + (ulong)uVar3 * 8);
      if (plVar4 == (long *)&DAT_fffffffffffffff8) break;
      if (plVar4 == (long *)&DAT_fffffffffffffff0) {
        if (plVar7 == (long *)0x0) {
          plVar7 = plVar1;
        }
      }
      else if ((*(long *)(param_4 + 2) == *plVar4) &&
              (uVar8 = *(ulong *)(param_4 + 6),
              uVar8 == ((ulong)*(uint *)((long)plVar4 + 0x14) & 0xfffffff))) {
        if (uVar8 == 0) {
LAB_00e97d50:
          *param_1 = (long)plVar1;
          param_1[1] = lVar6 + (ulong)uVar2 * 8;
          *(undefined1 *)(param_1 + 2) = 0;
          return param_1;
        }
        plVar10 = *(long **)(param_4 + 4);
        if (*plVar10 == plVar4[uVar8 * -3]) {
          plVar9 = plVar4 + uVar8 * -3 + 3;
          do {
            plVar10 = plVar10 + 1;
            if (plVar9 == plVar4 + (ulong)((int)uVar8 - 1) * 3 + uVar8 * -3 + 3) goto LAB_00e97d50;
            lVar5 = *plVar9;
            plVar9 = plVar9 + 3;
          } while (*plVar10 == lVar5);
        }
      }
      uVar3 = iVar11 + uVar3;
      iVar11 = iVar11 + 1;
    }
    iVar11 = (int)param_2[1] + 1;
    if (plVar7 == (long *)0x0) {
      plVar7 = plVar1;
    }
    if (uVar2 * 3 <= (uint)(iVar11 * 4)) goto LAB_00e97cb8;
    if (uVar2 >> 3 < (uVar2 - *(int *)((long)param_2 + 0xc)) - iVar11) goto LAB_00e97c68;
  }
  FUN_00e97a0c(param_2,uVar2);
  FUN_00e927c8(param_2,param_4,&local_8);
  iVar11 = (int)param_2[1] + 1;
  plVar7 = local_8;
LAB_00e97c68:
  *(int *)(param_2 + 1) = iVar11;
  if (*plVar7 != -8) {
    *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
  }
  *plVar7 = *param_3;
  *(undefined1 *)(param_1 + 2) = 1;
  uVar2 = *(uint *)(param_2 + 2);
  lVar6 = *param_2;
  *param_1 = (long)plVar7;
  param_1[1] = lVar6 + (ulong)uVar2 * 8;
  return param_1;
}

