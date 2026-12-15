// 功能：功能未能确认；函数体调用了 FUN_00f05638、FUN_00f04438。
// rea decompile_all
// name: FUN_00e7f894
// address: 0xe7f894
// body: available
// range: 0xe7f894-0xe7f9e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e7f894(long param_1,long param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  
  if ((((*(char *)(param_1 + 0x10) != '\x01') && (*(char *)(param_2 + 0x10) != '\x01')) &&
      (bVar1 = *(byte *)(param_1 + 0x20) & 0xf, bVar1 != 9)) && (bVar1 != 4)) {
    if (*(char *)(param_1 + 0x10) == '\x03') {
      lVar4 = *(long *)(param_1 + 0x18);
      bVar1 = *(byte *)(lVar4 + 8);
      if (((5 < (byte)(bVar1 - 1)) && (bVar1 != 0xf)) &&
         (uVar3 = (uint)bVar1, (uVar3 & 0xfffffffd) != 9)) {
        if ((1 < uVar3 - 0xd) && (uVar3 != 0x10)) {
          return 0x2a;
        }
        cVar2 = FUN_00f05638(lVar4,0);
        if (cVar2 == '\0') {
          return 0x2a;
        }
      }
      cVar2 = FUN_00f04438(lVar4);
      if (cVar2 != '\0') {
        return 0x2a;
      }
    }
    bVar1 = *(byte *)(param_2 + 0x20) & 0xf;
    if ((bVar1 != 9) && (bVar1 != 4)) {
      if (*(char *)(param_2 + 0x10) != '\x03') {
        return 0x21;
      }
      lVar4 = *(long *)(param_2 + 0x18);
      bVar1 = *(byte *)(lVar4 + 8);
      if ((((((byte)(bVar1 - 1) < 6) || (bVar1 == 0xf)) ||
           (uVar3 = (uint)bVar1, (uVar3 & 0xfffffffd) == 9)) ||
          (((uVar3 - 0xd < 2 || (uVar3 == 0x10)) && (cVar2 = FUN_00f05638(lVar4,0), cVar2 != '\0')))
          ) && (cVar2 = FUN_00f04438(lVar4), cVar2 == '\0')) {
        return 0x21;
      }
    }
  }
  return 0x2a;
}

