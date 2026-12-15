// 功能：功能未能确认；函数体调用了 FUN_00e8d9b8、FUN_00fcdc28。
// rea decompile_all
// name: FUN_00e99464
// address: 0xe99464
// body: available
// range: 0xe99464-0xe99587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e99464(undefined8 *param_1)

{
  char cVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auStack_20 [8];
  long local_18 [3];
  
  if (*(char *)(param_1 + 1) == '\x10') {
    lVar2 = FUN_00e8d9b8(*(undefined8 *)param_1[2]);
    lVar3 = FUN_00fcdc28();
    if (lVar2 != lVar3) goto LAB_00e99498;
  }
  else {
    lVar2 = FUN_00e8d9b8();
    lVar3 = FUN_00fcdc28();
    if (lVar2 != lVar3) {
LAB_00e99498:
      FUN_00fce134(local_18,lVar2,0);
      goto LAB_00e994ac;
    }
  }
  FUN_00fd3200(local_18,lVar3,0);
LAB_00e994ac:
  if (local_18[0] == lVar3) {
    FUN_00fd45f8(local_18,1);
    uVar4 = FUN_00e95ba0(*param_1,auStack_20);
    cVar1 = *(char *)(param_1 + 1);
  }
  else {
    FUN_00fd2110(local_18,1);
    uVar4 = FUN_00e95ba0(*param_1,auStack_20);
    cVar1 = *(char *)(param_1 + 1);
  }
  if (cVar1 == '\x10') {
    uVar4 = FUN_00e9822c(*(undefined4 *)(param_1 + 4));
    FUN_005deeac(local_18);
    return uVar4;
  }
  FUN_005deeac(local_18);
  return uVar4;
}

