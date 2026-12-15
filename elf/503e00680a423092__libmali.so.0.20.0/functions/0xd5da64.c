// 功能：功能未能确认；函数体调用了 FUN_00e7d0bc、FUN_00ed6340。
// rea decompile_all
// name: FUN_00d5da64
// address: 0xd5da64
// body: available
// range: 0xd5da64-0xd5db77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00d5da64(undefined8 param_1,undefined8 param_2)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int local_8 [2];
  
  lVar4 = FUN_00e7d0bc(param_2);
  if (((*(char *)(lVar4 + 0x10) != '\x1a') || ((*(uint *)(lVar4 + 0x14) & 0xfffffff) != 3)) ||
     (*(char *)(*(long *)(lVar4 + -0x48) + 0x10) != 'M')) {
    return 0;
  }
  uVar2 = *(ushort *)(*(long *)(lVar4 + -0x48) + 0x12);
  uVar1 = uVar2 & 0x7ff7;
  uVar2 = uVar2 & 0x7fff;
  if (uVar1 == 6 || uVar1 == 1) {
    cVar3 = FUN_00ed6340();
    if (cVar3 == '\0') goto LAB_00d5db6c;
  }
  else {
    if (uVar2 == 7) {
LAB_00d5db6c:
      uVar6 = 1;
      uVar5 = 0;
      goto LAB_00d5db08;
    }
    if (uVar2 != 8) {
      return 0;
    }
  }
  uVar6 = 0;
  uVar5 = 1;
LAB_00d5db08:
  FUN_00fe35c0(local_8,0x14,0x20);
  FUN_00d5c434(param_1,param_2,uVar5,local_8[0]);
  FUN_00d5c434(param_1,param_2,uVar6,-0x80000000 - local_8[0]);
  return 1;
}

