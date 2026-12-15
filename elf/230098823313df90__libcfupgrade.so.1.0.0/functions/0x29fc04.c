// 功能：RS485DeviceUpgrade：发送 DataRequest。
// rea decompile_all
// name: mmi::upgrade::RS485DeviceUpgrade::sendDataRequest
// address: 0x29fc04
// body: available
// range: 0x29fc04-0x2a056f inclusive
// range: 0x2a06c8-0x2a06db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::RS485DeviceUpgrade::sendDataRequest() */

undefined4 __thiscall mmi::upgrade::RS485DeviceUpgrade::sendDataRequest(RS485DeviceUpgrade *this)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  istream *piVar10;
  undefined8 uVar11;
  long lVar12;
  long *plVar13;
  char *pcVar14;
  byte *pbVar15;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *in_x4;
  undefined4 unaff_w19;
  code *pcVar16;
  undefined8 local_398;
  undefined8 local_390;
  undefined8 local_388;
  undefined8 local_380;
  undefined8 local_378;
  undefined8 local_370;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_368 [24];
  undefined8 local_350;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_348 [16];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_338 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_320 [24];
  ifstream aiStack_308 [528];
  CRC32 aCStack_f8 [8];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_f0 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_d8 [24];
  string asStack_c0 [39];
  uchar uStack_99;
  undefined8 local_98;
  undefined8 local_90;
  uchar local_81;
  allocator aaStack_80 [8];
  undefined8 local_78;
  undefined8 local_70;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_68 [16];
  duration<long,std::ratio<1l,1000l>> adStack_58 [8];
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  duration<long,std::ratio<1l,1000l>> adStack_38 [12];
  int local_2c [3];
  uint local_20;
  char local_1b;
  byte local_1a;
  char local_19;
  double local_18;
  int local_c;
  uint local_8;
  byte local_1;
  
  local_1 = 0;
  local_1a = 0;
  local_8 = 1;
  local_c = 0;
  std::__cxx11::string::string(asStack_c0);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_d8);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_f0);
                    /* try { // try from 0029fc4c to 0029fc87 has its CatchHandler @ 002a06a4 */
  CRC32::CRC32(aCStack_f8);
  _mmi_vlog(6,"RS485DeviceUpgrade",0x1fa,"SendDataRequest");
  std::ifstream::ifstream(aiStack_308,this + 0x58,8);
                    /* try { // try from 0029fc8c to 0029fd1b has its CatchHandler @ 002a0694 */
  cVar5 = std::ifstream::is_open();
  if (cVar5 == '\x01') {
    do {
      do {
        while( true ) {
          piVar10 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                              ((istream *)aiStack_308,asStack_c0);
          bVar6 = std::ios::operator_cast_to_bool
                            ((ios *)(piVar10 + *(long *)(*(long *)piVar10 + -0x18)));
          if (!bVar6) {
                    /* try { // try from 002a04e0 to 002a0543 has its CatchHandler @ 002a0694 */
            std::ifstream::close();
            uVar8 = CRC32::finalize(aCStack_f8);
            *(undefined4 *)(this + 0xfc) = uVar8;
            _mmi_vlog(6,"RS485DeviceUpgrade",0x26e,"get CRC32: %x",*(undefined4 *)(this + 0xfc));
            local_2c[0] = 1000;
            std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>
                      (adStack_38,local_2c);
            std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_38);
            unaff_w19 = 0;
            goto LAB_002a0548;
          }
                    /* try { // try from 0029fd30 to 0029fdc3 has its CatchHandler @ 002a0600 */
          local_1a = S19Format::getS3Data(asStack_c0,avStack_d8);
          if (local_1a != 0) break;
          _mmi_vlog(3,"RS485DeviceUpgrade",0x208,"not s3 data, skip");
        }
        local_c = local_c + (uint)local_1a;
        local_90 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(avStack_f0);
        __gnu_cxx::
        __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
        ::__normal_iterator<unsigned_char*>
                  ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                    *)&local_98,(__normal_iterator *)&local_90);
        uVar9 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_d8);
        uVar11 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(avStack_d8);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::
        insert<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
                  (avStack_f0,local_98,uVar9,uVar11);
        if ((local_c == *(int *)(this + 0x100)) && (this[0x104] != (RS485DeviceUpgrade)0x0)) {
          lVar12 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_f0);
          local_81 = '\0';
          std::allocator<unsigned_char>::allocator();
                    /* try { // try from 0029fe20 to 0029fe23 has its CatchHandler @ 002a0570 */
          std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                    (avStack_320,0x40 - lVar12,&local_81,aaStack_80);
          std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_80);
          local_70 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(avStack_f0);
          __gnu_cxx::
          __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
          ::__normal_iterator<unsigned_char*>
                    ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                      *)&local_78,(__normal_iterator *)&local_70);
          uVar9 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_320);
          uVar11 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(avStack_320);
                    /* try { // try from 0029fe6c to 0029feb3 has its CatchHandler @ 002a058c */
          std::vector<unsigned_char,std::allocator<unsigned_char>>::
          insert<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
                    (avStack_f0,local_78,uVar9,uVar11);
          in_x4 = (shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                  std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_320);
          uVar9 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_f0);
          _mmi_vlog(6,"RS485DeviceUpgrade",0x211,"Makeup msg, size: %d, current size:%d",in_x4,uVar9
                   );
          std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_320);
        }
        lVar12 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_f0);
      } while (lVar12 != 0x40);
      local_1 = 0;
                    /* try { // try from 0029fefc to 0029feff has its CatchHandler @ 002a0600 */
      RS485Device::getSendDataMsg
                ((RS485Device *)(ulong)(byte)this[0xf1],'E',(uchar)local_8,(uint)avStack_f0,in_x4);
                    /* try { // try from 0029ff0c to 0029ff0f has its CatchHandler @ 002a05e4 */
      std::
      make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>&>
                (avStack_338);
      in_x4 = (shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)(ulong)local_8
      ;
                    /* try { // try from 0029ff34 to 0029ff37 has its CatchHandler @ 002a05d0 */
      _mmi_vlog(6,"RS485DeviceUpgrade",0x218,"ready to send data, seq: 0x%x");
      while (local_1 < 3) {
        plVar13 = (long *)std::
                          __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                          ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                        *)(*(long *)(this + 0xe8) + 8));
        pcVar16 = *(code **)(*plVar13 + 0x50);
        uVar8 = *(undefined4 *)(this + 0xf4);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_68,asStack_348);
        in_x4 = asStack_68;
                    /* try { // try from 0029ff94 to 0029ff97 has its CatchHandler @ 002a05a8 */
        iVar7 = (*pcVar16)(plVar13,2,uVar8,0,in_x4,1);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_68);
        if (iVar7 == 0) {
          local_18 = 0.0;
          local_19 = '\0';
          do {
            if (2000.0 <= local_18) break;
            std::vector<unsigned_char,std::allocator<unsigned_char>>::clear(avStack_d8);
            local_350 = std::chrono::_V2::steady_clock::now();
            in_x4 = *(shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> **)
                     (this + 0xe8);
            (**(code **)(**(long **)(this + 0xe8) + 0xd0))
                      (avStack_368,in_x4,*(undefined4 *)(this + 0xf8),500);
                    /* try { // try from 002a0118 to 002a038b has its CatchHandler @ 002a05bc */
            local_1b = RS485Device::unpackMessage(avStack_368,&uStack_99,avStack_d8);
            if ((local_1b == '\x03') &&
               (pcVar14 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::
                                  operator[](avStack_d8,0), *pcVar14 == 'v')) {
              bVar6 = true;
            }
            else {
              bVar6 = false;
            }
            if (bVar6) {
              pbVar15 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                          (avStack_d8,2);
              in_x4 = (shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                      (ulong)*pbVar15;
              _mmi_vlog(3,"RS485DeviceUpgrade",0x232,"Negative response for send data(%x)");
              local_370 = std::chrono::_V2::steady_clock::now();
              local_50 = std::chrono::operator-((time_point *)&local_370,(time_point *)&local_350);
              local_378 = std::chrono::
                          duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                                    ((duration *)&local_50);
              lVar12 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                                 ((duration<long,std::ratio<1l,1000l>> *)&local_378);
              local_18 = local_18 + (double)lVar12;
              local_19 = '\0';
              bVar6 = false;
            }
            else {
              if ((local_1b == '\x05') &&
                 (pcVar14 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::
                                    operator[](avStack_d8,0), *pcVar14 == 'v')) {
                bVar6 = true;
              }
              else {
                bVar6 = false;
              }
              if (bVar6) {
                pbVar15 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::
                                  operator[](avStack_d8,1);
                bVar1 = *pbVar15;
                pbVar15 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::
                                  operator[](avStack_d8,2);
                bVar2 = *pbVar15;
                pbVar15 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::
                                  operator[](avStack_d8,3);
                bVar3 = *pbVar15;
                pbVar15 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::
                                  operator[](avStack_d8,4);
                local_20 = (uint)bVar1 << 0x18 | (uint)bVar2 << 0x10 | (uint)bVar3 << 8 |
                           (uint)*pbVar15;
                if (local_20 == local_8) {
                  CRC32::update(aCStack_f8,avStack_f0);
                  std::vector<unsigned_char,std::allocator<unsigned_char>>::clear(avStack_f0);
                  local_8 = local_8 + 1;
                  uVar4 = 0;
                  if (*(uint *)(this + 0x100) != 0) {
                    uVar4 = (uint)(local_c * 100) / *(uint *)(this + 0x100);
                  }
                  IUpgradeComponent::notifyProgress((IUpgradeComponent *)this,uVar4);
                  local_19 = '\x01';
                  bVar6 = true;
                }
                else {
                  in_x4 = (shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                          (ulong)local_8;
                  _mmi_vlog(4,"RS485DeviceUpgrade",0x23b,
                            "Response seq mismatch: expected 0x%x, got 0x%x",in_x4,local_20);
                  local_380 = std::chrono::_V2::steady_clock::now();
                  local_48 = std::chrono::operator-
                                       ((time_point *)&local_380,(time_point *)&local_350);
                  local_388 = std::chrono::
                              duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                                        ((duration *)&local_48);
                  lVar12 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                                     ((duration<long,std::ratio<1l,1000l>> *)&local_388);
                  local_18 = local_18 + (double)lVar12;
                  local_19 = '\0';
                  bVar6 = false;
                }
              }
              else {
                in_x4 = (shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                        std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_368);
                _mmi_vlog(3,"RS485DeviceUpgrade",0x24b,"Invalid response size(%d)");
                local_390 = std::chrono::_V2::steady_clock::now();
                local_40 = std::chrono::operator-((time_point *)&local_390,(time_point *)&local_350)
                ;
                local_398 = std::chrono::
                            duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                                      ((duration *)&local_40);
                lVar12 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                                   ((duration<long,std::ratio<1l,1000l>> *)&local_398);
                local_18 = local_18 + (double)lVar12;
                local_19 = '\0';
                bVar6 = false;
              }
            }
            std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_368);
          } while (!bVar6);
          if (local_19 == '\x01') break;
          local_1 = local_1 + 1;
          if (2 < local_1) {
            in_x4 = (shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                    std::__cxx11::string::c_str((string *)(this + 0x18));
                    /* try { // try from 002a0448 to 002a0493 has its CatchHandler @ 002a05d0 */
            _mmi_vlog(3,"RS485DeviceUpgrade",0x256,"Failed to get send data response(%s)");
            IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0e);
            unInit(this);
            unaff_w19 = 0xffffffff;
            bVar6 = false;
            goto LAB_002a04a4;
          }
          _mmi_vlog(6,"RS485DeviceUpgrade",0x25b,"Retrying to get send data response...");
        }
        else {
          in_x4 = (shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                  std::__cxx11::string::c_str((string *)(this + 0x18));
                    /* try { // try from 0029ffe8 to 002a010b has its CatchHandler @ 002a05d0 */
          _mmi_vlog(3,"RS485DeviceUpgrade",0x21b,"Failed to send data request(%s)");
          local_1 = local_1 + 1;
          if (2 < local_1) {
            in_x4 = (shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                    std::__cxx11::string::c_str((string *)(this + 0x18));
            _mmi_vlog(3,"RS485DeviceUpgrade",0x21e,"Failed to send start trans data request(%s)");
            IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0f);
            unInit(this);
            unaff_w19 = 0xffffffff;
            bVar6 = false;
            goto LAB_002a04a4;
          }
          _mmi_vlog(6,"RS485DeviceUpgrade",0x223,"Retrying to send data request...");
          std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>
                    (adStack_58,(int *)&DAT_002e4bd0);
          std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_58);
        }
      }
      bVar6 = true;
LAB_002a04a4:
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_348);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_338);
    } while (bVar6);
  }
  else {
    uVar9 = std::__cxx11::string::c_str((string *)(this + 0x58));
    _mmi_vlog(3,"RS485DeviceUpgrade",0x1fd,"Failed to open file: %s",uVar9);
    IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0a);
    unInit(this);
    unaff_w19 = 0xffffffff;
  }
LAB_002a0548:
  std::ifstream::~ifstream(aiStack_308);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_f0);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_d8);
  std::__cxx11::string::~string(asStack_c0);
  return unaff_w19;
}

