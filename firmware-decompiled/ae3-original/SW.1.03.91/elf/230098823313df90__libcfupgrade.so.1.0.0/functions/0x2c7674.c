// 功能：UDSDeviceCanUpgrade：接收 CanTpMessage。
// rea decompile_all
// name: mmi::upgrade::UDSDeviceCanUpgrade::receiveCanTpMessage
// address: 0x2c7674
// body: available
// range: 0x2c7674-0x2c7fcf inclusive
// range: 0x2c8068-0x2c807b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UDSDeviceCanUpgrade::receiveCanTpMessage(std::vector<unsigned char,
   std::allocator<unsigned char> >&, unsigned int) */

undefined4 __thiscall
mmi::upgrade::UDSDeviceCanUpgrade::receiveCanTpMessage
          (UDSDeviceCanUpgrade *this,vector *param_1,uint param_2)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  byte *pbVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong *puVar9;
  ushort *puVar10;
  undefined1 *puVar11;
  uint *puVar12;
  ulong uVar13;
  int iVar14;
  undefined4 unaff_w20;
  uint local_194;
  string asStack_178 [32];
  char acStack_158 [8];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_150 [24];
  OtaSocTransDataCanMsg aOStack_138 [4];
  uchar auStack_134 [8];
  uchar auStack_12c [4];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_128 [30];
  ushort local_10a;
  char acStack_108 [8];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_100 [24];
  int local_e8;
  uchar auStack_e4 [8];
  uchar auStack_dc [4];
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  allocator aaStack_b8 [8];
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  ulong local_98 [2];
  ushort local_82;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  allocator<unsigned_char> aaStack_68 [8];
  allocator aaStack_60 [8];
  uint local_58;
  uint local_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  ulong local_38 [2];
  byte local_21;
  uint local_20;
  byte local_1c;
  byte local_1b;
  byte local_1a;
  byte local_19;
  ulong local_18;
  uint local_10;
  byte local_9;
  ulong local_8;
  
  local_d8 = std::chrono::_V2::steady_clock::now();
  _mmi_vlog(6,"UDSDeviceCanUpgrade",0x6fa,"Waiting for ECU response, timeout=%dms...",param_2);
  local_194 = param_2;
  if (param_2 == 0) {
    local_194 = 5000;
  }
  do {
    while( true ) {
      do {
        local_c0 = std::chrono::_V2::steady_clock::now();
        local_c8 = std::chrono::operator-((time_point *)&local_c0,(time_point *)&local_d8);
        local_d0 = std::chrono::
                   duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                             ((duration *)&local_c8);
        lVar4 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                          ((duration<long,std::ratio<1l,1000l>> *)&local_d0);
        if ((long)(ulong)local_194 <= lVar4) {
          _mmi_vlog(3,"UDSDeviceCanUpgrade",0x76f,"Timeout waiting for CAN TP response");
          return 0;
        }
        cVar2 = receiveCanFrame(this,(OtaSocTransDataCanMsg *)&local_e8,100);
      } while (cVar2 != '\x01');
      bVar3 = std::atomic::operator_cast_to_bool((atomic *)(this + 0x280));
      if ((bVar3) ||
         ((local_e8 != *(int *)(this + 0xf8) + 8 && (local_e8 == *(int *)(this + 0xf4))))) break;
      _mmi_vlog(7,"UDSDeviceCanUpgrade",0x70c,
                "Discarding unsolicited response from broadcast, id=0x%08X",local_e8);
    }
    std::allocator<unsigned_char>::allocator();
                    /* try { // try from 002c77f0 to 002c77f3 has its CatchHandler @ 002c7fd0 */
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector<unsigned_char*,void>
              (avStack_100,auStack_e4,auStack_dc,aaStack_b8);
    std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_b8);
    pbVar5 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                               (avStack_100,0);
    local_19 = *pbVar5 & 0xf0;
                    /* try { // try from 002c783c to 002c790b has its CatchHandler @ 002c8054 */
    _mmi_vlog(6,"UDSDeviceCanUpgrade",0x714,
              "receiveCanTpMessage: frameType=0x%02X (SF=0x00, FF=0x10, CF=0x20)",local_19);
    if (local_19 == 0) {
      pbVar5 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                 (avStack_100,0);
      local_21 = *pbVar5 & 0xf;
      std::vector<unsigned_char,std::allocator<unsigned_char>>::resize
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,(ulong)local_21);
      if (local_21 != 0) {
        local_b0 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_100);
        uVar6 = __gnu_cxx::
                __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                             *)&local_b0,1);
        local_a0 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_100);
        local_a8 = __gnu_cxx::
                   __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                   ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                                *)&local_a0,1);
        uVar7 = __gnu_cxx::
                __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                             *)&local_a8,(ulong)local_21);
        uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin
                          ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
        std::
        copy<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                  (uVar6,uVar7,uVar8);
      }
      _mmi_vlog(6,"UDSDeviceCanUpgrade",0x71c,"Received Single Frame response, length=%d",local_21);
      if (local_21 != 0) {
        std::__cxx11::string::string(asStack_178);
        local_8 = 0;
        while( true ) {
          local_98[0] = (ulong)local_21;
          local_98[1] = 0x40;
          puVar9 = std::min<unsigned_long>(local_98,local_98 + 1);
          if (*puVar9 <= local_8) break;
          pbVar5 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                     ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1
                                      ,local_8);
          snprintf(acStack_108,4,"%02X ",(uint)*pbVar5);
                    /* try { // try from 002c7994 to 002c79f7 has its CatchHandler @ 002c7fe4 */
          std::__cxx11::string::operator+=(asStack_178,acStack_108);
          local_8 = local_8 + 1;
        }
        if (0x40 < local_21) {
          std::__cxx11::string::operator+=(asStack_178,"...");
        }
        uVar6 = std::__cxx11::string::c_str(asStack_178);
        _mmi_vlog(6,"UDSDeviceCanUpgrade",0x725,"Single Frame data: %s",uVar6);
        std::__cxx11::string::~string(asStack_178);
      }
      std::atomic<bool>::operator=((atomic<bool> *)(this + 0x280),true);
      unaff_w20 = 1;
      bVar3 = false;
    }
    else if (local_19 == 0x10) {
      pbVar5 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                 (avStack_100,0);
      bVar1 = *pbVar5;
      pbVar5 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                 (avStack_100,1);
      local_10a = (bVar1 & 0xf) << 8 | (ushort)*pbVar5;
                    /* try { // try from 002c7a7c to 002c7a7f has its CatchHandler @ 002c8054 */
      std::vector<unsigned_char,std::allocator<unsigned_char>>::reserve
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,(ulong)local_10a);
      local_82 = 6;
      puVar10 = std::min<unsigned_short>(&local_82,&local_10a);
      local_1a = (byte)*puVar10;
      local_80 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_100);
      uVar6 = __gnu_cxx::
              __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
              ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                           *)&local_80,2);
      local_70 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_100);
      local_78 = __gnu_cxx::
                 __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                 ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                              *)&local_70,2);
      uVar7 = __gnu_cxx::
              __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
              ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                           *)&local_78,(ulong)local_1a);
                    /* try { // try from 002c7ae8 to 002c7afb has its CatchHandler @ 002c7ff4 */
      uVar8 = std::back_inserter<std::vector<unsigned_char,std::allocator<unsigned_char>>>(param_1);
      std::
      copy<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                (uVar6,uVar7,uVar8);
      std::allocator<unsigned_char>::allocator();
                    /* try { // try from 002c7b24 to 002c7b27 has its CatchHandler @ 002c7ffc */
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                (avStack_128,&DAT_002ee760,3,aaStack_68);
      std::allocator<unsigned_char>::~allocator(aaStack_68);
                    /* try { // try from 002c7b40 to 002c7bf3 has its CatchHandler @ 002c8044 */
      cVar2 = sendCanFrame(this,avStack_128,0);
      if (cVar2 == '\x01') {
        local_9 = 1;
        local_10 = (uint)local_1a;
LAB_002c7b94:
        if (local_10 < local_10a) {
          cVar2 = receiveCanFrame(this,aOStack_138,5000);
          if (cVar2 == '\x01') break;
          _mmi_vlog(3,"UDSDeviceCanUpgrade",0x741,"Timeout waiting for Consecutive Frame");
          unaff_w20 = 0;
        }
        else {
          uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                            ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
                    /* try { // try from 002c7e18 to 002c7e1b has its CatchHandler @ 002c8044 */
          _mmi_vlog(6,"UDSDeviceCanUpgrade",0x75d,"Received Multi Frame response, total length=%d",
                    uVar6);
          lVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                            ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
          if (lVar4 != 0) {
            std::__cxx11::string::string(asStack_178);
            local_18 = 0;
            while( true ) {
              local_38[0] = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)
                                       param_1);
              local_38[1] = 0x40;
              puVar9 = std::min<unsigned_long>(local_38,local_38 + 1);
              if (*puVar9 <= local_18) break;
              pbVar5 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                         ((vector<unsigned_char,std::allocator<unsigned_char>> *)
                                          param_1,local_18);
              snprintf(acStack_158,4,"%02X ",(uint)*pbVar5);
                    /* try { // try from 002c7eb8 to 002c7f2b has its CatchHandler @ 002c8034 */
              std::__cxx11::string::operator+=(asStack_178,acStack_158);
              local_18 = local_18 + 1;
            }
            uVar13 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
            if (0x40 < uVar13) {
              std::__cxx11::string::operator+=(asStack_178,"...");
            }
            uVar6 = std::__cxx11::string::c_str(asStack_178);
            _mmi_vlog(6,"UDSDeviceCanUpgrade",0x766,"Multi Frame data: %s",uVar6);
            std::__cxx11::string::~string(asStack_178);
          }
          unaff_w20 = 1;
        }
        goto LAB_002c7f40;
      }
      _mmi_vlog(3,"UDSDeviceCanUpgrade",0x736,"Failed to send Flow Control CTS");
      unaff_w20 = 0;
LAB_002c7f40:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_128);
      bVar3 = false;
    }
    else {
                    /* try { // try from 002c7f78 to 002c7f7b has its CatchHandler @ 002c8054 */
      _mmi_vlog(4,"UDSDeviceCanUpgrade",0x76b,"Unknown frameType=0x%02X, discarding",local_19);
      bVar3 = true;
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_100);
    if (!bVar3) {
      return unaff_w20;
    }
  } while( true );
  std::allocator<unsigned_char>::allocator();
                    /* try { // try from 002c7c28 to 002c7c2b has its CatchHandler @ 002c800c */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector<unsigned_char*,void>
            (avStack_150,auStack_134,auStack_12c,aaStack_60);
  std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_60);
  pbVar5 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                             (avStack_150,0);
  local_1b = *pbVar5 & 0xf0;
  pbVar5 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                             (avStack_150,0);
  local_1c = *pbVar5 & 0xf;
  if (local_1b == 0x20) {
    if (local_1c == local_9) {
      local_58 = 7;
      local_54 = local_10a - local_10;
      puVar12 = std::min<unsigned_int>(&local_58,&local_54);
      local_20 = *puVar12;
      local_50 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_150);
      uVar6 = __gnu_cxx::
              __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
              ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                           *)&local_50,1);
      local_40 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_150);
      local_48 = __gnu_cxx::
                 __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                 ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                              *)&local_40,1);
      uVar7 = __gnu_cxx::
              __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
              ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                           *)&local_48,(ulong)local_20);
                    /* try { // try from 002c7d80 to 002c7d93 has its CatchHandler @ 002c801c */
      uVar8 = std::back_inserter<std::vector<unsigned_char,std::allocator<unsigned_char>>>(param_1);
      std::
      copy<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                (uVar6,uVar7,uVar8);
      local_10 = local_10 + local_20;
      local_9 = local_9 + 1;
      if (0xf < local_9) {
        local_9 = 1;
      }
      iVar14 = 2;
    }
    else {
      _mmi_vlog(3,"UDSDeviceCanUpgrade",0x750,"Wrong sequence number: expected 0x%02X, got 0x%02X",
                local_9,local_1c);
      unaff_w20 = 0;
      iVar14 = 1;
    }
  }
  else {
    puVar11 = (undefined1 *)
              std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_150,0);
                    /* try { // try from 002c7ca8 to 002c7cf7 has its CatchHandler @ 002c8024 */
    _mmi_vlog(4,"UDSDeviceCanUpgrade",0x74a,
              "Received invalid CAN TP frame type in multi-frame receive: 0x%02X, discarding",
              *puVar11);
    iVar14 = 0;
  }
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_150);
  if ((iVar14 == 0) || (iVar14 == 2)) goto LAB_002c7b94;
  goto LAB_002c7f40;
}

