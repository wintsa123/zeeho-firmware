// 功能：功能未能确认；函数体调用了 FUN_00fd9f6c、FUN_00711e40。
// rea decompile_all
// name: FUN_00bfc680
// address: 0xbfc680
// body: available
// range: 0xbfc680-0xbfc74f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00bfc680(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [24];
  
  iVar1 = *(int *)(param_3 + 1);
  if (iVar1 != 0) {
    plVar6 = (long *)*param_3;
    if (iVar1 == 1) {
      lVar5 = *plVar6;
      uVar2 = *(uint *)(lVar5 + 0x20);
      if (uVar2 < 0x41) {
        bVar3 = *(long *)(lVar5 + 0x18) == 0;
      }
      else {
        uVar4 = FUN_00fd9f6c(lVar5 + 0x18);
        bVar3 = uVar2 == uVar4;
      }
      if (bVar3) {
        return param_2;
      }
    }
    local_1f = 1;
    local_30[0] = "sroa_idx";
    local_20 = 3;
    FUN_00711e40(auStack_18,param_4,local_30);
    param_2 = FUN_00bfc3b0(param_1,param_2,plVar6,iVar1,auStack_18);
  }
  return param_2;
}

