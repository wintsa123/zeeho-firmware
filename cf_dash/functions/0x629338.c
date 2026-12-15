// 功能：功能未能确认；记录 Notifidata 日志“Showing pending weather notification”。
// rea decompile_all
// name: FUN_00629338
// address: 0x629338
// body: available
// range: 0x629338-0x6295bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00629338(long param_1)

{
  char *__s;
  bool bVar1;
  ulong uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  size_t sVar6;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  QArrayData *local_18;
  QArrayData *local_10;
  QArrayData *local_8;
  
  FUN_005fae70();
  cVar3 = FUN_005f9790();
  lVar5 = FUN_00643f50();
  iVar4 = *(int *)(lVar5 + 0xa0);
  _mmi_vlog(6,"Notifidata",0x284,"Weather popup condition speed(%d), power status(%d)",iVar4,cVar3);
  if (cVar3 == '\0' || 1 < iVar4) {
    return;
  }
  if (*(long *)(param_1 + 0x2b8) == 0) {
    return;
  }
  _mmi_vlog(6,"Notifidata",0x289,"Showing pending weather notification");
  lVar5 = *(long *)(param_1 + 0x2b8);
  if (*(char *)(lVar5 + 0x62) == '\0') {
LAB_006293c0:
    uVar8 = (ulong)*(uint *)(lVar5 + 0x14);
  }
  else {
    uVar8 = (ulong)*(uint *)(lVar5 + 0x14);
    uVar10 = 0;
    if (DAT_0101fb08 != 0) {
      uVar10 = uVar8 / DAT_0101fb08;
    }
    lVar11 = uVar8 - uVar10 * DAT_0101fb08;
    plVar12 = *(long **)(DAT_0101fb00 + lVar11 * 8);
    if (plVar12 != (long *)0x0) {
      uVar10 = (ulong)*(uint *)((long *)*plVar12 + 1);
      plVar7 = (long *)*plVar12;
      do {
        plVar9 = plVar7;
        if (*(uint *)(lVar5 + 0x14) == (uint)uVar10) {
          if (*plVar12 != 0) {
            (**(code **)(**(long **)(param_1 + 0xb8) + 0x10))
                      (*(long **)(param_1 + 0xb8),*(undefined2 *)(*plVar12 + 0xc));
            lVar5 = *(long *)(param_1 + 0x2b8);
            goto LAB_006293c0;
          }
          break;
        }
        plVar7 = (long *)*plVar9;
        if (plVar7 == (long *)0x0) break;
        uVar10 = (ulong)*(uint *)(plVar7 + 1);
        uVar2 = 0;
        if (DAT_0101fb08 != 0) {
          uVar2 = uVar10 / DAT_0101fb08;
        }
        plVar12 = plVar9;
      } while (lVar11 == uVar10 - uVar2 * DAT_0101fb08);
    }
  }
  FUN_00628260(&local_18,param_1,uVar8);
  __s = *(char **)(*(long *)(param_1 + 0x2b8) + 0x20);
  iVar4 = (int)*(undefined8 *)(*(long *)(param_1 + 0x2b8) + 0x28);
  if (__s != (char *)0x0 && iVar4 == -1) {
    sVar6 = strlen(__s);
    iVar4 = (int)sVar6;
  }
                    /* try { // try from 00629404 to 00629407 has its CatchHandler @ 006295c0 */
  QString::fromUtf8_helper(__s,iVar4);
                    /* try { // try from 00629410 to 0062942b has its CatchHandler @ 006295d4 */
  FUN_00627a80(param_1,&local_10);
  FUN_006284e8(&local_8,param_1,*(undefined4 *)(*(long *)(param_1 + 0x2b8) + 0x14));
                    /* try { // try from 00629434 to 00629437 has its CatchHandler @ 006295e4 */
  FUN_00628348(param_1,&local_8);
  this = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x2c0);
  *(undefined8 *)(param_1 + 0x2b8) = 0;
  *(undefined8 *)(param_1 + 0x2c0) = 0;
  if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
  }
  if (*(int *)local_8 == 0) {
LAB_006294d8:
    QArrayData::deallocate(local_8,2,8);
    iVar4 = *(int *)local_10;
    if (iVar4 != 0) goto LAB_00629480;
LAB_006294f0:
    QArrayData::deallocate(local_10,2,8);
    iVar4 = *(int *)local_18;
  }
  else {
    if (*(int *)local_8 != -1) {
      do {
        iVar4 = *(int *)local_8;
        cVar3 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar1) {
          *(int *)local_8 = iVar4 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar4 + -1 == 0) goto LAB_006294d8;
    }
    iVar4 = *(int *)local_10;
    if (iVar4 == 0) goto LAB_006294f0;
LAB_00629480:
    if (iVar4 != -1) {
      do {
        iVar4 = *(int *)local_10;
        cVar3 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(local_10,0x10);
        if (bVar1) {
          *(int *)local_10 = iVar4 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar4 + -1 == 0) goto LAB_006294f0;
    }
    iVar4 = *(int *)local_18;
  }
  if (iVar4 == 0) {
LAB_00629508:
    QArrayData::deallocate(local_18,2,8);
    return;
  }
  if (iVar4 != -1) {
    do {
      iVar4 = *(int *)local_18;
      cVar3 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(local_18,0x10);
      if (bVar1) {
        *(int *)local_18 = iVar4 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar4 + -1 == 0) goto LAB_00629508;
  }
  return;
}

