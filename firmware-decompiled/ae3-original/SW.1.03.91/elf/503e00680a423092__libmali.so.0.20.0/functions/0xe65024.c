// 功能：功能未能确认；通过 *plVar8 + 8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00e65024
// address: 0xe65024
// body: available
// range: 0xe65024-0xe6525b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e65024(long *param_1,long *param_2,long *param_3)

{
  bool bVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  
  puVar2 = (undefined8 *)param_1[1];
  if (puVar2 != (undefined8 *)param_1[2]) {
    if (puVar2 == (undefined8 *)0x0) {
      lVar3 = 0;
    }
    else {
      *puVar2 = puVar2[-1];
      puVar2[-1] = 0;
      lVar3 = param_1[1];
    }
    plVar10 = (long *)(lVar3 + -8);
    lVar12 = (long)plVar10 - (long)param_2;
    param_1[1] = lVar3 + 8;
    plVar5 = plVar10;
    if (7 < lVar12) {
      do {
        plVar5 = plVar5 + -1;
        lVar4 = *plVar5;
        *plVar5 = 0;
        plVar8 = (long *)*plVar10;
        *plVar10 = lVar4;
        if (plVar8 != (long *)0x0) {
          (**(code **)(*plVar8 + 8))(plVar8);
        }
        bVar1 = plVar10 != (long *)(lVar3 - lVar12);
        plVar10 = plVar10 + -1;
      } while (bVar1);
    }
    lVar3 = *param_3;
    *param_3 = 0;
    plVar5 = (long *)*param_2;
    *param_2 = lVar3;
    if (plVar5 == (long *)0x0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x00e650e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar5 + 8))();
    return;
  }
  lVar3 = *param_1;
  uVar6 = (long)puVar2 - lVar3 >> 3;
  if (uVar6 == 0) {
    lVar3 = (long)param_2 - lVar3;
    uVar6 = 8;
  }
  else {
    uVar7 = uVar6 * 2;
    if ((uVar7 < uVar6) || (0x1fffffffffffffff < uVar7)) {
      lVar3 = (long)param_2 - lVar3;
      uVar6 = 0xfffffffffffffff8;
    }
    else {
      uVar6 = uVar6 << 4;
      lVar3 = (long)param_2 - lVar3;
      plVar5 = (long *)&DAT_00000008;
      plVar10 = (long *)0x0;
      if (uVar7 == 0) goto LAB_00e6510c;
    }
  }
  plVar10 = operator_new(uVar6);
  plVar5 = plVar10 + 1;
LAB_00e6510c:
  if ((long)plVar10 + lVar3 != 0) {
    lVar12 = *param_3;
    *param_3 = 0;
    *(long *)((long)plVar10 + lVar3) = lVar12;
  }
  plVar8 = (long *)*param_1;
  if (param_2 != plVar8) {
    plVar5 = plVar8;
    plVar11 = plVar10;
    do {
      if (plVar11 != (long *)0x0) {
        lVar3 = *plVar5;
        *plVar5 = 0;
        *plVar11 = lVar3;
      }
      plVar5 = plVar5 + 1;
      plVar11 = plVar11 + 1;
    } while (param_2 != plVar5);
    plVar5 = (long *)((long)plVar10 +
                     ((long)param_2 - (long)(plVar8 + 1) & 0xfffffffffffffff8U) + 0x10);
  }
  plVar8 = (long *)param_1[1];
  if (param_2 != plVar8) {
    plVar11 = param_2;
    plVar9 = plVar5;
    do {
      if (plVar9 != (long *)0x0) {
        lVar3 = *plVar11;
        *plVar11 = 0;
        *plVar9 = lVar3;
      }
      plVar11 = plVar11 + 1;
      plVar9 = plVar9 + 1;
    } while (plVar8 != plVar11);
    uVar7 = (long)plVar8 - (long)(param_2 + 1);
    plVar8 = (long *)param_1[1];
    plVar5 = (long *)((long)plVar5 + (uVar7 & 0xfffffffffffffff8) + 8);
  }
  plVar11 = (long *)*param_1;
  if (plVar11 != plVar8) {
    do {
      plVar9 = (long *)*plVar11;
      plVar11 = plVar11 + 1;
      if (plVar9 != (long *)0x0) {
        (**(code **)(*plVar9 + 8))(plVar9);
      }
    } while (plVar11 != plVar8);
    plVar8 = (long *)*param_1;
  }
  if (plVar8 != (long *)0x0) {
    operator_delete(plVar8);
  }
  *param_1 = (long)plVar10;
  param_1[1] = (long)plVar5;
  param_1[2] = (long)plVar10 + uVar6;
  return;
}

