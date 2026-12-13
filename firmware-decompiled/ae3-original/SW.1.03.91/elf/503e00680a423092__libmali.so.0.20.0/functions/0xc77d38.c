// 功能：功能未能确认；函数体调用了 FUN_00fd1da8、FUN_00fcdbf8。
// rea decompile_all
// name: FUN_00c77d38
// address: 0xc77d38
// body: available
// range: 0xc77d38-0xc77e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00c77d38(byte *param_1,long param_2)

{
  byte bVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_38 [24];
  undefined1 auStack_20 [8];
  long local_18 [3];
  
  bVar1 = *param_1;
  if (bVar1 == 5) {
    return '\x01';
  }
  if (((bVar1 & 7) == 0) && (-1 < (char)bVar1)) {
    FUN_00fd1da8(0x3fe0000000000000,auStack_38);
    uVar3 = FUN_00fcdbf8();
    FUN_00fd5fac(local_18,auStack_38,uVar3);
    FUN_00fce240(auStack_38);
    FUN_00fd6248(auStack_20,*(undefined8 *)(param_2 + 8),0,auStack_38);
    lVar5 = *(long *)(param_2 + 8);
    if (lVar5 == local_18[0]) {
      lVar4 = FUN_00fcdc28();
      if (lVar5 == lVar4) {
        cVar2 = FUN_00fd4970(param_2 + 8,local_18);
      }
      else {
        cVar2 = FUN_00fce01c();
      }
      FUN_005deeac(local_18);
      if (cVar2 != '\0') {
        *param_1 = 5;
        return cVar2;
      }
    }
    else {
      FUN_005deeac(local_18);
    }
    *param_1 = *param_1 | 0x80;
  }
  return '\0';
}

