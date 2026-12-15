// 功能：功能未能确认；函数体调用了 FUN_0050b480、FUN_0050b460。
// rea decompile_all
// name: FUN_00514ec0
// address: 0x514ec0
// body: available
// range: 0x514ec0-0x514f9f inclusive
// range: 0x514fbc-0x51503b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x514f58 to 0x4c13a0 thunk_FUN_004d33e0 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00514ec0(undefined8 param_1,undefined8 param_2,long param_3,long *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  
  lVar6 = *param_4;
  lVar7 = param_4[1];
  iVar2 = FUN_0050b480(*(undefined4 *)(lVar6 + 0x44));
  if (iVar2 == 3) {
    uVar4 = FUN_0050b460(*(undefined4 *)(lVar6 + 0x44));
    uVar3 = FUN_0050b4a0(*(undefined4 *)(lVar6 + 0x44));
    uVar4 = FUN_0050b420(2,uVar4,uVar3);
    lVar6 = FUN_004c0be0(param_1,param_2,0x2b,uVar4,lVar6);
    if ((lVar6 == 0) || (lVar7 = FUN_004c0be0(param_1,param_2,0x2b,uVar4,lVar7), lVar7 == 0)) {
      return 0;
    }
  }
  uVar4 = 0x10;
  uVar1 = *(int *)(param_3 + 0x30) - 0x17;
  if (uVar1 < 0x10) {
    uVar4 = *(undefined4 *)(&DAT_011c2510 + (ulong)uVar1 * 4);
    FUN_0050b480(*(undefined4 *)(lVar6 + 0x44));
    iVar2 = *(int *)(param_3 + 0x30);
  }
  else {
    FUN_0050b480(*(undefined4 *)(lVar6 + 0x44));
    iVar2 = *(int *)(param_3 + 0x30);
  }
  if (iVar2 - 0x17U < 0x10) {
                    /* WARNING: Could not recover jumptable at 0x00514f70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)((long)(char)(&DAT_011c24f8)[iVar2 - 0x17U] * 4 + 0x514f74))();
    return uVar5;
  }
  uVar3 = FUN_003e3720(*(undefined8 *)(param_3 + 8));
  uVar5 = thunk_FUN_004d33e0(param_1,param_2,0x4a,uVar3,uVar4,lVar6,lVar7);
  return uVar5;
}

