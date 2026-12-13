// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00b74740
// address: 0xb74740
// body: available
// range: 0xb74740-0xb74a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b748e4) */
/* WARNING: Removing unreachable block (ram,0x00b74a00) */
/* WARNING: Removing unreachable block (ram,0x00b749c4) */
/* WARNING: Removing unreachable block (ram,0x00b749d8) */
/* WARNING: Removing unreachable block (ram,0x00b749e0) */
/* WARNING: Removing unreachable block (ram,0x00b74a14) */
/* WARNING: Removing unreachable block (ram,0x00b74a28) */
/* WARNING: Removing unreachable block (ram,0x00b74a3c) */
/* WARNING: Removing unreachable block (ram,0x00b749f4) */

void FUN_00b74740(long *param_1,undefined8 *param_2)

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
  void *pvVar11;
  ulong uVar12;
  long lVar13;
  void *pvVar14;
  ulong uVar15;
  undefined8 *puVar16;
  
  pvVar11 = (void *)*param_1;
  pvVar14 = (void *)param_1[1];
  lVar13 = (long)pvVar14 - (long)pvVar11;
  lVar5 = lVar13 >> 3;
  if (lVar5 * -0x71c71c71c71c71c7 == 0) {
    uVar15 = 0x48;
  }
  else {
    uVar12 = lVar5 * 0x1c71c71c71c71c72;
    uVar15 = 0xfffffffffffffff0;
    if (((ulong)(lVar5 * -0x71c71c71c71c71c7) <= uVar12) && (uVar12 < 0x38e38e38e38e38f)) {
      puVar6 = (undefined8 *)0x0;
      puVar16 = (undefined8 *)&DAT_00000048;
      uVar15 = lVar5 * 0x10;
      if (uVar12 == 0) goto LAB_00b747b0;
    }
  }
  puVar6 = operator_new(uVar15);
  pvVar14 = (void *)param_1[1];
  pvVar11 = (void *)*param_1;
  puVar16 = puVar6 + 9;
  lVar13 = (long)pvVar14 - (long)pvVar11;
LAB_00b747b0:
  puVar10 = (undefined8 *)((long)puVar6 + lVar13);
  if (puVar10 != (undefined8 *)0x0) {
    uVar2 = param_2[1];
    *puVar10 = *param_2;
    puVar10[1] = uVar2;
    puVar10[2] = param_2[2];
    std::string::string((string *)(puVar10 + 3),(string *)(param_2 + 3));
    uVar2 = param_2[5];
    puVar10[4] = param_2[4];
    puVar10[5] = uVar2;
    std::string::string((string *)(puVar10 + 6),(string *)(param_2 + 6));
    uVar2 = param_2[8];
    puVar10[7] = param_2[7];
    puVar10[8] = uVar2;
    pvVar11 = (void *)*param_1;
    pvVar14 = (void *)param_1[1];
  }
  if (pvVar11 != pvVar14) {
    puVar16 = (undefined8 *)((long)pvVar11 + 0x38);
    puVar10 = puVar6 + 7;
    uVar12 = ((ulong)((long)pvVar14 - ((long)pvVar11 + 0x48)) >> 3) * 0xe38e38e38e38e39 &
             0x1fffffffffffffff;
    puVar8 = puVar6;
    do {
      if (puVar8 != (undefined8 *)0x0) {
        uVar2 = puVar16[-6];
        *puVar8 = puVar16[-7];
        puVar8[1] = uVar2;
        puVar8[2] = puVar16[-5];
        puVar8[3] = puVar16[-4];
        puVar16[-4] = &DAT_0140e830;
        uVar2 = puVar16[-2];
        puVar10[-3] = puVar16[-3];
        puVar10[-2] = uVar2;
        puVar8[6] = puVar16[-1];
        puVar16[-1] = &DAT_0140e830;
        uVar2 = puVar16[1];
        *puVar10 = *puVar16;
        puVar10[1] = uVar2;
      }
      puVar16 = puVar16 + 9;
      puVar8 = puVar8 + 9;
      puVar10 = puVar10 + 9;
    } while (puVar16 != (undefined8 *)((long)pvVar11 + uVar12 * 0x48 + 0x80));
    pvVar11 = (void *)*param_1;
    pvVar14 = (void *)param_1[1];
    puVar16 = puVar6 + uVar12 * 9 + 0x12;
    if (pvVar11 != pvVar14) {
LAB_00b74908:
      do {
        paVar7 = (allocator *)(*(long *)((long)pvVar11 + 0x30) + -0x18);
        if (paVar7 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_00b748e8:
          lVar5 = *(long *)((long)pvVar11 + 0x18);
        }
        else {
          piVar9 = (int *)(*(long *)((long)pvVar11 + 0x30) + -8);
          do {
            iVar1 = *piVar9;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar4) {
              *piVar9 = iVar1 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (0 < iVar1) goto LAB_00b748e8;
          std::string::_Rep::_M_destroy(paVar7);
          lVar5 = *(long *)((long)pvVar11 + 0x18);
        }
        if ((allocator *)(lVar5 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar9 = (int *)(lVar5 + -8);
          do {
            iVar1 = *piVar9;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar4) {
              *piVar9 = iVar1 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar1 < 1) {
            pvVar11 = (void *)((long)pvVar11 + 0x48);
            std::string::_Rep::_M_destroy((allocator *)(lVar5 + -0x18));
            if (pvVar14 == pvVar11) break;
            goto LAB_00b74908;
          }
        }
        pvVar11 = (void *)((long)pvVar11 + 0x48);
      } while (pvVar14 != pvVar11);
      pvVar14 = (void *)*param_1;
    }
  }
  if (pvVar14 != (void *)0x0) {
    operator_delete(pvVar14);
  }
  *param_1 = (long)puVar6;
  param_1[1] = (long)puVar16;
  param_1[2] = (long)puVar6 + uVar15;
  return;
}

