// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00f5f7ac
// address: 0xf5f7ac
// body: available
// range: 0xf5f7ac-0xf5f8ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf5f87c to 0xf56abc FUN_00f56abc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf5f8dc to 0xf56abc FUN_00f56abc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f5f7ac(long param_1,ulong param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined2 *puVar5;
  
  FUN_00f97f84();
  lVar2 = *(long *)(param_1 + 0x108);
  if ((ulong)(*(long *)(lVar2 + 0x10) - (long)*(char **)(lVar2 + 0x18)) < 0x11) {
    FUN_0101f278(lVar2,"\t.cfi_rel_offset ",0x11);
  }
  else {
    builtin_strncpy(*(char **)(lVar2 + 0x18),"\t.cfi_rel_offset ",0x11);
    *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 0x11;
  }
  if ((*(char *)(*(long *)(param_1 + 0x110) + 0x166) == '\0') &&
     (iVar1 = FUN_00f8fdc4(*(undefined8 *)(*(long *)(param_1 + 8) + 0x18),param_2 & 0xffffffff),
     iVar1 != -1)) {
    (**(code **)(**(long **)(param_1 + 0x118) + 0x20))
              (*(long **)(param_1 + 0x118),*(undefined8 *)(param_1 + 0x108),iVar1);
    lVar2 = *(long *)(param_1 + 0x108);
    puVar5 = *(undefined2 **)(lVar2 + 0x18);
    uVar4 = *(long *)(lVar2 + 0x10) - (long)puVar5;
  }
  else {
    FUN_0101f054(*(undefined8 *)(param_1 + 0x108),param_2);
    lVar2 = *(long *)(param_1 + 0x108);
    puVar5 = *(undefined2 **)(lVar2 + 0x18);
    uVar4 = *(long *)(lVar2 + 0x10) - (long)puVar5;
  }
  if (uVar4 < 2) {
    uVar3 = FUN_0101f278(lVar2,&DAT_011cf468,2);
    FUN_0101f054(uVar3,param_3);
    FUN_00f56abc(param_1);
    return;
  }
  *puVar5 = 0x202c;
  *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 2;
  FUN_0101f054(lVar2,param_3);
  FUN_00f56abc(param_1);
  return;
}

