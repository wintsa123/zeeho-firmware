// 功能：功能未能确认；可见对 locale::id::_M_id、operator_new__ 的调用。
// rea decompile_all
// name: std::locale::_Impl::_M_install_facet
// address: 0x350a60
// body: available
// range: 0x350a60-0x350e2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00350d48) */
/* WARNING: Removing unreachable block (ram,0x00350dfc) */
/* WARNING: Removing unreachable block (ram,0x00350d30) */
/* WARNING: Removing unreachable block (ram,0x00350cf8) */
/* WARNING: Removing unreachable block (ram,0x00350ddc) */
/* WARNING: Removing unreachable block (ram,0x00350cd4) */
/* WARNING: Removing unreachable block (ram,0x00350bb8) */
/* std::locale::_Impl::_M_install_facet(std::locale::id const*, std::locale::facet const*) */

void __thiscall std::locale::_Impl::_M_install_facet(_Impl *this,id *param_1,facet *param_2)

{
  facet *pfVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  ulong uVar8;
  void *pvVar9;
  id *this_00;
  long lVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  undefined **ppuVar17;
  void *pvVar18;
  void *pvVar19;
  long lVar20;
  ulong uVar21;
  
  if (param_2 == (facet *)0x0) {
    return;
  }
  uVar6 = locale::id::_M_id(param_1);
  if (*(long *)(this + 0x10) - 1U < uVar6) {
    uVar15 = uVar6 + 4;
    uVar21 = uVar15 * 8;
    pvVar18 = *(void **)(this + 8);
    if (0xfffffffffffffff < uVar15) {
      uVar21 = 0xffffffffffffffff;
    }
    pvVar7 = operator_new__(uVar21);
    uVar8 = *(ulong *)(this + 0x10);
    if (uVar8 != 0) {
      lVar16 = *(long *)(this + 8);
      uVar14 = 0;
      do {
        *(undefined8 *)((long)pvVar7 + uVar14 * 8) = *(undefined8 *)(lVar16 + uVar14 * 8);
        uVar14 = uVar14 + 1;
      } while (uVar14 != uVar8);
    }
    if (uVar8 < uVar15) {
      do {
        *(undefined8 *)((long)pvVar7 + uVar8 * 8) = 0;
        uVar8 = uVar8 + 1;
      } while (uVar15 != uVar8);
    }
    pvVar19 = *(void **)(this + 0x18);
                    /* try { // try from 00350b10 to 00350b13 has its CatchHandler @ 00350e48 */
    pvVar9 = operator_new__(uVar21);
    uVar21 = *(ulong *)(this + 0x10);
    if (uVar21 != 0) {
      lVar16 = *(long *)(this + 0x18);
      uVar8 = 0;
      do {
        *(undefined8 *)((long)pvVar9 + uVar8 * 8) = *(undefined8 *)(lVar16 + uVar8 * 8);
        uVar8 = uVar8 + 1;
      } while (uVar8 != uVar21);
    }
    if (uVar21 < uVar15) {
      do {
        *(undefined8 *)((long)pvVar9 + uVar21 * 8) = 0;
        uVar21 = uVar21 + 1;
      } while (uVar15 != uVar21);
    }
    *(void **)(this + 8) = pvVar7;
    *(ulong *)(this + 0x10) = uVar15;
    *(void **)(this + 0x18) = pvVar9;
    if (pvVar18 != (void *)0x0) {
      operator_delete__(pvVar18);
    }
    if (pvVar19 != (void *)0x0) {
      operator_delete__(pvVar19);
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
  lVar16 = *(long *)(this + 8);
  if (*(long *)(lVar16 + uVar6 * 8) != 0) {
    ppuVar17 = &_S_twinned_facets;
    this_00 = (id *)&numpunct<char>::id;
    do {
      uVar15 = locale::id::_M_id(this_00);
      if (uVar15 == uVar6) {
        lVar20 = *(long *)(this + 8);
        lVar10 = locale::id::_M_id((id *)ppuVar17[1]);
        if (*(long *)(lVar20 + lVar10 * 8) != 0) {
          lVar11 = facet::_M_sso_shim(param_2,(id *)ppuVar17[1]);
          piVar2 = (int *)(lVar11 + 8);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar4) {
              *piVar2 = *piVar2 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          plVar12 = *(long **)(lVar20 + lVar10 * 8);
          plVar13 = plVar12 + 1;
          do {
            lVar5 = *plVar13;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar13,0x10);
            if (bVar4) {
              *(int *)plVar13 = (int)lVar5 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if ((int)lVar5 == 1) {
                    /* try { // try from 00350e24 to 00350e27 has its CatchHandler @ 00350e68 */
            (**(code **)(*plVar12 + 8))();
            *(long *)(lVar20 + lVar10 * 8) = lVar11;
          }
          else {
LAB_00350c48:
            *(long *)(lVar20 + lVar10 * 8) = lVar11;
          }
        }
LAB_00350c4c:
        plVar13 = *(long **)(lVar16 + uVar6 * 8);
        goto LAB_00350c54;
      }
      uVar15 = locale::id::_M_id((id *)ppuVar17[1]);
      if (uVar15 == uVar6) {
        lVar20 = *(long *)(this + 8);
        lVar10 = locale::id::_M_id((id *)*ppuVar17);
        if (*(long *)(lVar20 + lVar10 * 8) != 0) {
          lVar11 = facet::_M_cow_shim(param_2,(id *)*ppuVar17);
          piVar2 = (int *)(lVar11 + 8);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar4) {
              *piVar2 = *piVar2 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          plVar12 = *(long **)(lVar20 + lVar10 * 8);
          plVar13 = plVar12 + 1;
          do {
            lVar5 = *plVar13;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar13,0x10);
            if (bVar4) {
              *(int *)plVar13 = (int)lVar5 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if ((int)lVar5 != 1) goto LAB_00350c48;
                    /* try { // try from 00350dc8 to 00350dcb has its CatchHandler @ 00350e58 */
          (**(code **)(*plVar12 + 8))();
          *(long *)(lVar20 + lVar10 * 8) = lVar11;
        }
        goto LAB_00350c4c;
      }
      ppuVar17 = ppuVar17 + 2;
      this_00 = (id *)*ppuVar17;
    } while (this_00 != (id *)0x0);
    plVar13 = *(long **)(lVar16 + uVar6 * 8);
LAB_00350c54:
    plVar12 = plVar13 + 1;
    do {
      lVar10 = *plVar12;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar4) {
        *(int *)plVar12 = (int)lVar10 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar10 == 1) {
                    /* try { // try from 00350d40 to 00350d43 has its CatchHandler @ 00350e3c */
      (**(code **)(*plVar13 + 8))(plVar13);
    }
  }
  uVar15 = *(ulong *)(this + 0x10);
  *(facet **)(lVar16 + uVar6 * 8) = param_2;
  if (uVar15 != 0) {
    uVar6 = 0;
    lVar16 = *(long *)(this + 0x18);
    do {
      plVar13 = *(long **)(lVar16 + uVar6 * 8);
      if (plVar13 != (long *)0x0) {
        plVar12 = plVar13 + 1;
        do {
          lVar16 = *plVar12;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
          if (bVar4) {
            *(int *)plVar12 = (int)lVar16 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if ((int)lVar16 == 1) {
                    /* try { // try from 00350cf0 to 00350cf3 has its CatchHandler @ 00350e30 */
          (**(code **)(*plVar13 + 8))();
        }
        uVar15 = *(ulong *)(this + 0x10);
        lVar16 = *(long *)(this + 0x18);
        *(undefined8 *)(lVar16 + uVar6 * 8) = 0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar15);
  }
  return;
}

