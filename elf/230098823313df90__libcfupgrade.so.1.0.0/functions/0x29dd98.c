// 功能：RS485DeviceUpgrade：读取 VendorInfo。
// rea decompile_all
// name: mmi::upgrade::RS485DeviceUpgrade::getVendorInfo
// address: 0x29dd98
// body: available
// range: 0x29dd98-0x29e463 inclusive
// range: 0x29e4c4-0x29e4d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::RS485DeviceUpgrade::getVendorInfo() */

undefined4 __thiscall mmi::upgrade::RS485DeviceUpgrade::getVendorInfo(RS485DeviceUpgrade *this)

{
  undefined4 uVar1;
  bool bVar2;
  uchar uVar3;
  int iVar4;
  long *plVar5;
  ulong uVar6;
  char *pcVar7;
  uchar *puVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  long lVar11;
  undefined1 uVar12;
  undefined4 unaff_w19;
  code *pcVar13;
  string asStack_120 [32];
  undefined8 local_100;
  undefined8 local_f8;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_f0 [31];
  uchar local_d1;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_d0 [24];
  undefined8 local_b8;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_b0 [16];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_a0 [24];
  undefined *local_88 [5];
  uchar local_60 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_58 [16];
  duration<long,std::ratio<1l,1000l>> adStack_48 [8];
  undefined8 local_40;
  duration<long,std::ratio<1l,1000l>> adStack_38 [8];
  int local_30;
  char local_2a;
  char local_29;
  undefined *local_28;
  uchar local_19;
  ulong local_18;
  double local_10;
  char local_6;
  byte local_5;
  uint local_4;
  
  local_60[0] = 0x95;
  local_60[1] = 0x97;
  local_60[2] = 0x8a;
  local_60[3] = 0x87;
  local_60[4] = 0x93;
  local_88[0] = PTR_DAT_0035db10;
  local_88[1] = PTR_DAT_0035db18;
  local_88[2] = PTR_DAT_0035db20;
  local_88[3] = PTR_DAT_0035db28;
  local_88[4] = PTR_DAT_0035db30;
  local_4 = 0;
  do {
    if (4 < local_4) {
      return 0;
    }
    local_19 = local_60[(int)local_4];
    local_28 = local_88[(int)local_4];
                    /* try { // try from 0029de4c to 0029de67 has its CatchHandler @ 0029e4c0 */
    _mmi_vlog(6,"RS485DeviceUpgrade",0x54,"Getting vendor info: %s (0x%02X)",local_28,local_19);
    RS485Device::getVendorInfoRequestMsg((uchar)this[0xf1],local_19);
                    /* try { // try from 0029de74 to 0029de77 has its CatchHandler @ 0029e4ac */
    std::
    make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>&>
              (avStack_a0);
    local_5 = 0;
    local_6 = '\0';
    while (local_5 < 3) {
      plVar5 = (long *)std::
                       __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(*(long *)(this + 0xe8) + 8));
      pcVar13 = *(code **)(*plVar5 + 0x50);
      uVar1 = *(undefined4 *)(this + 0xf4);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_58,asStack_b0);
                    /* try { // try from 0029dedc to 0029dedf has its CatchHandler @ 0029e464 */
      iVar4 = (*pcVar13)(plVar5,2,uVar1,0,asStack_58,1);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_58);
      if (iVar4 == 0) {
        local_10 = 0.0;
        do {
          if (2000.0 <= local_10) break;
          local_b8 = std::chrono::_V2::steady_clock::now();
          (**(code **)(**(long **)(this + 0xe8) + 0xd0))
                    (avStack_d0,*(undefined8 *)(this + 0xe8),*(undefined4 *)(this + 0xf8),500);
          local_d1 = '\0';
          std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_f0);
                    /* try { // try from 0029e014 to 0029e017 has its CatchHandler @ 0029e484 */
          local_29 = RS485Device::unpackMessage(avStack_d0,&local_d1,avStack_f0);
          if ((((local_29 == '\0') ||
               (uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_f0),
               uVar6 < 3)) ||
              (pcVar7 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                          (avStack_f0,0), *pcVar7 != 'b')) ||
             ((pcVar7 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                          (avStack_f0,1), *pcVar7 != -0xf ||
              (puVar8 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::
                                 operator[](avStack_f0,2), local_19 != *puVar8)))) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
          if (bVar2) {
            std::__cxx11::string::string(asStack_120);
            local_18 = 3;
            while (uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                                     (avStack_f0), local_18 < uVar6) {
              pcVar7 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                         (avStack_f0,local_18);
              if (*pcVar7 != ' ') {
                pcVar7 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::
                                 operator[](avStack_f0,local_18);
                    /* try { // try from 0029e108 to 0029e153 has its CatchHandler @ 0029e474 */
                std::__cxx11::string::push_back(asStack_120,*pcVar7);
              }
              local_18 = local_18 + 1;
            }
            uVar9 = std::__cxx11::string::c_str(asStack_120);
            _mmi_vlog(6,"RS485DeviceUpgrade",0x8b,"Vendor info %s: %s",local_28,uVar9);
            local_6 = '\x01';
            std::__cxx11::string::~string(asStack_120);
            bVar2 = false;
          }
          else {
            if (((local_29 == '\0') ||
                (uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_f0),
                uVar6 < 2)) ||
               (pcVar7 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::
                                 operator[](avStack_f0,0), *pcVar7 != '\x7f')) {
              bVar2 = false;
            }
            else {
              bVar2 = true;
            }
            uVar3 = local_d1;
            if (bVar2) {
              pcVar7 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                         (avStack_f0,1);
              local_2a = *pcVar7;
                    /* try { // try from 0029e1f8 to 0029e2e3 has its CatchHandler @ 0029e484 */
              _mmi_vlog(3,"RS485DeviceUpgrade",0x93,
                        "Negative response for vendor info(%s), NRC: 0x%02X",local_28,local_2a);
              if ((local_19 == 0x95) && (local_2a == '\x7f')) {
                _mmi_vlog(6,"RS485DeviceUpgrade",0x96,
                          "Software version not available in Boot mode, skipping...");
                local_6 = '\x01';
                bVar2 = false;
                goto LAB_0029e324;
              }
              _mmi_vlog(7,"RS485DeviceUpgrade",0x9b,
                        "Negative response received, continue waiting...");
            }
            else if (local_29 != '\0') {
              lVar11 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_f0);
              if (lVar11 == 0) {
                uVar12 = 0;
              }
              else {
                puVar10 = (undefined1 *)
                          std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                    (avStack_f0,0);
                uVar12 = *puVar10;
              }
              _mmi_vlog(7,"RS485DeviceUpgrade",0xa0,
                        "Received unexpected response, msgId=0x%02X, content[0]=0x%02X, len=%d",
                        uVar3,uVar12,local_29);
            }
            local_f8 = std::chrono::_V2::steady_clock::now();
            local_40 = std::chrono::operator-((time_point *)&local_f8,(time_point *)&local_b8);
            local_100 = std::chrono::
                        duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                                  ((duration *)&local_40);
            lVar11 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                               ((duration<long,std::ratio<1l,1000l>> *)&local_100);
            local_10 = local_10 + (double)lVar11;
            bVar2 = true;
          }
LAB_0029e324:
          std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_f0);
          std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_d0);
        } while (bVar2);
        if (local_6 != '\0') {
          local_30 = 1000;
          std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_38,&local_30)
          ;
                    /* try { // try from 0029e380 to 0029e40b has its CatchHandler @ 0029e49c */
          std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_38);
          break;
        }
        local_5 = local_5 + 1;
        if (2 < local_5) {
          _mmi_vlog(3,"RS485DeviceUpgrade",0xaf,"Failed to get vendor info response(%s)",local_28);
          IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0f);
          unaff_w19 = 0xffffffff;
          bVar2 = false;
          goto LAB_0029e414;
        }
        _mmi_vlog(6,"RS485DeviceUpgrade",0xb3,"Retrying to get vendor info(%s)...",local_28);
      }
      else {
                    /* try { // try from 0029df20 to 0029dffb has its CatchHandler @ 0029e49c */
        _mmi_vlog(3,"RS485DeviceUpgrade",0x5e,"Failed to send vendor info request(%s)",local_28);
        local_5 = local_5 + 1;
        if (2 < local_5) {
          _mmi_vlog(3,"RS485DeviceUpgrade",0x61,"Failed to get vendor info(%s)",local_28);
          IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0f);
          unaff_w19 = 0xffffffff;
          bVar2 = false;
          goto LAB_0029e414;
        }
        std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>
                  (adStack_48,(int *)&DAT_002e4bd0);
        std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_48);
      }
    }
    bVar2 = true;
LAB_0029e414:
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_b0);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_a0);
    if (!bVar2) {
      return unaff_w19;
    }
    local_4 = local_4 + 1;
  } while( true );
}

