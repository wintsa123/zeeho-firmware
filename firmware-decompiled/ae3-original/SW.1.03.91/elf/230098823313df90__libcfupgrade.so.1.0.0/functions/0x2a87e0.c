// 功能：功能未能确认；记录 4GUpgrade 日志“Start transferring data”。
// rea decompile_all
// name: mmi::upgrade::FourGUpgrade::transferData
// address: 0x2a87e0
// body: available
// range: 0x2a87e0-0x2a8bc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::FourGUpgrade::transferData() */

undefined8 __thiscall mmi::upgrade::FourGUpgrade::transferData(FourGUpgrade *this)

{
  int iVar1;
  undefined8 uVar2;
  timespec local_30;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  char local_9;
  int local_8;
  int local_4;
  
  local_4 = 0;
  local_8 = 0;
  local_9 = '\0';
  _mmi_vlog(6,"4GUpgrade",0xf3,"Start transferring data");
  local_1c = 1;
  (**(code **)(**(long **)(this + 0xe8) + 0x2a8))(*(undefined8 *)(this + 0xe8),&local_1c);
  clock_gettime(0,&local_30);
  local_30.tv_sec = local_30.tv_sec + 2;
  pthread_mutex_init((pthread_mutex_t *)&DAT_0035ddf0,(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)&DAT_0035de20,(pthread_condattr_t *)0x0);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0035ddf0);
  DAT_0035de50 = '\0';
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0035ddf0);
  aboot_tiny_register_cb(FUN_002a7b28,0);
  iVar1 = aboot_tiny_init();
  if (iVar1 == 0) {
    _mmi_vlog(6,"4GUpgrade",0x113,"aboot tiny init success");
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0035ddf0);
    do {
      while( true ) {
        if (DAT_0035de50 == '\x01') goto LAB_002a8acc;
        local_10 = pthread_cond_timedwait
                             ((pthread_cond_t *)&DAT_0035de20,(pthread_mutex_t *)&DAT_0035ddf0,
                              &local_30);
        if (local_10 != 0x6e) break;
        clock_gettime(0,&local_30);
        local_30.tv_sec = local_30.tv_sec + 2;
        if (local_8 == DAT_0035de54) {
          local_4 = local_4 + 1;
        }
        else {
          local_4 = 0;
        }
        if (0x96 < local_4) {
          _mmi_vlog(3,"4GUpgrade",0x121,"upgrade failed, exit");
          local_9 = '\x01';
          goto LAB_002a8acc;
        }
        local_8 = DAT_0035de54;
        IUpgradeComponent::notifyProgress((IUpgradeComponent *)this,DAT_0035de54);
        _mmi_vlog(6,"4GUpgrade",0x127,"transferData progress:%d",DAT_0035de54);
      }
    } while (local_10 != 0);
    _mmi_vlog(6,"4GUpgrade",0x12a,"pthread_cond_timedwait return 0");
LAB_002a8acc:
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0035ddf0);
  }
  else {
    _mmi_vlog(3,"4GUpgrade",0x10d,"aboot tiny init failed");
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0035ddf0);
    DAT_0035de50 = '\x01';
    pthread_cond_signal((pthread_cond_t *)&DAT_0035de20);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0035ddf0);
  }
  pthread_mutex_destroy((pthread_mutex_t *)&DAT_0035ddf0);
  iVar1 = pthread_cond_destroy((pthread_cond_t *)&DAT_0035de20);
  iVar1 = aboot_tiny_exit(iVar1);
  if (iVar1 != 0) {
    _mmi_vlog(3,"4GUpgrade",0x133,"aboot tiny exit failed");
  }
  if (local_9 == '\0') {
    local_14 = 5;
    (**(code **)(**(long **)(this + 0xe8) + 0x2a8))(*(undefined8 *)(this + 0xe8),&local_14);
    uVar2 = 0;
  }
  else {
    IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff03);
    local_18 = 5;
    (**(code **)(**(long **)(this + 0xe8) + 0x2a8))(*(undefined8 *)(this + 0xe8),&local_18);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

