// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00a80a88
// address: 0xa80a88
// body: available
// range: 0xa80a88-0xa80c57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a80a88(long *param_1,uint param_2)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  code *pcVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  
  uVar9 = 0;
  pcVar4 = *(code **)(**(long **)(*param_1 + 0x10) + 0x28);
  if (pcVar4 == (code *)&LAB_005bb2fc) {
    pcVar4 = *(code **)(**(long **)(*param_1 + 0x10) + 0x70);
    lVar1 = ((ulong)param_2 & 0x7fffffff) * 0x10;
    uVar8 = *(ulong *)(param_1[3] + lVar1);
  }
  else {
    uVar9 = (*pcVar4)();
    lVar1 = ((ulong)param_2 & 0x7fffffff) * 0x10;
    uVar8 = *(ulong *)(param_1[3] + lVar1);
    pcVar4 = *(code **)(**(long **)(*param_1 + 0x10) + 0x70);
  }
  if (pcVar4 == (code *)&LAB_005bb30c) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0xa80af4);
    (*pcVar4)();
  }
  plVar2 = (long *)(*pcVar4)();
  if (*(code **)(*plVar2 + 0xa8) != (code *)&LAB_005bb260) {
    uVar8 = uVar8 & 0xfffffffffffffff8;
    uVar3 = (**(code **)(*plVar2 + 0xa8))(plVar2,uVar8,*param_1);
    if (uVar8 != uVar3) {
      if ((int)param_2 < 0) {
        lVar6 = *(long *)(param_1[3] + lVar1 + 8);
      }
      else {
        lVar6 = *(long *)(param_1[0x1f] + (ulong)param_2 * 8);
      }
      while( true ) {
        if (lVar6 == 0) {
          *(ulong *)(param_1[3] + lVar1) = uVar3;
          return 1;
        }
        if (-1 < *(char *)(lVar6 + 3)) break;
        lVar6 = *(long *)(lVar6 + 0x18);
      }
      while( true ) {
        uVar5 = 0;
        lVar10 = *(long *)(lVar6 + 8);
        lVar7 = *(long *)(lVar10 + 0x28);
        pcVar4 = *(code **)(**(long **)(*param_1 + 0x10) + 0x70);
        if (pcVar4 != (code *)&LAB_005bb30c) {
          uVar5 = (*pcVar4)();
        }
        uVar3 = FUN_00a5ae18(lVar10,lVar6 - lVar7 >> 5 & 0xffffffff,uVar3,uVar9,uVar5);
        if (uVar3 == uVar8) break;
        if (uVar3 == 0) {
          return 0;
        }
        do {
          lVar6 = *(long *)(lVar6 + 0x18);
          if (lVar6 == 0) {
            *(ulong *)(param_1[3] + lVar1) = uVar3;
            return 1;
          }
        } while (*(char *)(lVar6 + 3) < '\0');
      }
      return 0;
    }
  }
  return 0;
}

