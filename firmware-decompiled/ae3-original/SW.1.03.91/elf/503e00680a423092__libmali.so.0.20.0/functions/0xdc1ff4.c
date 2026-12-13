// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00dc1ff4
// address: 0xdc1ff4
// body: available
// range: 0xdc1ff4-0xdc2143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00dc1ff4(long *param_1,undefined8 param_2,ulong *param_3,long *param_4)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  long *local_8;
  
  uVar3 = *(uint *)(param_1 + 2);
  iVar7 = (int)param_1[1] + 1;
  if ((uint)(iVar7 * 4) < uVar3 * 3) {
    if ((uVar3 - *(int *)((long)param_1 + 0xc)) - iVar7 <= uVar3 >> 3) {
      FUN_00dc1de8();
      FUN_00dc0930(param_1,param_3,&local_8);
      iVar7 = (int)param_1[1] + 1;
      param_4 = local_8;
    }
  }
  else {
    FUN_00dc1de8(param_1,uVar3 * 2);
    lVar6 = *param_1;
    if ((int)param_1[2] == 0) {
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xdc20c8);
      (*pcVar2)();
    }
    uVar4 = *param_3;
    uVar1 = (int)param_1[2] - 1;
    uVar3 = ((uint)(uVar4 >> 4) & 0xfffffff ^ (uint)uVar4 >> 9) & uVar1;
    plVar5 = (long *)(lVar6 + (ulong)uVar3 * 0x28);
    uVar8 = *(ulong *)(lVar6 + (ulong)uVar3 * 0x28);
    if ((uVar4 != uVar8) && (uVar8 != 0xfffffffffffffff8)) {
      iVar7 = 1;
      param_4 = (long *)0x0;
      do {
        if ((param_4 == (long *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
          param_4 = plVar5;
        }
        uVar3 = uVar3 + iVar7;
        iVar7 = iVar7 + 1;
        uVar3 = uVar3 & uVar1;
        plVar5 = (long *)(lVar6 + (ulong)uVar3 * 0x28);
        uVar8 = *(ulong *)(lVar6 + (ulong)uVar3 * 0x28);
        if (uVar4 == uVar8) goto LAB_00dc20a4;
      } while (uVar8 != 0xfffffffffffffff8);
      if (param_4 != (long *)0x0) {
        iVar7 = (int)param_1[1] + 1;
        goto LAB_00dc2038;
      }
    }
LAB_00dc20a4:
    param_4 = plVar5;
    iVar7 = (int)param_1[1] + 1;
  }
LAB_00dc2038:
  *(int *)(param_1 + 1) = iVar7;
  if (*param_4 != -8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  return param_4;
}

