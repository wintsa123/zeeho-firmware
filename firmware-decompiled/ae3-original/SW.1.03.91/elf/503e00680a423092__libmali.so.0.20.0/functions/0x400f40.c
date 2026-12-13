// 功能：功能未能确认；可见返回表达式 iVar4 != 0。
// rea decompile_all
// name: FUN_00400f40
// address: 0x400f40
// body: available
// range: 0x400f40-0x4010f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00400f40(long param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  
  if (**(int **)(param_1 + 0x68) != 2) goto LAB_00400f6c;
  cVar1 = FUN_003ff240(*(undefined8 *)(param_1 + 0x80),0xd);
  if (cVar1 == '\0') {
    cVar1 = FUN_003ff240(*(undefined8 *)(param_1 + 0x80),0xe);
    if (cVar1 == '\0') goto LAB_00400f6c;
    bVar2 = 0;
LAB_00400ff0:
    cVar1 = FUN_00513c40(param_2,param_3,"gl_LastFragDepthARM",0x13);
    bVar3 = 1;
    if (cVar1 == '\0') {
      bVar3 = FUN_00513c40(param_2,param_3,"gl_LastFragStencilARM",0x15);
    }
    bVar2 = (bVar3 | bVar2) & 1;
  }
  else {
    bVar2 = FUN_00513c40(param_2,param_3,"gl_LastFragColorARM",0x13);
    cVar1 = FUN_003ff240(*(undefined8 *)(param_1 + 0x80),0xe);
    if (cVar1 != '\0') goto LAB_00400ff0;
  }
  if (bVar2 != 0) {
    return true;
  }
LAB_00400f6c:
  cVar1 = FUN_003ff240(*(undefined8 *)(param_1 + 0x80),0x22);
  if ((cVar1 != '\0') && (**(int **)(param_1 + 0x68) == 2)) {
    cVar1 = FUN_00513c40(param_2,param_3,"gl_FragCoord",0xc);
    if (cVar1 != '\0') {
      return (bool)cVar1;
    }
    cVar1 = FUN_00513c40(param_2,param_3,"gl_FragDepth",0xc);
    if (cVar1 != '\0') {
      return true;
    }
  }
  iVar4 = FUN_00513ca0(param_2,param_3,&DAT_0108f9d0,3);
  return iVar4 != 0;
}

