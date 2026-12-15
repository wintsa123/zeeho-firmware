// 功能：功能未能确认；函数体调用了 FUN_00a905e0、FUN_00a8f9b4。
// rea decompile_all
// name: FUN_00a905e0
// address: 0xa905e0
// body: available
// range: 0xa905e0-0xa90a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa90694 to 0xa8fb48 FUN_00a8fb48 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a905e0(long param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar3 = ((param_2 - param_1 >> 3) + 1) / 2;
  lVar6 = lVar3 * 8;
  lVar1 = param_1 + lVar6;
  lVar6 = lVar6 >> 3;
  if (param_4 < lVar3) {
    lVar4 = (lVar6 + 1) / 2;
    lVar7 = lVar4 * 8;
    lVar3 = param_1 + lVar7;
    lVar7 = lVar7 >> 3;
    if (param_4 < lVar4) {
      lVar9 = (lVar7 + 1) / 2;
      lVar2 = lVar9 * 8;
      lVar4 = param_1 + lVar2;
      if (param_4 < lVar9) {
        FUN_00a905e0(param_1,lVar4);
        FUN_00a905e0(lVar4,lVar3,param_3,param_4,param_5);
      }
      else {
        FUN_00a8f9b4(param_1,lVar4,param_3,param_5);
        FUN_00a8f9b4(lVar4,lVar3,param_3,param_5);
      }
      lVar8 = lVar1 - lVar3 >> 3;
      FUN_00a8fb48(param_1,lVar4,lVar3,lVar2 >> 3,lVar3 - lVar4 >> 3,param_3,param_4,param_5);
      lVar9 = (lVar8 + 1) / 2;
      lVar2 = lVar9 * 8;
      lVar4 = lVar3 + lVar2;
      if (param_4 < lVar9) {
        FUN_00a905e0(lVar3,lVar4,param_3,param_4,param_5);
        FUN_00a905e0(lVar4,lVar1,param_3,param_4,param_5);
      }
      else {
        FUN_00a8f9b4(lVar3,lVar4,param_3,param_5);
        FUN_00a8f9b4(lVar4,lVar1,param_3,param_5);
      }
      FUN_00a8fb48(lVar3,lVar4,lVar1,lVar2 >> 3,lVar1 - lVar4 >> 3,param_3,param_4,param_5);
    }
    else {
      FUN_00a8f9b4(param_1,lVar3,param_3,param_5);
      lVar8 = lVar1 - lVar3 >> 3;
      FUN_00a8f9b4(lVar3,lVar1,param_3,param_5);
    }
    FUN_00a8fb48(param_1,lVar3,lVar1,lVar7,lVar8,param_3,param_4,param_5);
    lVar7 = param_2 - lVar1 >> 3;
    lVar4 = (lVar7 + 1) / 2;
    lVar9 = lVar4 * 8;
    lVar3 = lVar1 + lVar9;
    lVar9 = lVar9 >> 3;
    if (param_4 < lVar4) {
      lVar2 = (lVar9 + 1) / 2;
      lVar8 = lVar2 * 8;
      lVar4 = lVar1 + lVar8;
      if (param_4 < lVar2) {
        FUN_00a905e0(lVar1,lVar4,param_3,param_4,param_5);
        FUN_00a905e0(lVar4,lVar3,param_3,param_4,param_5);
      }
      else {
        FUN_00a8f9b4(lVar1,lVar4,param_3,param_5);
        FUN_00a8f9b4(lVar4,lVar3,param_3,param_5);
      }
      FUN_00a8fb48(lVar1,lVar4,lVar3,lVar8 >> 3,lVar3 - lVar4 >> 3,param_3,param_4,param_5);
      lVar8 = param_2 - lVar3 >> 3;
      lVar2 = (lVar8 + 1) / 2;
      lVar5 = lVar2 * 8;
      lVar4 = lVar3 + lVar5;
      if (param_4 < lVar2) {
        FUN_00a905e0(lVar3,lVar4,param_3,param_4,param_5);
        FUN_00a905e0(lVar4,param_2,param_3,param_4,param_5);
      }
      else {
        FUN_00a8f9b4(lVar3,lVar4,param_3,param_5);
        FUN_00a8f9b4(lVar4,param_2,param_3,param_5);
      }
      FUN_00a8fb48(lVar3,lVar4,param_2,lVar5 >> 3,param_2 - lVar4 >> 3,param_3,param_4,param_5);
    }
    else {
      FUN_00a8f9b4(lVar1,lVar3,param_3,param_5);
      FUN_00a8f9b4(lVar3,param_2,param_3,param_5);
      lVar8 = param_2 - lVar3 >> 3;
    }
    FUN_00a8fb48(lVar1,lVar3,param_2,lVar9,lVar8,param_3,param_4,param_5);
  }
  else {
    FUN_00a8f9b4(param_1,lVar1,param_3,param_5);
    lVar7 = param_2 - lVar1 >> 3;
    FUN_00a8f9b4(lVar1,param_2,param_3,param_5);
  }
  FUN_00a8fb48(param_1,lVar1,param_2,lVar6,lVar7,param_3,param_4,param_5);
  return;
}

