// 功能：功能未能确认；通过 *plVar3 + 0xa8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f3312c
// address: 0xf3312c
// body: available
// range: 0xf3312c-0xf3327b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f3312c(long *param_1)

{
  char cVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  char *local_20;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar4 = *param_1;
  if (*(char *)(lVar4 + 0x2c5) == '\0') {
    plVar3 = *(long **)(lVar4 + 0xc0);
    if ((*(uint *)(plVar3 + 0xe) == 0) ||
       (*(long *)(plVar3[0xd] + (ulong)*(uint *)(plVar3 + 0xe) * 0x20 + -0x20) == 0)) {
      (**(code **)(*plVar3 + 0xa8))(plVar3,0);
      FUN_00f50040(lVar4);
      uVar2 = FUN_00f4ff4c();
      local_18[0] = "expected section directive before assembly directive";
      local_7 = 1;
      local_8 = 3;
      cVar1 = FUN_00f5035c(lVar4,uVar2,local_18,0,0);
      if (cVar1 != '\0') {
        return 1;
      }
      lVar4 = *param_1;
    }
  }
  cVar1 = FUN_00f32ef8(lVar4,&local_20,local_18);
  if (cVar1 != '\0') {
    return 1;
  }
  plVar3 = *(long **)(*param_1 + 0xc0);
  if (*(char *)(*(long *)(*param_1 + 200) + 0x10) == '\0') {
    (**(code **)(*plVar3 + 0x1a8))(plVar3,local_20,8);
    lVar4 = *param_1;
    local_20 = local_18[0];
  }
  else {
    (**(code **)(*plVar3 + 0x1a8))(plVar3,local_18[0],8);
    lVar4 = *param_1;
  }
  (**(code **)(**(long **)(lVar4 + 0xc0) + 0x1a8))(*(long **)(lVar4 + 0xc0),local_20,8);
  return 0;
}

