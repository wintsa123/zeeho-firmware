// 功能：SIFDeviceUpgrade：发送 AndWaitResponse。
// rea decompile_all
// name: mmi::upgrade::SIFDeviceUpgrade::sendAndWaitResponse
// address: 0x2d50cc
// body: available
// range: 0x2d50cc-0x2d598b inclusive
// range: 0x2d59e8-0x2d59fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::SIFDeviceUpgrade::sendAndWaitResponse(std::vector<unsigned char,
   std::allocator<unsigned char> > const&, std::vector<unsigned char, std::allocator<unsigned char>
   >&, unsigned char, unsigned int, unsigned char) */

undefined4 __thiscall
mmi::upgrade::SIFDeviceUpgrade::sendAndWaitResponse
          (SIFDeviceUpgrade *this,vector *param_1,vector *param_2,uchar param_3,uint param_4,
          uchar param_5)

{
  undefined4 uVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  ulong uVar6;
  byte *pbVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long *plVar10;
  long lVar11;
  uchar *puVar12;
  char *pcVar13;
  code *pcVar14;
  undefined4 unaff_w20;
  string asStack_148 [32];
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  char acStack_110 [8];
  undefined8 local_108;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_100 [31];
  SIFDeviceUpgrade local_e1;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_e0 [24];
  undefined8 local_c8;
  char acStack_c0 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_b8 [16];
  string asStack_a8 [32];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_88 [16];
  duration<long,std::ratio<1l,1000l>> adStack_78 [8];
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  duration<long,std::ratio<1l,1000l>> adStack_50 [8];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  char local_27;
  SIFDeviceUpgrade local_26;
  char local_25;
  undefined4 local_24;
  ulong local_20;
  double local_18;
  char local_d;
  uint local_c;
  ulong local_8;
  
  if (*(long *)(this + 0xe8) == 0) {
    _mmi_vlog(3,"SIFDeviceUpgrade",0x249,"mUpgradeService is null");
    unaff_w20 = 0;
  }
  else {
    std::__cxx11::string::string(asStack_a8);
    local_8 = 0;
    while( true ) {
      uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                        ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
      if ((local_8 < uVar6) && (local_8 < 0x20)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (!bVar2) break;
      pbVar7 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                 ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,
                                  local_8);
      snprintf(acStack_c0,4,"%02X ",(uint)*pbVar7);
                    /* try { // try from 002d51b0 to 002d524b has its CatchHandler @ 002d59d4 */
      std::__cxx11::string::operator+=(asStack_a8,acStack_c0);
      local_8 = local_8 + 1;
    }
    uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
    if (0x20 < uVar6) {
      std::__cxx11::string::operator+=(asStack_a8,"...");
    }
    uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
    uVar9 = std::__cxx11::string::c_str(asStack_a8);
    _mmi_vlog(6,"SIFDeviceUpgrade",599,"Send request (%zu bytes): %s",uVar8,uVar9);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::clear
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_2);
    std::
    make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>const&>
              (param_1);
    local_24 = 3;
    for (local_c = 0; local_c < 3; local_c = local_c + 1) {
      plVar10 = (long *)std::
                        __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)(*(long *)(this + 0xe8) + 8));
      pcVar14 = *(code **)(*plVar10 + 0x50);
      uVar1 = *(undefined4 *)(this + 0xf4);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_88,asStack_b8);
                    /* try { // try from 002d52b4 to 002d52b7 has its CatchHandler @ 002d598c */
      iVar5 = (*pcVar14)(plVar10,2,uVar1,0,asStack_88,1);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_88);
      if (iVar5 == 0) {
        local_d = '\0';
        local_18 = 0.0;
        while (local_18 < (double)param_4) {
          local_c8 = std::chrono::_V2::steady_clock::now();
          (**(code **)(**(long **)(this + 0xe8) + 0xd0))
                    (avStack_e0,*(undefined8 *)(this + 0xe8),*(undefined4 *)(this + 0xf8),500);
          std::__cxx11::string::string(asStack_148);
          local_20 = 0;
          while (uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_e0),
                local_20 < uVar6) {
            pbVar7 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                       (avStack_e0,local_20);
            snprintf(acStack_110,4,"%02X ",(uint)*pbVar7);
                    /* try { // try from 002d53ec to 002d5477 has its CatchHandler @ 002d59ac */
            std::__cxx11::string::operator+=(asStack_148,acStack_110);
            local_20 = local_20 + 1;
          }
          uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_e0);
          uVar9 = std::__cxx11::string::c_str(asStack_148);
          _mmi_vlog(6,"SIFDeviceUpgrade",0x270,"Received response (%zu bytes): %s",uVar8,uVar9);
          cVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(avStack_e0);
          if (cVar3 == '\0') {
            local_e1 = (SIFDeviceUpgrade)0x0;
            std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_100);
                    /* try { // try from 002d54b8 to 002d5823 has its CatchHandler @ 002d599c */
            local_25 = SIFDevice::unpackMessage(avStack_e0,(uchar *)&local_e1,avStack_100);
            if (param_5 == '\0') {
              local_26 = this[0xf1];
            }
            else {
              local_26 = (SIFDeviceUpgrade)param_5;
            }
            cVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(avStack_100);
            if ((cVar3 == '\0') && (local_26 == local_e1)) {
              bVar2 = false;
            }
            else {
              bVar2 = true;
            }
            if (bVar2) {
              uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(avStack_100);
              _mmi_vlog(4,"SIFDeviceUpgrade",0x281,
                        "Discard: cond contentEmpty=%d msgIdMismatch=%d (respId=0x%02X vs target=0x%02X, msgLength=%d)"
                        ,uVar4,local_26 != local_e1,local_e1,local_26,local_25);
              if ((local_26 == local_e1) ||
                 (cVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty
                                    (avStack_100), cVar3 == '\x01')) {
                bVar2 = false;
              }
              else {
                bVar2 = true;
              }
              if (bVar2) {
                _mmi_vlog(7,"SIFDeviceUpgrade",0x284,
                          "Received response with wrong msgId 0x%02X, expected 0x%02X, discarding..."
                          ,local_e1,local_26);
              }
              local_120 = std::chrono::_V2::steady_clock::now();
              local_58 = std::chrono::operator-((time_point *)&local_120,(time_point *)&local_c8);
              local_60 = std::chrono::
                         duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                                   ((duration *)&local_58);
              lVar11 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                                 ((duration<long,std::ratio<1l,1000l>> *)&local_60);
              local_18 = local_18 + (double)lVar11;
              iVar5 = 0;
            }
            else {
              if (local_25 == '\0') {
                uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_100);
                _mmi_vlog(4,"SIFDeviceUpgrade",0x28d,
                          "Checksum failed (msgLength=%d) but proceeding with %zu-byte content for positive/negative judgment"
                          ,0,uVar8);
              }
              puVar12 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::
                                 operator[](avStack_100,0);
              if (param_3 == *puVar12) {
                std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=
                          ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_2,
                           avStack_100);
                local_d = '\x01';
                iVar5 = 1;
              }
              else {
                pcVar13 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::
                                  operator[](avStack_100,0);
                if ((*pcVar13 == '\x7f') &&
                   (uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                                      (avStack_100), 2 < uVar6)) {
                  bVar2 = true;
                }
                else {
                  bVar2 = false;
                }
                if (bVar2) {
                  pcVar13 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::
                                    operator[](avStack_100,2);
                  cVar3 = *pcVar13;
                  local_27 = cVar3;
                  uVar8 = SIFDevice::getNrcDescription(cVar3);
                  _mmi_vlog(4,"SIFDeviceUpgrade",0x29c,
                            "Received negative response, NRC: 0x%02X (%s)",cVar3,uVar8);
                  if (local_27 == 'x') {
                    _mmi_vlog(6,"SIFDeviceUpgrade",0x2a0,"NRC=0x78 received, continuing to wait...")
                    ;
                    std::chrono::duration<long,std::ratio<1l,1000l>>::duration<unsigned_int,void>
                              (adStack_50,&SIFDevice::DEFAULT_RESPONSE_TIMEOUT_MS);
                    std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_50);
                    local_128 = std::chrono::_V2::steady_clock::now();
                    local_40 = std::chrono::operator-
                                         ((time_point *)&local_128,(time_point *)&local_c8);
                    local_48 = std::chrono::
                               duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                                         ((duration *)&local_40);
                    lVar11 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                                       ((duration<long,std::ratio<1l,1000l>> *)&local_48);
                    local_18 = local_18 + (double)lVar11;
                    iVar5 = 0;
                  }
                  else {
                    std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=
                              ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_2,
                               avStack_100);
                    unaff_w20 = 0;
                    iVar5 = 2;
                  }
                }
                else {
                  local_108 = std::chrono::_V2::steady_clock::now();
                  local_30 = std::chrono::operator-
                                       ((time_point *)&local_108,(time_point *)&local_c8);
                  local_38 = std::chrono::
                             duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                                       ((duration *)&local_30);
                  lVar11 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                                     ((duration<long,std::ratio<1l,1000l>> *)&local_38);
                  local_18 = local_18 + (double)lVar11;
                  iVar5 = 3;
                }
              }
            }
            std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_100);
            if (iVar5 == 1) {
              iVar5 = 1;
            }
            else if (iVar5 == 3) {
              iVar5 = 3;
            }
            else if (iVar5 == 0) {
              iVar5 = 0;
            }
            else {
              iVar5 = 2;
            }
          }
          else {
            local_118 = std::chrono::_V2::steady_clock::now();
            local_68 = std::chrono::operator-((time_point *)&local_118,(time_point *)&local_c8);
            local_70 = std::chrono::
                       duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                                 ((duration *)&local_68);
            lVar11 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                               ((duration<long,std::ratio<1l,1000l>> *)&local_70);
            local_18 = local_18 + (double)lVar11;
            iVar5 = 0;
          }
          std::__cxx11::string::~string(asStack_148);
          if (iVar5 == 1) {
            iVar5 = 1;
          }
          else if (iVar5 == 3) {
            iVar5 = 3;
          }
          else if (iVar5 == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = 2;
          }
          std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_e0);
          if (iVar5 == 1) break;
          if ((iVar5 != 3) && (iVar5 != 0)) goto LAB_002d5974;
        }
        if (local_d != '\0') {
          unaff_w20 = 1;
          goto LAB_002d5974;
        }
                    /* try { // try from 002d5934 to 002d596f has its CatchHandler @ 002d59c4 */
        _mmi_vlog(4,"SIFDeviceUpgrade",0x2b4,"Timeout waiting for response, retry %d/%d",local_c + 1
                  ,3);
      }
      else {
                    /* try { // try from 002d5304 to 002d5383 has its CatchHandler @ 002d59c4 */
        _mmi_vlog(3,"SIFDeviceUpgrade",0x25f,"Failed to send request, retry %d/%d",local_c + 1,3);
        std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>
                  (adStack_78,(int *)&DAT_002eff90);
        std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_78);
      }
    }
    _mmi_vlog(3,"SIFDeviceUpgrade",0x2b8,"Failed to get response after %d retries",3);
    unaff_w20 = 0;
LAB_002d5974:
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_b8);
    std::__cxx11::string::~string(asStack_a8);
  }
  return unaff_w20;
}

