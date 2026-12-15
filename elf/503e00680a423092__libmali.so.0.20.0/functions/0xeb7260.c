// 功能：功能未能确认；可见返回表达式 lVar3 != lVar6。
// rea decompile_all
// name: FUN_00eb7260
// address: 0xeb7260
// body: available
// range: 0xeb7260-0xeb7407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00eb7260(undefined8 param_1,long param_2,long param_3)

{
  char cVar1;
  undefined1 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long local_10;
  undefined8 local_8;
  
  lVar3 = FUN_00f0b6b8(param_3);
  cVar1 = *(char *)(lVar3 + 0x10);
  lVar5 = *(long *)(param_2 + 0x28);
  if (cVar1 == 'N') {
    if ((*(byte *)(lVar3 + 0x17) >> 6 & 1) == 0) {
      lVar6 = lVar3 + ((ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff) * -0x18;
    }
    else {
      lVar6 = *(long *)(lVar3 + -8);
    }
    lVar6 = *(long *)(lVar6 + (ulong)*(uint *)(lVar3 + 0x38) * 0x18 + 8 +
                              ((param_3 - lVar6 >> 3) * -0x5555555555555555 & 0xffffffffU) * 8);
    lVar4 = FUN_00eb6090(param_1,lVar6);
  }
  else {
    lVar6 = *(long *)(lVar3 + 0x28);
    lVar4 = FUN_00eb6090(param_1,lVar6);
  }
  if (lVar4 != 0) {
    lVar4 = FUN_00eb6090(param_1,lVar5);
    if (lVar4 == 0) {
      return false;
    }
    if (*(char *)(param_2 + 0x10) == '\x1d') {
      local_8 = *(undefined8 *)(param_2 + -0x48);
      local_10 = lVar5;
      uVar2 = FUN_00eb6f68(param_1,&local_10,param_3);
      return uVar2;
    }
    if (lVar6 != lVar5) {
      uVar2 = FUN_00eb6d5c(param_1,lVar5,lVar6);
      return uVar2;
    }
    if (cVar1 != 'N') {
      for (lVar5 = *(long *)(lVar6 + 0x30);
          (lVar6 = lVar5 + -0x18, lVar5 == 0 || ((param_2 != lVar6 && (lVar3 != lVar6))));
          lVar5 = *(long *)(lVar5 + 8)) {
      }
      return lVar3 != lVar6;
    }
  }
  return true;
}

