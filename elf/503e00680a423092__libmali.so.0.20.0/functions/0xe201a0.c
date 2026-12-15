// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00e201a0
// address: 0xe201a0
// body: available
// range: 0xe201a0-0xe202eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e201a0(long *param_1,undefined8 param_2,ulong *param_3,long *param_4)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  long *local_8;
  
  uVar2 = *(uint *)(param_1 + 2);
  iVar8 = (int)param_1[1] + 1;
  if ((uint)(iVar8 * 4) < uVar2 * 3) {
    if ((uVar2 - *(int *)((long)param_1 + 0xc)) - iVar8 <= uVar2 >> 3) {
      FUN_00e20004();
      FUN_00e191cc(param_1,param_3,&local_8);
      iVar8 = (int)param_1[1] + 1;
      param_4 = local_8;
    }
  }
  else {
    FUN_00e20004(param_1,uVar2 * 2);
    lVar7 = *param_1;
    if ((int)param_1[2] == 0) {
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xe20270);
      (*pcVar3)();
    }
    uVar5 = *param_3;
    uVar2 = (int)param_1[2] - 1;
    uVar4 = (ulong)(((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9) & uVar2);
    plVar6 = (long *)(lVar7 + uVar4 * 0x10);
    uVar9 = *(ulong *)(lVar7 + uVar4 * 0x10);
    if ((uVar5 != uVar9) && (uVar9 != 0xfffffffffffffff8)) {
      iVar8 = 1;
      param_4 = (long *)0x0;
      do {
        if ((param_4 == (long *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          param_4 = plVar6;
        }
        uVar1 = (int)uVar4 + iVar8;
        iVar8 = iVar8 + 1;
        uVar4 = (ulong)(uVar1 & uVar2);
        plVar6 = (long *)(lVar7 + uVar4 * 0x10);
        uVar9 = *(ulong *)(lVar7 + uVar4 * 0x10);
        if (uVar5 == uVar9) goto LAB_00e2024c;
      } while (uVar9 != 0xfffffffffffffff8);
      if (param_4 != (long *)0x0) {
        iVar8 = (int)param_1[1] + 1;
        goto LAB_00e201e4;
      }
    }
LAB_00e2024c:
    param_4 = plVar6;
    iVar8 = (int)param_1[1] + 1;
  }
LAB_00e201e4:
  *(int *)(param_1 + 1) = iVar8;
  if (*param_4 != -8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  return param_4;
}

