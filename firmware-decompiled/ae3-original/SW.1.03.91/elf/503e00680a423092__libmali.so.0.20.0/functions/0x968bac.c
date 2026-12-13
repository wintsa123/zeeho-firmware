// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00968bac
// address: 0x968bac
// body: available
// range: 0x968bac-0x968e13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00968d24) */
/* WARNING: Removing unreachable block (ram,0x00968da0) */
/* WARNING: Removing unreachable block (ram,0x00968d54) */
/* WARNING: Removing unreachable block (ram,0x00968dc0) */
/* WARNING: Removing unreachable block (ram,0x00968d5c) */
/* WARNING: Removing unreachable block (ram,0x00968df4) */
/* WARNING: Removing unreachable block (ram,0x00968e08) */
/* WARNING: Removing unreachable block (ram,0x00968d94) */

void FUN_00968bac(long param_1,undefined8 *param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 uVar5;
  char cVar6;
  bool bVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  string *psVar13;
  code *pcVar14;
  string *psVar15;
  string *psVar16;
  undefined1 *puVar17;
  allocator aaStack_28 [8];
  long local_20;
  string *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar12 = *(long *)(param_3 + 0x18);
  uVar1 = (param_3 - *(long *)(param_1 + 0x518) >> 5) + 1;
  if (uVar1 == *(uint *)(param_1 + 0x520)) {
    psVar16 = (string *)(*(long *)(param_1 + 0xa38) + lVar12 * 8);
    lVar9 = *(long *)(param_3 + 0x10);
    lVar10 = *(long *)(param_1 + 0x928);
    lVar11 = (ulong)*(uint *)(param_1 + 0x930) - lVar9;
    psVar13 = psVar16 + ((ulong)*(uint *)(param_1 + 0xa40) - lVar12) * 8;
  }
  else {
    lVar2 = *(long *)(param_1 + 0x518) + uVar1 * 0x20;
    lVar10 = *(long *)(param_1 + 0x928);
    psVar16 = (string *)(*(long *)(param_1 + 0xa38) + lVar12 * 8);
    lVar9 = *(long *)(param_3 + 0x10);
    lVar11 = *(long *)(lVar2 + 0x10) - lVar9;
    psVar13 = psVar16 + (*(long *)(lVar2 + 0x18) - lVar12) * 8;
  }
  puVar17 = (undefined1 *)(lVar10 + lVar9);
  puVar3 = puVar17 + lVar11;
  if (puVar3 != puVar17) {
    do {
      psVar15 = psVar16 + 8;
      uVar5 = *puVar17;
      pcVar14 = *(code **)*param_2;
      if (psVar16 == psVar13) {
        std::string::string((string *)&local_20,"",aaStack_28);
        psVar15 = psVar16;
      }
      else {
        std::string::string((string *)&local_20,psVar16);
      }
      local_8 = 4;
      local_7 = 1;
      local_18[0] = (string *)&local_20;
      (*pcVar14)(param_2,uVar5,local_18);
      if ((allocator *)(local_20 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar8 = (int *)(local_20 + -8);
        do {
          iVar4 = *piVar8;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar7) {
            *piVar8 = iVar4 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_20 + -0x18));
        }
      }
      puVar17 = puVar17 + 1;
      psVar16 = psVar15;
    } while (puVar3 != puVar17);
  }
  return;
}

