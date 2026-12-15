// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00b767e0
// address: 0xb767e0
// body: available
// range: 0xb767e0-0xb76a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b76954) */
/* WARNING: Removing unreachable block (ram,0x00b76a0c) */
/* WARNING: Removing unreachable block (ram,0x00b769e4) */
/* WARNING: Removing unreachable block (ram,0x00b769f8) */
/* WARNING: Removing unreachable block (ram,0x00b76a00) */

void FUN_00b767e0(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined8 *puVar6;
  allocator *paVar7;
  undefined8 *puVar8;
  int *piVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  
  puVar10 = (undefined8 *)*param_1;
  puVar12 = (undefined8 *)param_1[1];
  lVar11 = (long)puVar12 - (long)puVar10;
  lVar5 = lVar11 >> 3;
  if (lVar5 * 0x6db6db6db6db6db7 == 0) {
    uVar14 = 0x38;
  }
  else {
    uVar13 = lVar5 * -0x2492492492492492;
    uVar14 = 0xfffffffffffffff0;
    if (((ulong)(lVar5 * 0x6db6db6db6db6db7) <= uVar13) && (uVar13 < 0x492492492492493)) {
      puVar15 = (undefined8 *)&DAT_00000038;
      puVar6 = (undefined8 *)0x0;
      uVar14 = lVar5 << 4;
      if (uVar13 == 0) goto LAB_00b76850;
    }
  }
  puVar6 = operator_new(uVar14);
  puVar12 = (undefined8 *)param_1[1];
  puVar10 = (undefined8 *)*param_1;
  puVar15 = puVar6 + 7;
  lVar11 = (long)puVar12 - (long)puVar10;
LAB_00b76850:
  puVar8 = (undefined8 *)((long)puVar6 + lVar11);
  if (puVar8 != (undefined8 *)0x0) {
    uVar2 = param_2[1];
    *puVar8 = *param_2;
    puVar8[1] = uVar2;
    puVar8[2] = param_2[2];
    std::string::string((string *)(puVar8 + 3),(string *)(param_2 + 3));
    uVar2 = param_2[5];
    puVar8[4] = param_2[4];
    puVar8[5] = uVar2;
    *(undefined4 *)(puVar8 + 6) = *(undefined4 *)(param_2 + 6);
    *(undefined1 *)((long)puVar8 + 0x34) = *(undefined1 *)((long)param_2 + 0x34);
    puVar12 = (undefined8 *)param_1[1];
    puVar10 = (undefined8 *)*param_1;
  }
  if (puVar10 != puVar12) {
    puVar15 = puVar10;
    puVar8 = puVar6;
    do {
      if (puVar8 != (undefined8 *)0x0) {
        uVar2 = puVar15[1];
        *puVar8 = *puVar15;
        puVar8[1] = uVar2;
        puVar8[2] = puVar15[2];
        puVar8[3] = puVar15[3];
        uVar2 = puVar15[5];
        puVar15[3] = &DAT_0140e830;
        puVar8[4] = puVar15[4];
        puVar8[5] = uVar2;
        *(undefined4 *)(puVar8 + 6) = *(undefined4 *)(puVar15 + 6);
        *(undefined1 *)((long)puVar8 + 0x34) = *(undefined1 *)((long)puVar15 + 0x34);
      }
      puVar15 = puVar15 + 7;
      puVar8 = puVar8 + 7;
    } while (puVar15 != puVar12);
    uVar13 = (long)puVar12 - (long)(puVar10 + 7);
    puVar10 = (undefined8 *)*param_1;
    puVar12 = (undefined8 *)param_1[1];
    puVar15 = puVar6 + (((uVar13 >> 3) * 0xdb6db6db6db6db7 & 0x1fffffffffffffff) + 1) * 7 + 7;
    if (puVar10 != puVar12) {
      do {
        while( true ) {
          paVar7 = (allocator *)(puVar10[3] + -0x18);
          if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00b76958:
          puVar10 = puVar10 + 7;
          if (puVar12 == puVar10) goto LAB_00b769ac;
        }
        piVar9 = (int *)(puVar10[3] + -8);
        do {
          iVar1 = *piVar9;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar4) {
            *piVar9 = iVar1 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (0 < iVar1) goto LAB_00b76958;
        puVar10 = puVar10 + 7;
        std::string::_Rep::_M_destroy(paVar7);
      } while (puVar12 != puVar10);
LAB_00b769ac:
      puVar12 = (undefined8 *)*param_1;
    }
  }
  if (puVar12 != (undefined8 *)0x0) {
    operator_delete(puVar12);
  }
  *param_1 = puVar6;
  param_1[1] = puVar15;
  param_1[2] = (long)puVar6 + uVar14;
  return;
}

