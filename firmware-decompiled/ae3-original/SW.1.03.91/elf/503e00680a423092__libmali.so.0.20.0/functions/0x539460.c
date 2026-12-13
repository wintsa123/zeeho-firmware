// 功能：功能未能确认；可见对 __ctype_tolower_loc、strncmp 的调用。
// rea decompile_all
// name: FUN_00539460
// address: 0x539460
// body: available
// range: 0x539460-0x5395fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00539460(undefined8 *param_1,long *param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  __int32_t **pp_Var5;
  __int32_t *p_Var6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  char local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  pbVar8 = (byte *)*param_1;
  bVar2 = *pbVar8;
  if ((bVar2 == 9) || (bVar2 == 0x20)) {
    pbVar9 = pbVar8 + 1;
    do {
      do {
        pbVar7 = pbVar9;
        bVar2 = *pbVar7;
        pbVar9 = pbVar7 + 1;
      } while (bVar2 == 9);
    } while (bVar2 == 0x20);
  }
  else {
    pbVar7 = pbVar8;
  }
  bVar1 = (bVar2 - 0x2b & 0xfd) != 0;
  if (bVar1) {
    pbVar9 = pbVar7;
  }
  else {
    pbVar9 = pbVar7 + 1;
  }
  pp_Var5 = __ctype_tolower_loc();
  p_Var6 = *pp_Var5;
  local_8 = (char)p_Var6[*pbVar9];
  if (((*pbVar9 != 0) && (local_7 = (undefined1)p_Var6[pbVar9[1]], pbVar9[1] != 0)) &&
     (local_6 = (undefined1)p_Var6[pbVar9[2]], pbVar9[2] != 0)) {
    local_5 = (undefined1)p_Var6[pbVar9[3]];
  }
  iVar3 = strncmp("inf",&local_8,3);
  if ((iVar3 == 0) || (iVar3 = strncmp("nan",&local_8,3), iVar3 == 0)) {
    if (param_2 == (long *)0x0) {
      return 1;
    }
    *param_2 = (long)pbVar8;
    uVar4 = 1;
  }
  else {
    if ((param_3 != 0x10) || (iVar3 = strncmp("0x",&local_8,2), iVar3 != 0)) {
      *param_1 = pbVar7;
      return 0;
    }
    if (param_2 != (long *)0x0) {
      *param_2 = (long)(pbVar9 + 1);
    }
    uVar4 = 3;
    if (bVar1 || bVar2 != 0x2d) {
      uVar4 = 2;
    }
  }
  return uVar4;
}

