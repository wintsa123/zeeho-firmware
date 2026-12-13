// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00970068
// address: 0x970068
// body: available
// range: 0x970068-0x97021b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00970068(long *param_1,undefined8 param_2,ulong *param_3,long *param_4)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  long *plVar8;
  
  uVar3 = *(uint *)(param_1 + 2);
  iVar7 = (int)param_1[1] + 1;
  if ((uint)(iVar7 * 4) < uVar3 * 3) {
    if (uVar3 >> 3 < (uVar3 - *(int *)((long)param_1 + 0xc)) - iVar7) goto LAB_009700a4;
    FUN_0096fdc4();
    lVar5 = *param_1;
    if ((int)param_1[2] == 0) goto LAB_009701bc;
    uVar1 = (int)param_1[2] - 1;
    uVar4 = *param_3;
    uVar3 = ((uint)(uVar4 >> 4) & 0xfffffff ^ (uint)uVar4 >> 9) & uVar1;
    param_4 = (long *)(lVar5 + (ulong)uVar3 * 0x28);
    uVar6 = *(ulong *)(lVar5 + (ulong)uVar3 * 0x28);
    if ((uVar4 != uVar6) && (uVar6 != 0xfffffffffffffff8)) {
      iVar7 = 1;
      plVar8 = (long *)0x0;
      do {
        if ((plVar8 == (long *)0x0) && (uVar6 == 0xfffffffffffffff0)) {
          plVar8 = param_4;
        }
        uVar3 = uVar3 + iVar7;
        iVar7 = iVar7 + 1;
        uVar3 = uVar3 & uVar1;
        param_4 = (long *)(lVar5 + (ulong)uVar3 * 0x28);
        uVar6 = *(ulong *)(lVar5 + (ulong)uVar3 * 0x28);
        if (uVar4 == uVar6) goto LAB_00970114;
      } while (uVar6 != 0xfffffffffffffff8);
      goto LAB_009701a8;
    }
  }
  else {
    FUN_0096fdc4(param_1,uVar3 * 2);
    lVar5 = *param_1;
    if ((int)param_1[2] == 0) {
LAB_009701bc:
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0x9701d4);
      (*pcVar2)();
    }
    uVar1 = (int)param_1[2] - 1;
    uVar4 = *param_3;
    uVar3 = ((uint)(uVar4 >> 4) & 0xfffffff ^ (uint)uVar4 >> 9) & uVar1;
    param_4 = (long *)(lVar5 + (ulong)uVar3 * 0x28);
    uVar6 = *(ulong *)(lVar5 + (ulong)uVar3 * 0x28);
    if ((uVar4 != uVar6) && (uVar6 != 0xfffffffffffffff8)) {
      iVar7 = 1;
      plVar8 = (long *)0x0;
      do {
        if ((plVar8 == (long *)0x0) && (uVar6 == 0xfffffffffffffff0)) {
          plVar8 = param_4;
        }
        uVar3 = uVar3 + iVar7;
        iVar7 = iVar7 + 1;
        uVar3 = uVar3 & uVar1;
        param_4 = (long *)(lVar5 + (ulong)uVar3 * 0x28);
        uVar6 = *(ulong *)(lVar5 + (ulong)uVar3 * 0x28);
        if (uVar4 == uVar6) goto LAB_00970114;
      } while (uVar6 != 0xfffffffffffffff8);
LAB_009701a8:
      if (plVar8 != (long *)0x0) {
        iVar7 = (int)param_1[1] + 1;
        param_4 = plVar8;
        goto LAB_009700a4;
      }
    }
  }
LAB_00970114:
  iVar7 = (int)param_1[1] + 1;
LAB_009700a4:
  *(int *)(param_1 + 1) = iVar7;
  if (*param_4 != -8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  return param_4;
}

