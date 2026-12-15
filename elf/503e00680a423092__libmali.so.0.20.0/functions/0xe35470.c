// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00e35470
// address: 0xe35470
// body: available
// range: 0xe35470-0xe3569b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e3563c) */

void FUN_00e35470(long *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  int *piVar7;
  code *pcVar8;
  uint uVar9;
  undefined4 *puVar10;
  allocator *paVar11;
  ulong uVar12;
  int *piVar13;
  long lVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  
  uVar9 = param_2 - 1U | param_2 - 1U >> 1;
  uVar9 = uVar9 | uVar9 >> 2;
  uVar9 = uVar9 | uVar9 >> 4;
  uVar9 = uVar9 | uVar9 >> 8;
  uVar3 = *(uint *)(param_1 + 2);
  piVar19 = (int *)*param_1;
  uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
  if (uVar9 < 0x40) {
    uVar9 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar9;
  puVar10 = operator_new((ulong)uVar9 << 4);
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = (long)puVar10;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  if (piVar19 == (int *)0x0) {
    puVar2 = puVar10 + (ulong)*(uint *)(param_1 + 2) * 4;
    if (puVar10 != puVar2) {
      do {
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = 0xffffffff;
        }
        puVar10 = puVar10 + 4;
      } while (puVar2 != puVar10);
      return;
    }
  }
  else {
    puVar2 = puVar10 + (ulong)*(uint *)(param_1 + 2) * 4;
    for (; piVar7 = piVar19, puVar10 != puVar2; puVar10 = puVar10 + 4) {
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = 0xffffffff;
      }
    }
    for (; piVar7 != piVar19 + (ulong)uVar3 * 4; piVar7 = piVar7 + 4) {
      iVar4 = *piVar7;
      if (1 < iVar4 + 2U) {
        lVar14 = *param_1;
        if ((int)param_1[2] == 0) {
          uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(1000,0xe355ac);
          (*pcVar8)();
        }
        uVar9 = (int)param_1[2] - 1;
        uVar12 = (ulong)(iVar4 * 0x25 & uVar9);
        piVar13 = (int *)(lVar14 + uVar12 * 0x10);
        iVar16 = *(int *)(lVar14 + uVar12 * 0x10);
        piVar15 = piVar13;
        if ((iVar4 != iVar16) && (iVar16 != -1)) {
          iVar18 = 1;
          piVar17 = (int *)0x0;
          do {
            if ((piVar17 == (int *)0x0) && (iVar16 == -2)) {
              piVar17 = piVar13;
            }
            uVar1 = (int)uVar12 + iVar18;
            iVar18 = iVar18 + 1;
            uVar12 = (ulong)(uVar1 & uVar9);
            piVar13 = (int *)(lVar14 + uVar12 * 0x10);
            iVar16 = *(int *)(lVar14 + uVar12 * 0x10);
            piVar15 = piVar13;
            if (iVar4 == iVar16) goto LAB_00e35544;
          } while (iVar16 != -1);
          piVar15 = piVar17;
          if (piVar17 == (int *)0x0) {
            piVar15 = piVar13;
          }
        }
LAB_00e35544:
        *piVar15 = iVar4;
        *(undefined8 *)(piVar15 + 2) = *(undefined8 *)(piVar7 + 2);
        *(undefined1 **)(piVar7 + 2) = &DAT_0140e830;
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        paVar11 = (allocator *)(*(long *)(piVar7 + 2) + -0x18);
        if (paVar11 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar13 = (int *)(*(long *)(piVar7 + 2) + -8);
          do {
            iVar4 = *piVar13;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar13,0x10);
            if (bVar6) {
              *piVar13 = iVar4 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy(paVar11);
          }
        }
      }
    }
    operator_delete(piVar19);
  }
  return;
}

