// 功能：功能未能确认；根据 param_2[2] 分派处理分支。
// rea decompile_all
// name: FUN_002e6c40
// address: 0x2e6c40
// body: available
// range: 0x2e6c40-0x2e6d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_002e6c40(long param_1,int *param_2)

{
  long *plVar1;
  long lVar2;
  undefined4 uVar3;
  
  plVar1 = (long *)FUN_003a45c0(param_1 + 0x804e8,8);
  if (plVar1 == (long *)0x0) {
    plVar1 = (long *)0x0;
  }
  else {
    *plVar1 = 0;
    lVar2 = FUN_00326a20(param_1,0,4);
    if (lVar2 == 0) {
      FUN_003a4640(plVar1);
      plVar1 = (long *)0x0;
    }
    else {
      FUN_003045a0();
      *plVar1 = lVar2;
      uVar3 = 0;
      if (*param_2 - 4U < 0xd) {
        uVar3 = *(undefined4 *)(&DAT_010953d0 + (ulong)(*param_2 - 4U) * 4);
      }
      FUN_00328c40(lVar2,uVar3,(char)param_2[1]);
      FUN_00328be0(lVar2,1);
      switch(param_2[2]) {
      case 0:
        FUN_003269c0(lVar2,0,0);
        return plVar1;
      case 1:
        FUN_003269c0(lVar2,1,0);
        return plVar1;
      case 2:
        FUN_003269c0(lVar2,2,0);
        return plVar1;
      case 3:
        FUN_003269c0(lVar2,3,0);
        return plVar1;
      }
    }
  }
  return plVar1;
}

