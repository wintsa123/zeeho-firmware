// 功能：功能未能确认；可见对 mmi::mmi_module_name、mmi::utils::createRpcServer 的调用。
// rea decompile_all
// name: FUN_0043e518
// address: 0x43e518
// body: available
// range: 0x43e518-0x43e833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0043e7f4) */
/* WARNING: Removing unreachable block (ram,0x0043e804) */
/* WARNING: Removing unreachable block (ram,0x0043e61c) */
/* WARNING: Removing unreachable block (ram,0x0043e814) */
/* WARNING: Removing unreachable block (ram,0x0043e824) */

void FUN_0043e518(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  code *pcVar10;
  undefined8 local_30;
  undefined8 local_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = &PTR_LAB_0044cd68;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = param_1 + 0x16;
  param_1[0x11] = 1;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  param_1[0x16] = 0;
  param_1[0x17] = param_1 + 0x1d;
  param_1[0x18] = 1;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0x3f800000;
  param_1[0x1d] = 0;
  param_1[0x1e] = param_1 + 0x24;
  param_1[0x1f] = 1;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x23] = 0;
  *(undefined4 *)(param_1 + 0x22) = 0x3f800000;
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x25) = 1;
  *(undefined1 *)((long)param_1 + 300) = 0;
                    /* try { // try from 0043e5e0 to 0043e5ef has its CatchHandler @ 0043e914 */
  uVar5 = mmi::mmi_module_name((mmi *)0x1e);
  FUN_0043a110(local_20,uVar5);
                    /* try { // try from 0043e5f8 to 0043e627 has its CatchHandler @ 0043e834 */
  mmi::utils::createRpcServer((string *)local_20);
  p_Var6 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[4];
  param_1[3] = local_30;
  param_1[4] = local_28;
  if (p_Var6 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var6);
  }
  plVar7 = operator_new(0xe8);
  plVar7[1] = 0x100000001;
  *plVar7 = (long)&PTR___Sp_counted_ptr_inplace_0044cea0;
                    /* try { // try from 0043e644 to 0043e647 has its CatchHandler @ 0043e91c */
  mmi::utils::Looper::Looper((Looper *)(plVar7 + 2),0x80);
  lVar8 = (**(code **)(*plVar7 + 0x20))(plVar7,&std::_Sp_make_shared_tag::typeinfo);
  if ((lVar8 != 0) && ((*(long *)(lVar8 + 8) == 0 || (*(int *)(*(long *)(lVar8 + 8) + 8) == 0)))) {
    *(long *)lVar8 = lVar8;
    piVar1 = (int *)((long)plVar7 + 0xc);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    plVar9 = *(long **)(lVar8 + 8);
    piVar1 = (int *)((long)plVar9 + 0xc);
    if (plVar9 != (long *)0x0) {
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar9 + 0x18))();
        *(long **)(lVar8 + 8) = plVar7;
        goto LAB_0043e6c8;
      }
    }
    *(long **)(lVar8 + 8) = plVar7;
  }
LAB_0043e6c8:
  p_Var6 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[8];
  param_1[7] = lVar8;
  param_1[8] = plVar7;
  if (p_Var6 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var6);
  }
                    /* try { // try from 0043e6dc to 0043e6df has its CatchHandler @ 0043e834 */
  plVar7 = operator_new(0x38);
  plVar7[1] = 0x100000001;
  *plVar7 = (long)&PTR_LAB_0044ced8;
                    /* try { // try from 0043e700 to 0043e703 has its CatchHandler @ 0043e900 */
  mmi::utils::Handler::Handler((Handler *)(plVar7 + 2));
  pcVar10 = *(code **)(*plVar7 + 0x20);
  plVar7[2] = (long)&PTR_LAB_0044cd40;
  plVar7[6] = (long)param_1;
  lVar8 = (*pcVar10)(plVar7,&std::_Sp_make_shared_tag::typeinfo);
  if ((lVar8 != 0) &&
     ((*(long *)(lVar8 + 0x10) == 0 || (*(int *)(*(long *)(lVar8 + 0x10) + 8) == 0)))) {
    *(long *)(lVar8 + 8) = lVar8;
    piVar1 = (int *)((long)plVar7 + 0xc);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    plVar9 = *(long **)(lVar8 + 0x10);
    piVar1 = (int *)((long)plVar9 + 0xc);
    if (plVar9 != (long *)0x0) {
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar9 + 0x18))();
        *(long **)(lVar8 + 0x10) = plVar7;
        goto LAB_0043e790;
      }
    }
    *(long **)(lVar8 + 0x10) = plVar7;
  }
LAB_0043e790:
  p_Var6 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[10];
  param_1[9] = lVar8;
  param_1[10] = plVar7;
  if (p_Var6 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var6);
  }
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  return;
}

