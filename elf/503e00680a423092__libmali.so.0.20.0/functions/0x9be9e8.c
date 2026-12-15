// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_009be9e8
// address: 0x9be9e8
// body: available
// range: 0x9be9e8-0x9bebcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009be9e8(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  long *plVar7;
  undefined8 *puVar8;
  
  uVar5 = *(uint *)(param_1 + 2);
  iVar3 = *(int *)(param_1 + 1);
  if (uVar5 == 0) {
    if (iVar3 == 0) {
LAB_009beb58:
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      return;
    }
    uVar5 = 0;
    if (iVar3 == 1) {
      uVar6 = 0x40;
    }
    else {
LAB_009beb28:
      uVar6 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar3 + -1) & 0x1f);
      if ((int)uVar6 < 0x41) {
        uVar6 = 0x40;
      }
      if (uVar5 == uVar6) {
LAB_009beb84:
        puVar4 = (undefined8 *)*param_1;
        *(undefined4 *)(param_1 + 1) = 0;
        *(undefined4 *)((long)param_1 + 0xc) = 0;
        puVar8 = puVar4 + (ulong)uVar5 * 0x13;
        if (puVar4 == puVar8) {
          return;
        }
        do {
          if (puVar4 != (undefined8 *)0x0) {
            *puVar4 = 0xfffffffffffffff8;
          }
          puVar4 = puVar4 + 0x13;
        } while (puVar8 != puVar4);
        return;
      }
    }
LAB_009beaa0:
    operator_delete((void *)*param_1);
    uVar5 = (uVar6 << 2) / 3 + 1;
    uVar5 = uVar5 | uVar5 >> 1;
    uVar5 = uVar5 | uVar5 >> 2;
    uVar5 = uVar5 | uVar5 >> 4;
    uVar5 = uVar5 | uVar5 >> 8;
    lVar1 = (ulong)(uVar5 | uVar5 >> 0x10) + 1;
    *(int *)(param_1 + 2) = (int)lVar1;
    puVar4 = operator_new(lVar1 * 0x98);
    *(undefined4 *)(param_1 + 1) = 0;
    *param_1 = puVar4;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar8 = puVar4 + (ulong)*(uint *)(param_1 + 2) * 0x13;
    if (puVar4 != puVar8) {
      do {
        if (puVar4 != (undefined8 *)0x0) {
          *puVar4 = 0xfffffffffffffff8;
        }
        puVar4 = puVar4 + 0x13;
      } while (puVar8 != puVar4);
      return;
    }
  }
  else {
    plVar7 = (long *)*param_1;
    plVar2 = plVar7 + (ulong)uVar5 * 0x13;
    if (plVar7 == plVar2) {
      if (iVar3 != 0) goto LAB_009bea8c;
    }
    else {
      do {
        if (((*plVar7 != -8) && (*plVar7 != -0x10)) && ((long *)plVar7[1] != plVar7 + 3)) {
          free((long *)plVar7[1]);
        }
        plVar7 = plVar7 + 0x13;
      } while (plVar2 != plVar7);
      uVar5 = *(uint *)(param_1 + 2);
      if (iVar3 != 0) {
LAB_009bea8c:
        uVar6 = 0x40;
        if (iVar3 != 1) goto LAB_009beb28;
        if (uVar5 == 0x40) goto LAB_009beb84;
        goto LAB_009beaa0;
      }
      if (uVar5 == 0) goto LAB_009beb58;
    }
    operator_delete((void *)*param_1);
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = 0;
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
  }
  return;
}

