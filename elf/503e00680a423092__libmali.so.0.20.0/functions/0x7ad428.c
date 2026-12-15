// 功能：功能未能确认；检查条件 *param_2 == 0。
// rea decompile_all
// name: FUN_007ad428
// address: 0x7ad428
// body: available
// range: 0x7ad428-0x7ad527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007ad428(undefined8 *param_1,long *param_2)

{
  ushort uVar1;
  long lVar2;
  long *plVar3;
  uint uVar5;
  uint uVar4;
  
  plVar3 = (long *)*param_1;
  if ((int)plVar3[1] == 0) {
    return;
  }
  if (*param_2 == 0) {
    return;
  }
  uVar1 = *(ushort *)(*param_2 + 0x18);
  if (uVar1 == 0x34) {
    return;
  }
  uVar4 = (uint)uVar1;
  uVar5 = (uint)uVar1;
  if (uVar1 < 0x35) {
    if (uVar5 == 2) {
      return;
    }
    if (1 < uVar5) {
      uVar5 = uVar4 - 0x2f;
      goto joined_r0x007ad4a0;
    }
  }
  else {
    if (uVar5 == 0xd3) {
      return;
    }
    if (uVar4 < 0xd4) {
      if (uVar4 == 0xd2) {
        if (*(code **)(*plVar3 + 0x20) == (code *)&LAB_007acde0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x007ad524. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar3 + 0x20))(plVar3);
        return;
      }
    }
    else {
      uVar5 = uVar5 - 0xff;
joined_r0x007ad4a0:
      if (uVar5 < 2) {
        return;
      }
    }
  }
  if ((*(byte *)((long)param_2 + 0xfc) >> 1 & 1) != 0) {
    lVar2 = *plVar3;
    if (*(code **)(lVar2 + 0x20) == (code *)&LAB_007acde0) goto LAB_007ad4b8;
    (**(code **)(lVar2 + 0x20))(plVar3);
    plVar3 = (long *)*param_1;
  }
  lVar2 = *plVar3;
LAB_007ad4b8:
  if (*(code **)(lVar2 + 0x28) == (code *)&LAB_007acde4) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x007ad4dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar2 + 0x28))(plVar3,param_2);
  return;
}

