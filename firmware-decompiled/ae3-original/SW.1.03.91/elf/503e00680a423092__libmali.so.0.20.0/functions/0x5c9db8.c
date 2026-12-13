// 功能：功能未能确认；通过 *plVar6 + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_005c9db8
// address: 0x5c9db8
// body: available
// range: 0x5c9db8-0x5c9eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005c9db8(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  long *plVar10;
  
  plVar6 = (long *)*param_1;
  plVar8 = (long *)param_1[1];
  lVar2 = (long)plVar8 - (long)plVar6;
  uVar5 = lVar2 >> 3;
  if (uVar5 == 0) {
    uVar9 = 8;
  }
  else {
    uVar1 = uVar5 * 2;
    uVar9 = 0xfffffffffffffff8;
    if ((uVar5 <= uVar1) && (uVar1 < 0x2000000000000000)) {
      uVar9 = uVar5 << 4;
      plVar10 = (long *)&DAT_00000008;
      plVar3 = (long *)0x0;
      if (uVar1 == 0) goto LAB_005c9e10;
    }
  }
  plVar3 = operator_new(uVar9);
  plVar8 = (long *)param_1[1];
  plVar6 = (long *)*param_1;
  plVar10 = plVar3 + 1;
  lVar2 = (long)plVar8 - (long)plVar6;
LAB_005c9e10:
  if ((long)plVar3 + lVar2 != 0) {
    uVar4 = *param_2;
    *param_2 = 0;
    *(undefined8 *)((long)plVar3 + lVar2) = uVar4;
    plVar8 = (long *)param_1[1];
    plVar6 = (long *)*param_1;
  }
  if (plVar8 != plVar6) {
    plVar10 = plVar6;
    plVar7 = plVar3;
    do {
      if (plVar7 != (long *)0x0) {
        lVar2 = *plVar10;
        *plVar10 = 0;
        *plVar7 = lVar2;
      }
      plVar10 = plVar10 + 1;
      plVar7 = plVar7 + 1;
    } while (plVar8 != plVar10);
    plVar7 = (long *)*param_1;
    uVar5 = (long)plVar8 - (long)(plVar6 + 1);
    plVar8 = (long *)param_1[1];
    plVar10 = (long *)((long)plVar3 + (uVar5 & 0xfffffffffffffff8) + 0x10);
    if (plVar7 != plVar8) {
      do {
        plVar6 = (long *)*plVar7;
        plVar7 = plVar7 + 1;
        if (plVar6 != (long *)0x0) {
          (**(code **)(*plVar6 + 0x10))(plVar6);
        }
      } while (plVar8 != plVar7);
      plVar8 = (long *)*param_1;
    }
  }
  if (plVar8 != (long *)0x0) {
    operator_delete(plVar8);
  }
  *param_1 = plVar3;
  param_1[1] = plVar10;
  param_1[2] = (long)plVar3 + uVar9;
  return;
}

