// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy、std::string::assign 的调用。
// rea decompile_all
// name: FUN_00ab5020
// address: 0xab5020
// body: available
// range: 0xab5020-0xab540b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ab5298) */
/* WARNING: Removing unreachable block (ram,0x00ab5260) */
/* WARNING: Removing unreachable block (ram,0x00ab5274) */
/* WARNING: Removing unreachable block (ram,0x00ab527c) */
/* WARNING: Removing unreachable block (ram,0x00ab53ec) */
/* WARNING: Removing unreachable block (ram,0x00ab5400) */
/* WARNING: Removing unreachable block (ram,0x00ab5290) */
/* WARNING: Removing unreachable block (ram,0x00ab50cc) */
/* WARNING: Removing unreachable block (ram,0x00ab52ec) */
/* WARNING: Removing unreachable block (ram,0x00ab52b4) */
/* WARNING: Removing unreachable block (ram,0x00ab52c8) */
/* WARNING: Removing unreachable block (ram,0x00ab52d0) */
/* WARNING: Removing unreachable block (ram,0x00ab5304) */
/* WARNING: Removing unreachable block (ram,0x00ab5318) */
/* WARNING: Removing unreachable block (ram,0x00ab532c) */
/* WARNING: Removing unreachable block (ram,0x00ab52e4) */

long * FUN_00ab5020(long *param_1,long *param_2)

{
  string *psVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  long *plVar7;
  long *plVar8;
  string *psVar9;
  allocator *paVar10;
  long lVar11;
  int *piVar12;
  long lVar13;
  ulong uVar14;
  string *psVar15;
  string *psVar16;
  ulong uVar17;
  string *psVar18;
  long *plVar19;
  
  if (param_1 != param_2) {
    uVar4 = *(uint *)(param_2 + 1);
    uVar14 = (ulong)*(uint *)(param_1 + 1);
    uVar17 = (ulong)uVar4;
    if (uVar14 < uVar17) {
      if (*(uint *)((long)param_1 + 0xc) < uVar17) {
        plVar19 = (long *)*param_1;
        plVar8 = plVar19 + uVar14 * 4;
        if (plVar19 != plVar8) {
          lVar13 = plVar8[-3];
          while( true ) {
            plVar7 = plVar8 + -4;
            if ((allocator *)(lVar13 + -0x18) !=
                (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar12 = (int *)(lVar13 + -8);
              do {
                iVar2 = *piVar12;
                cVar5 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(piVar12,0x10);
                if (bVar6) {
                  *piVar12 = iVar2 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar2 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(lVar13 + -0x18));
              }
            }
            paVar10 = (allocator *)(*plVar7 + -0x18);
            if (paVar10 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar12 = (int *)(*plVar7 + -8);
              do {
                iVar2 = *piVar12;
                cVar5 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(piVar12,0x10);
                if (bVar6) {
                  *piVar12 = iVar2 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar2 < 1) {
                std::string::_Rep::_M_destroy(paVar10);
              }
            }
            if (plVar19 == plVar7) break;
            lVar13 = plVar8[-7];
            plVar8 = plVar7;
          }
        }
        *(undefined4 *)(param_1 + 1) = 0;
        lVar13 = 0;
        FUN_00ab4d70(param_1,uVar17);
        uVar17 = (ulong)*(uint *)(param_2 + 1);
      }
      else {
        lVar13 = 0;
        if (uVar14 != 0) {
          lVar13 = uVar14 * 0x20;
          psVar15 = (string *)*param_2;
          psVar16 = psVar15;
          psVar9 = (string *)*param_1;
          do {
            std::string::assign(psVar9,psVar16);
            psVar18 = psVar16 + 0x20;
            std::string::assign(psVar9 + 8,psVar16 + 8);
            uVar3 = *(undefined8 *)(psVar16 + 0x18);
            *(undefined8 *)(psVar9 + 0x10) = *(undefined8 *)(psVar16 + 0x10);
            *(undefined8 *)(psVar9 + 0x18) = uVar3;
            psVar16 = psVar18;
            psVar9 = psVar9 + 0x20;
          } while (psVar18 != psVar15 + lVar13);
          uVar17 = (ulong)*(uint *)(param_2 + 1);
        }
      }
      lVar11 = *param_2;
      psVar9 = (string *)(*param_1 + lVar13);
      for (psVar16 = (string *)(lVar11 + lVar13); psVar16 != (string *)(lVar11 + uVar17 * 0x20);
          psVar16 = psVar16 + 0x20) {
        if (psVar9 != (string *)0x0) {
          std::string::string(psVar9,psVar16);
          std::string::string(psVar9 + 8,psVar16 + 8);
          uVar3 = *(undefined8 *)(psVar16 + 0x18);
          *(undefined8 *)(psVar9 + 0x10) = *(undefined8 *)(psVar16 + 0x10);
          *(undefined8 *)(psVar9 + 0x18) = uVar3;
        }
        psVar9 = psVar9 + 0x20;
      }
    }
    else {
      if (uVar17 == 0) {
        psVar9 = (string *)*param_1;
        psVar16 = psVar9;
      }
      else {
        psVar15 = (string *)*param_2;
        psVar18 = (string *)*param_1;
        psVar16 = psVar15;
        psVar9 = psVar18;
        do {
          std::string::assign(psVar9,psVar16);
          psVar1 = psVar16 + 0x20;
          std::string::assign(psVar9 + 8,psVar16 + 8);
          uVar3 = *(undefined8 *)(psVar16 + 0x18);
          *(undefined8 *)(psVar9 + 0x10) = *(undefined8 *)(psVar16 + 0x10);
          *(undefined8 *)(psVar9 + 0x18) = uVar3;
          psVar16 = psVar1;
          psVar9 = psVar9 + 0x20;
        } while (psVar1 != psVar15 + uVar17 * 0x20);
        psVar9 = (string *)*param_1;
        uVar14 = (ulong)*(uint *)(param_1 + 1);
        psVar16 = psVar18 + uVar17 * 0x20;
      }
      psVar9 = psVar9 + uVar14 * 0x20;
      while (psVar16 != psVar9) {
        psVar15 = psVar9 + -0x20;
        paVar10 = (allocator *)(*(long *)(psVar9 + -0x18) + -0x18);
        if (paVar10 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar12 = (int *)(*(long *)(psVar9 + -0x18) + -8);
          do {
            iVar2 = *piVar12;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar12,0x10);
            if (bVar6) {
              *piVar12 = iVar2 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar2 < 1) {
            std::string::_Rep::_M_destroy(paVar10);
          }
        }
        paVar10 = (allocator *)(*(long *)psVar15 + -0x18);
        psVar9 = psVar15;
        if (paVar10 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar12 = (int *)(*(long *)psVar15 + -8);
          do {
            iVar2 = *piVar12;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar12,0x10);
            if (bVar6) {
              *piVar12 = iVar2 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar2 < 1) {
            std::string::_Rep::_M_destroy(paVar10);
          }
        }
      }
    }
    *(uint *)(param_1 + 1) = uVar4;
  }
  return param_1;
}

