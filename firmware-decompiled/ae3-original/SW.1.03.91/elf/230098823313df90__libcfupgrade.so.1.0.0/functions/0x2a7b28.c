// 功能：功能未能确认；记录 4GUpgrade 日志“ABOOT_TINY_EVENT_STOP: finish”。
// rea decompile_all
// name: FUN_002a7b28
// address: 0x2a7b28
// body: available
// range: 0x2a7b28-0x2a80d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a7b28(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = *param_1;
  if (iVar2 == 3) {
    if (*(long *)(param_1 + 2) != 0) {
      _mmi_vlog(6,"4GUpgrade",0x61,"ABOOT_TINY_EVENT_STOP: %s",*(undefined8 *)(param_1 + 2));
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0035ddf0);
    DAT_0035de50 = 1;
    pthread_cond_signal((pthread_cond_t *)&DAT_0035de20);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0035ddf0);
    _mmi_vlog(6,"4GUpgrade",0x67,"ABOOT_TINY_EVENT_STOP: finish");
    return;
  }
  if (iVar2 < 4) {
    if (iVar2 == 1) {
      if (*(long *)(param_1 + 2) != 0) {
        _mmi_vlog(6,"4GUpgrade",0x3d,"ABOOT_TINY_EVENT_START: %s",*(undefined8 *)(param_1 + 2));
      }
      if (param_1[1] == 0) {
        uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                          ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_0035ddd8);
        iVar2 = aboot_tiny_download_data(uVar3,DAT_0035ddd0,DAT_0035db3c);
        if (iVar2 == 0) {
          _mmi_vlog(6,"4GUpgrade",0x41,"ABOOT_TINY_EVENT_START: start download");
          return;
        }
      }
      _mmi_vlog(6,"4GUpgrade",0x45,"ABOOT_TINY_EVENT_START, stop");
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0035ddf0);
      DAT_0035de50 = 1;
      pthread_cond_signal((pthread_cond_t *)&DAT_0035de20);
      iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0035ddf0);
      aboot_tiny_stop(iVar2);
      return;
    }
    if (1 < iVar2) {
      if (*(long *)(param_1 + 2) != 0) {
        _mmi_vlog(6,"4GUpgrade",0x50,"ABOOT_TINY_EVENT_DOWNLOAD: %s",*(undefined8 *)(param_1 + 2));
      }
      if (param_1[1] == 0) {
        _mmi_vlog(6,"4GUpgrade",0x53,"ABOOT_TINY_EVENT_DOWNLOAD, continue");
        return;
      }
      _mmi_vlog(6,"4GUpgrade",0x56,"ABOOT_TINY_EVENT_DOWNLOAD, stop");
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0035ddf0);
      DAT_0035de50 = 1;
      pthread_cond_signal((pthread_cond_t *)&DAT_0035de20);
      iVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0035ddf0);
      aboot_tiny_stop(iVar2);
      return;
    }
    if (iVar2 == 0) {
      if (*(long *)(param_1 + 2) != 0) {
        _mmi_vlog(6,"4GUpgrade",0x2b,"ABOOT_TINY_EVENT_INIT: %s",*(undefined8 *)(param_1 + 2));
      }
      if ((param_1[1] == 0) && (iVar2 = aboot_tiny_start(DAT_0035ddc8,DAT_0035db38), iVar2 == 0)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        _mmi_vlog(6,"4GUpgrade",0x2e,"ABOOT_TINY_EVENT_INIT: start");
        return;
      }
      _mmi_vlog(3,"4GUpgrade",0x33,"ABOOT_TINY_EVENT_INIT failed, error=%d",param_1[1]);
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0035ddf0);
      DAT_0035de50 = 1;
      pthread_cond_signal((pthread_cond_t *)&DAT_0035de20);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0035ddf0);
      _mmi_vlog(6,"4GUpgrade",0x38,"ABOOT_TINY_EVENT_INIT: finish");
      return;
    }
  }
  else {
    if (iVar2 == 6) {
      _mmi_vlog(6,"4GUpgrade",0x72,"ABOOT_TINY_EVENT_PROGRESS: %d",param_1[2]);
      DAT_0035de54 = param_1[2];
      return;
    }
    if (iVar2 < 6) {
      if (*(long *)(param_1 + 2) == 0) {
        return;
      }
      _mmi_vlog(6,"4GUpgrade",0x6d,"ABOOT_TINY_EVENT_LOG: %s",*(undefined8 *)(param_1 + 2));
      return;
    }
    if (iVar2 == 7) {
      _mmi_vlog(6,"4GUpgrade",0x77,"ABOOT_TINY_EVENT_STATUS: %s",*(undefined8 *)(param_1 + 2));
      if ((param_1[1] != 0) || (iVar2 = strcmp(*(char **)(param_1 + 2),"FAILED"), iVar2 == 0)) {
        aboot_tiny_stop();
        return;
      }
      iVar2 = strcmp(*(char **)(param_1 + 2),"SUCCEEDED");
      if (iVar2 == 0) {
        aboot_tiny_stop();
        return;
      }
      return;
    }
  }
  _mmi_vlog(6,"4GUpgrade",0x80,"Unknown event: %d: %d",*param_1);
  return;
}

