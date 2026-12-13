// 功能：功能未能确认；函数体调用了 FUN_00fdd164、FUN_00fdd18c。
// rea decompile_all
// name: FUN_00fcdcfc
// address: 0xfcdcfc
// body: available
// range: 0xfcdcfc-0xfcde9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfcde6c to 0xfdd2b0 FUN_00fdd2b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fcdcfc(long *param_1,char param_2,byte param_3,undefined8 *param_4)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  long *plVar7;
  
  *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) & 0xf0 | (param_3 & 1) << 3 | 1;
  plVar7 = param_1 + 1;
  uVar1 = *(int *)(*param_1 + 4) + 0x40;
  if (0x7f < uVar1) {
    plVar7 = (long *)param_1[1];
  }
  uVar1 = uVar1 >> 6;
  if (param_4 == (undefined8 *)0x0) {
    FUN_00fdd164(plVar7,0,uVar1);
  }
  else {
    uVar4 = *(uint *)(param_4 + 1);
    uVar6 = (uint)((ulong)uVar4 + 0x3f >> 6);
    if (uVar6 < uVar1) {
      FUN_00fdd164(plVar7,0,uVar1);
      uVar4 = *(uint *)(param_4 + 1);
      uVar6 = (uint)((ulong)uVar4 + 0x3f >> 6);
    }
    if (0x40 < uVar4) {
      param_4 = (undefined8 *)*param_4;
    }
    if (uVar1 < uVar6) {
      uVar6 = uVar1;
    }
    FUN_00fdd18c(plVar7,param_4,uVar6);
    uVar4 = *(int *)(*param_1 + 4) - 1;
    uVar6 = uVar4 >> 6;
    plVar7[uVar6] = plVar7[uVar6] & (1L << (uVar4 & 0x3f)) - 1U;
    while (uVar6 = uVar6 + 1, uVar6 != uVar1) {
      plVar7[uVar6] = 0;
    }
  }
  iVar2 = *(int *)(*param_1 + 4);
  if (param_2 == '\0') {
    FUN_00fdd2b0(plVar7,iVar2 + -2);
    pbVar5 = (byte *)*param_1;
  }
  else {
    FUN_00fdd2d0(plVar7);
    cVar3 = FUN_00fdd250(plVar7,uVar1);
    if (cVar3 != '\0') {
      FUN_00fdd2b0(plVar7,iVar2 + -3);
    }
    pbVar5 = (byte *)*param_1;
  }
  if (pbVar5 == &BYTE_0130b638) {
    FUN_00fdd2b0(plVar7,iVar2 + -1);
    return;
  }
  return;
}

