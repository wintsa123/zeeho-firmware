// 功能：功能未能确认；记录 SIFDeviceUpgrade 日志“BootJumpRequest”。
// rea decompile_all
// name: mmi::upgrade::SIFDeviceUpgrade::bootJumpRequest
// address: 0x2d365c
// body: available
// range: 0x2d365c-0x2d3b8f inclusive
// range: 0x2d3bdc-0x2d3beb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::SIFDeviceUpgrade::bootJumpRequest() */

undefined4 __thiscall mmi::upgrade::SIFDeviceUpgrade::bootJumpRequest(SIFDeviceUpgrade *this)

{
  undefined4 uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  byte *pbVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  char *pcVar11;
  code *pcVar12;
  undefined4 unaff_w20;
  undefined8 local_e8;
  undefined8 local_e0;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_d8 [24];
  undefined8 local_c0;
  char acStack_b8 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_b0 [16];
  string asStack_a0 [32];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_80 [24];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_68 [16];
  duration<long,std::ratio<1l,1000l>> adStack_58 [12];
  uint local_4c;
  undefined8 local_48;
  undefined8 local_40;
  duration<long,std::ratio<1l,1000l>> adStack_38 [8];
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_1c;
  double local_18;
  uint local_c;
  ulong local_8;
  
  _mmi_vlog(6,"SIFDeviceUpgrade",0x104,"BootJumpRequest");
  if (*(long *)(this + 0xe8) == 0) {
    _mmi_vlog(3,"SIFDeviceUpgrade",0x106,"mUpgradeService is null");
    unaff_w20 = 0xffffffff;
  }
  else {
    SIFDevice::getBootJumpRequestMsg((SIFDevice *)(ulong)(byte)this[0xf0],(uchar)avStack_80);
    std::__cxx11::string::string(asStack_a0);
    local_8 = 0;
    while( true ) {
      uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_80);
      if ((local_8 < uVar5) && (local_8 < 0xf)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (!bVar2) break;
      pbVar6 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                 (avStack_80,local_8);
      snprintf(acStack_b8,4,"%02X ",(uint)*pbVar6);
                    /* try { // try from 002d3760 to 002d37f3 has its CatchHandler @ 002d3bc0 */
      std::__cxx11::string::operator+=(asStack_a0,acStack_b8);
      local_8 = local_8 + 1;
    }
    uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_80);
    if (0xf < uVar5) {
      std::__cxx11::string::operator+=(asStack_a0,"...");
    }
    uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_80);
    uVar8 = std::__cxx11::string::c_str(asStack_a0);
    _mmi_vlog(6,"SIFDeviceUpgrade",0x114,"Send request (%zu bytes): %s",uVar7,uVar8);
    std::
    make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>&>
              (avStack_80);
    local_1c = 6;
    for (local_c = 0; local_c < 6; local_c = local_c + 1) {
      plVar9 = (long *)std::
                       __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(*(long *)(this + 0xe8) + 8));
      pcVar12 = *(code **)(*plVar9 + 0x50);
      uVar1 = *(undefined4 *)(this + 0xf4);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_68,asStack_b0);
                    /* try { // try from 002d385c to 002d385f has its CatchHandler @ 002d3b90 */
      iVar4 = (*pcVar12)(plVar9,2,uVar1,0,asStack_68,1);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_68);
      if (iVar4 == 0) {
        local_18 = 0.0;
        do {
          if (20000.0 <= local_18) break;
          local_c0 = std::chrono::_V2::steady_clock::now();
          (**(code **)(**(long **)(this + 0xe8) + 0xd0))
                    (avStack_d8,*(undefined8 *)(this + 0xe8),*(undefined4 *)(this + 0xf8),500);
          cVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(avStack_d8);
          if (cVar3 == '\0') {
            uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_d8);
            if ((uVar5 < 4) ||
               (pcVar11 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::
                                  operator[](avStack_d8,3), *pcVar11 != '\x10')) {
              bVar2 = false;
            }
            else {
              bVar2 = true;
            }
            if (bVar2) {
              pcVar11 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                          (avStack_d8,4);
              if (*pcVar11 == -0x56) {
                _mmi_vlog(6,"SIFDeviceUpgrade",299,
                          "Boot jump request success, waiting for node to enter BootLoader...");
                std::chrono::duration<long,std::ratio<1l,1000l>>::duration<unsigned_int,void>
                          (adStack_38,&SIFDevice::POST_BOOT_JUMP_WAIT_MS);
                std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_38);
                unaff_w20 = 0;
                iVar4 = 1;
              }
              else {
                pcVar11 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::
                                  operator[](avStack_d8,4);
                if (*pcVar11 != 'U') goto LAB_002d3a84;
                _mmi_vlog(3,"SIFDeviceUpgrade",0x12f,"Boot jump negative response received");
                iVar4 = 2;
              }
            }
            else {
LAB_002d3a84:
              local_e0 = std::chrono::_V2::steady_clock::now();
              local_28 = std::chrono::operator-((time_point *)&local_e0,(time_point *)&local_c0);
              local_30 = std::chrono::
                         duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                                   ((duration *)&local_28);
              lVar10 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                                 ((duration<long,std::ratio<1l,1000l>> *)&local_30);
              local_18 = local_18 + (double)lVar10;
              iVar4 = 3;
            }
          }
          else {
            local_e8 = std::chrono::_V2::steady_clock::now();
                    /* try { // try from 002d3954 to 002d3aa3 has its CatchHandler @ 002d3ba0 */
            local_40 = std::chrono::operator-((time_point *)&local_e8,(time_point *)&local_c0);
            local_48 = std::chrono::
                       duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                                 ((duration *)&local_40);
            lVar10 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                               ((duration<long,std::ratio<1l,1000l>> *)&local_48);
            local_18 = local_18 + (double)lVar10;
            iVar4 = 0;
          }
          std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_d8);
          if (iVar4 == 1) goto LAB_002d3b70;
        } while ((iVar4 == 3) || (iVar4 == 0));
                    /* try { // try from 002d3b20 to 002d3b6b has its CatchHandler @ 002d3bb0 */
        _mmi_vlog(4,"SIFDeviceUpgrade",0x137,"Timeout waiting for response, retry %d/%d",local_c + 1
                  ,6);
      }
      else {
                    /* try { // try from 002d38ac to 002d392f has its CatchHandler @ 002d3bb0 */
        _mmi_vlog(3,"SIFDeviceUpgrade",0x11a,"Failed to send request, retry %d/%d",local_c + 1,6);
        local_4c = 20000;
        std::chrono::duration<long,std::ratio<1l,1000l>>::duration<unsigned_int,void>
                  (adStack_58,&local_4c);
        std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_58);
      }
    }
    uVar7 = std::__cxx11::string::c_str((string *)(this + 0x18));
    _mmi_vlog(3,"SIFDeviceUpgrade",0x13a,"Failed to get boot jump response(%s)",uVar7);
    unaff_w20 = 0xffffffff;
LAB_002d3b70:
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_b0);
    std::__cxx11::string::~string(asStack_a0);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_80);
  }
  return unaff_w20;
}

