// 功能：功能未能确认；函数体调用了 FUN_00fcdc28、FUN_00e8fd20。
// rea decompile_all
// name: FUN_00e8fdc0
// address: 0xe8fdc0
// body: available
// range: 0xe8fdc0-0xe8ff03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00e8fdc0(long *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined1 auStack_20 [8];
  long local_18;
  long local_10;
  
  cVar3 = (char)param_1[2];
  if (cVar3 == '\x0e') {
    lVar4 = FUN_00fcdc28();
    plVar6 = param_1 + 4;
    if (param_1[4] == lVar4) {
      plVar6 = (long *)(param_1[5] + 8);
    }
    return (*(byte *)((long)plVar6 + 0x12) & 7) == 3;
  }
  if (cVar3 == '\f') {
    if (5 < (byte)(*(char *)(*(long *)(*param_1 + 0x18) + 8) - 1U)) goto LAB_00e8fe04;
    cVar3 = FUN_00e8fd20();
    if (cVar3 != '\0') {
      FUN_00e8fbf8(auStack_20,param_1,0);
      lVar4 = FUN_00fcdc28();
      plVar6 = &local_18;
      if (local_18 == lVar4) {
        plVar6 = (long *)(local_10 + 8);
      }
      bVar1 = *(byte *)((long)plVar6 + 0x12);
      FUN_005deeac(&local_18);
      if ((bVar1 & 7) == 3) {
        return true;
      }
    }
    cVar3 = (char)param_1[2];
  }
  if (((cVar3 == '\b') && (lVar4 = FUN_00e8f568(param_1), lVar4 != 0)) &&
     (*(char *)(lVar4 + 0x10) == '\x0e')) {
    lVar5 = FUN_00fcdc28();
    lVar7 = lVar4 + 0x20;
    if (*(long *)(lVar4 + 0x20) == lVar5) {
      lVar7 = *(long *)(lVar4 + 0x28) + 8;
    }
    if ((*(byte *)(lVar7 + 0x12) & 7) == 3) {
      return true;
    }
  }
LAB_00e8fe04:
  uVar2 = FUN_00e8e9b0(param_1);
  return uVar2;
}

