// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f7f590
// address: 0xf7f590
// body: available
// range: 0xf7f590-0xf7f73b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf7f6ac to 0x101f278 FUN_0101f278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf7f708 to 0x101f140 FUN_0101f140 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f7f590(long param_1,long param_2)

{
  undefined1 *puVar1;
  ulong __n;
  undefined1 *puVar2;
  void *__dest;
  size_t __n_00;
  undefined1 auVar3 [16];
  
  if ((*(byte *)(param_1 + 0x12) & 1) != 0) {
    puVar1 = *(undefined1 **)(param_2 + 0x18);
    if (puVar1 < *(undefined1 **)(param_2 + 0x10)) {
      *(undefined1 **)(param_2 + 0x18) = puVar1 + 1;
      *puVar1 = 0x28;
    }
    else {
      param_2 = FUN_0101f140(param_2,0x28);
    }
    auVar3 = FUN_00f7dd9c(*(undefined2 *)(param_1 + 0x10));
    __n = auVar3._8_8_;
    puVar2 = *(undefined1 **)(param_2 + 0x10);
    puVar1 = *(undefined1 **)(param_2 + 0x18);
    if ((ulong)((long)puVar2 - (long)puVar1) < __n) {
      param_2 = FUN_0101f278(param_2,auVar3._0_8_,__n);
      puVar1 = *(undefined1 **)(param_2 + 0x18);
      puVar2 = *(undefined1 **)(param_2 + 0x10);
    }
    else if (__n != 0) {
      memcpy(puVar1,auVar3._0_8_,__n);
      puVar2 = *(undefined1 **)(param_2 + 0x10);
      puVar1 = (undefined1 *)(*(long *)(param_2 + 0x18) + __n);
      *(undefined1 **)(param_2 + 0x18) = puVar1;
    }
    if (puVar1 < puVar2) {
      *(undefined1 **)(param_2 + 0x18) = puVar1 + 1;
      *puVar1 = 0x29;
      return;
    }
    FUN_0101f140(param_2,0x29);
    return;
  }
  puVar1 = *(undefined1 **)(param_2 + 0x18);
  if (puVar1 < *(undefined1 **)(param_2 + 0x10)) {
    *(undefined1 **)(param_2 + 0x18) = puVar1 + 1;
    *puVar1 = 0x40;
    auVar3 = FUN_00f7dd9c(*(undefined2 *)(param_1 + 0x10));
    __dest = *(void **)(param_2 + 0x18);
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)__dest) < auVar3._8_8_) {
LAB_00f7f698:
      FUN_0101f278(param_2,auVar3._0_8_,auVar3._8_8_);
      return;
    }
  }
  else {
    param_2 = FUN_0101f140(param_2,0x40);
    auVar3 = FUN_00f7dd9c(*(undefined2 *)(param_1 + 0x10));
    __dest = *(void **)(param_2 + 0x18);
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)__dest) < auVar3._8_8_) goto LAB_00f7f698;
  }
  __n_00 = auVar3._8_8_;
  if (__n_00 == 0) {
    return;
  }
  memcpy(__dest,auVar3._0_8_,__n_00);
  *(size_t *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + __n_00;
  return;
}

