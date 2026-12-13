// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_01009404
// address: 0x1009404
// body: available
// range: 0x1009404-0x10096bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01009520) */
/* WARNING: Removing unreachable block (ram,0x01009640) */
/* WARNING: Removing unreachable block (ram,0x01009604) */
/* WARNING: Removing unreachable block (ram,0x01009618) */
/* WARNING: Removing unreachable block (ram,0x01009620) */
/* WARNING: Removing unreachable block (ram,0x01009654) */
/* WARNING: Removing unreachable block (ram,0x01009668) */
/* WARNING: Removing unreachable block (ram,0x0100967c) */
/* WARNING: Removing unreachable block (ram,0x01009634) */

void FUN_01009404(undefined8 *param_1,undefined8 *param_2,string *param_3,string *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  char cVar4;
  bool bVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  allocator *paVar9;
  int *piVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  
  puVar12 = (undefined8 *)*param_1;
  puVar14 = (undefined8 *)param_1[1];
  lVar7 = (long)puVar14 - (long)puVar12;
  lVar11 = lVar7 >> 4;
  if (lVar11 * -0x5555555555555555 == 0) {
    uVar15 = 0x30;
  }
  else {
    uVar6 = lVar11 * 0x5555555555555556;
    uVar15 = 0xfffffffffffffff0;
    if (((ulong)(lVar11 * -0x5555555555555555) <= uVar6) && (uVar6 < 0x555555555555556)) {
      puVar13 = (undefined8 *)&DAT_00000030;
      puVar8 = (undefined8 *)0x0;
      uVar15 = lVar11 << 5;
      if (uVar6 == 0) goto LAB_01009478;
    }
  }
  puVar8 = operator_new(uVar15);
  puVar12 = (undefined8 *)*param_1;
  puVar14 = (undefined8 *)param_1[1];
  puVar13 = puVar8 + 6;
  lVar7 = (long)puVar14 - (long)puVar12;
LAB_01009478:
  puVar1 = (undefined8 *)((long)puVar8 + lVar7);
  if (puVar1 != (undefined8 *)0x0) {
    uVar3 = param_2[1];
    *puVar1 = *param_2;
    puVar1[1] = uVar3;
    uVar3 = param_2[3];
    puVar1[2] = param_2[2];
    puVar1[3] = uVar3;
    std::string::string((string *)(puVar1 + 4),param_3);
    std::string::string((string *)(puVar1 + 5),param_4);
    puVar14 = (undefined8 *)param_1[1];
    puVar12 = (undefined8 *)*param_1;
  }
  if (puVar12 != puVar14) {
    puVar1 = puVar8;
    do {
      puVar13 = puVar1;
      if (puVar13 != (undefined8 *)0x0) {
        uVar3 = puVar12[1];
        *puVar13 = *puVar12;
        puVar13[1] = uVar3;
        uVar3 = puVar12[3];
        puVar13[2] = puVar12[2];
        puVar13[3] = uVar3;
        std::string::string((string *)(puVar13 + 4),(string *)(puVar12 + 4));
        std::string::string((string *)(puVar13 + 5),(string *)(puVar12 + 5));
      }
      puVar12 = puVar12 + 6;
      puVar1 = puVar13 + 6;
    } while (puVar12 != puVar14);
    puVar12 = (undefined8 *)*param_1;
    puVar13 = puVar13 + 0xc;
    puVar14 = (undefined8 *)param_1[1];
    if (puVar12 != puVar14) {
LAB_01009544:
      do {
        paVar9 = (allocator *)(puVar12[5] + -0x18);
        if (paVar9 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_01009524:
          lVar7 = puVar12[4];
        }
        else {
          piVar10 = (int *)(puVar12[5] + -8);
          do {
            iVar2 = *piVar10;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar5) {
              *piVar10 = iVar2 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (0 < iVar2) goto LAB_01009524;
          std::string::_Rep::_M_destroy(paVar9);
          lVar7 = puVar12[4];
        }
        if ((allocator *)(lVar7 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar10 = (int *)(lVar7 + -8);
          do {
            iVar2 = *piVar10;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar5) {
              *piVar10 = iVar2 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar2 < 1) {
            puVar12 = puVar12 + 6;
            std::string::_Rep::_M_destroy((allocator *)(lVar7 + -0x18));
            if (puVar14 == puVar12) break;
            goto LAB_01009544;
          }
        }
        puVar12 = puVar12 + 6;
      } while (puVar14 != puVar12);
      puVar14 = (undefined8 *)*param_1;
    }
  }
  if (puVar14 != (undefined8 *)0x0) {
    operator_delete(puVar14);
  }
  *param_1 = puVar8;
  param_1[1] = puVar13;
  param_1[2] = (long)puVar8 + uVar15;
  return;
}

