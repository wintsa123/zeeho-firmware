// 功能：功能未能确认；通过 *param_1 + 0x450 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00845b60
// address: 0x845b60
// body: available
// range: 0x845b60-0x845c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00845b60(long *param_1,undefined8 param_2,ulong param_3,long param_4)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  long local_10;
  undefined4 local_8;
  
  if (*(code **)(*param_1 + 0x450) == FUN_008453c0) {
    cVar2 = FUN_00bab784(param_1[1]);
    if ((cVar2 == '\0') || (*(long *)(*(long *)(param_1[1] + 0x200) + 0xf0) == 0))
    goto LAB_00845c5c;
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0x450))();
    if (1 < iVar3 - 1U) goto LAB_00845c5c;
  }
  uVar4 = FUN_00a4f330(*(undefined8 *)(param_4 + 0x20));
  iVar3 = FUN_00e9f3a8(uVar4,0);
  uVar1 = iVar3 * 8;
  if (uVar1 == 0x10) {
    uVar4 = 4;
  }
  else if (uVar1 < 0x11) {
    uVar4 = 2;
    if ((uVar1 != 1) && (uVar4 = 3, uVar1 != 8)) {
LAB_00845bf4:
      uVar4 = 0;
    }
  }
  else if (uVar1 == 0x40) {
    uVar4 = 6;
  }
  else {
    uVar4 = 7;
    if ((uVar1 != 0x80) && (uVar4 = 5, uVar1 != 0x20)) goto LAB_00845bf4;
  }
  local_10 = 0;
  local_8 = 0;
  auVar5 = FUN_007d7788(param_4,0x13,&local_10,uVar4,0);
  param_2 = auVar5._0_8_;
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  param_3 = auVar5._8_8_ & 0xffffffff;
LAB_00845c5c:
  auVar5._8_8_ = param_3;
  auVar5._0_8_ = param_2;
  return auVar5;
}

