// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00968fe4
// address: 0x968fe4
// body: available
// range: 0x968fe4-0x969277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00969208) */

void FUN_00968fe4(long param_1,long param_2)

{
  long lVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 uVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  code *pcVar12;
  long lVar13;
  undefined1 *puVar14;
  string *psVar15;
  long lVar16;
  string *psVar17;
  allocator aaStack_28 [8];
  long local_20;
  string *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar7 = *(long *)(param_1 + 8);
  pcVar12 = *(code **)(**(long **)(lVar7 + 0x88) + 0x68);
  local_7 = 1;
  local_18[0] = (string *)0x1290558;
  local_8 = 3;
  if (pcVar12 == (code *)&LAB_006d8d24) {
    lVar11 = *(long *)(param_1 + 0x518);
    uVar8 = (param_2 - lVar11 >> 5) + 1;
    if (uVar8 == *(uint *)(param_1 + 0x520)) {
LAB_00969244:
      lVar11 = (ulong)*(uint *)(param_1 + 0x930) - *(long *)(param_2 + 0x10);
      goto LAB_0096906c;
    }
  }
  else {
    (*pcVar12)(*(long **)(lVar7 + 0x88),local_18);
    lVar11 = *(long *)(param_1 + 0x518);
    lVar7 = *(long *)(param_1 + 8);
    uVar8 = (param_2 - lVar11 >> 5) + 1;
    if (uVar8 == *(uint *)(param_1 + 0x520)) goto LAB_00969244;
  }
  lVar11 = *(long *)(lVar11 + uVar8 * 0x20 + 0x10) - *(long *)(param_2 + 0x10);
LAB_0096906c:
  FUN_00951468(lVar7,lVar11);
  lVar7 = *(long *)(param_1 + 8);
  lVar11 = *(long *)(param_2 + 0x18);
  uVar8 = (param_2 - *(long *)(param_1 + 0x518) >> 5) + 1;
  if (uVar8 == *(uint *)(param_1 + 0x520)) {
    psVar17 = (string *)(*(long *)(param_1 + 0xa38) + lVar11 * 8);
    lVar9 = *(long *)(param_2 + 0x10);
    lVar13 = *(long *)(param_1 + 0x928);
    lVar16 = (ulong)*(uint *)(param_1 + 0x930) - lVar9;
    psVar15 = psVar17 + ((ulong)*(uint *)(param_1 + 0xa40) - lVar11) * 8;
  }
  else {
    lVar1 = *(long *)(param_1 + 0x518) + uVar8 * 0x20;
    lVar9 = *(long *)(param_2 + 0x10);
    psVar17 = (string *)(*(long *)(param_1 + 0xa38) + lVar11 * 8);
    lVar13 = *(long *)(param_1 + 0x928);
    lVar16 = *(long *)(lVar1 + 0x10) - lVar9;
    psVar15 = psVar17 + (*(long *)(lVar1 + 0x18) - lVar11) * 8;
  }
  puVar14 = (undefined1 *)(lVar13 + lVar9);
  puVar2 = puVar14 + lVar16;
  if (puVar2 != puVar14) {
    do {
      while( true ) {
        uVar4 = *puVar14;
        if (psVar15 == psVar17) {
          std::string::string((string *)&local_20,"",aaStack_28);
          psVar17 = psVar15;
        }
        else {
          std::string::string((string *)&local_20,psVar17);
          psVar17 = psVar17 + 8;
        }
        local_8 = 4;
        local_7 = 1;
        pcVar12 = *(code **)(**(long **)(lVar7 + 0x88) + 0x68);
        local_18[0] = (string *)&local_20;
        if (pcVar12 == (code *)&LAB_006d8d24) {
          FUN_0095144c(lVar7,uVar4);
        }
        else {
          (*pcVar12)(*(long **)(lVar7 + 0x88),local_18,1);
          FUN_0095144c(lVar7,uVar4);
        }
        if ((allocator *)(local_20 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
           ) break;
LAB_00969118:
        puVar14 = puVar14 + 1;
        if (puVar2 == puVar14) {
          return;
        }
      }
      piVar10 = (int *)(local_20 + -8);
      do {
        iVar3 = *piVar10;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar6) {
          *piVar10 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (0 < iVar3) goto LAB_00969118;
      puVar14 = puVar14 + 1;
      std::string::_Rep::_M_destroy((allocator *)(local_20 + -0x18));
    } while (puVar2 != puVar14);
  }
  return;
}

