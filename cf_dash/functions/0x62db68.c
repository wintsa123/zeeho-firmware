// 功能：功能未能确认；记录 Notifidata 日志“handleNotification: ota status is 3”。
// rea decompile_all
// name: FUN_0062db68
// address: 0x62db68
// body: available
// range: 0x62db68-0x62df23 inclusive
// range: 0x62df44-0x62df4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x62df48 to 0x42e440 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0062db68(NotifyData *param_1,long param_2)

{
  char *__s;
  byte bVar1;
  bool bVar2;
  ulong uVar3;
  char cVar4;
  int iVar5;
  size_t sVar6;
  long *plVar7;
  undefined8 uVar8;
  long *plVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  int *local_18;
  int *local_10;
  undefined8 local_8;
  
  if (*(int *)(param_1 + 0x14) == 5) {
    _mmi_vlog(6,"Notifidata",0x71,"handleNotification: ota status is 3");
    return;
  }
  if (*(int *)(param_2 + 0x14) == 0) {
    _mmi_vlog(6,"Notifidata",0x75,"handleNotification: received invalid id");
    return;
  }
  FUN_0062f6f8(param_2,"Notifidata","Handled notification: ");
  bVar1 = *(byte *)(param_2 + 0x18);
  if (bVar1 == 3) {
    if (*(char *)(param_2 + 0x61) == '\0') {
      FUN_0062b4c8(param_1);
    }
    else {
      FUN_0062d680(param_1,param_2);
    }
  }
  else if (bVar1 < 4) {
    if (bVar1 == 1) {
      if (*(char *)(param_2 + 0x61) == '\0') {
        FUN_0062c050(param_1);
      }
      else {
        FUN_0062c2f8(param_1,param_2);
      }
    }
    else if (bVar1 == 2) {
      iVar5 = pthread_rwlock_wrlock((pthread_rwlock_t *)(param_1 + 0x208));
      if (iVar5 == 0x23) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(0x23);
      }
      __s = *(char **)(param_2 + 0x40);
      iVar5 = (int)*(undefined8 *)(param_2 + 0x48);
      if (__s != (char *)0x0 && iVar5 == -1) {
        sVar6 = strlen(__s);
        iVar5 = (int)sVar6;
      }
                    /* try { // try from 0062dc1c to 0062dc4f has its CatchHandler @ 0062df4c */
      QString::fromUtf8_helper(__s,iVar5);
      uVar8 = *(undefined8 *)(param_1 + 0x188);
      *(undefined8 *)(param_1 + 0x188) = local_8;
      local_8 = uVar8;
      QString::~QString((QString *)&local_8);
      FUN_006272e8((QString *)&local_18,param_1,*(undefined4 *)(param_2 + 0x14));
      if (local_18[1] != 0) {
        local_10 = local_18;
        if (1 < *local_18 + 1U) {
          do {
            cVar4 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(local_18,0x10);
            if (bVar2) {
              *local_18 = *local_18 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
        }
                    /* try { // try from 0062dc80 to 0062dc83 has its CatchHandler @ 0062df54 */
        QString::fromUtf8_helper("%",1);
                    /* try { // try from 0062dc94 to 0062dc97 has its CatchHandler @ 0062df78 */
        QString::append((QString *)&local_10);
        QString::~QString((QString *)&local_8);
                    /* try { // try from 0062dca8 to 0062dcab has its CatchHandler @ 0062df70 */
        QString::append((QString *)(param_1 + 0x188));
        QString::~QString((QString *)&local_10);
      }
                    /* try { // try from 0062dcc4 to 0062dcef has its CatchHandler @ 0062df24 */
      cVar4 = FUN_0062f398(param_1 + 0x138,"");
      if ((cVar4 != '\0') || (param_1[0x2b4] != (NotifyData)0x0)) {
        FUN_00626aa0(param_1,(QString *)(param_1 + 0x188));
        param_1[0x2b4] = (NotifyData)0x0;
        NotifyData::signalStartDelayToastTimer(param_1);
      }
      if (*(int *)(param_2 + 0x14) - 0x40U < 2) {
                    /* try { // try from 0062df0c to 0062df0f has its CatchHandler @ 0062df24 */
        FUN_00626960(param_1,0);
      }
      QString::~QString((QString *)&local_18);
      pthread_rwlock_unlock((pthread_rwlock_t *)(param_1 + 0x208));
    }
  }
  else {
    if (bVar1 == 4) {
      if (*(char *)(param_2 + 0x19) == '\x04') {
        if (*(char *)(param_2 + 0x61) == '\0') {
          FUN_006283e8(param_1);
        }
        else {
          FUN_006295f8(param_1,param_2);
        }
        goto LAB_0062dd68;
      }
    }
    else if (bVar1 != 5) goto LAB_0062dd68;
    FUN_006281e0(param_1,param_2);
  }
LAB_0062dd68:
  if (((*(char *)(param_2 + 0x62) == '\0') || (*(char *)(param_2 + 0x61) == '\0')) ||
     (*(char *)(param_2 + 0x19) == '\x04')) {
    return;
  }
  uVar11 = (ulong)*(uint *)(param_2 + 0x14);
  uVar3 = 0;
  if (DAT_0101fb08 != 0) {
    uVar3 = uVar11 / DAT_0101fb08;
  }
  lVar12 = uVar11 - uVar3 * DAT_0101fb08;
  plVar13 = *(long **)(DAT_0101fb00 + lVar12 * 8);
  if (plVar13 != (long *)0x0) {
    uVar10 = *(uint *)((long *)*plVar13 + 1);
    plVar7 = (long *)*plVar13;
    do {
      plVar9 = plVar7;
      if (*(uint *)(param_2 + 0x14) == uVar10) {
        if (*plVar13 != 0) {
          (**(code **)(**(long **)(param_1 + 0xb8) + 0x10))
                    (*(long **)(param_1 + 0xb8),*(undefined2 *)(*plVar13 + 0xc));
          uVar11 = (ulong)*(uint *)(param_2 + 0x14);
        }
        break;
      }
      plVar7 = (long *)*plVar9;
      if (plVar7 == (long *)0x0) break;
      uVar10 = *(uint *)(plVar7 + 1);
      uVar3 = 0;
      if (DAT_0101fb08 != 0) {
        uVar3 = uVar10 / DAT_0101fb08;
      }
      plVar13 = plVar9;
    } while (lVar12 == (ulong)uVar10 - uVar3 * DAT_0101fb08);
  }
  _mmi_vlog(6,"Notifidata",0xde,"PlayAudioEffect=%d",uVar11);
  (**(code **)(**(long **)(param_1 + 0x68) + 0x48))
            (*(long **)(param_1 + 0x68),*(undefined4 *)(param_2 + 0x14));
  return;
}

