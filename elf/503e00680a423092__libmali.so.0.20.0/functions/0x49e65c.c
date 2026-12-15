// 功能：功能未能确认；可见返回表达式 iVar3 != 0。
// rea decompile_all
// name: FUN_0049e65c
// address: 0x49e65c
// body: available
// range: 0x49e65c-0x49e65f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0049e65c(long param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  while( true ) {
    if (param_1 == param_2) {
      return true;
    }
    while( true ) {
      if (*(int *)(param_1 + 0x48) != *(int *)(param_2 + 0x48)) {
        return false;
      }
      cVar2 = FUN_004cb5a0(param_1);
      if (cVar2 == '\0') break;
      if (((*(byte *)(param_1 + 0x40) & 1) != 0) || ((*(byte *)(param_2 + 0x40) & 1) != 0)) {
        return false;
      }
      lVar5 = FUN_004c8ea0(param_1,0);
      iVar3 = FUN_0050b4c0(*(undefined4 *)(lVar5 + 0x44));
      lVar5 = FUN_004c8ea0(param_2,0);
      iVar4 = FUN_0050b4c0(*(undefined4 *)(lVar5 + 0x44));
      if (iVar3 != iVar4) {
        return false;
      }
      iVar3 = FUN_004c8e60(param_1);
      if (iVar3 != 1) goto LAB_0049e744;
      param_1 = FUN_004c8ea0(param_1,0);
      param_2 = FUN_004c8ea0(param_2,0);
      if (param_1 == param_2) {
        return true;
      }
    }
    uVar1 = *(uint *)(param_1 + 0x48);
    if (0x41 < uVar1) break;
    if (0x3f < uVar1) goto LAB_0049e7bc;
    if (uVar1 != 0) {
      return false;
    }
LAB_0049e744:
    uVar6 = FUN_004c8ea0(param_1,0);
    uVar7 = FUN_004c8ea0(param_2,0);
    cVar2 = FUN_0049e660(uVar6,uVar7);
    if (cVar2 == '\0') {
      return false;
    }
    param_1 = FUN_004c8ea0(param_1,1);
    param_2 = FUN_004c8ea0(param_2,1);
  }
  if (uVar1 == 0x43) {
    iVar3 = FUN_004cf120(param_1,param_2);
    return iVar3 != 0;
  }
  if (uVar1 != 0x47) {
    return false;
  }
LAB_0049e7bc:
  return *(long *)(param_1 + 0x98) == *(long *)(param_2 + 0x98);
}

