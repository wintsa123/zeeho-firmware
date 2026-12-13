// 功能：功能未能确认；函数体调用了 FUN_003e2160、FUN_003b64a0。
// rea decompile_all
// name: FUN_00515d40
// address: 0x515d40
// body: available
// range: 0x515d40-0x515ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x515ea4 to 0x5157e0 FUN_005157e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x515ecc to 0x515b00 FUN_00515b00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00515d40(long param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5,
                 int *param_6,undefined8 param_7,undefined4 param_8)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  
  iVar5 = FUN_003e2160(param_5);
  bVar1 = *(byte *)(param_4 + 0x6a);
  bVar3 = FUN_003b64a0(**(undefined4 **)(*(long *)(param_2 + 0x80) + 8),0x28);
  cVar4 = FUN_004c0100(*(undefined8 *)(*(long *)(param_2 + 0x88) + 0x418),"gles.per_sample_shading")
  ;
  if ((cVar4 == '\0') &&
     (iVar6 = FUN_003ff220(*(undefined8 *)(*(long *)(param_1 + 0x30) + 0x110),0x23), iVar6 == 0)) {
    iVar6 = *param_6;
    bVar3 = 1;
  }
  else {
    iVar6 = *param_6;
    bVar3 = bVar3 & iVar5 != 2;
  }
  bVar2 = true;
  if (iVar6 == 2) {
    bVar2 = param_6[7] != 1;
  }
  lVar7 = FUN_00530980(param_2,param_3,param_8,bVar2,iVar5,bVar1 >> 1 & 3,param_7,0,bVar3);
  if (lVar7 == 0) {
    lVar7 = 0;
  }
  else {
    if (*(int *)(param_4 + 0x134) == 0x2a) {
      lVar7 = FUN_00515b00(param_2,lVar7);
      return lVar7;
    }
    if ((*(int *)(param_4 + 0x134) == 0x29) && (*(char *)(*(long *)(param_2 + 0x80) + 0x14) == '\0')
       ) {
      lVar7 = FUN_005157e0(param_2);
      return lVar7;
    }
  }
  return lVar7;
}

