// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00b72070
// address: 0xb72070
// body: available
// range: 0xb72070-0xb72297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b72070(long *param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  undefined4 *puVar7;
  long lVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  undefined1 auStack_8 [8];
  
  uVar6 = param_2 - 1U | param_2 - 1U >> 1;
  uVar6 = uVar6 | uVar6 >> 2;
  uVar6 = uVar6 | uVar6 >> 4;
  uVar6 = uVar6 | uVar6 >> 8;
  uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
  uVar2 = *(uint *)(param_1 + 2);
  piVar15 = (int *)*param_1;
  if (uVar6 < 0x40) {
    uVar6 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar6;
  puVar7 = operator_new((ulong)uVar6 * 0x18);
  *param_1 = (long)puVar7;
  if (piVar15 == (int *)0x0) {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar7 + (ulong)*(uint *)(param_1 + 2) * 6;
    if (puVar1 != puVar7) {
      do {
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = 0x7fffffff;
        }
        puVar7 = puVar7 + 6;
      } while (puVar1 != puVar7);
      return;
    }
  }
  else {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar7 + (ulong)*(uint *)(param_1 + 2) * 6;
    for (; puVar7 != puVar1; puVar7 = puVar7 + 6) {
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = 0x7fffffff;
      }
    }
    if (piVar15 != piVar15 + (ulong)uVar2 * 6) {
      piVar14 = piVar15;
      do {
        iVar3 = *piVar14;
        if (iVar3 + 0x7fffffffU < 0xfffffffe) {
          lVar8 = *param_1;
          if ((int)param_1[2] == 0) {
            uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xb721cc);
            (*pcVar5)();
          }
          uVar4 = (int)param_1[2] - 1;
          uVar6 = iVar3 * 0x25 & uVar4;
          piVar10 = (int *)(lVar8 + (ulong)uVar6 * 0x18);
          iVar11 = *(int *)(lVar8 + (ulong)uVar6 * 0x18);
          piVar9 = piVar10;
          if ((iVar3 != iVar11) && (iVar11 != 0x7fffffff)) {
            iVar13 = 1;
            piVar12 = (int *)0x0;
            do {
              if ((piVar12 == (int *)0x0) && (iVar11 == -0x80000000)) {
                piVar12 = piVar10;
              }
              uVar6 = uVar6 + iVar13;
              iVar13 = iVar13 + 1;
              uVar6 = uVar6 & uVar4;
              piVar10 = (int *)(lVar8 + (ulong)uVar6 * 0x18);
              iVar11 = *(int *)(lVar8 + (ulong)uVar6 * 0x18);
              piVar9 = piVar10;
              if (iVar3 == iVar11) goto LAB_00b72150;
            } while (iVar11 != 0x7fffffff);
            piVar9 = piVar12;
            if (piVar12 == (int *)0x0) {
              piVar9 = piVar10;
            }
          }
LAB_00b72150:
          *piVar9 = iVar3;
          *(undefined8 *)(piVar9 + 2) = *(undefined8 *)(piVar14 + 2);
          *(undefined1 **)(piVar14 + 2) = &DAT_0140e830;
          piVar9[4] = piVar14[4];
          *(char *)(piVar9 + 5) = (char)piVar14[5];
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          if ((undefined8 *)(*(long *)(piVar14 + 2) + -0x18) !=
              &std::string::_Rep::_S_empty_rep_storage) {
            FUN_00b72028((undefined8 *)(*(long *)(piVar14 + 2) + -0x18),auStack_8);
          }
        }
        piVar14 = piVar14 + 6;
      } while (piVar15 + (ulong)uVar2 * 6 != piVar14);
    }
    operator_delete(piVar15);
  }
  return;
}

