// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00e9a4b8
// address: 0xe9a4b8
// body: available
// range: 0xe9a4b8-0xe9a68f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e9a4b8(long *param_1,long *param_2,long *param_3,uint *param_4)

{
  long *plVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  long *local_8;
  
  lVar6 = param_2[2];
  lVar8 = *param_2;
  uVar4 = 0;
  if ((int)lVar6 != 0) {
    iVar7 = 1;
    plVar9 = (long *)0x0;
    uVar4 = *param_4;
    do {
      uVar4 = (int)lVar6 - 1U & uVar4;
      plVar5 = *(long **)(lVar8 + (ulong)uVar4 * 8);
      lVar2 = (ulong)uVar4 * 8;
      plVar1 = (long *)(lVar8 + lVar2);
      if ((plVar5 == (long *)&DAT_fffffffffffffff8) || (plVar5 == (long *)&DAT_fffffffffffffff0)) {
LAB_00e9a644:
        if (plVar5 == (long *)&DAT_fffffffffffffff8) goto code_r0x00e9a64c;
      }
      else if (*(long *)(param_4 + 2) == *plVar5) {
        cVar3 = FUN_00e8f2f4(param_4 + 4);
        if (cVar3 != '\0') {
          uVar4 = *(uint *)(param_2 + 2);
          lVar6 = *param_2;
          *param_1 = (long)plVar1;
          *(undefined1 *)(param_1 + 2) = 0;
          param_1[1] = lVar6 + (ulong)uVar4 * 8;
          return param_1;
        }
        plVar5 = *(long **)(lVar8 + lVar2);
        goto LAB_00e9a644;
      }
      if ((plVar5 == (long *)&DAT_fffffffffffffff0) && (plVar9 == (long *)0x0)) {
        plVar9 = plVar1;
      }
      uVar4 = iVar7 + uVar4;
      iVar7 = iVar7 + 1;
    } while( true );
  }
LAB_00e9a5b0:
  uVar4 = uVar4 * 2;
LAB_00e9a5b8:
  FUN_00e9a31c(param_2,uVar4);
  FUN_00e928d0(param_2,param_4,&local_8);
  iVar7 = (int)param_2[1] + 1;
  plVar9 = local_8;
LAB_00e9a5e0:
  *(int *)(param_2 + 1) = iVar7;
  if (*plVar9 != -8) {
    *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
  }
  *plVar9 = *param_3;
  *(undefined1 *)(param_1 + 2) = 1;
  uVar4 = *(uint *)(param_2 + 2);
  lVar6 = *param_2;
  *param_1 = (long)plVar9;
  param_1[1] = lVar6 + (ulong)uVar4 * 8;
  return param_1;
code_r0x00e9a64c:
  uVar4 = *(uint *)(param_2 + 2);
  if (plVar9 == (long *)0x0) {
    plVar9 = plVar1;
  }
  iVar7 = (int)param_2[1] + 1;
  if (uVar4 * 3 <= (uint)(iVar7 * 4)) goto LAB_00e9a5b0;
  if (uVar4 >> 3 < (uVar4 - *(int *)((long)param_2 + 0xc)) - iVar7) goto LAB_00e9a5e0;
  goto LAB_00e9a5b8;
}

