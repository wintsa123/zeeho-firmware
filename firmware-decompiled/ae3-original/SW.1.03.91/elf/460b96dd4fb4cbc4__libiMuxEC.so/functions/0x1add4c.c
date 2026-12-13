// 功能：功能未能确认；可见对 imux_log、function 的调用。
// rea decompile_all
// name: FUN_001add4c
// address: 0x1add4c
// body: available
// range: 0x1add4c-0x1add4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001ade58) */
/* WARNING: Removing unreachable block (ram,0x001ade78) */
/* WARNING: Removing unreachable block (ram,0x001adfec) */
/* WARNING: Removing unreachable block (ram,0x001ae00c) */
/* WARNING: Removing unreachable block (ram,0x001adfb4) */
/* WARNING: Removing unreachable block (ram,0x001adfc0) */

undefined8 FUN_001add4c(long param_1,long *param_2)

{
  char *__s;
  int *piVar1;
  uint uVar2;
  undefined8 *puVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  size_t sVar8;
  imuxClient *this;
  long *plVar9;
  char *pcVar10;
  undefined8 *puVar11;
  long *plVar12;
  uint uStack_4c;
  void *pvStack_48;
  function<void()> afStack_40 [16];
  code *pcStack_30;
  code *pcStack_28;
  code **ppcStack_20;
  long *plStack_18;
  code *pcStack_10;
  undefined1 *puStack_8;
  
  imux_log(3,"notify_device_add(%d)",*(undefined4 *)(*param_2 + 0x14));
  pcStack_10 = FUN_001ac240;
  puStack_8 = &LAB_001ac530;
  ppcStack_20 = &pvStack_48;
  pvStack_48 = (void *)0x0;
  std::function<void()>::function(afStack_40,(function *)&ppcStack_20);
  if (pcStack_10 != (code *)0x0) {
    (*pcStack_10)((function *)&ppcStack_20,(function *)&ppcStack_20,3);
  }
  ppcStack_20 = &pcStack_10;
  pcVar10 = (char *)0xffffffffffffffff;
  uVar2 = *(byte *)(param_1 + 0x38) ^ 1;
  __s = (char *)(*param_2 + 0x18);
  if (__s != (char *)0x0) {
    sVar8 = strlen(__s);
    pcVar10 = __s + sVar8;
  }
  FUN_001ac6f8((function *)&ppcStack_20,__s,pcVar10);
  uStack_4c = uVar2;
  if (*(long *)(param_1 + 0xf0) == 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (**(code **)(param_1 + 0xf8))(param_1 + 0xe0,&uStack_4c,(function *)&ppcStack_20);
  if (ppcStack_20 != &pcStack_10) {
    operator_delete(ppcStack_20);
  }
  ppcStack_20 = (code **)*param_2;
  plStack_18 = (long *)param_2[1];
  if (plStack_18 == (long *)0x0) {
    pvStack_48 = (void *)CarbitECSDK::Muxer::getDevicePlist((function *)&ppcStack_20);
    if (plStack_18 == (long *)0x0) goto LAB_001ade90;
    plVar9 = plStack_18 + 1;
    plVar12 = plStack_18;
  }
  else {
    plVar9 = plStack_18 + 1;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar9,0x10);
      if (bVar5) {
        *(int *)plVar9 = (int)*plVar9 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    pvStack_48 = (void *)CarbitECSDK::Muxer::getDevicePlist((function *)&ppcStack_20);
    plVar9 = plStack_18 + 1;
    plVar12 = plStack_18;
    if (plStack_18 == (long *)0x0) goto LAB_001ade90;
  }
  do {
    lVar6 = *plVar9;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar9,0x10);
    if (bVar5) {
      *(int *)plVar9 = (int)lVar6 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if ((int)lVar6 == 1) {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    piVar1 = (int *)((long)plVar12 + 0xc);
    do {
      iVar7 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar7 == 1) {
      (**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
LAB_001ade90:
  iVar7 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x80));
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar7);
  }
  puVar3 = *(undefined8 **)(param_1 + 0xd0);
  for (puVar11 = *(undefined8 **)(param_1 + 200); puVar11 != puVar3; puVar11 = puVar11 + 2) {
    while (this = (imuxClient *)*puVar11, this[0x74] != (imuxClient)0x0) {
      puVar11 = puVar11 + 2;
      CarbitECSDK::imuxClient::send_plist_pkt(this,0,pvStack_48);
      if (puVar3 == puVar11) goto LAB_001adee4;
    }
  }
LAB_001adee4:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x80));
  if (pcStack_30 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (*pcStack_28)(afStack_40);
  if (pcStack_30 != (code *)0x0) {
    (*pcStack_30)(afStack_40,afStack_40,3);
  }
  return 0;
}

