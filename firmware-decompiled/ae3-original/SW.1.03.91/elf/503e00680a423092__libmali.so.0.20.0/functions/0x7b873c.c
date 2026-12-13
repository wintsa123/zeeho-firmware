// 功能：功能未能确认；通过 *param_1 + 0x70 处的函数指针间接调用。
// rea decompile_all
// name: FUN_007b873c
// address: 0x7b873c
// body: available
// range: 0x7b873c-0x7b8893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007b873c(long *param_1,long *param_2)

{
  long *plVar1;
  char cVar2;
  short sVar3;
  long lVar4;
  code *pcVar5;
  long lVar6;
  
  lVar6 = *param_2;
  if ((lVar6 != 0) && (*(short *)(lVar6 + 0x18) == 2)) {
    *(undefined2 *)((long)param_2 + 0xfa) = 0;
    return;
  }
  if ((*(code **)(*param_1 + 0x70) == (code *)&LAB_007a8500) ||
     (cVar2 = (**(code **)(*param_1 + 0x70))(param_1), cVar2 == '\0')) {
    if ((param_1[0x55] != 0) && (*(long *)(param_1[0x55] + 0x60) != 0)) {
      lVar6 = *param_2;
      *(undefined2 *)((long)param_2 + 0xfa) = 0;
      if (lVar6 == 0) {
        return;
      }
      sVar3 = *(short *)(lVar6 + 0x18);
      while( true ) {
        if (sVar3 < 0) {
          sVar3 = (**(code **)(*(long *)param_1[2] + 0x340))((long *)param_1[2],param_1[0x55],lVar6)
          ;
          *(short *)((long)param_2 + 0xfa) = sVar3 + *(short *)((long)param_2 + 0xfa);
        }
        if (*(ushort *)(lVar6 + 0x38) == 0) break;
        plVar1 = (long *)(lVar6 + 0x20);
        lVar4 = (ulong)(*(ushort *)(lVar6 + 0x38) - 1) * 0x28;
        lVar6 = *(long *)(*plVar1 + lVar4);
        if (*(char *)(*(long *)(lVar6 + 0x28) + (ulong)*(uint *)(*plVar1 + lVar4 + 8) * 0x10) != 'x'
           ) {
          return;
        }
        sVar3 = *(short *)(lVar6 + 0x18);
      }
      return;
    }
    if ((lVar6 != 0) && (*(short *)(lVar6 + 0x18) < 0)) {
      pcVar5 = *(code **)(*(long *)param_1[2] + 0x348);
      if ((pcVar5 != (code *)&LAB_00661794) &&
         (cVar2 = (*pcVar5)((long *)param_1[2],~(int)*(short *)(lVar6 + 0x18)), cVar2 != '\0')) {
        *(short *)((long)param_2 + 0xfa) = (short)DAT_013e6260;
        return;
      }
    }
  }
  *(undefined2 *)((long)param_2 + 0xfa) = 1;
  return;
}

