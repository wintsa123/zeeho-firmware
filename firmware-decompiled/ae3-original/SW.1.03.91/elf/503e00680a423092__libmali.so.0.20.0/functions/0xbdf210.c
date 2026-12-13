// 功能：功能未能确认；函数体调用了 FUN_00e3b6c0。
// rea decompile_all
// name: FUN_00bdf210
// address: 0xbdf210
// body: available
// range: 0xbdf210-0xbdf35b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00bdf210(undefined8 param_1,long param_2,long param_3)

{
  uint uVar1;
  ulong uVar2;
  bool bVar3;
  char cVar4;
  long lVar5;
  long local_18;
  undefined4 local_10;
  undefined2 local_c;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  
  cVar4 = *(char *)(param_2 + 0x10);
  if (cVar4 == '8') {
    return param_3 == *(long *)(param_2 + -0x18);
  }
  if (cVar4 != 'O') {
    if (cVar4 == '<') {
      return param_3 == *(long *)(param_2 + -0x30);
    }
    if (cVar4 == ';') {
      return param_3 == *(long *)(param_2 + -0x48);
    }
    return cVar4 == '7';
  }
  lVar5 = *(long *)(param_2 + -0x18);
  if (lVar5 == 0) {
    return false;
  }
  if (*(char *)(lVar5 + 0x10) != '\0') {
    return false;
  }
  if ((*(byte *)(lVar5 + 0x21) >> 5 & 1) == 0) {
    return false;
  }
  uVar1 = *(uint *)(lVar5 + 0x24);
  if (uVar1 == 0x90) {
LAB_00bdf2d4:
    uVar2 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
    if (param_3 == *(long *)(param_2 + uVar2 * -0x18)) {
      bVar3 = true;
    }
    else {
      bVar3 = param_3 == *(long *)(param_2 + uVar2 * -0x18 + 0x18);
    }
  }
  else {
    if (uVar1 < 0x91) {
      if (uVar1 == 0x8e) goto LAB_00bdf2d4;
    }
    else if ((uVar1 == 0x92) || (uVar1 == 0xb9)) {
      return param_3 == *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    }
    local_18 = 0;
    local_10 = 0;
    local_c = 0;
    local_a = 0;
    local_9 = 0;
    local_8 = 0;
    cVar4 = FUN_00e3b6c0(param_1,param_2,&local_18);
    bVar3 = false;
    if (cVar4 != '\0') {
      bVar3 = local_18 == param_3;
    }
  }
  return bVar3;
}

