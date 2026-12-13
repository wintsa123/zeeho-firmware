// 功能：功能未能确认；可见对 std::string::assign、std::string::string 的调用。
// rea decompile_all
// name: FUN_01009f28
// address: 0x1009f28
// body: available
// range: 0x1009f28-0x100a26f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0100a260) */
/* WARNING: Removing unreachable block (ram,0x0100a250) */

void FUN_01009f28(long param_1,long param_2,ulong param_3,double *param_4)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  char cVar6;
  bool bVar7;
  string *psVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  double *pdVar14;
  double *pdVar15;
  string *psVar16;
  string *psVar17;
  long lVar18;
  long lVar19;
  string *psVar20;
  double dVar21;
  long local_10;
  long local_8;
  
  lVar18 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar18) {
    lVar19 = param_1 + param_2 * 0x30;
    psVar8 = (string *)(lVar19 + 0x20);
    lVar12 = param_2;
    psVar17 = (string *)(lVar19 + 0x28);
    do {
      lVar19 = (lVar12 + 1) * 2;
      lVar11 = lVar19 + -1;
      lVar13 = (lVar12 + 1) * 0x60;
      lVar9 = lVar11 * 0x30;
      if (*(double *)(param_1 + lVar13) < *(double *)(param_1 + lVar9)) {
        lVar19 = lVar11;
        lVar13 = lVar9;
      }
      pdVar14 = (double *)(param_1 + lVar13);
      psVar20 = (string *)(pdVar14 + 4);
      dVar3 = pdVar14[1];
      pdVar15 = (double *)(param_1 + lVar12 * 0x30);
      psVar16 = (string *)(pdVar14 + 5);
      *pdVar15 = *pdVar14;
      pdVar15[1] = dVar3;
      dVar3 = pdVar14[3];
      pdVar15[2] = pdVar14[2];
      pdVar15[3] = dVar3;
      std::string::assign(psVar8,psVar20);
      std::string::assign(psVar17,psVar16);
      psVar8 = psVar20;
      lVar12 = lVar19;
      psVar17 = psVar16;
    } while (lVar19 < lVar18);
  }
  else {
    pdVar14 = (double *)(param_1 + param_2 * 0x30);
    psVar20 = (string *)(pdVar14 + 4);
    psVar16 = (string *)(pdVar14 + 5);
    lVar19 = param_2;
  }
  pdVar15 = pdVar14;
  psVar17 = psVar16;
  psVar8 = psVar20;
  if (((param_3 & 1) == 0) && (lVar19 == (long)(param_3 - 2) / 2)) {
    lVar19 = lVar19 * 2 + 1;
    pdVar15 = (double *)(param_1 + lVar19 * 0x30);
    psVar8 = (string *)(pdVar15 + 4);
    psVar17 = (string *)(pdVar15 + 5);
    dVar3 = pdVar15[1];
    *pdVar14 = *pdVar15;
    pdVar14[1] = dVar3;
    dVar3 = pdVar15[3];
    pdVar14[2] = pdVar15[2];
    pdVar14[3] = dVar3;
    std::string::assign(psVar20,psVar8);
    std::string::assign(psVar16,psVar17);
  }
  dVar3 = *param_4;
  dVar4 = param_4[1];
  dVar2 = param_4[2];
  dVar5 = param_4[3];
  std::string::string((string *)&local_10,(string *)(param_4 + 4));
  std::string::string((string *)&local_8,(string *)(param_4 + 5));
  if (param_2 < lVar19) {
    lVar18 = (lVar19 + -1) / 2;
    dVar21 = *(double *)(param_1 + lVar18 * 0x30);
    psVar20 = psVar17;
    psVar16 = psVar8;
    while (lVar12 = lVar18, psVar17 = psVar20, psVar8 = psVar16, dVar21 < dVar3) {
      pdVar15 = (double *)(param_1 + lVar12 * 0x30);
      pdVar14 = (double *)(param_1 + lVar19 * 0x30);
      psVar8 = (string *)(pdVar15 + 4);
      psVar17 = (string *)(pdVar15 + 5);
      dVar21 = pdVar15[1];
      *pdVar14 = *pdVar15;
      pdVar14[1] = dVar21;
      dVar21 = pdVar15[3];
      pdVar14[2] = pdVar15[2];
      pdVar14[3] = dVar21;
      std::string::assign(psVar16,psVar8);
      std::string::assign(psVar20,psVar17);
      lVar18 = (lVar12 + -1) / 2;
      if (lVar12 <= param_2) break;
      dVar21 = *(double *)(param_1 + lVar18 * 0x30);
      psVar20 = psVar17;
      lVar19 = lVar12;
      psVar16 = psVar8;
    }
  }
  pdVar15[2] = dVar2;
  pdVar15[3] = dVar5;
  *pdVar15 = dVar3;
  pdVar15[1] = dVar4;
  std::string::assign(psVar8,(string *)&local_10);
  std::string::assign(psVar17,(string *)&local_8);
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar10 = (int *)(local_8 + -8);
    do {
      iVar1 = *piVar10;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar7) {
        *piVar10 = iVar1 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  if ((allocator *)(local_10 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar10 = (int *)(local_10 + -8);
    do {
      iVar1 = *piVar10;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar7) {
        *piVar10 = iVar1 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_10 + -0x18));
    }
  }
  return;
}

