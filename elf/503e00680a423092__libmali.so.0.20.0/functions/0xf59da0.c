// 功能：功能未能确认；可见对 builtin_strncpy、strlen 的调用。
// rea decompile_all
// name: FUN_00f59da0
// address: 0xf59da0
// body: available
// range: 0xf59da0-0xf59faf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf59e50 to 0xf56abc FUN_00f56abc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf59f5c to 0xf56abc FUN_00f56abc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f59da0(long param_1,undefined4 param_2)

{
  size_t __n;
  long lVar1;
  undefined1 *puVar2;
  char *__s;
  
  switch(param_2) {
  case 0:
    lVar1 = *(long *)(param_1 + 0x108);
    if ((ulong)(*(long *)(lVar1 + 0x10) - (long)*(char **)(lVar1 + 0x18)) < 0x10) {
      FUN_0101f278(lVar1,"\t.syntax unified",0x10);
    }
    else {
      builtin_strncpy(*(char **)(lVar1 + 0x18),"\t.syntax unified",0x10);
      *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 0x10;
    }
    break;
  case 1:
    lVar1 = *(long *)(param_1 + 0x108);
    if ((ulong)(*(long *)(lVar1 + 0x10) - (long)*(char **)(lVar1 + 0x18)) < 0x18) {
      FUN_0101f278(lVar1,".subsections_via_symbols",0x18);
    }
    else {
      builtin_strncpy(*(char **)(lVar1 + 0x18),".subsections_via_symbols",0x18);
      *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 0x18;
    }
    break;
  case 2:
    lVar1 = *(long *)(param_1 + 0x108);
    puVar2 = *(undefined1 **)(lVar1 + 0x18);
    if (puVar2 < *(undefined1 **)(lVar1 + 0x10)) {
      *(undefined1 **)(lVar1 + 0x18) = puVar2 + 1;
      *puVar2 = 9;
    }
    else {
      lVar1 = FUN_0101f140(lVar1,9);
    }
    __s = *(char **)(*(long *)(param_1 + 0x110) + 0x90);
    if (__s == (char *)0x0) break;
    goto LAB_00f59e04;
  case 3:
    lVar1 = *(long *)(param_1 + 0x108);
    puVar2 = *(undefined1 **)(lVar1 + 0x18);
    if (puVar2 < *(undefined1 **)(lVar1 + 0x10)) {
      *(undefined1 **)(lVar1 + 0x18) = puVar2 + 1;
      *puVar2 = 9;
    }
    else {
      lVar1 = FUN_0101f140(lVar1,9);
    }
    __s = *(char **)(*(long *)(param_1 + 0x110) + 0x98);
    goto joined_r0x00f59e84;
  case 4:
    lVar1 = *(long *)(param_1 + 0x108);
    puVar2 = *(undefined1 **)(lVar1 + 0x18);
    if (puVar2 < *(undefined1 **)(lVar1 + 0x10)) {
      *(undefined1 **)(lVar1 + 0x18) = puVar2 + 1;
      *puVar2 = 9;
    }
    else {
      lVar1 = FUN_0101f140(lVar1,9);
    }
    __s = *(char **)(*(long *)(param_1 + 0x110) + 0xa0);
joined_r0x00f59e84:
    if (__s != (char *)0x0) {
LAB_00f59e04:
      __n = strlen(__s);
      if ((ulong)(*(long *)(lVar1 + 0x10) - (long)*(void **)(lVar1 + 0x18)) < __n) {
        FUN_0101f278(lVar1,__s,__n);
        FUN_00f56abc(param_1);
        return;
      }
      if (__n != 0) {
        memcpy(*(void **)(lVar1 + 0x18),__s,__n);
        *(size_t *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + __n;
      }
    }
  }
  FUN_00f56abc(param_1);
  return;
}

