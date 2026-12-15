// 功能：功能未能确认；可见对 function、plist_new_dict 的调用。
// rea decompile_all
// name: FUN_001ad4bc
// address: 0x1ad4bc
// body: available
// range: 0x1ad4bc-0x1ad4bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001ad72c) */
/* WARNING: Removing unreachable block (ram,0x001ad738) */
/* WARNING: Removing unreachable block (ram,0x001ad608) */
/* WARNING: Removing unreachable block (ram,0x001ad6fc) */
/* WARNING: Removing unreachable block (ram,0x001ad620) */
/* WARNING: Removing unreachable block (ram,0x001ad62c) */

undefined8 FUN_001ad4bc(long param_1,int param_2)

{
  int *piVar1;
  imuxClient *this;
  undefined8 *puVar2;
  long *plVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  void *pvVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long *plVar11;
  void *pvStack_48;
  function<void()> afStack_40 [16];
  code *pcStack_30;
  code *pcStack_28;
  void **appvStack_20 [2];
  code *pcStack_10;
  undefined1 *puStack_8;
  
  appvStack_20[0] = &pvStack_48;
  pvStack_48 = (void *)0x0;
  pcStack_10 = FUN_001ac2c0;
  puStack_8 = &LAB_001ac5b0;
  std::function<void()>::function(afStack_40,(function *)appvStack_20);
  if (pcStack_10 != (code *)0x0) {
    (*pcStack_10)((function *)appvStack_20,(function *)appvStack_20,3);
  }
  pvVar8 = (void *)plist_new_dict();
  pvStack_48 = pvVar8;
  uVar9 = plist_new_string("Paired");
  plist_dict_set_item(pvVar8,"MessageType",uVar9);
  pvVar8 = pvStack_48;
  uVar9 = plist_new_uint((long)param_2);
  plist_dict_set_item(pvVar8,"DeviceID",uVar9);
  iVar7 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x80));
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar7);
  }
  puVar10 = *(undefined8 **)(param_1 + 200);
  puVar2 = *(undefined8 **)(param_1 + 0xd0);
  if (puVar10 != puVar2) {
    do {
      while( true ) {
        this = (imuxClient *)*puVar10;
        plVar3 = (long *)puVar10[1];
        if (plVar3 != (long *)0x0) break;
        if (this[0x74] != (imuxClient)0x0) {
          CarbitECSDK::imuxClient::send_plist_pkt(this,0,pvStack_48);
        }
LAB_001ad5f0:
        puVar10 = puVar10 + 2;
        if (puVar2 == puVar10) goto LAB_001ad680;
      }
      plVar11 = plVar3 + 1;
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar11,0x10);
        if (bVar5) {
          *(int *)plVar11 = (int)*plVar11 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (this[0x74] != (imuxClient)0x0) {
        CarbitECSDK::imuxClient::send_plist_pkt(this,0,pvStack_48);
      }
      do {
        plVar11 = plVar3 + 1;
        lVar6 = *plVar11;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar11,0x10);
        if (bVar5) {
          *(int *)plVar11 = (int)lVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar6 != 1) goto LAB_001ad5f0;
      (**(code **)(*plVar3 + 0x10))(plVar3);
      piVar1 = (int *)((long)plVar3 + 0xc);
      do {
        iVar7 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 != 1) goto LAB_001ad5f0;
      puVar10 = puVar10 + 2;
      (**(code **)(*plVar3 + 0x18))(plVar3);
    } while (puVar2 != puVar10);
  }
LAB_001ad680:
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

