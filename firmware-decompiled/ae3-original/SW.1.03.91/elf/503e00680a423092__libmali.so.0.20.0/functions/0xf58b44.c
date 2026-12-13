// 功能：功能未能确认；可见对 builtin_strncpy、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00f58b44
// address: 0xf58b44
// body: available
// range: 0xf58b44-0xf58cbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf58c00 to 0xf56abc FUN_00f56abc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf58c48 to 0xf56abc FUN_00f56abc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf58c88 to 0xf56abc FUN_00f56abc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f58b44(long param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  int iVar1;
  long lVar2;
  undefined1 *puVar3;
  
  lVar2 = *(long *)(param_1 + 0x108);
  if ((ulong)(*(long *)(lVar2 + 0x10) - (long)*(char **)(lVar2 + 0x18)) < 8) {
    FUN_0101f278(lVar2,"\t.lcomm\t",8);
  }
  else {
    builtin_strncpy(*(char **)(lVar2 + 0x18),"\t.lcomm\t",8);
    *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 8;
  }
  FUN_00f9b074(param_2,*(undefined8 *)(param_1 + 0x108),*(undefined8 *)(param_1 + 0x110));
  lVar2 = *(long *)(param_1 + 0x108);
  puVar3 = *(undefined1 **)(lVar2 + 0x18);
  if (puVar3 < *(undefined1 **)(lVar2 + 0x10)) {
    *(undefined1 **)(lVar2 + 0x18) = puVar3 + 1;
    *puVar3 = 0x2c;
  }
  else {
    lVar2 = FUN_0101f140(lVar2,0x2c);
  }
  FUN_0101f034(lVar2,param_3);
  if (1 < param_4) {
    iVar1 = *(int *)(*(long *)(param_1 + 0x110) + 300);
    if (iVar1 == 1) {
      lVar2 = *(long *)(param_1 + 0x108);
      puVar3 = *(undefined1 **)(lVar2 + 0x18);
      if (puVar3 < *(undefined1 **)(lVar2 + 0x10)) {
        *(undefined1 **)(lVar2 + 0x18) = puVar3 + 1;
        *puVar3 = 0x2c;
      }
      else {
        lVar2 = FUN_0101f140(lVar2,0x2c);
      }
      FUN_0101f034(lVar2,param_4);
      FUN_00f56abc(param_1);
      return;
    }
    if (iVar1 == 2) {
      lVar2 = *(long *)(param_1 + 0x108);
      puVar3 = *(undefined1 **)(lVar2 + 0x18);
      if (puVar3 < *(undefined1 **)(lVar2 + 0x10)) {
        *(undefined1 **)(lVar2 + 0x18) = puVar3 + 1;
        *puVar3 = 0x2c;
      }
      else {
        lVar2 = FUN_0101f140(lVar2,0x2c);
      }
      FUN_0101f034(lVar2,0x1f - (int)LZCOUNT(param_4));
      FUN_00f56abc(param_1);
      return;
    }
  }
  FUN_00f56abc(param_1);
  return;
}

