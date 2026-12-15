// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc4 处的操作。
// rea decompile_all
// name: FUN_003a2860
// address: 0x3a2860
// body: available
// range: 0x3a2860-0x3a29bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003a2860(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  char cVar2;
  int iVar3;
  
  lVar1 = param_2 + 0x18;
  cVar2 = FUN_00394aa0(lVar1);
  if (cVar2 != '\0') {
    cVar2 = FUN_00394900(lVar1);
    if (cVar2 != '\0') {
      return 7;
    }
    cVar2 = FUN_003947c0(lVar1);
    if ((cVar2 == '\0') && (cVar2 = FUN_003949c0(lVar1), cVar2 == '\0')) {
      *(undefined1 *)(param_1 + 0xc4) = 0;
      iVar3 = FUN_003a2040(param_1,param_2,param_3);
      if (iVar3 != 0) {
        return iVar3;
      }
      FUN_00394ce0(lVar1,param_1 + 0x90);
      if ((uint)(1 << (ulong)(*(byte *)(param_1 + 0x91) & 0x1f)) < 0x21) {
        if (*(byte *)(param_1 + 0x96) < 0x20) {
          *(int *)(param_1 + 0xb4) = (int)(1L << ((ulong)*(byte *)(param_1 + 0x96) & 0x3f)) + -1;
        }
        else {
          *(undefined4 *)(param_1 + 0xb4) = 0xffffffff;
        }
        if (*(byte *)(param_1 + 0x9e) < 0x20) {
          *(int *)(param_1 + 0xb8) = (int)(1L << ((ulong)*(byte *)(param_1 + 0x9e) & 0x3f)) + -1;
        }
        else {
          *(undefined4 *)(param_1 + 0xb8) = 0xffffffff;
        }
        if (*(byte *)(param_1 + 0xa6) < 0x20) {
          *(int *)(param_1 + 0xbc) = (int)(1L << ((ulong)*(byte *)(param_1 + 0xa6) & 0x3f)) + -1;
        }
        else {
          *(undefined4 *)(param_1 + 0xbc) = 0xffffffff;
        }
        if (*(byte *)(param_1 + 0xae) < 0x20) {
          *(int *)(param_1 + 0xc0) = (int)(1L << ((ulong)*(byte *)(param_1 + 0xae) & 0x3f)) + -1;
          return 0;
        }
        *(undefined4 *)(param_1 + 0xc0) = 0xffffffff;
        return 0;
      }
    }
  }
  return 3;
}

