// 功能：功能未能确认；可见对 _M_release 的调用。
// rea decompile_all
// name: FUN_007143cc
// address: 0x7143cc
// body: available
// range: 0x7143cc-0x71463f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x007145c0) */
/* WARNING: Removing unreachable block (ram,0x007145c4) */
/* WARNING: Removing unreachable block (ram,0x007145d8) */
/* WARNING: Removing unreachable block (ram,0x007145e4) */
/* WARNING: Removing unreachable block (ram,0x007145ec) */
/* WARNING: Removing unreachable block (ram,0x007145fc) */
/* WARNING: Removing unreachable block (ram,0x00714610) */

long * FUN_007143cc(long *param_1,long param_2,undefined8 *param_3,long param_4)

{
  int *piVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  undefined8 *puVar3;
  long *plVar4;
  char cVar5;
  bool bVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  undefined8 uVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  
  lVar12 = *(long *)(param_2 + 8);
  puVar7 = operator_new(0x1d0);
  puVar7[1] = lVar12;
  *puVar7 = &PTR_FUN_01384540;
  puVar7[2] = lVar12 + 0x10;
  plVar11 = puVar7 + 5;
  puVar7[3] = plVar11;
  *(undefined4 *)((long)puVar7 + 0x24) = 0x10;
  *(undefined4 *)(puVar7 + 4) = 0;
  puVar3 = param_3 + param_4 * 3;
  uVar13 = (param_4 * 0x18 >> 3) * -0x5555555555555555;
  if (uVar13 < 0x11) {
    uVar10 = 0;
    lVar12 = 0;
  }
  else {
    FUN_00714248(puVar7 + 3,uVar13);
    plVar11 = (long *)puVar7[3];
    uVar10 = (ulong)*(uint *)(puVar7 + 4);
    lVar12 = (ulong)*(uint *)(puVar7 + 4) * 0x18;
  }
  puVar8 = (undefined8 *)((long)plVar11 + lVar12);
  if (param_3 != puVar3) {
    do {
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = *param_3;
        lVar12 = param_3[1];
        puVar8[1] = lVar12;
        piVar1 = (int *)(lVar12 + 8);
        if (lVar12 != 0) {
          do {
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar6) {
              *piVar1 = *piVar1 + 1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
        }
        puVar8[2] = param_3[2];
      }
      param_3 = param_3 + 3;
      puVar8 = puVar8 + 3;
    } while (puVar3 != param_3);
    plVar11 = (long *)puVar7[3];
    uVar10 = (ulong)*(uint *)(puVar7 + 4);
  }
  *(int *)(puVar7 + 4) = (int)(uVar10 + uVar13);
  plVar4 = plVar11 + (uVar10 + uVar13 & 0xffffffff) * 3;
  while (plVar4 != plVar11) {
    lVar12 = *plVar11;
    plVar11 = plVar11 + 3;
    if (*(long *)(lVar12 + 8) == 0) {
      FUN_00f014dc(lVar12,puVar7[2]);
    }
    *(undefined8 **)(lVar12 + 0x20) = puVar7;
  }
  puVar7[0x37] = &DAT_013e4618;
  *puVar7 = &PTR_FUN_013a1ea0;
  *(undefined4 *)(puVar7 + 0x38) = 5;
  puVar7[0x35] = &PTR_LAB_013a1f00;
  puVar7[0x36] = 0;
  puVar7[0x39] = 0;
  this = operator_new(0x18);
  *(undefined4 *)(this + 8) = 1;
  *(undefined4 *)(this + 0xc) = 1;
  *(undefined ***)this = &PTR_LAB_01384570;
  *(undefined8 **)(this + 0x10) = puVar7;
  uVar9 = FUN_00f01c30();
  lVar12 = FUN_00f01d80(uVar9,puVar7[0x37]);
  *param_1 = (long)(puVar7 + 0x35);
  param_1[1] = (long)this;
  p_Var2 = this + 8;
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
    if (bVar6) {
      *(int *)p_Var2 = *(int *)p_Var2 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  param_1[2] = lVar12;
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
  return param_1;
}

