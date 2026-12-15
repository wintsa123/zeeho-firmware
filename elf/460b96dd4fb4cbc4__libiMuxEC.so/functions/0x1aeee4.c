// 功能：功能未能确认；可见对 imux_log、std::__throw_system_error 的调用。
// rea decompile_all
// name: FUN_001aeee4
// address: 0x1aeee4
// body: available
// range: 0x1aeee4-0x1aeee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001aeffc) */
/* WARNING: Removing unreachable block (ram,0x001aefe4) */

undefined4 FUN_001aeee4(long param_1,long *param_2)

{
  int *piVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long *plVar6;
  undefined4 uVar7;
  
  imux_log(3,"add_client %d",*(undefined4 *)(*param_2 + 0x50));
  iVar5 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x80));
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  iVar5 = tihmstar::Manager::startLoop((Manager *)*param_2);
  if (iVar5 == 0) {
    plVar6 = *(long **)(param_1 + 0xd0);
    uVar7 = 0;
    if (plVar6 == *(long **)(param_1 + 0xd8)) {
      std::
      vector<std::shared_ptr<CarbitECSDK::imuxClient>,std::allocator<std::shared_ptr<CarbitECSDK::imuxClient>>>
      ::_M_realloc_insert<std::shared_ptr<CarbitECSDK::imuxClient>const&>
                ((vector<std::shared_ptr<CarbitECSDK::imuxClient>,std::allocator<std::shared_ptr<CarbitECSDK::imuxClient>>>
                  *)(param_1 + 200),plVar6,param_2);
    }
    else {
      if (plVar6 != (long *)0x0) {
        lVar2 = param_2[1];
        *plVar6 = *param_2;
        plVar6[1] = lVar2;
        if (lVar2 != 0) {
          piVar1 = (int *)(lVar2 + 8);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = *piVar1 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          plVar6 = *(long **)(param_1 + 0xd0);
        }
      }
      *(long **)(param_1 + 0xd0) = plVar6 + 2;
    }
  }
  else {
    imux_log(6,"[%s]line = %d occur error","add_client",0x6c);
    uVar7 = 0xffffffff;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x80));
  return uVar7;
}

