// 功能：功能未能确认；可见对 locale::id::_M_id、operator_new__ 的调用。
// rea decompile_all
// name: std::locale::_Impl::_M_install_facet
// address: 0x104be5c
// body: available
// range: 0x104be5c-0x104c09b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0104c060) */
/* WARNING: Removing unreachable block (ram,0x0104c07c) */
/* WARNING: Removing unreachable block (ram,0x0104c08c) */
/* std::locale::_Impl::_M_install_facet(std::locale::id const*, std::locale::facet const*) */

void __thiscall std::locale::_Impl::_M_install_facet(_Impl *this,id *param_1,facet *param_2)

{
  facet *pfVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  void *pvVar8;
  long lVar9;
  void *pvVar10;
  long *plVar11;
  ulong uVar12;
  void *pvVar13;
  void *pvVar14;
  
  if (param_2 != (facet *)0x0) {
    uVar6 = locale::id::_M_id(param_1);
    if (*(long *)(this + 0x10) - 1U < uVar6) {
      uVar12 = uVar6 + 4;
      uVar7 = uVar12 * 8;
      if (0xfe0000000000000 < uVar12) {
        uVar7 = 0xffffffffffffffff;
      }
      pvVar13 = *(void **)(this + 8);
      pvVar8 = operator_new__(uVar7);
      uVar7 = *(ulong *)(this + 0x10);
      if (uVar7 != 0) {
        lVar9 = 0;
        do {
          *(undefined8 *)((long)pvVar8 + lVar9) = *(undefined8 *)(*(long *)(this + 8) + lVar9);
          lVar9 = lVar9 + 8;
        } while (lVar9 != uVar7 * 8);
      }
      if (uVar7 < uVar12) {
        do {
          *(undefined8 *)((long)pvVar8 + uVar7 * 8) = 0;
          uVar7 = uVar7 + 1;
        } while (uVar12 != uVar7);
      }
      uVar7 = uVar12 * 8;
      pvVar14 = *(void **)(this + 0x18);
      if (0xfe0000000000000 < uVar12) {
        uVar7 = 0xffffffffffffffff;
      }
                    /* try { // try from 0104bf10 to 0104bf13 has its CatchHandler @ 0104c0b4 */
      pvVar10 = operator_new__(uVar7);
      uVar7 = *(ulong *)(this + 0x10);
      if (uVar7 != 0) {
        lVar9 = 0;
        do {
          *(undefined8 *)((long)pvVar10 + lVar9) = *(undefined8 *)(*(long *)(this + 0x18) + lVar9);
          lVar9 = lVar9 + 8;
        } while (lVar9 != uVar7 * 8);
      }
      if (uVar7 < uVar12) {
        do {
          *(undefined8 *)((long)pvVar10 + uVar7 * 8) = 0;
          uVar7 = uVar7 + 1;
        } while (uVar12 != uVar7);
      }
      *(ulong *)(this + 0x10) = uVar12;
      *(void **)(this + 8) = pvVar8;
      *(void **)(this + 0x18) = pvVar10;
      if (pvVar13 != (void *)0x0) {
        operator_delete__(pvVar13);
      }
      if (pvVar14 != (void *)0x0) {
        operator_delete__(pvVar14);
      }
    }
    pfVar1 = param_2 + 8;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pfVar1,0x10);
      if (bVar4) {
        *(int *)pfVar1 = *(int *)pfVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    lVar9 = *(long *)(this + 8);
    plVar11 = *(long **)(lVar9 + uVar6 * 8);
    if (plVar11 != (long *)0x0) {
      plVar2 = plVar11 + 1;
      do {
        lVar5 = *plVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar4) {
          *(int *)plVar2 = (int)lVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar5 == 1) {
                    /* try { // try from 0104bfd0 to 0104bfd3 has its CatchHandler @ 0104c0a8 */
        (**(code **)(*plVar11 + 8))();
      }
    }
    uVar12 = *(ulong *)(this + 0x10);
    *(facet **)(lVar9 + uVar6 * 8) = param_2;
    if (uVar12 != 0) {
      uVar6 = 0;
      do {
        plVar11 = *(long **)(*(long *)(this + 0x18) + uVar6 * 8);
        if (plVar11 != (long *)0x0) {
          plVar2 = plVar11 + 1;
          do {
            lVar9 = *plVar2;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
            if (bVar4) {
              *(int *)plVar2 = (int)lVar9 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if ((int)lVar9 == 1) {
                    /* try { // try from 0104c040 to 0104c043 has its CatchHandler @ 0104c09c */
            (**(code **)(*plVar11 + 8))();
          }
          uVar12 = *(ulong *)(this + 0x10);
          *(undefined8 *)(*(long *)(this + 0x18) + uVar6 * 8) = 0;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar12);
    }
  }
  return;
}

