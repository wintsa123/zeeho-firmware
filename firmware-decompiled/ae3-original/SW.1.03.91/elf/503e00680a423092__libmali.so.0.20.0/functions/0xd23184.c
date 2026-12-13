// 功能：功能未能确认；函数体调用了 FUN_00ecdb68、FUN_00e34a4c。
// rea decompile_all
// name: FUN_00d23184
// address: 0xd23184
// body: available
// range: 0xd23184-0xd232f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d23184(long param_1,long param_2,long param_3,char param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  uint local_c;
  long local_8;
  
  if (*(char *)(param_2 + 0x10) != 'O') {
    return;
  }
  local_8 = param_2;
  lVar3 = FUN_00ecdb68(param_2);
  if (param_3 != lVar3) {
    return;
  }
  lVar3 = *(long *)(local_8 + -0x18);
  if (lVar3 == 0) {
    return;
  }
  if (*(char *)(lVar3 + 0x10) != '\0') {
    return;
  }
  cVar2 = FUN_00e34a4c(**(undefined8 **)(param_1 + 0x18),lVar3,&local_c);
  lVar3 = local_8;
  if (cVar2 == '\0') {
    return;
  }
  uVar1 = local_c + 3;
  if (-1 < (int)local_c) {
    uVar1 = local_c;
  }
  if (((int)(uint)*(byte *)(**(long **)(param_1 + 0x18) + (long)((int)uVar1 >> 2)) >>
       (local_c & 3) * 2 & 3U) == 0) {
    return;
  }
  cVar2 = FUN_00e784cc(local_8 + 0x38,0xffffffff,0x1e);
  if ((cVar2 == '\0') && (cVar2 = FUN_00ed17cc(lVar3,0x1e), cVar2 == '\0')) {
    return;
  }
  cVar2 = FUN_007f8f8c(lVar3,0x24);
  if (cVar2 == '\0') {
    return;
  }
  if (param_4 == '\0') {
    if (local_c == 0x6a) goto LAB_00d232c0;
    if (local_c == 0x44) goto LAB_00d232d0;
    if (local_c != 0x65) {
      return;
    }
  }
  else {
    if (local_c == 0x6b) {
LAB_00d232c0:
      FUN_00d23128(param_5,&local_8);
      return;
    }
    if (local_c == 0x45) {
LAB_00d232d0:
      FUN_00d23128(param_6,&local_8);
      return;
    }
    if (local_c != 0x66) {
      return;
    }
  }
  FUN_00d23128(param_7,&local_8);
  return;
}

