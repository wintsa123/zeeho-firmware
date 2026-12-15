// 功能：功能未能确认；通过 *plVar5 + 8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00d3df64
// address: 0xd3df64
// body: available
// range: 0xd3df64-0xd3e0a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d3df64(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  
  plVar5 = (long *)*param_1;
  plVar7 = (long *)param_1[1];
  lVar2 = (long)plVar7 - (long)plVar5;
  uVar4 = lVar2 >> 3;
  if (uVar4 == 0) {
    uVar8 = 8;
  }
  else {
    uVar1 = uVar4 * 2;
    uVar8 = 0xfffffffffffffff8;
    if ((uVar4 <= uVar1) && (uVar1 < 0x2000000000000000)) {
      uVar8 = uVar4 << 4;
      plVar9 = (long *)&DAT_00000008;
      plVar3 = (long *)0x0;
      if (uVar1 == 0) goto LAB_00d3dfbc;
    }
  }
  plVar3 = operator_new(uVar8);
  plVar7 = (long *)param_1[1];
  plVar5 = (long *)*param_1;
  plVar9 = plVar3 + 1;
  lVar2 = (long)plVar7 - (long)plVar5;
LAB_00d3dfbc:
  if ((long)plVar3 + lVar2 != 0) {
    *(undefined8 *)((long)plVar3 + lVar2) = *param_2;
    plVar7 = (long *)param_1[1];
    plVar5 = (long *)*param_1;
  }
  if (plVar7 != plVar5) {
    plVar9 = plVar5;
    plVar6 = plVar3;
    do {
      if (plVar6 != (long *)0x0) {
        lVar2 = *plVar9;
        *plVar9 = 0;
        *plVar6 = lVar2;
      }
      plVar9 = plVar9 + 1;
      plVar6 = plVar6 + 1;
    } while (plVar7 != plVar9);
    plVar6 = (long *)*param_1;
    uVar4 = (long)plVar7 - (long)(plVar5 + 1);
    plVar7 = (long *)param_1[1];
    plVar9 = (long *)((long)plVar3 + (uVar4 & 0xfffffffffffffff8) + 0x10);
    if (plVar6 != plVar7) {
      do {
        plVar5 = (long *)*plVar6;
        plVar6 = plVar6 + 1;
        if (plVar5 != (long *)0x0) {
          (**(code **)(*plVar5 + 8))(plVar5);
        }
      } while (plVar7 != plVar6);
      plVar7 = (long *)*param_1;
    }
  }
  if (plVar7 != (long *)0x0) {
    operator_delete(plVar7);
  }
  *param_1 = plVar3;
  param_1[1] = plVar9;
  param_1[2] = (long)plVar3 + uVar8;
  return;
}

