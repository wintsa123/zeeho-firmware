// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0022f834
// address: 0x22f834
// body: available
// range: 0x22f834-0x22f993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0022f834(long param_1)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  void *local_28;
  long local_20;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_28 = (void *)0x0;
  local_20 = 0;
  cVar3 = FUN_00f371ec(param_1,&local_28);
  if (cVar3 == '\0') {
    if (local_20 == 9) {
      bVar2 = false;
      iVar5 = memcmp(local_28,".eh_frame",9);
      bVar1 = iVar5 == 0;
    }
    else if (local_20 == 0xc) {
      bVar1 = false;
      iVar5 = memcmp(local_28,".debug_frame",0xc);
      bVar2 = iVar5 == 0;
    }
    else {
      bVar2 = false;
      bVar1 = false;
    }
    if (**(int **)(param_1 + 0x30) == 0x19) {
      FUN_00f31ad4(param_1);
      cVar3 = FUN_00f371ec(param_1,&local_28);
      if (cVar3 != '\0') goto LAB_0022f8d8;
      if (local_20 == 9) {
        iVar5 = memcmp(local_28,".eh_frame",9);
        if (iVar5 == 0) {
          bVar1 = true;
        }
      }
      else if ((local_20 == 0xc) && (iVar5 = memcmp(local_28,".debug_frame",0xc), iVar5 == 0)) {
        bVar2 = true;
      }
    }
    (**(code **)(**(long **)(param_1 + 0xc0) + 0x2c8))(*(long **)(param_1 + 0xc0),bVar1,bVar2);
    uVar4 = 0;
  }
  else {
LAB_0022f8d8:
    local_18[0] = "Expected an identifier";
    local_7 = 1;
    local_8 = 3;
    uVar4 = FUN_00f50948(param_1,local_18,0,0);
  }
  return uVar4;
}

