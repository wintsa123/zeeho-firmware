// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00b74a80
// address: 0xb74a80
// body: available
// range: 0xb74a80-0xb74d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b74bf8) */
/* WARNING: Removing unreachable block (ram,0x00b74d14) */
/* WARNING: Removing unreachable block (ram,0x00b74cd8) */
/* WARNING: Removing unreachable block (ram,0x00b74cec) */
/* WARNING: Removing unreachable block (ram,0x00b74cf4) */
/* WARNING: Removing unreachable block (ram,0x00b74d28) */
/* WARNING: Removing unreachable block (ram,0x00b74d3c) */
/* WARNING: Removing unreachable block (ram,0x00b74d50) */
/* WARNING: Removing unreachable block (ram,0x00b74d08) */

void FUN_00b74a80(undefined8 *param_1,string *param_2)

{
  string *this;
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  void *pvVar6;
  long *plVar7;
  allocator *paVar8;
  long lVar9;
  long *plVar10;
  int *piVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  ulong uVar15;
  long lVar16;
  
  plVar14 = (long *)*param_1;
  plVar5 = (long *)param_1[1];
  lVar9 = (long)plVar5 - (long)plVar14;
  lVar12 = lVar9 >> 4;
  if (lVar12 * -0x5555555555555555 == 0) {
    uVar15 = 0x30;
  }
  else {
    uVar13 = lVar12 * 0x5555555555555556;
    uVar15 = 0xfffffffffffffff0;
    if (((ulong)(lVar12 * -0x5555555555555555) <= uVar13) && (uVar13 < 0x555555555555556)) {
      lVar16 = 0x30;
      pvVar6 = (void *)0x0;
      uVar15 = lVar12 << 5;
      if (uVar13 == 0) goto LAB_00b74ae8;
    }
  }
  pvVar6 = operator_new(uVar15);
  plVar14 = (long *)*param_1;
  plVar5 = (long *)param_1[1];
  lVar16 = (long)pvVar6 + 0x30;
  lVar9 = (long)plVar5 - (long)plVar14;
LAB_00b74ae8:
  this = (string *)((long)pvVar6 + lVar9);
  if (this != (string *)0x0) {
    std::string::string(this,param_2);
    uVar2 = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(this + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(this + 0x10) = uVar2;
    std::string::string(this + 0x18,param_2 + 0x18);
    uVar2 = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)(this + 0x28) = uVar2;
    plVar14 = (long *)*param_1;
    plVar5 = (long *)param_1[1];
  }
  if (plVar5 != plVar14) {
    plVar7 = plVar14 + 4;
    plVar10 = (long *)((long)pvVar6 + 0x20);
    uVar13 = ((ulong)((long)plVar5 - (long)(plVar14 + 6)) >> 4) * 0xaaaaaaaaaaaaaab &
             0xfffffffffffffff;
    do {
      if (plVar10 != (long *)&DAT_00000020) {
        plVar10[-4] = plVar7[-4];
        plVar7[-4] = (long)&DAT_0140e830;
        lVar9 = plVar7[-2];
        plVar10[-3] = plVar7[-3];
        plVar10[-2] = lVar9;
        plVar10[-1] = plVar7[-1];
        plVar7[-1] = (long)&DAT_0140e830;
        lVar9 = plVar7[1];
        *plVar10 = *plVar7;
        plVar10[1] = lVar9;
      }
      plVar7 = plVar7 + 6;
      plVar10 = plVar10 + 6;
    } while (plVar7 != plVar14 + uVar13 * 6 + 10);
    plVar5 = (long *)*param_1;
    plVar14 = (long *)param_1[1];
    lVar16 = (long)pvVar6 + (uVar13 + 1) * 0x30 + 0x30;
    if (plVar5 != plVar14) {
LAB_00b74c1c:
      do {
        paVar8 = (allocator *)(plVar5[3] + -0x18);
        if (paVar8 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_00b74bfc:
          lVar9 = *plVar5;
        }
        else {
          piVar11 = (int *)(plVar5[3] + -8);
          do {
            iVar1 = *piVar11;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar11,0x10);
            if (bVar4) {
              *piVar11 = iVar1 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (0 < iVar1) goto LAB_00b74bfc;
          std::string::_Rep::_M_destroy(paVar8);
          lVar9 = *plVar5;
        }
        if ((allocator *)(lVar9 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar11 = (int *)(lVar9 + -8);
          do {
            iVar1 = *piVar11;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar11,0x10);
            if (bVar4) {
              *piVar11 = iVar1 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar1 < 1) {
            plVar5 = plVar5 + 6;
            std::string::_Rep::_M_destroy((allocator *)(lVar9 + -0x18));
            if (plVar14 == plVar5) break;
            goto LAB_00b74c1c;
          }
        }
        plVar5 = plVar5 + 6;
      } while (plVar14 != plVar5);
      plVar14 = (long *)*param_1;
    }
  }
  if (plVar14 != (long *)0x0) {
    operator_delete(plVar14);
  }
  *param_1 = pvVar6;
  param_1[1] = lVar16;
  param_1[2] = (long)pvVar6 + uVar15;
  return;
}

