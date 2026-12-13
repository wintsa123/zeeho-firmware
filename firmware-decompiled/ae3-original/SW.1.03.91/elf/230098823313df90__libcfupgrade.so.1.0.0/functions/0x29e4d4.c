// 功能：功能未能确认；记录 RS485DeviceUpgrade 日志“Initializing rs485 upgrade...”。
// rea decompile_all
// name: mmi::upgrade::RS485DeviceUpgrade::initialize
// address: 0x29e4d4
// body: available
// range: 0x29e4d4-0x29ed83 inclusive
// range: 0x29ee28-0x29ee37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::RS485DeviceUpgrade::initialize() */

undefined8 __thiscall mmi::upgrade::RS485DeviceUpgrade::initialize(RS485DeviceUpgrade *this)

{
  undefined4 uVar1;
  undefined1 uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  ulong uVar8;
  long *plVar9;
  char *pcVar10;
  long lVar11;
  ulong uVar12;
  code *pcVar13;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_168 [24];
  undefined8 local_150;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_148 [16];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_138 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_120 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_108 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_f0 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_d8 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_c0 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_a8 [31];
  uchar uStack_89;
  duration<long,std::ratio<1l,1000l>> adStack_88 [12];
  int local_7c;
  allocator aaStack_78 [8];
  string asStack_70 [32];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_50 [16];
  duration<long,std::ratio<1l,1000l>> adStack_40 [8];
  undefined8 local_38;
  undefined8 local_30;
  duration<long,std::ratio<1l,1000l>> adStack_28 [12];
  int local_1c;
  char local_17;
  byte local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  char local_11;
  double local_10;
  byte local_5;
  byte local_4;
  byte local_3;
  byte local_2;
  byte local_1;
  
  local_1 = 0;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_a8);
  local_12 = 10;
  local_13 = 6;
  local_14 = 10;
  local_15 = 0x14;
  local_16 = 0;
                    /* try { // try from 0029e538 to 0029e563 has its CatchHandler @ 0029ee14 */
  _mmi_vlog(6,"RS485DeviceUpgrade",0xc5,"Initializing rs485 upgrade...");
  getVendorInfo(this);
  local_7c = 1000;
  std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_88,&local_7c);
  std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_88);
  std::allocator<unsigned_char>::allocator();
                    /* try { // try from 0029e57c to 0029e57f has its CatchHandler @ 0029ed84 */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_c0,0x30,aaStack_78);
  std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_78);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_d8);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_f0);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_108);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_120);
                    /* try { // try from 0029e5b4 to 0029e5b7 has its CatchHandler @ 0029ede4 */
  std::__cxx11::string::string(asStack_70,(string *)(this + 0x58));
                    /* try { // try from 0029e5cc to 0029e5cf has its CatchHandler @ 0029ed94 */
  cVar4 = S19Format::getS0Data(asStack_70,avStack_d8,avStack_f0,avStack_108,avStack_120);
  std::__cxx11::string::~string(asStack_70);
  if (cVar4 == '\x01') {
    puVar7 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_c0,0);
    *puVar7 = 0x10;
    puVar7 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_c0,1);
    *puVar7 = 2;
    local_16 = 2;
    local_2 = 0;
    while ((uVar12 = (ulong)local_2,
           uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_d8),
           uVar12 < uVar8 && (local_2 < 10))) {
      puVar7 = (undefined1 *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                         (avStack_d8,(ulong)local_2);
      uVar2 = *puVar7;
      puVar7 = (undefined1 *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                         (avStack_c0,(long)(int)((uint)local_2 + (uint)local_16));
      *puVar7 = uVar2;
      local_2 = local_2 + 1;
    }
    local_16 = local_16 + 10;
    local_3 = 0;
    while ((uVar12 = (ulong)local_3,
           uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_f0),
           uVar12 < uVar8 && (local_3 < 6))) {
      puVar7 = (undefined1 *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                         (avStack_f0,(ulong)local_3);
      uVar2 = *puVar7;
      puVar7 = (undefined1 *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                         (avStack_c0,(long)(int)((uint)local_3 + (uint)local_16));
      *puVar7 = uVar2;
      local_3 = local_3 + 1;
    }
    local_16 = local_16 + 6;
    local_4 = 0;
    while ((uVar12 = (ulong)local_4,
           uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_108),
           uVar12 < uVar8 && (local_4 < 10))) {
      puVar7 = (undefined1 *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                         (avStack_108,(ulong)local_4);
      uVar2 = *puVar7;
      puVar7 = (undefined1 *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                         (avStack_c0,(long)(int)((uint)local_4 + (uint)local_16));
      *puVar7 = uVar2;
      local_4 = local_4 + 1;
    }
    local_16 = local_16 + 10;
    local_5 = 0;
    while ((uVar12 = (ulong)local_5,
           uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_120),
           uVar12 < uVar8 && (local_5 < 0x14))) {
      puVar7 = (undefined1 *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                         (avStack_120,(ulong)local_5);
      uVar2 = *puVar7;
      puVar7 = (undefined1 *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                         (avStack_c0,(long)(int)((uint)local_5 + (uint)local_16));
      *puVar7 = uVar2;
      local_5 = local_5 + 1;
    }
    _mmi_vlog(6,"RS485DeviceUpgrade",0xf3,"Sending boot request...");
    RS485Device::getRequestBootMsg((uchar)this[0xf1],'0',avStack_c0);
                    /* try { // try from 0029e8c0 to 0029e8c3 has its CatchHandler @ 0029edd4 */
    std::
    make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>&>
              (avStack_138);
    while (local_1 < 3) {
      plVar9 = (long *)std::
                       __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(*(long *)(this + 0xe8) + 8));
      pcVar13 = *(code **)(*plVar9 + 0x50);
      uVar1 = *(undefined4 *)(this + 0xf4);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_50,asStack_148);
                    /* try { // try from 0029e920 to 0029e923 has its CatchHandler @ 0029eda4 */
      iVar5 = (*pcVar13)(plVar9,2,uVar1,0,asStack_50,1);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_50);
      if (iVar5 == 0) {
        local_10 = 0.0;
        local_11 = '\0';
        do {
          if (2000.0 <= local_10) break;
          std::vector<unsigned_char,std::allocator<unsigned_char>>::clear(avStack_a8);
          local_150 = std::chrono::_V2::steady_clock::now();
          (**(code **)(**(long **)(this + 0xe8) + 0xd0))
                    (avStack_168,*(undefined8 *)(this + 0xe8),*(undefined4 *)(this + 0xf8),500);
                    /* try { // try from 0029eaa0 to 0029ec0b has its CatchHandler @ 0029edb4 */
          local_17 = RS485Device::unpackMessage(avStack_168,&uStack_89,avStack_a8);
          if ((local_17 == ' ') &&
             (pcVar10 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                          (avStack_a8,0), *pcVar10 == 'P')) {
            bVar3 = true;
          }
          else {
            bVar3 = false;
          }
          if (bVar3) {
            _mmi_vlog(6,"RS485DeviceUpgrade",0x10e,"Positive response for boot data");
            local_11 = '\x01';
            bVar3 = false;
          }
          else {
            if ((local_17 == '\x03') &&
               (pcVar10 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::
                                  operator[](avStack_a8,0), *pcVar10 == '\x7f')) {
              bVar3 = true;
            }
            else {
              bVar3 = false;
            }
            if (bVar3) {
              puVar7 = (undefined1 *)
                       std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                 (avStack_a8,2);
              _mmi_vlog(3,"RS485DeviceUpgrade",0x114,"Negative response for boot data(%x)",*puVar7);
              local_170 = std::chrono::_V2::steady_clock::now();
              local_38 = std::chrono::operator-((time_point *)&local_170,(time_point *)&local_150);
              local_178 = std::chrono::
                          duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                                    ((duration *)&local_38);
              lVar11 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                                 ((duration<long,std::ratio<1l,1000l>> *)&local_178);
              local_10 = local_10 + (double)lVar11;
              local_11 = '\0';
              bVar3 = true;
            }
            else {
              uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_168);
              _mmi_vlog(3,"RS485DeviceUpgrade",0x11c,"Invalid response size(%d)",uVar6);
              local_180 = std::chrono::_V2::steady_clock::now();
              local_30 = std::chrono::operator-((time_point *)&local_180,(time_point *)&local_150);
              local_188 = std::chrono::
                          duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                                    ((duration *)&local_30);
              lVar11 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                                 ((duration<long,std::ratio<1l,1000l>> *)&local_188);
              local_10 = local_10 + (double)lVar11;
              local_11 = '\0';
              bVar3 = true;
            }
          }
          std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_168);
        } while (bVar3);
        if (local_11 == '\x01') {
          local_1c = 1000;
          std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>(adStack_28,&local_1c)
          ;
          std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_28);
          break;
        }
        local_1 = local_1 + 1;
        if (2 < local_1) {
          uVar6 = std::__cxx11::string::c_str((string *)(this + 0x18));
                    /* try { // try from 0029ecc8 to 0029ed2f has its CatchHandler @ 0029edc4 */
          _mmi_vlog(3,"RS485DeviceUpgrade",0x127,"Failed to get boot response(%s)",uVar6);
          IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0f);
          unInit(this);
          uVar6 = 0xffffffff;
          goto LAB_0029ed3c;
        }
        _mmi_vlog(6,"RS485DeviceUpgrade",300,"Retrying to get boot response...");
      }
      else {
        uVar6 = std::__cxx11::string::c_str((string *)(this + 0x18));
                    /* try { // try from 0029e974 to 0029ea93 has its CatchHandler @ 0029edc4 */
        _mmi_vlog(3,"RS485DeviceUpgrade",0xf8,"Failed to send boot request(%s)",uVar6);
        local_1 = local_1 + 1;
        if (2 < local_1) {
          uVar6 = std::__cxx11::string::c_str((string *)(this + 0x18));
          _mmi_vlog(3,"RS485DeviceUpgrade",0xfb,"Failed to send boot request(%s)",uVar6);
          IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0f);
          unInit(this);
          uVar6 = 0xffffffff;
          goto LAB_0029ed3c;
        }
        _mmi_vlog(6,"RS485DeviceUpgrade",0x100,"Retrying to send boot request...");
        std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>
                  (adStack_40,(int *)&DAT_002e4bd0);
        std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_40);
      }
    }
    uVar6 = 0;
LAB_0029ed3c:
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_148);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_138);
  }
  else {
    uVar6 = std::__cxx11::string::c_str((string *)(this + 0x18));
                    /* try { // try from 0029e620 to 0029e8b3 has its CatchHandler @ 0029ede4 */
    _mmi_vlog(3,"RS485DeviceUpgrade",0xd2,"Failed to get s19 data(%s)",uVar6);
    IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0f);
    unInit(this);
    uVar6 = 0xffffffff;
  }
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_120);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_108);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_f0);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_d8);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_c0);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_a8);
  return uVar6;
}

