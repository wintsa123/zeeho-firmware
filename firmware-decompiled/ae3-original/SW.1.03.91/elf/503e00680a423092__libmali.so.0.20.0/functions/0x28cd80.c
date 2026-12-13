// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0028cd80
// address: 0x28cd80
// body: available
// range: 0x28cd80-0x28ceb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028cd80(long param_1,long param_2,uint param_3,undefined8 param_4)

{
  int iVar1;
  void *__dest;
  undefined1 *__dest_00;
  void *__src;
  void *local_10;
  size_t local_8;
  
  if (param_3 < 0x12) {
    switch(param_3) {
    case 0:
      if (*(long *)(param_2 + 0x708) == 0) {
        return;
      }
      FUN_003a4640();
      *(undefined8 *)(param_2 + 0x708) = 0;
      return;
    case 1:
      local_10 = (void *)0x0;
      local_8 = 0;
      FUN_00379980(param_4,&local_10);
      __dest_00 = (undefined1 *)FUN_003a45c0(*(undefined8 *)(param_1 + 8),local_8 + 1);
      *(undefined1 **)(param_2 + 0x708) = __dest_00;
      if (__dest_00 != (undefined1 *)0x0) {
        if (local_8 == 0) {
          *__dest_00 = 0;
        }
        else {
          memcpy(__dest_00,local_10,local_8);
          *(undefined1 *)(*(long *)(param_2 + 0x708) + local_8) = 0;
        }
        return;
      }
      break;
    default:
      if (*(long *)(param_2 + 0x708) != 0) {
        FUN_003a4640();
      }
      __src = *(void **)(&DAT_013484d0 + (ulong)param_3 * 8);
      iVar1 = FUN_0053e920(__src,0xffffffff);
      __dest = (void *)FUN_003a45c0(*(undefined8 *)(param_1 + 8),(ulong)(iVar1 + 1));
      *(void **)(param_2 + 0x708) = __dest;
      if (__dest != (void *)0x0) {
        memcpy(__dest,__src,(ulong)(iVar1 + 1));
        return;
      }
    }
    FUN_002b8d80(param_1,6,1);
  }
  return;
}

