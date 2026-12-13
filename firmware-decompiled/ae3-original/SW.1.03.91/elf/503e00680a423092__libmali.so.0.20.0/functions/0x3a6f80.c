// 功能：功能未能确认；函数体调用了 FUN_003a65c0、FUN_003a6920。
// rea decompile_all
// name: FUN_003a6f80
// address: 0x3a6f80
// body: available
// range: 0x3a6f80-0x3a70af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003a6f80(long param_1,ulong param_2,long param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  lVar3 = *(long *)(param_1 + 8);
  if (lVar3 == 0) {
    lVar3 = FUN_003a65c0();
    if (lVar3 == 0) {
      uVar5 = 2;
      lVar3 = 0;
    }
    else {
      plVar1 = *(long **)(lVar3 + 0x10);
      lVar4 = *(long *)(lVar3 + 0x20);
LAB_003a7008:
      lVar2 = FUN_003a6920(plVar1,lVar4 + param_2,param_3,1);
      if (lVar2 != 0) {
        if (param_5 == (long *)0x0) {
          *param_4 = lVar2;
          return 0;
        }
        *param_5 = lVar4 + param_2;
        *param_4 = lVar2;
        return 0;
      }
      uVar5 = 2;
    }
  }
  else {
    plVar1 = *(long **)(lVar3 + 0x10);
    if (plVar1 != (long *)0x0) {
      lVar4 = *(long *)(lVar3 + 0x20);
      do {
        if ((param_2 & -1L << ((ulong)*(byte *)(*(long *)(param_1 + 0x60) + 0x10) & 0x3f)) <
            (ulong)(plVar1[4] - lVar4)) break;
        if ((plVar1[7] != 0) && (param_2 + param_3 <= (ulong)((plVar1[4] - lVar4) + plVar1[5]))) {
          lVar3 = 0;
          goto LAB_003a7008;
        }
        plVar1 = (long *)*plVar1;
      } while (plVar1 != (long *)0x0);
    }
    uVar5 = 3;
    lVar3 = 0;
  }
  FUN_003a6840(lVar3);
  *param_4 = 0;
  return uVar5;
}

