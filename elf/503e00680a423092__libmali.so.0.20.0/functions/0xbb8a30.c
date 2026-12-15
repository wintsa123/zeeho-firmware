// 功能：功能未能确认；函数体调用了 FUN_00cd33b8、FUN_00bb88c4。
// rea decompile_all
// name: FUN_00bb8a30
// address: 0xbb8a30
// body: available
// range: 0xbb8a30-0xbb8acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb8a30(undefined8 param_1,undefined8 param_2,long param_3)

{
  char cVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  uVar4 = *(uint *)(param_3 + 0x14) & 0xfffffff;
  if (uVar4 == 0) {
    return;
  }
  do {
    while (cVar1 = FUN_00cd33b8(param_3,uVar3), cVar1 == '\0') {
      if (((*(char *)(param_3 + 0x10) != 'O') || (lVar2 = *(long *)(param_3 + -0x18), lVar2 == 0))
         || (*(char *)(lVar2 + 0x10) != '\0')) goto LAB_00bb8a70;
      if ((*(byte *)(lVar2 + 0x21) >> 5 & 1) != 0) break;
      uVar3 = uVar3 + 1;
      if (uVar4 == uVar3) {
        return;
      }
    }
    FUN_00bb88c4(param_1,param_2,param_3,uVar3);
LAB_00bb8a70:
    uVar3 = uVar3 + 1;
    if (uVar4 == uVar3) {
      return;
    }
  } while( true );
}

