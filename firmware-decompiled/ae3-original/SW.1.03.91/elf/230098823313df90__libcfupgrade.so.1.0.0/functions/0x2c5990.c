// 功能：功能未能确认；记录 UDSDeviceCanUpgrade 日志“Session keep-alive thread started”。
// rea decompile_all
// name: mmi::upgrade::UDSDeviceCanUpgrade::sessionKeepAliveThread
// address: 0x2c5990
// body: available
// range: 0x2c5990-0x2c5ccb inclusive
// range: 0x2c5ce0-0x2c5ceb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UDSDeviceCanUpgrade::sessionKeepAliveThread() */

void __thiscall mmi::upgrade::UDSDeviceCanUpgrade::sessionKeepAliveThread(UDSDeviceCanUpgrade *this)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 local_50;
  undefined8 local_48;
  unique_lock<std::mutex> auStack_40 [16];
  duration<long,std::ratio<1l,1000l>> adStack_30 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  byte local_1;
  
  _mmi_vlog(6,"UDSDeviceCanUpgrade",0x568,"Session keep-alive thread started");
  uVar3 = std::chrono::_V2::steady_clock::now();
  *(undefined8 *)(this + 0x180) = uVar3;
  do {
    cVar2 = std::atomic<bool>::load((atomic<bool> *)(this + 0x178),5);
    if (cVar2 == '\0') break;
    std::unique_lock<std::mutex>::unique_lock(auStack_40,(mutex *)(this + 0x1f0));
    std::chrono::duration<long,std::ratio<1l,1000l>>::duration<unsigned_int,void>
              (adStack_30,&UDSDevice::SESSION_KEEP_ALIVE_INTERVAL_MS);
                    /* try { // try from 002c5a30 to 002c5c87 has its CatchHandler @ 002c5ccc */
    FUN_002c88b4(this + 400,auStack_40,adStack_30,this);
    std::unique_lock<std::mutex>::unlock(auStack_40);
    cVar2 = std::atomic<bool>::load((atomic<bool> *)(this + 0x178),5);
    if (cVar2 == '\x01') {
      local_48 = std::chrono::_V2::steady_clock::now();
      local_28 = std::chrono::operator-((time_point *)&local_48,(time_point *)(this + 0x180));
      local_50 = std::chrono::
                 duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                           ((duration *)&local_28);
      local_1 = std::atomic<bool>::load((atomic<bool> *)(this + 0x280),5);
      local_1 = local_1 ^ 1;
      if (local_1 != 1) {
        local_18 = std::chrono::operator-((time_point *)&local_48,(time_point *)(this + 0x288));
        local_20 = std::chrono::
                   duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                             ((duration *)&local_18);
        local_10 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                             ((duration<long,std::ratio<1l,1000l>> *)&local_20);
        local_1 = 1999 < local_10;
      }
      cVar2 = std::atomic<bool>::load((atomic<bool> *)(this + 0x179),5);
      if (cVar2 == '\0') {
        lVar4 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                          ((duration<long,std::ratio<1l,1000l>> *)&local_50);
        if (((lVar4 < 2000) ||
            (cVar2 = std::atomic<bool>::load((atomic<bool> *)(this + 0x17b),5), cVar2 == '\x01')) ||
           (local_1 == 0)) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          sendTesterPresent(this);
          uVar3 = std::chrono::_V2::steady_clock::now();
          *(undefined8 *)(this + 0x180) = uVar3;
          uVar3 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                            ((duration<long,std::ratio<1l,1000l>> *)&local_50);
          _mmi_vlog(7,"UDSDeviceCanUpgrade",0x59a,
                    "TesterPresent sent by timeout self-check (elapsed: %lldms)",uVar3);
        }
      }
      else {
        std::atomic<bool>::store((atomic<bool> *)(this + 0x179),0,5);
        lVar4 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                          ((duration<long,std::ratio<1l,1000l>> *)&local_50);
        if (((lVar4 < 2000) ||
            (cVar2 = std::atomic<bool>::load((atomic<bool> *)(this + 0x17b),5), cVar2 == '\x01')) ||
           (local_1 == 0)) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          sendTesterPresent(this);
          uVar3 = std::chrono::_V2::steady_clock::now();
          *(undefined8 *)(this + 0x180) = uVar3;
          uVar3 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                            ((duration<long,std::ratio<1l,1000l>> *)&local_50);
          _mmi_vlog(7,"UDSDeviceCanUpgrade",0x58d,
                    "TesterPresent sent by notification (elapsed: %lldms)",uVar3);
        }
        std::atomic<bool>::store((atomic<bool> *)(this + 0x17a),1,5);
        std::condition_variable::notify_one();
      }
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    std::unique_lock<std::mutex>::~unique_lock(auStack_40);
  } while (bVar1);
  _mmi_vlog(6,"UDSDeviceCanUpgrade",0x59e,"Session keep-alive thread stopped");
  return;
}

