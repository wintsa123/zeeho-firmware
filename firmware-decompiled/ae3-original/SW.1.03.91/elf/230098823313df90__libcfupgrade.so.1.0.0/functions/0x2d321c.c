// 功能：SIFDeviceUpgrade：读取 VendorInfo。
// rea decompile_all
// name: mmi::upgrade::SIFDeviceUpgrade::getVendorInfo
// address: 0x2d321c
// body: available
// range: 0x2d321c-0x2d361f inclusive
// range: 0x2d3650-0x2d365b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::SIFDeviceUpgrade::getVendorInfo() */

undefined4 __thiscall mmi::upgrade::SIFDeviceUpgrade::getVendorInfo(SIFDeviceUpgrade *this)

{
  bool bVar1;
  char cVar2;
  ulong uVar3;
  char *pcVar4;
  uchar *puVar5;
  undefined8 uVar6;
  int iVar7;
  undefined4 unaff_w20;
  string asStack_c0 [32];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_a0 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_88 [24];
  undefined *local_70 [5];
  uchar local_48 [8];
  duration<long,std::ratio<1l,1000l>> adStack_40 [12];
  int local_34;
  duration<long,std::ratio<1l,1000l>> adStack_30 [8];
  int local_28;
  char local_22;
  char local_21;
  undefined *local_20;
  uchar local_11;
  ulong local_10;
  uint local_4;
  
  local_48[0] = 0x95;
  local_48[1] = 0x97;
  local_48[2] = 0x8a;
  local_48[3] = 0x87;
  local_48[4] = 0x93;
  local_70[0] = PTR_DAT_0035db48;
  local_70[1] = PTR_DAT_0035db50;
  local_70[2] = PTR_DAT_0035db58;
  local_70[3] = PTR_DAT_0035db60;
  local_70[4] = PTR_DAT_0035db68;
  local_4 = 0;
  do {
    if (4 < local_4) {
      return 0;
    }
    local_11 = local_48[(int)local_4];
    local_20 = local_70[(int)local_4];
                    /* try { // try from 002d32cc to 002d32e7 has its CatchHandler @ 002d364c */
    _mmi_vlog(6,"SIFDeviceUpgrade",0xd4,"Getting vendor info: %s (0x%02X)",local_20,local_11);
    SIFDevice::getVendorInfoRequestMsg((uchar)this[0xf0],local_11);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_a0);
                    /* try { // try from 002d3318 to 002d331b has its CatchHandler @ 002d3630 */
    local_21 = sendAndWaitResponse(this,avStack_88,avStack_a0,'b',4000,(uchar)this[0xf1]);
    if (local_21 == '\0') {
      cVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(avStack_a0);
      if (((cVar2 == '\x01') ||
          (uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_a0),
          uVar3 < 3)) ||
         (pcVar4 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                     (avStack_a0,0), *pcVar4 != '\x7f')) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        pcVar4 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                   (avStack_a0,2);
        local_22 = *pcVar4;
        if ((local_11 == 0x95) && (local_22 == '\x7f')) {
          _mmi_vlog(6,"SIFDeviceUpgrade",0xef,
                    "Software version not available in Boot mode, skipping...");
          local_34 = 1000;
          std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_40,&local_34)
          ;
          std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_40);
          iVar7 = 0;
          goto LAB_002d35b4;
        }
      }
      _mmi_vlog(3,"SIFDeviceUpgrade",0xf4,"Failed to get vendor info(%s)",local_20);
      IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0f);
      unaff_w20 = 0xffffffff;
      iVar7 = 1;
    }
    else {
      uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_a0);
      if (((uVar3 < 4) ||
          (pcVar4 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                      (avStack_a0,1), *pcVar4 != -0xf)) ||
         (puVar5 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                      (avStack_a0,2), local_11 != *puVar5)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::string::string(asStack_c0);
        local_10 = 3;
        while (uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_a0),
              local_10 < uVar3) {
          pcVar4 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                     (avStack_a0,local_10);
          if (*pcVar4 != ' ') {
            pcVar4 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                       (avStack_a0,local_10);
                    /* try { // try from 002d33f4 to 002d343f has its CatchHandler @ 002d3620 */
            std::__cxx11::string::push_back(asStack_c0,*pcVar4);
          }
          local_10 = local_10 + 1;
        }
        uVar6 = std::__cxx11::string::c_str(asStack_c0);
        _mmi_vlog(6,"SIFDeviceUpgrade",0xe6,"Vendor info %s: %s",local_20,uVar6);
        std::__cxx11::string::~string(asStack_c0);
      }
      else {
        uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_a0);
                    /* try { // try from 002d347c to 002d35af has its CatchHandler @ 002d3630 */
        _mmi_vlog(4,"SIFDeviceUpgrade",0xe8,"Invalid vendor info response format, size=%zu",uVar6);
      }
      local_28 = 1000;
      std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_30,&local_28);
      std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_30);
      iVar7 = 2;
    }
LAB_002d35b4:
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_a0);
    if (iVar7 == 0) {
      iVar7 = 0;
    }
    else if (iVar7 == 2) {
      iVar7 = 2;
    }
    else {
      iVar7 = 1;
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_88);
    if ((iVar7 != 0) && (iVar7 != 2)) {
      return unaff_w20;
    }
    local_4 = local_4 + 1;
  } while( true );
}

