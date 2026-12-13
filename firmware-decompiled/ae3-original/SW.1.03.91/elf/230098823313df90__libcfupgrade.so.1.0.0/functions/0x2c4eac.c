// 功能：UDSDeviceCanUpgrade：发送 AndWaitResponse。
// rea decompile_all
// name: mmi::upgrade::UDSDeviceCanUpgrade::sendAndWaitResponse
// address: 0x2c4eac
// body: available
// range: 0x2c4eac-0x2c56f3 inclusive
// range: 0x2c5738-0x2c5743 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UDSDeviceCanUpgrade::sendAndWaitResponse(std::vector<unsigned char,
   std::allocator<unsigned char> > const&, std::vector<unsigned char, std::allocator<unsigned char>
   >&, unsigned char, unsigned int, unsigned int) */

char __thiscall
mmi::upgrade::UDSDeviceCanUpgrade::sendAndWaitResponse
          (UDSDeviceCanUpgrade *this,vector *param_1,vector *param_2,uchar param_3,uint param_4,
          uint param_5)

{
  undefined1 uVar1;
  bool bVar2;
  char cVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  undefined1 uVar9;
  int iVar10;
  uint local_d4;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_a8 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_90 [24];
  unique_lock<std::mutex> auStack_78 [16];
  string asStack_68 [32];
  char acStack_48 [8];
  duration<long,std::ratio<1l,1000l>> adStack_40 [12];
  int local_34;
  char local_2d;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  char local_9;
  ulong local_8;
  
  if (*(long *)(this + 0xe8) == 0) {
    _mmi_vlog(3,"UDSDeviceCanUpgrade",0x4a8,"mUpgradeService is null");
    cVar3 = '\0';
  }
  else {
    local_d4 = param_5;
    if (param_5 == 0) {
      local_d4 = *(uint *)(this + 0xf0);
    }
    std::__cxx11::string::string(asStack_68);
    local_8 = 0;
    while (uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                             ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1),
          local_8 < uVar4) {
      if (0x14 < local_8) {
                    /* try { // try from 002c4f6c to 002c509b has its CatchHandler @ 002c5724 */
        std::__cxx11::string::operator+=(asStack_68,"......");
        break;
      }
      pbVar7 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                 ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,
                                  local_8);
      snprintf(acStack_48,4,"%02X ",(uint)*pbVar7);
      std::__cxx11::string::operator+=(asStack_68,acStack_48);
      local_8 = local_8 + 1;
    }
    uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
    uVar6 = std::__cxx11::string::c_str(asStack_68);
    _mmi_vlog(6,"UDSDeviceCanUpgrade",0x4bb,"Send request (%d bytes): %s",uVar5,uVar6);
    cVar3 = std::atomic<bool>::load((atomic<bool> *)(this + 0x178),5);
    if ((cVar3 == '\0') ||
       (cVar3 = std::atomic<bool>::load((atomic<bool> *)(this + 0x17b),5), cVar3 == '\x01')) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      std::atomic<bool>::store((atomic<bool> *)(this + 0x179),1,5);
      std::atomic<bool>::store((atomic<bool> *)(this + 0x17a),0,5);
      std::condition_variable::notify_one();
      std::unique_lock<std::mutex>::unique_lock(auStack_78,(mutex *)(this + 0x1f0));
      local_34 = 100;
      std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_40,&local_34);
                    /* try { // try from 002c50d4 to 002c50df has its CatchHandler @ 002c56f4 */
      FUN_002c8828(this + 0x1c0,auStack_78,adStack_40,this);
      std::unique_lock<std::mutex>::unlock(auStack_78);
      std::unique_lock<std::mutex>::~unique_lock(auStack_78);
    }
    std::atomic<bool>::operator=((atomic<bool> *)(this + 0x280),true);
    uVar5 = std::chrono::_V2::steady_clock::now();
    *(undefined8 *)(this + 0x288) = uVar5;
    *(uint *)(this + 0x284) = local_d4;
    if (local_d4 == *(uint *)(this + 0xf8)) {
      std::atomic<bool>::operator=((atomic<bool> *)(this + 0x280),false);
      uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                        ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
      if (1 < uVar4) {
        pbVar7 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                   ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,1
                                   );
        *pbVar7 = *pbVar7 | 0x80;
                    /* try { // try from 002c518c to 002c53c7 has its CatchHandler @ 002c5724 */
        _mmi_vlog(7,"UDSDeviceCanUpgrade",0x4d5,
                  "Set suppress positive response bit for broadcast message");
      }
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::clear
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_2);
    local_20 = 3;
    local_9 = '\0';
    for (local_10 = 0; local_10 < 3; local_10 = local_10 + 1) {
      uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                        ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
      if (uVar4 < 8) {
        local_9 = sendSingleFrameAndWait(this,param_1,param_2,param_4,local_d4);
      }
      else {
        uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                          ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
        _mmi_vlog(6,"UDSDeviceCanUpgrade",0x4e2,
                  "Data size %d > single frame max %d, using CAN TP (attempt %d/%d)",uVar5,7,
                  local_10 + 1,3);
        local_9 = sendCanTpMessage(this,param_1,param_2,local_d4,param_4);
      }
      if (local_9 == '\x01') {
        cVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty
                          ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_2);
        if (cVar3 == '\0') {
          local_24 = 5;
          local_14 = 0;
          do {
            cVar3 = isResponseSequenceMatched(this,param_1,param_2);
            if (cVar3 == '\x01') break;
            puVar8 = (undefined1 *)
                     std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,1);
            uVar1 = *puVar8;
            uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                              ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_2);
            if (uVar4 < 2) {
              uVar9 = 0xff;
            }
            else {
              puVar8 = (undefined1 *)
                       std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                 ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_2,1);
              uVar9 = *puVar8;
            }
            _mmi_vlog(4,"UDSDeviceCanUpgrade",0x4fc,
                      "Response sequence mismatch (request block=0x%02X, response block=0x%02X), discarding residual data (#%d)"
                      ,uVar1,uVar9,local_14 + 1);
            local_14 = local_14 + 1;
            if (4 < local_14) {
              _mmi_vlog(3,"UDSDeviceCanUpgrade",0x4fe,
                        "Too many sequence mismatches, stop discarding");
              std::vector<unsigned_char,std::allocator<unsigned_char>>::clear
                        ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_2);
              break;
            }
            std::atomic<bool>::operator=((atomic<bool> *)(this + 0x280),true);
            uVar5 = std::chrono::_V2::steady_clock::now();
            *(undefined8 *)(this + 0x288) = uVar5;
            std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_90);
                    /* try { // try from 002c5408 to 002c543f has its CatchHandler @ 002c5704 */
            cVar3 = receiveCanTpMessage(this,avStack_90,param_4);
            if (cVar3 == '\x01') {
              std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=
                        ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_2,avStack_90);
            }
            else {
              std::vector<unsigned_char,std::allocator<unsigned_char>>::clear
                        ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_2);
            }
            std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_90);
          } while (cVar3 == '\x01');
          cVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty
                            ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_2);
          if (cVar3 == '\0') {
                    /* try { // try from 002c5484 to 002c553f has its CatchHandler @ 002c5724 */
            local_18 = validateResponse(this,param_2,param_3);
            local_28 = 0x28;
            local_1c = 0;
            std::atomic<bool>::operator=((atomic<bool> *)(this + 0x280),true);
            do {
              if (local_18 != 2) break;
              local_1c = local_1c + 1;
              if (0x28 < local_1c) {
                _mmi_vlog(3,"UDSDeviceCanUpgrade",0x519,"Exceeded max NRC=0x78 retries (%d)",0x28);
                std::atomic<bool>::operator=((atomic<bool> *)(this + 0x280),false);
                break;
              }
              _mmi_vlog(6,"UDSDeviceCanUpgrade",0x51e,
                        "NRC=0x78 received (#%d), extending timeout by %dms",local_1c,5000);
              std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_a8);
              local_2c = param_4 + 5000;
                    /* try { // try from 002c5568 to 002c563f has its CatchHandler @ 002c5714 */
              local_2d = receiveCanTpMessage(this,avStack_a8,local_2c);
              if (local_2d == '\x01') {
                cVar3 = isResponseSequenceMatched(this,param_1,avStack_a8);
                if (cVar3 == '\x01') {
                  std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=
                            ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_2,
                             avStack_a8);
                  local_18 = validateResponse(this,param_2,param_3);
                  iVar10 = 2;
                }
                else {
                  _mmi_vlog(4,"UDSDeviceCanUpgrade",0x52c,
                            "Pending wait: response sequence mismatch, discarding residual data (retry #%d)"
                            ,local_1c);
                  iVar10 = 1;
                }
              }
              else {
                _mmi_vlog(3,"UDSDeviceCanUpgrade",0x525,
                          "Timeout waiting for response after NRC=0x78 (retry #%d)",local_1c);
                std::atomic<bool>::operator=((atomic<bool> *)(this + 0x280),false);
                iVar10 = 0;
              }
              std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_a8);
            } while (iVar10 != 0);
            std::atomic<bool>::operator=((atomic<bool> *)(this + 0x280),false);
            if (local_18 == 0) {
              local_9 = '\x01';
              break;
            }
            local_9 = '\0';
                    /* try { // try from 002c56c4 to 002c56c7 has its CatchHandler @ 002c5724 */
            _mmi_vlog(4,"UDSDeviceCanUpgrade",0x53b,"Negative response received, retry %d/%d",
                      local_10 + 1,3);
          }
          else {
            local_9 = '\0';
          }
        }
        else if (local_d4 == *(uint *)(this + 0xf8)) {
          cVar3 = '\x01';
          goto LAB_002c56e4;
        }
      }
      else {
        _mmi_vlog(4,"UDSDeviceCanUpgrade",0x4e9,"Send/Receive failed, retry %d/%d",local_10 + 1,3);
      }
    }
    cVar3 = local_9;
LAB_002c56e4:
    std::__cxx11::string::~string(asStack_68);
  }
  return cVar3;
}

