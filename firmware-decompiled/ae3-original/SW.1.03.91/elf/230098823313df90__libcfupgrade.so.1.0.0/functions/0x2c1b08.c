// 功能：UDSDeviceCanUpgrade：解析 AndTransferS19FileStream。
// rea decompile_all
// name: mmi::upgrade::UDSDeviceCanUpgrade::parseAndTransferS19FileStream
// address: 0x2c1b08
// body: available
// range: 0x2c1b08-0x2c23e3 inclusive
// range: 0x2c251c-0x2c252f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UDSDeviceCanUpgrade::parseAndTransferS19FileStream(std::__cxx11::string const&,
   unsigned int, unsigned int, unsigned int, unsigned int, unsigned int) */

undefined4 __thiscall
mmi::upgrade::UDSDeviceCanUpgrade::parseAndTransferS19FileStream
          (UDSDeviceCanUpgrade *this,string *param_1,uint param_2,uint param_3,uint param_4,
          uint param_5,uint param_6)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  istream *piVar7;
  char *pcVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined4 unaff_w20;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_368 [28];
  uint local_34c;
  vector<char,std::allocator<char>> avStack_348 [24];
  string asStack_330 [32];
  ifstream aiStack_310 [528];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_100 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_e8 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_d0 [28];
  uint local_b4;
  string asStack_b0 [32];
  allocator<char> aaStack_90 [8];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  allocator<unsigned_char> aaStack_70 [8];
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48 [2];
  uint local_38;
  int local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  char local_15;
  uint local_14;
  int local_10;
  char local_9;
  uint local_8;
  uint local_4;
  
  if (param_2 < 3) {
    _mmi_vlog(3,"UDSDeviceCanUpgrade",0x1d7,"Invalid block size: %d, must be > 2",param_2);
    unaff_w20 = 0;
  }
  else {
    local_14 = param_2 - 2;
    _mmi_vlog(6,"UDSDeviceCanUpgrade",0x1dc,
              "parseAndTransferS19FileStream: segment=0x%08X size=%u, ECU max receive=%d, max payload=%d"
              ,param_3,param_4,param_2,local_14);
    local_15 = '\0';
    local_b4 = 0;
    local_4 = 1;
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_d0);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_e8);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_100);
    local_8 = 0;
    local_9 = '\0';
    local_10 = 0;
    local_1c = param_3 + param_4;
                    /* try { // try from 002c1c04 to 002c1c07 has its CatchHandler @ 002c24f8 */
    std::ifstream::ifstream(aiStack_310,param_1,8);
                    /* try { // try from 002c1c0c to 002c1c57 has its CatchHandler @ 002c24e8 */
    cVar1 = std::ifstream::is_open();
    if (cVar1 == '\x01') {
      std::__cxx11::string::string(asStack_330);
LAB_002c1c68:
      do {
                    /* try { // try from 002c1c70 to 002c1c87 has its CatchHandler @ 002c24d8 */
        piVar7 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                           ((istream *)aiStack_310,asStack_330);
        bVar2 = std::ios::operator_cast_to_bool
                          ((ios *)(piVar7 + *(long *)(*(long *)piVar7 + -0x18)));
        if (!bVar2) {
                    /* try { // try from 002c2274 to 002c23af has its CatchHandler @ 002c24d8 */
          std::ifstream::close();
          cVar1 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(avStack_100);
          if (cVar1 != '\x01') {
            cVar1 = sendDataBlock(this,local_4,local_8,avStack_100,avStack_e8);
            if (cVar1 != '\x01') {
              _mmi_vlog(3,"UDSDeviceCanUpgrade",0x255,"Failed to send final data block %d",local_4);
              unaff_w20 = 0;
              goto LAB_002c23b4;
            }
            local_4 = local_4 + 1;
            iVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_100);
            local_10 = local_10 + iVar4;
            if (*(long *)(this + 0xe8) != 0) {
              local_20 = param_5 + local_10;
              local_24 = 0;
              if (param_6 != 0) {
                local_24 = (uint)(local_20 * 0x62) / param_6;
              }
              local_24 = local_24 + 1;
              uVar5 = local_24;
              if (99 < local_24) {
                uVar5 = 99;
              }
              IUpgradeComponent::notifyProgress((IUpgradeComponent *)this,uVar5);
            }
          }
          _mmi_vlog(6,"UDSDeviceCanUpgrade",0x263,"Segment 0x%08X complete: %d blocks sent",param_3,
                    local_4 - 1);
          unaff_w20 = 1;
          goto LAB_002c23b4;
        }
        while( true ) {
          cVar1 = std::__cxx11::string::empty(asStack_330);
          if ((cVar1 == '\x01') ||
             ((pcVar8 = (char *)std::__cxx11::string::back(asStack_330), *pcVar8 != '\r' &&
              (pcVar8 = (char *)std::__cxx11::string::back(asStack_330), *pcVar8 != '\n')))) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
          if (!bVar2) break;
          std::__cxx11::string::pop_back(asStack_330);
        }
        cVar1 = std::__cxx11::string::empty(asStack_330);
      } while (cVar1 != '\0');
      bVar2 = false;
      uVar9 = std::__cxx11::string::size(asStack_330);
      if (uVar9 < 2) {
LAB_002c1d58:
        bVar3 = true;
      }
      else {
                    /* try { // try from 002c1d34 to 002c1d37 has its CatchHandler @ 002c23e4 */
        std::__cxx11::string::substr((ulong)asStack_330,0);
        bVar2 = true;
        bVar3 = std::operator!=(asStack_b0,"S3");
        if (bVar3) goto LAB_002c1d58;
        bVar3 = false;
      }
      if (bVar2) {
        std::__cxx11::string::~string(asStack_b0);
      }
      if (bVar3) {
        uVar6 = std::__cxx11::string::c_str(asStack_330);
                    /* try { // try from 002c1dac to 002c1daf has its CatchHandler @ 002c24d8 */
        _mmi_vlog(7,"UDSDeviceCanUpgrade",0x1fc,"Skip non-S3 record: %s",uVar6);
        goto LAB_002c1c68;
      }
      uVar6 = std::__cxx11::string::begin(asStack_330);
      uVar10 = std::__cxx11::string::end(asStack_330);
      std::allocator<char>::allocator();
                    /* try { // try from 002c1de8 to 002c1deb has its CatchHandler @ 002c2400 */
      std::vector<char,std::allocator<char>>::
      vector<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,void>
                (avStack_348,uVar6,uVar10,aaStack_90);
      std::allocator<char>::~allocator(aaStack_90);
      local_34c = 0;
                    /* try { // try from 002c1e08 to 002c2063 has its CatchHandler @ 002c2444 */
      local_15 = S19Format::parseS3Data(avStack_348,&local_34c,&local_b4,avStack_d0);
      if (local_15 == '\0') {
        uVar6 = std::__cxx11::string::c_str(asStack_330);
        _mmi_vlog(4,"UDSDeviceCanUpgrade",0x208,"Failed to parse S3 record: %s",uVar6);
        iVar4 = 0;
      }
      else if ((local_b4 < param_3) || (local_1c <= local_b4)) {
        _mmi_vlog(7,"UDSDeviceCanUpgrade",0x20e,"Skip S3 record outside segment: addr=0x%08X",
                  local_b4);
        iVar4 = 0;
      }
      else {
        if (local_9 == '\x01') {
          iVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_100);
          local_28 = local_8 + iVar4;
          if (local_28 != local_b4) {
            cVar1 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(avStack_100);
            if (cVar1 != '\x01') {
              cVar1 = sendDataBlock(this,local_4,local_8,avStack_100,avStack_e8);
              if (cVar1 != '\x01') {
                _mmi_vlog(3,"UDSDeviceCanUpgrade",0x21e,
                          "Failed to send data block %d (address gap flush)",local_4);
                std::ifstream::close();
                unaff_w20 = 0;
                iVar4 = 1;
                goto LAB_002c224c;
              }
              local_4 = local_4 + 1;
              iVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_100);
              local_10 = local_10 + iVar4;
              if (*(long *)(this + 0xe8) != 0) {
                local_2c = param_5 + local_10;
                local_30 = 0;
                if (param_6 != 0) {
                  local_30 = (uint)(local_2c * 0x62) / param_6;
                }
                local_30 = local_30 + 1;
                uVar5 = local_30;
                if (99 < local_30) {
                  uVar5 = 99;
                }
                IUpgradeComponent::notifyProgress((IUpgradeComponent *)this,uVar5);
              }
              std::vector<unsigned_char,std::allocator<unsigned_char>>::clear(avStack_100);
            }
            local_8 = local_b4;
          }
        }
        else {
          local_8 = local_b4;
          local_9 = '\x01';
        }
        local_80 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(avStack_100);
        __gnu_cxx::
        __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
        ::__normal_iterator<unsigned_char*>
                  ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                    *)&local_88,(__normal_iterator *)&local_80);
        uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_d0);
        uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(avStack_d0);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::
        insert<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
                  (avStack_100,local_88,uVar6,uVar10);
        do {
          uVar9 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_100);
          if (uVar9 < local_14) {
            iVar4 = 2;
            goto LAB_002c224c;
          }
          uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_100);
          local_78 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_100);
          uVar10 = __gnu_cxx::
                   __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                   ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                                *)&local_78,(ulong)local_14);
          std::allocator<unsigned_char>::allocator();
                    /* try { // try from 002c20cc to 002c20cf has its CatchHandler @ 002c241c */
          std::vector<unsigned_char,std::allocator<unsigned_char>>::
          vector<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
                    (avStack_368,uVar6,uVar10,aaStack_70);
          std::allocator<unsigned_char>::~allocator(aaStack_70);
          local_60 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_100);
          __gnu_cxx::
          __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
          ::__normal_iterator<unsigned_char*>
                    ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                      *)&local_68,(__normal_iterator *)&local_60);
          local_48[0] = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_100)
          ;
          local_50 = __gnu_cxx::
                     __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                     ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                                  *)local_48,(ulong)local_14);
          __gnu_cxx::
          __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
          ::__normal_iterator<unsigned_char*>
                    ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                      *)&local_58,(__normal_iterator *)&local_50);
                    /* try { // try from 002c2124 to 002c2223 has its CatchHandler @ 002c2430 */
          std::vector<unsigned_char,std::allocator<unsigned_char>>::erase
                    (avStack_100,local_68,local_58);
          cVar1 = sendDataBlock(this,local_4,local_8,avStack_368,avStack_e8);
          if (cVar1 == '\x01') {
            local_4 = local_4 + 1;
            local_8 = local_8 + local_14;
            local_10 = local_10 + local_14;
            if (*(long *)(this + 0xe8) != 0) {
              local_34 = param_5 + local_10;
              local_38 = 0;
              if (param_6 != 0) {
                local_38 = (uint)(local_34 * 0x62) / param_6;
              }
              local_38 = local_38 + 1;
              uVar5 = local_38;
              if (99 < local_38) {
                uVar5 = 99;
              }
              IUpgradeComponent::notifyProgress((IUpgradeComponent *)this,uVar5);
            }
            bVar2 = true;
          }
          else {
            _mmi_vlog(3,"UDSDeviceCanUpgrade",0x23b,"Failed to send data block %d",local_4);
            std::ifstream::close();
            unaff_w20 = 0;
            bVar2 = false;
          }
          std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_368);
        } while (bVar2);
        iVar4 = 1;
      }
LAB_002c224c:
      std::vector<char,std::allocator<char>>::~vector(avStack_348);
      if ((iVar4 == 0) || (iVar4 == 2)) goto LAB_002c1c68;
LAB_002c23b4:
      std::__cxx11::string::~string(asStack_330);
    }
    else {
      uVar6 = std::__cxx11::string::c_str(param_1);
      _mmi_vlog(3,"UDSDeviceCanUpgrade",0x1ed,"Failed to open file: %s",uVar6);
      unaff_w20 = 0;
    }
    std::ifstream::~ifstream(aiStack_310);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_100);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_e8);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_d0);
  }
  return unaff_w20;
}

