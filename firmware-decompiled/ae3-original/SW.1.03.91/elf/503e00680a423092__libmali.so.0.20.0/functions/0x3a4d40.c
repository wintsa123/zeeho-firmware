// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_003a4d40
// address: 0x3a4d40
// body: available
// range: 0x3a4d40-0x3a4e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_003a4d40(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_10;
  long *local_8;
  
  lVar2 = param_1 + 0x10;
  lVar1 = FUN_003a7460(lVar2);
  if (lVar1 == 0) {
    return 0;
  }
  lRam0000000000000000 = lVar1;
  if (*(long *)(param_1 + 0x60) == 0) {
    if (*(long *)(param_1 + 0x70) == 0) {
      local_10 = 1L << ((ulong)*(byte *)(param_1 + 8) & 0x3f);
      if (local_10 == 0) {
        *(undefined1 *)(param_1 + 8) = 0;
        local_10 = 1;
      }
      lVar1 = FUN_003aa0c0(*(undefined8 *)(param_1 + 0x80),&local_10,local_10);
      if (lVar1 != 0) {
        lVar3 = FUN_003a7460(lVar2,&local_8);
        if (lVar3 != 0) {
          *local_8 = lVar3;
          local_8[4] = lVar1;
          local_8[3] = param_1;
          local_8[6] = local_10;
          FUN_0053b280(param_1 + 0x60,local_8 + 1);
          local_8[5] = 0;
          goto LAB_003a4d7c;
        }
        FUN_003aa5c0(*(undefined8 *)(param_1 + 0x80),lVar1);
      }
      FUN_003a7800(lVar2,lRam0000000000000000);
      return 0;
    }
    lVar2 = FUN_0053b200(param_1 + 0x70);
    FUN_0053b280(param_1 + 0x60,lVar2);
    local_8 = (long *)(lVar2 + -8);
  }
  else {
    local_8 = (long *)(*(long *)(param_1 + 0x60) + -8);
  }
LAB_003a4d7c:
  *(undefined1 *)(param_1 + 9) = 1;
  _DAT_00000010 = local_8[5];
  _DAT_00000008 = local_8;
  FUN_0053b280(param_1 + 0x50,0x18);
  return 0;
}

