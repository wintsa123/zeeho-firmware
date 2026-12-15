// 功能：功能未能确认；检查条件 param_3 < 0x1c。
// rea decompile_all
// name: FUN_009612ac
// address: 0x9612ac
// body: available
// range: 0x9612ac-0x96142b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x961304 to 0x95d1b0 FUN_0095d1b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x961384 to 0x95d240 FUN_0095d240 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009612ac(undefined8 *param_1,long param_2,ushort param_3)

{
  undefined4 uVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE_00;
  long *plVar3;
  undefined8 uVar4;
  
  UNRECOVERED_JUMPTABLE_00 = (code *)(ulong)param_3;
  uVar2 = (uint)param_3;
  if (param_3 < 0x1c) {
    if (0x19 < param_3) goto LAB_00961370;
    if (param_3 == 0xe) goto LAB_009613a8;
    if (param_3 < 0xf) {
      if (param_3 < 8) goto LAB_00961400;
      if (10 < param_3) {
        if (0xc < param_3) {
          FUN_0095d1b0(param_2,*param_1,0);
          return;
        }
        goto LAB_009613a8;
      }
    }
    else if (0x14 < param_3) {
      if (param_3 == 0x17) goto LAB_009613a8;
      if (param_3 == 0x19) goto LAB_00961320;
      if (param_3 == 0x15) goto LAB_00961370;
    }
  }
  else if (param_3 < 0x2b) {
    if (0x23 < param_3) goto LAB_009613a8;
    if (param_3 < 0x21) {
      if ((0x1e < param_3) || (param_3 < 0x1e)) goto LAB_009613a8;
LAB_00961400:
      if ((4 < uVar2) || (uVar2 == 1)) goto LAB_009613a8;
      goto LAB_00961410;
    }
    if (param_3 == 0x21) {
LAB_00961320:
      UNRECOVERED_JUMPTABLE_00 = *(code **)(**(long **)(param_2 + 0x88) + 0x90);
      if (UNRECOVERED_JUMPTABLE_00 == (code *)&LAB_006d8d28) {
        return;
      }
      goto LAB_00961420;
    }
    if (param_3 == 0x23) goto LAB_00961370;
  }
  else {
    if (0x1f02 < param_3) {
LAB_00961410:
      if (1 < uVar2 - 0x1f20) {
LAB_00961420:
                    /* WARNING: Could not recover jumptable at 0x00961428. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_00)();
        return;
      }
      goto LAB_009613a8;
    }
    if (0x1f00 < param_3) goto LAB_00961370;
    if (param_3 == 0x2c) goto LAB_009613a8;
  }
  if (param_3 < 0x10) {
LAB_00961370:
    FUN_0095d240(param_2,*param_1,0);
    return;
  }
LAB_009613a8:
  plVar3 = *(long **)(param_2 + 0x88);
  uVar4 = *param_1;
  UNRECOVERED_JUMPTABLE_00 = *(code **)(*plVar3 + 0x1a8);
  uVar1 = FUN_009611d0(param_1,param_2);
                    /* WARNING: Could not recover jumptable at 0x009613d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(plVar3,uVar4,uVar1);
  return;
}

