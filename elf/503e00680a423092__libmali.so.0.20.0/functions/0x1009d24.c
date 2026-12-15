// 功能：功能未能确认；可见对 std::string::string、std::string::assign 的调用。
// rea decompile_all
// name: FUN_01009d24
// address: 0x1009d24
// body: available
// range: 0x1009d24-0x1009f27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01009f18) */
/* WARNING: Removing unreachable block (ram,0x01009f08) */

void FUN_01009d24(double *param_1,double *param_2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  char cVar6;
  bool bVar7;
  int *piVar8;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
  long lVar12;
  long local_10;
  long local_8;
  
  if ((param_2 != param_1) && (pdVar9 = param_1 + 6, pdVar9 != param_2)) {
    pdVar10 = param_1 + 0xc;
    do {
      if (*param_1 <= *pdVar9) {
        FUN_0100807c(pdVar9);
      }
      else {
        dVar2 = pdVar9[2];
        dVar4 = pdVar9[3];
        dVar3 = *pdVar9;
        dVar5 = pdVar9[1];
        std::string::string((string *)&local_10,(string *)(pdVar9 + 4));
        std::string::string((string *)&local_8,(string *)(pdVar9 + 5));
        lVar12 = ((long)pdVar9 - (long)param_1 >> 4) * -0x5555555555555555;
        pdVar11 = pdVar10 + -6;
        if (0 < lVar12) {
          do {
            *pdVar11 = pdVar11[-6];
            pdVar11[1] = pdVar11[-5];
            pdVar11[2] = pdVar11[-4];
            pdVar11[3] = pdVar11[-3];
            std::string::assign((string *)(pdVar11 + 4),(string *)(pdVar11 + -2));
            std::string::assign((string *)(pdVar11 + 5),(string *)(pdVar11 + -1));
            lVar12 = lVar12 + -1;
            pdVar11 = pdVar11 + -6;
          } while (lVar12 != 0);
        }
        *param_1 = dVar3;
        param_1[1] = dVar5;
        param_1[2] = dVar2;
        param_1[3] = dVar4;
        std::string::assign((string *)(param_1 + 4),(string *)&local_10);
        std::string::assign((string *)(param_1 + 5),(string *)&local_8);
        if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
        {
          piVar8 = (int *)(local_8 + -8);
          do {
            iVar1 = *piVar8;
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar8,0x10);
            if (bVar7) {
              *piVar8 = iVar1 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
          }
        }
        if ((allocator *)(local_10 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
           ) {
          piVar8 = (int *)(local_10 + -8);
          do {
            iVar1 = *piVar8;
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar8,0x10);
            if (bVar7) {
              *piVar8 = iVar1 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_10 + -0x18));
          }
        }
      }
      bVar7 = param_2 != pdVar10;
      pdVar9 = pdVar9 + 6;
      pdVar10 = pdVar10 + 6;
    } while (bVar7);
  }
  return;
}

