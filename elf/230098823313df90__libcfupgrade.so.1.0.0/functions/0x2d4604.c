// 功能：SIFDeviceUpgrade：发送 ProgramDataRequest。
// rea decompile_all
// name: mmi::upgrade::SIFDeviceUpgrade::sendProgramDataRequest
// address: 0x2d4604
// body: available
// range: 0x2d4604-0x2d4e1f inclusive
// range: 0x2d4f6c-0x2d4f7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::SIFDeviceUpgrade::sendProgramDataRequest() */

undefined4 __thiscall mmi::upgrade::SIFDeviceUpgrade::sendProgramDataRequest(SIFDeviceUpgrade *this)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  istream *piVar9;
  char *pcVar10;
  undefined8 uVar11;
  ulong uVar12;
  byte *pbVar13;
  long lVar14;
  vector *in_x4;
  vector *pvVar15;
  undefined4 unaff_w19;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_388 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_370 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_358 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_340 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_328 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_310 [24];
  ifstream aiStack_2f8 [528];
  CRC32 aCStack_e8 [8];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_e0 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_c8 [24];
  string asStack_b0 [32];
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  allocator<unsigned_char> aaStack_78 [8];
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  duration<long,std::ratio<1l,1000l>> adStack_48 [8];
  int local_40;
  uchar local_39;
  allocator aaStack_38 [8];
  undefined8 local_30;
  undefined8 local_28 [2];
  uint local_14;
  char local_f;
  byte local_e;
  char local_d;
  undefined4 local_c;
  uint local_8;
  uint local_4;
  
  local_4 = 1;
  local_8 = 0;
  std::__cxx11::string::string(asStack_b0);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_c8);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_e0);
                    /* try { // try from 002d4644 to 002d4687 has its CatchHandler @ 002d4f48 */
  CRC32::CRC32(aCStack_e8);
  local_c = 0x40;
  _mmi_vlog(6,"SIFDeviceUpgrade",0x1c9,"SendDataRequest");
  std::ifstream::ifstream(aiStack_2f8,this + 0x58,8);
                    /* try { // try from 002d468c to 002d4713 has its CatchHandler @ 002d4f38 */
  cVar5 = std::ifstream::is_open();
  if (cVar5 == '\x01') {
    while( true ) {
      piVar9 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                         ((istream *)aiStack_2f8,asStack_b0);
      bVar6 = std::ios::operator_cast_to_bool((ios *)(piVar9 + *(long *)(*(long *)piVar9 + -0x18)));
      if (!bVar6) break;
      cVar5 = std::__cxx11::string::empty(asStack_b0);
      if ((cVar5 == '\x01') ||
         (pcVar10 = (char *)std::__cxx11::string::back(asStack_b0), *pcVar10 != '\r')) {
        bVar6 = false;
      }
      else {
        bVar6 = true;
      }
      if (bVar6) {
        std::__cxx11::string::pop_back(asStack_b0);
      }
                    /* try { // try from 002d4774 to 002d4807 has its CatchHandler @ 002d4e74 */
      local_e = S19Format::getS3Data(asStack_b0,avStack_c8);
      if (local_e == 0) {
        _mmi_vlog(6,"SIFDeviceUpgrade",0x1da,"Not S3 data, skip");
      }
      else {
        local_8 = local_8 + local_e;
        local_88 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(avStack_e0);
        __gnu_cxx::
        __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
        ::__normal_iterator<unsigned_char*>
                  ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                    *)&local_90,(__normal_iterator *)&local_88);
        uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_c8);
        uVar11 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(avStack_c8);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::
        insert<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
                  (avStack_e0,local_90,uVar8,uVar11);
        while (uVar12 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_e0),
              0x3f < uVar12) {
          uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_e0);
          local_80 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_e0);
          uVar11 = __gnu_cxx::
                   __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                   ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                                *)&local_80,0x40);
          std::allocator<unsigned_char>::allocator();
                    /* try { // try from 002d4868 to 002d486b has its CatchHandler @ 002d4e20 */
          std::vector<unsigned_char,std::allocator<unsigned_char>>::
          vector<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
                    (avStack_310,uVar8,uVar11,aaStack_78);
          std::allocator<unsigned_char>::~allocator(aaStack_78);
                    /* try { // try from 002d4894 to 002d4897 has its CatchHandler @ 002d4e58 */
          SIFDevice::getSendDataMsg
                    ((SIFDevice *)(ulong)(byte)this[0xf0],'E',(uchar)local_4,(uint)avStack_310,in_x4
                    );
          std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_340);
          in_x4 = (vector *)0xfa0;
                    /* try { // try from 002d48c8 to 002d4adf has its CatchHandler @ 002d4e3c */
          local_f = sendAndWaitResponse(this,avStack_328,avStack_340,'v',4000,(uchar)this[0xf1]);
          if (local_f == '\x01') {
            uVar12 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_340);
            if (4 < uVar12) {
              pbVar13 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                          (avStack_340,1);
              bVar1 = *pbVar13;
              pbVar13 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                          (avStack_340,2);
              bVar2 = *pbVar13;
              pbVar13 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                          (avStack_340,3);
              bVar3 = *pbVar13;
              pbVar13 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                          (avStack_340,4);
              local_14 = (uint)bVar1 << 0x18 | (uint)bVar2 << 0x10 | (uint)bVar3 << 8 |
                         (uint)*pbVar13;
              if (local_14 != local_4) {
                in_x4 = (vector *)(ulong)local_4;
                _mmi_vlog(3,"SIFDeviceUpgrade",500,"Response seq mismatch: expected %u, got %u",
                          in_x4,local_14);
                std::ifstream::close();
                IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0e);
                unaff_w19 = 0xffffffff;
                bVar6 = false;
                goto LAB_002d4ae4;
              }
            }
            CRC32::update(aCStack_e8,avStack_310);
            local_68 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_e0);
            __gnu_cxx::
            __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
            ::__normal_iterator<unsigned_char*>
                      ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                        *)&local_70,(__normal_iterator *)&local_68);
            local_50 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_e0);
            local_58 = __gnu_cxx::
                       __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                       ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                                    *)&local_50,0x40);
            __gnu_cxx::
            __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
            ::__normal_iterator<unsigned_char*>
                      ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                        *)&local_60,(__normal_iterator *)&local_58);
            std::vector<unsigned_char,std::allocator<unsigned_char>>::erase
                      (avStack_e0,local_70,local_60);
            local_4 = local_4 + 1;
            iVar4 = 0;
            if ((ulong)*(uint *)(this + 0x100) != 0) {
              iVar4 = (int)(((ulong)local_8 * 100) / (ulong)*(uint *)(this + 0x100));
            }
            IUpgradeComponent::notifyProgress((IUpgradeComponent *)this,iVar4);
            local_40 = 10;
            std::chrono::duration<long,std::ratio<1l,1000l>>::duration<int,void>
                      (adStack_48,&local_40);
            std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_48);
            bVar6 = true;
          }
          else {
            in_x4 = (vector *)std::__cxx11::string::c_str((string *)(this + 0x18));
            _mmi_vlog(3,"SIFDeviceUpgrade",0x1eb,"Failed to get send data response(%s)");
            std::ifstream::close();
            IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0e);
            unaff_w19 = 0xffffffff;
            bVar6 = false;
          }
LAB_002d4ae4:
          std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_340);
          std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_328);
          std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_310);
          if (!bVar6) goto LAB_002d4df8;
        }
      }
    }
                    /* try { // try from 002d4b44 to 002d4b47 has its CatchHandler @ 002d4f38 */
    std::ifstream::close();
    cVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(avStack_e0);
    if (cVar5 != '\x01') {
      uVar12 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_e0);
      if (uVar12 < 0x40) {
        lVar14 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_e0);
        local_39 = 0xcc;
        std::allocator<unsigned_char>::allocator();
                    /* try { // try from 002d4bbc to 002d4bbf has its CatchHandler @ 002d4f00 */
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  (avStack_388,0x40 - lVar14,&local_39,aaStack_38);
        std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_38);
        local_28[0] = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(avStack_e0);
        __gnu_cxx::
        __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
        ::__normal_iterator<unsigned_char*>
                  ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                    *)&local_30,(__normal_iterator *)local_28);
        uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_388);
        uVar11 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(avStack_388);
                    /* try { // try from 002d4c08 to 002d4c4f has its CatchHandler @ 002d4f10 */
        std::vector<unsigned_char,std::allocator<unsigned_char>>::
        insert<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
                  (avStack_e0,local_30,uVar8,uVar11);
        uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_388);
        uVar11 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_e0);
        _mmi_vlog(6,"SIFDeviceUpgrade",0x213,"Final packet makeup, added %zu bytes, total size: %zu"
                  ,uVar8,uVar11);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_388);
      }
      uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_e0);
      pvVar15 = (vector *)(ulong)local_4;
                    /* try { // try from 002d4c8c to 002d4cb3 has its CatchHandler @ 002d4f38 */
      _mmi_vlog(6,"SIFDeviceUpgrade",0x216,"Sending final data packet, seq: %u, size: %zu",pvVar15,
                uVar8);
      SIFDevice::getSendDataMsg
                ((SIFDevice *)(ulong)(byte)this[0xf0],'E',(uchar)local_4,(uint)avStack_e0,pvVar15);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_370);
                    /* try { // try from 002d4ce4 to 002d4d63 has its CatchHandler @ 002d4f20 */
      local_d = sendAndWaitResponse(this,avStack_358,avStack_370,'v',4000,(uchar)this[0xf1]);
      bVar6 = local_d == '\x01';
      if (bVar6) {
        CRC32::update(aCStack_e8,avStack_e0);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::clear(avStack_e0);
        local_4 = local_4 + 1;
      }
      else {
        uVar8 = std::__cxx11::string::c_str((string *)(this + 0x18));
        _mmi_vlog(3,"SIFDeviceUpgrade",0x21e,"Failed to get final data response(%s)",uVar8);
        IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0e);
        unaff_w19 = 0xffffffff;
      }
      std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_370);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_358);
      if (!bVar6) goto LAB_002d4df8;
    }
                    /* try { // try from 002d4db4 to 002d4df3 has its CatchHandler @ 002d4f38 */
    uVar7 = CRC32::finalize(aCStack_e8);
    *(undefined4 *)(this + 0xfc) = uVar7;
    _mmi_vlog(6,"SIFDeviceUpgrade",0x229,"Get CRC32: 0x%X",*(undefined4 *)(this + 0xfc));
    unaff_w19 = 0;
  }
  else {
    uVar8 = std::__cxx11::string::c_str((string *)(this + 0x58));
    _mmi_vlog(3,"SIFDeviceUpgrade",0x1cc,"Failed to open file: %s",uVar8);
    IUpgradeComponent::notifyStatus((IUpgradeComponent *)this,0xffffffff,0xff0a);
    unaff_w19 = 0xffffffff;
  }
LAB_002d4df8:
  std::ifstream::~ifstream(aiStack_2f8);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_e0);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_c8);
  std::__cxx11::string::~string(asStack_b0);
  return unaff_w19;
}

