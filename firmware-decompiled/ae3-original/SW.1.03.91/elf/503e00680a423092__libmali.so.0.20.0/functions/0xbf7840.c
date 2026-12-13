// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00bf7840
// address: 0xbf7840
// body: available
// range: 0xbf7840-0xbf7a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bf7840(long *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  undefined4 *puVar7;
  ulong uVar8;
  int *piVar9;
  int *piVar10;
  long lVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  undefined1 auStack_8 [8];
  
  uVar6 = param_2 - 1U | param_2 - 1U >> 1;
  uVar6 = uVar6 | uVar6 >> 2;
  uVar6 = uVar6 | uVar6 >> 4;
  uVar6 = uVar6 | uVar6 >> 8;
  uVar3 = *(uint *)(param_1 + 2);
  piVar16 = (int *)*param_1;
  uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
  if (uVar6 < 0x40) {
    uVar6 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar6;
  puVar7 = operator_new((ulong)uVar6 * 0x30);
  *param_1 = (long)puVar7;
  if (piVar16 == (int *)0x0) {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar2 = puVar7 + (ulong)*(uint *)(param_1 + 2) * 0xc;
    if (puVar7 != puVar2) {
      do {
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = 0xffffffff;
        }
        puVar7 = puVar7 + 0xc;
      } while (puVar2 != puVar7);
      return;
    }
  }
  else {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar2 = puVar7 + (ulong)*(uint *)(param_1 + 2) * 0xc;
    for (; puVar7 != puVar2; puVar7 = puVar7 + 0xc) {
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = 0xffffffff;
      }
    }
    if (piVar16 != piVar16 + (ulong)uVar3 * 0xc) {
      piVar15 = piVar16;
      do {
        iVar4 = *piVar15;
        if (1 < iVar4 + 2U) {
          lVar11 = *param_1;
          if ((int)param_1[2] == 0) {
            uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xbf79a8);
            (*pcVar5)();
          }
          uVar6 = (int)param_1[2] - 1;
          uVar8 = (ulong)(iVar4 * 0x25 & uVar6);
          piVar10 = (int *)(lVar11 + uVar8 * 0x30);
          iVar12 = *(int *)(lVar11 + uVar8 * 0x30);
          piVar9 = piVar10;
          if ((iVar4 != iVar12) && (iVar12 != -1)) {
            iVar14 = 1;
            piVar13 = (int *)0x0;
            do {
              if ((piVar13 == (int *)0x0) && (iVar12 == -2)) {
                piVar13 = piVar10;
              }
              uVar1 = (int)uVar8 + iVar14;
              iVar14 = iVar14 + 1;
              uVar8 = (ulong)(uVar1 & uVar6);
              piVar10 = (int *)(lVar11 + uVar8 * 0x30);
              iVar12 = *(int *)(lVar11 + uVar8 * 0x30);
              piVar9 = piVar10;
              if (iVar4 == iVar12) goto LAB_00bf791c;
            } while (iVar12 != -1);
            piVar9 = piVar13;
            if (piVar13 == (int *)0x0) {
              piVar9 = piVar10;
            }
          }
LAB_00bf791c:
          *piVar9 = iVar4;
          *(undefined8 *)(piVar9 + 2) = *(undefined8 *)(piVar15 + 2);
          *(undefined8 *)(piVar9 + 4) = *(undefined8 *)(piVar15 + 4);
          *(undefined8 *)(piVar9 + 6) = *(undefined8 *)(piVar15 + 6);
          *(char *)(piVar9 + 8) = (char)piVar15[8];
          *(undefined8 *)(piVar9 + 10) = *(undefined8 *)(piVar15 + 10);
          *(undefined1 **)(piVar15 + 10) = &DAT_0140e830;
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          if ((undefined8 *)(*(long *)(piVar15 + 10) + -0x18) !=
              &std::string::_Rep::_S_empty_rep_storage) {
            FUN_00bf7218((undefined8 *)(*(long *)(piVar15 + 10) + -0x18),auStack_8);
          }
        }
        piVar15 = piVar15 + 0xc;
      } while (piVar16 + (ulong)uVar3 * 0xc != piVar15);
    }
    operator_delete(piVar16);
  }
  return;
}

