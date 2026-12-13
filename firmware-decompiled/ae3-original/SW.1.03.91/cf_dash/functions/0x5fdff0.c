// 功能：功能未能确认；可见对 QObject::QObject、mmi::player::defaultVideoPlayer 的调用。
// rea decompile_all
// name: FUN_005fdff0
// address: 0x5fdff0
// body: available
// range: 0x5fdff0-0x5fe24b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005fe15c) */
/* WARNING: Removing unreachable block (ram,0x005fe224) */
/* WARNING: Removing unreachable block (ram,0x005fe0f8) */
/* WARNING: Removing unreachable block (ram,0x005fe108) */
/* WARNING: Removing unreachable block (ram,0x005fe120) */
/* WARNING: Removing unreachable block (ram,0x005fe090) */
/* WARNING: Removing unreachable block (ram,0x005fe098) */
/* WARNING: Removing unreachable block (ram,0x005fe09c) */
/* WARNING: Removing unreachable block (ram,0x005fe0a4) */
/* WARNING: Removing unreachable block (ram,0x005fe0ac) */
/* WARNING: Removing unreachable block (ram,0x005fe170) */
/* WARNING: Removing unreachable block (ram,0x005fe228) */
/* WARNING: Removing unreachable block (ram,0x005fe188) */
/* WARNING: Removing unreachable block (ram,0x005fe190) */
/* WARNING: Removing unreachable block (ram,0x005fe194) */
/* WARNING: Removing unreachable block (ram,0x005fe19c) */
/* WARNING: Removing unreachable block (ram,0x005fe204) */
/* WARNING: Removing unreachable block (ram,0x005fe1a4) */
/* WARNING: Removing unreachable block (ram,0x005fe1ac) */
/* WARNING: Removing unreachable block (ram,0x005fe240) */
/* WARNING: Removing unreachable block (ram,0x005fe1c4) */

void FUN_005fdff0(QObject *param_1,QObject *param_2)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  undefined4 *puVar7;
  code *pcVar8;
  long *plVar9;
  undefined8 local_10;
  undefined8 local_8;
  
  QObject::QObject(param_1,param_2);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined ***)param_1 = &PTR_LAB_01007ac0;
  param_1[0x20] = (QObject)0x0;
  *(undefined8 **)(param_1 + 0x28) = &QArrayData::shared_null;
                    /* try { // try from 005fe040 to 005fe0e7 has its CatchHandler @ 005fe24c */
  _mmi_vlog(3,"VideoPlayerController",0x10);
  mmi::player::defaultVideoPlayer();
  plVar9 = *(long **)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x10) = local_10;
  *(undefined8 *)(param_1 + 0x18) = local_8;
  if (plVar9 != (long *)0x0) {
    plVar1 = plVar9 + 1;
    do {
      lVar6 = *plVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *(int *)plVar1 = (int)lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar6 == 1) {
      if (*(code **)(*plVar9 + 0x10) !=
          std::_Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
      }
      piVar2 = (int *)((long)plVar9 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 == 1) {
        pcVar8 = *(code **)(*plVar9 + 0x18);
        if (pcVar8 == std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy) {
          (**(code **)(*plVar9 + 8))(plVar9);
        }
        else {
          (*pcVar8)(plVar9);
        }
      }
    }
  }
  puVar7 = operator_new(0x18);
  *puVar7 = 1;
  *(undefined1 **)(puVar7 + 2) = &LAB_005fdf88;
  *(QObject **)(puVar7 + 4) = param_1;
  QTimer::singleShotImpl(2000,1,0,puVar7);
  return;
}

