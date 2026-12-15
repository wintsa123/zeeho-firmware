// 功能：功能未能确认；可见对 locale::id::_M_id、operator_new__ 的调用。
// rea decompile_all
// name: std::locale::_Impl::_M_install_facet
// address: 0x1b6168
// body: available
// range: 0x1b6168-0x1b65db inclusive
// range: 0x1b6608-0x1b6617 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::locale::_Impl::_M_install_facet(std::locale::id const*, std::locale::facet const*) */

void __thiscall std::locale::_Impl::_M_install_facet(_Impl *this,id *param_1,facet *param_2)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  void *pvVar4;
  ulong uVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong local_30;
  undefined **local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  if (param_2 != (facet *)0x0) {
    uVar3 = locale::id::_M_id(param_1);
    if (*(long *)(this + 0x10) - 1U < uVar3) {
      uVar9 = uVar3 + 4;
      pvVar4 = *(void **)(this + 8);
      if (uVar9 < 0x1000000000000000) {
        uVar5 = uVar9 * 8;
      }
      else {
        uVar5 = 0xffffffffffffffff;
      }
      pvVar6 = operator_new__(uVar5);
      for (local_8 = 0; local_8 < *(ulong *)(this + 0x10); local_8 = local_8 + 1) {
        *(undefined8 *)((long)pvVar6 + local_8 * 8) =
             *(undefined8 *)(*(long *)(this + 8) + local_8 * 8);
      }
      for (local_10 = *(ulong *)(this + 0x10); local_10 < uVar9; local_10 = local_10 + 1) {
        *(undefined8 *)((long)pvVar6 + local_10 * 8) = 0;
      }
      pvVar7 = *(void **)(this + 0x18);
      if (uVar9 < 0x1000000000000000) {
        uVar5 = uVar9 * 8;
      }
      else {
        uVar5 = 0xffffffffffffffff;
      }
                    /* try { // try from 001b62b0 to 001b62b3 has its CatchHandler @ 001b65dc */
      pvVar8 = operator_new__(uVar5);
      for (local_18 = 0; local_18 < *(ulong *)(this + 0x10); local_18 = local_18 + 1) {
        *(undefined8 *)((long)pvVar8 + local_18 * 8) =
             *(undefined8 *)(*(long *)(this + 0x18) + local_18 * 8);
      }
      for (local_20 = *(ulong *)(this + 0x10); local_20 < uVar9; local_20 = local_20 + 1) {
        *(undefined8 *)((long)pvVar8 + local_20 * 8) = 0;
      }
      *(ulong *)(this + 0x10) = uVar9;
      *(void **)(this + 8) = pvVar6;
      *(void **)(this + 0x18) = pvVar8;
      if (pvVar4 != (void *)0x0) {
        operator_delete__(pvVar4);
      }
      if (pvVar7 != (void *)0x0) {
        operator_delete__(pvVar7);
      }
    }
    FUN_001b5374(param_2);
    plVar1 = (long *)(*(long *)(this + 8) + uVar3 * 8);
    if (*plVar1 == 0) {
      *(facet **)(*(long *)(this + 8) + uVar3 * 8) = param_2;
    }
    else {
      for (local_28 = &PTR_id_002b2a08; *local_28 != (undefined *)0x0; local_28 = local_28 + 2) {
        uVar9 = locale::id::_M_id((id *)*local_28);
        if (uVar3 == uVar9) {
          lVar11 = *(long *)(this + 8);
          lVar10 = locale::id::_M_id((id *)local_28[1]);
          plVar2 = (long *)(lVar11 + lVar10 * 8);
          if (*plVar2 != 0) {
            lVar10 = FUN_001e37fc(param_2,local_28[1]);
            FUN_001b5374(lVar10);
            FUN_001b539c(*plVar2);
            *plVar2 = lVar10;
          }
          break;
        }
        uVar9 = locale::id::_M_id((id *)local_28[1]);
        if (uVar3 == uVar9) {
          lVar11 = *(long *)(this + 8);
          lVar10 = locale::id::_M_id((id *)*local_28);
          plVar2 = (long *)(lVar11 + lVar10 * 8);
          if (*plVar2 != 0) {
            lVar10 = FUN_001df46c(param_2,*local_28);
            FUN_001b5374(lVar10);
            FUN_001b539c(*plVar2);
            *plVar2 = lVar10;
          }
          break;
        }
      }
      FUN_001b539c(*plVar1);
      *plVar1 = (long)param_2;
    }
    for (local_30 = 0; local_30 < *(ulong *)(this + 0x10); local_30 = local_30 + 1) {
      lVar10 = *(long *)(*(long *)(this + 0x18) + local_30 * 8);
      if (lVar10 != 0) {
        FUN_001b539c(lVar10);
        *(undefined8 *)(*(long *)(this + 0x18) + local_30 * 8) = 0;
      }
    }
  }
  return;
}

