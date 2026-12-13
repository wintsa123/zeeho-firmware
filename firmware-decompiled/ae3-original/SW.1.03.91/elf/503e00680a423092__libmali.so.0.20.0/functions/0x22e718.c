// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0022e718
// address: 0x22e718
// body: available
// range: 0x22e718-0x22e86b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0022e718(long param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  void *local_58;
  long local_50;
  char *local_48 [2];
  undefined1 local_38;
  undefined1 local_37;
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  cVar2 = FUN_00f2c0fc();
  if (cVar2 == '\0') {
    local_58 = (void *)0x0;
    local_50 = 0;
    FUN_00f50040(param_1);
    uVar5 = FUN_00f4ff4c();
    cVar2 = FUN_00f50b10(param_1,9);
    if (cVar2 != '\0') {
      uVar5 = 0;
LAB_0022e83c:
      (**(code **)(**(long **)(param_1 + 0xc0) + 0x418))(*(long **)(param_1 + 0xc0),uVar5);
      return '\0';
    }
    uVar3 = FUN_00f371ec(param_1,&local_58);
    local_48[0] = "invalid option for \'.bundle_lock\' directive";
    local_37 = 1;
    local_38 = 3;
    cVar2 = FUN_00f508b4(param_1,uVar3,uVar5,local_48);
    if (cVar2 != '\0') {
      return cVar2;
    }
    bVar1 = false;
    if (local_50 == 0xc) {
      iVar4 = memcmp(local_58,"align_to_end",0xc);
      bVar1 = iVar4 == 0;
    }
    local_30[0] = "invalid option for \'.bundle_lock\' directive";
    local_1f = 1;
    local_20 = 3;
    cVar2 = FUN_00f508b4(param_1,bVar1 ^ 1,uVar5,local_30);
    if (cVar2 == '\0') {
      local_7 = 1;
      local_18[0] = "unexpected token after \'.bundle_lock\' directive option";
      local_8 = 3;
      cVar2 = FUN_00f50a64(param_1,9,local_18);
      uVar5 = 1;
      if (cVar2 == '\0') goto LAB_0022e83c;
    }
  }
  return '\x01';
}

