// 功能：功能未能确认；可见对 _M_add_ref_copy、_M_release 的调用。
// rea decompile_all
// name: FUN_007149c8
// address: 0x7149c8
// body: available
// range: 0x7149c8-0x714c0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00714ba0) */
/* WARNING: Removing unreachable block (ram,0x00714ba4) */
/* WARNING: Removing unreachable block (ram,0x00714bb8) */
/* WARNING: Removing unreachable block (ram,0x00714bc4) */
/* WARNING: Removing unreachable block (ram,0x00714bcc) */
/* WARNING: Removing unreachable block (ram,0x00714bdc) */

long * FUN_007149c8(long *param_1,long param_2,undefined8 *param_3,long param_4)

{
  int *piVar1;
  undefined8 *puVar2;
  long *plVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  undefined8 uVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  
  lVar12 = *(long *)(param_2 + 8);
  puVar6 = operator_new(0x3c0);
  puVar6[1] = lVar12;
  *puVar6 = &PTR_FUN_013844c0;
  puVar6[2] = lVar12 + 0x10;
  plVar10 = puVar6 + 5;
  puVar6[3] = plVar10;
  *(undefined4 *)((long)puVar6 + 0x24) = 0x10;
  *(undefined4 *)(puVar6 + 4) = 0;
  puVar2 = param_3 + param_4 * 3;
  uVar11 = (param_4 * 0x18 >> 3) * -0x5555555555555555;
  if (uVar11 < 0x11) {
    uVar9 = 0;
    lVar12 = 0;
  }
  else {
    FUN_00714844(puVar6 + 3,uVar11);
    plVar10 = (long *)puVar6[3];
    uVar9 = (ulong)*(uint *)(puVar6 + 4);
    lVar12 = (ulong)*(uint *)(puVar6 + 4) * 0x18;
  }
  puVar7 = (undefined8 *)((long)plVar10 + lVar12);
  if (puVar2 != param_3) {
    do {
      if (puVar7 != (undefined8 *)0x0) {
        *puVar7 = *param_3;
        lVar12 = param_3[1];
        puVar7[1] = lVar12;
        piVar1 = (int *)(lVar12 + 8);
        if (lVar12 != 0) {
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = *piVar1 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
        }
        puVar7[2] = param_3[2];
      }
      param_3 = param_3 + 3;
      puVar7 = puVar7 + 3;
    } while (puVar2 != param_3);
    plVar10 = (long *)puVar6[3];
    uVar9 = (ulong)*(uint *)(puVar6 + 4);
  }
  *(int *)(puVar6 + 4) = (int)(uVar9 + uVar11);
  plVar3 = plVar10 + (uVar9 + uVar11 & 0xffffffff) * 3;
  while (plVar3 != plVar10) {
    lVar12 = *plVar10;
    plVar10 = plVar10 + 3;
    if (*(long *)(lVar12 + 8) == 0) {
      FUN_00f014dc(lVar12,puVar6[2]);
    }
    *(undefined8 **)(lVar12 + 0x20) = puVar6;
  }
  FUN_00db7314(puVar6 + 0x35);
  *puVar6 = &PTR_FUN_013a2320;
  puVar6[0x35] = &PTR_LAB_013a2380;
  puVar6[0x3a] = &PTR_LAB_013a2430;
  this = operator_new(0x18);
  *(undefined4 *)(this + 8) = 1;
  *(undefined4 *)(this + 0xc) = 1;
  *(undefined8 **)(this + 0x10) = puVar6;
  *(undefined ***)this = &PTR_LAB_01384480;
  uVar8 = FUN_00f01c30();
  lVar12 = FUN_00f01d80(uVar8,puVar6[0x37]);
  *param_1 = (long)(puVar6 + 0x35);
  param_1[1] = (long)this;
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy(this);
  param_1[2] = lVar12;
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
  return param_1;
}

