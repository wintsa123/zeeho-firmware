// 功能：UDSDeviceCanUpgrade：发送 CanTpMultiFrame。
// rea decompile_all
// name: mmi::upgrade::UDSDeviceCanUpgrade::sendCanTpMultiFrame
// address: 0x2c6b9c
// body: available
// range: 0x2c6b9c-0x2c75d7 inclusive
// range: 0x2c7660-0x2c7673 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UDSDeviceCanUpgrade::sendCanTpMultiFrame(std::vector<unsigned char,
   std::allocator<unsigned char> > const&, unsigned int) */

undefined4 __thiscall
mmi::upgrade::UDSDeviceCanUpgrade::sendCanTpMultiFrame
          (UDSDeviceCanUpgrade *this,vector *param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  bool bVar5;
  uint uVar6;
  char cVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  uint *puVar15;
  int iVar16;
  undefined4 unaff_w20;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_1b8 [24];
  OtaSocTransDataCanMsg aOStack_1a0 [4];
  uchar auStack_19c [8];
  uchar auStack_194 [4];
  undefined8 local_190;
  uint local_184;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_180 [24];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_168 [24];
  OtaSocTransDataCanMsg aOStack_150 [4];
  uchar auStack_14c [8];
  uchar auStack_144 [4];
  undefined8 local_140;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_138 [24];
  undefined8 local_120;
  allocator aaStack_118 [8];
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  allocator aaStack_e8 [8];
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  allocator aaStack_b0 [8];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  uint local_90;
  uint local_8c;
  allocator aaStack_88 [8];
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  duration<long,std::ratio<1l,1000l>> adStack_60 [8];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  uint local_34;
  undefined8 local_30;
  byte local_21;
  undefined8 local_20;
  byte local_11;
  uint local_10;
  char local_a;
  byte local_9;
  uint local_8;
  byte local_4;
  byte local_3;
  byte local_2;
  byte local_1;
  
  local_10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                       ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  local_1 = 1;
  local_120 = std::chrono::_V2::steady_clock::now();
  _mmi_vlog(6,"UDSDeviceCanUpgrade",0x672,"Multi-frame send start: total=%d bytes",local_10);
  std::allocator<unsigned_char>::allocator();
                    /* try { // try from 002c6c18 to 002c6c1b has its CatchHandler @ 002c75d8 */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_138,8,aaStack_118);
  std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_118);
  uVar1 = local_10 >> 8;
  pbVar8 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                             (avStack_138,0);
  uVar6 = local_10;
  *pbVar8 = (byte)uVar1 & 0xf | 0x10;
  puVar9 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_138,1);
  *puVar9 = (char)uVar6;
  uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin
                     ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  local_110 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin
                        ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  uVar11 = __gnu_cxx::
           __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
           ::operator+((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                        *)&local_110,6);
  local_108 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_138);
  uVar12 = __gnu_cxx::
           __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
           ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                        *)&local_108,2);
                    /* try { // try from 002c6cbc to 002c6d6f has its CatchHandler @ 002c764c */
  std::
  copy<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
            (uVar10,uVar11,uVar12);
  cVar7 = sendCanFrame(this,avStack_138,param_2);
  if (cVar7 == '\x01') {
    local_140 = std::chrono::_V2::steady_clock::now();
    do {
      do {
        local_f0 = std::chrono::_V2::steady_clock::now();
        local_f8 = std::chrono::operator-((time_point *)&local_f0,(time_point *)&local_140);
        local_100 = std::chrono::
                    duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                              ((duration *)&local_f8);
        lVar13 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                           ((duration<long,std::ratio<1l,1000l>> *)&local_100);
        if (999 < lVar13) {
                    /* try { // try from 002c75c0 to 002c75c3 has its CatchHandler @ 002c764c */
          _mmi_vlog(3,"UDSDeviceCanUpgrade",0x6f4,"Timeout waiting for Flow Control frame");
          unaff_w20 = 0;
          goto LAB_002c75c8;
        }
        cVar7 = receiveCanFrame(this,aOStack_150,100);
      } while (cVar7 != '\x01');
      std::allocator<unsigned_char>::allocator();
                    /* try { // try from 002c6db0 to 002c6db3 has its CatchHandler @ 002c75ec */
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector<unsigned_char*,void>
                (avStack_168,auStack_14c,auStack_144,aaStack_e8);
      std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_e8);
      cVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(avStack_168);
      if ((cVar7 == '\x01') ||
         (uVar14 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_168),
         uVar14 < 3)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        puVar9 = (undefined1 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_168,0)
        ;
        uVar3 = *puVar9;
        puVar9 = (undefined1 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_168,1)
        ;
        uVar4 = *puVar9;
        puVar9 = (undefined1 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](avStack_168,2)
        ;
                    /* try { // try from 002c6e64 to 002c7007 has its CatchHandler @ 002c763c */
        _mmi_vlog(6,"UDSDeviceCanUpgrade",0x688,
                  "FC raw bytes: fcResponse[0]=0x%02X [1]=0x%02X [2]=0x%02X",uVar3,uVar4,*puVar9);
        pbVar8 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                   (avStack_168,0);
        local_11 = *pbVar8 & 0xf0;
        if (local_11 != 0x30) goto LAB_002c757c;
        pbVar8 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                   (avStack_168,0);
        local_2 = *pbVar8 & 0xf;
        pbVar8 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                   (avStack_168,1);
        local_3 = *pbVar8;
        pbVar8 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                   (avStack_168,2);
        local_4 = *pbVar8;
        if (local_2 == 0) {
          local_d0 = std::chrono::_V2::steady_clock::now();
          local_d8 = std::chrono::operator-((time_point *)&local_d0,(time_point *)&local_140);
          local_e0 = std::chrono::
                     duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                               ((duration *)&local_d8);
          local_20 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                               ((duration<long,std::ratio<1l,1000l>> *)&local_e0);
          _mmi_vlog(6,"UDSDeviceCanUpgrade",0x693,"FC received: BS=%d, STmin=%d, wait=%lldms",
                    local_3,local_4,local_20);
          if (local_3 == 0) {
            _mmi_vlog(6,"UDSDeviceCanUpgrade",0x697,
                      "BS=0: unlimited block size, sending all CF frames without waiting");
          }
          local_8 = 6;
          local_9 = 0;
          do {
            if (local_10 <= local_8) {
              local_48 = std::chrono::_V2::steady_clock::now();
                    /* try { // try from 002c74b0 to 002c756f has its CatchHandler @ 002c763c */
              local_50 = std::chrono::operator-((time_point *)&local_48,(time_point *)&local_120);
              local_58 = std::chrono::
                         duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                                   ((duration *)&local_50);
              local_40 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                                   ((duration<long,std::ratio<1l,1000l>> *)&local_58);
              _mmi_vlog(6,"UDSDeviceCanUpgrade",0x6e8,
                        "Multi-frame send complete: %d bytes in %lldms",local_10,local_40);
              unaff_w20 = 1;
              iVar16 = 0;
              goto LAB_002c7580;
            }
            if ((local_3 != 0) && (local_3 <= local_9)) {
              local_190 = std::chrono::_V2::steady_clock::now();
              local_a = '\0';
              do {
                do {
                  local_b8 = std::chrono::_V2::steady_clock::now();
                  local_c0 = std::chrono::operator-
                                       ((time_point *)&local_b8,(time_point *)&local_190);
                  local_c8 = std::chrono::
                             duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                                       ((duration *)&local_c0);
                  lVar13 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                                     ((duration<long,std::ratio<1l,1000l>> *)&local_c8);
                  if (999 < lVar13) goto LAB_002c723c;
                  cVar7 = receiveCanFrame(this,aOStack_1a0,100);
                } while (cVar7 != '\x01');
                std::allocator<unsigned_char>::allocator();
                    /* try { // try from 002c7048 to 002c704b has its CatchHandler @ 002c75fc */
                std::vector<unsigned_char,std::allocator<unsigned_char>>::
                vector<unsigned_char*,void>(avStack_1b8,auStack_19c,auStack_194,aaStack_b0);
                std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_b0);
                cVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(avStack_1b8)
                ;
                if ((cVar7 == '\x01') ||
                   (uVar14 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                                       (avStack_1b8), uVar14 < 3)) {
                  bVar5 = false;
                }
                else {
                  bVar5 = true;
                }
                if (bVar5) {
                  puVar9 = (undefined1 *)
                           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                     (avStack_1b8,0);
                  uVar3 = *puVar9;
                  puVar9 = (undefined1 *)
                           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                     (avStack_1b8,1);
                  uVar4 = *puVar9;
                  puVar9 = (undefined1 *)
                           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                     (avStack_1b8,2);
                    /* try { // try from 002c70fc to 002c721b has its CatchHandler @ 002c760c */
                  _mmi_vlog(6,"UDSDeviceCanUpgrade",0x6ad,
                            "FC raw bytes (block): newFcResponse[0]=0x%02X [1]=0x%02X [2]=0x%02X",
                            uVar3,uVar4,*puVar9);
                  pbVar8 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::
                                   operator[](avStack_1b8,0);
                  local_21 = *pbVar8 & 0xf0;
                  if (local_21 != 0x30) {
                    puVar9 = (undefined1 *)
                             std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                       (avStack_1b8,0);
                    _mmi_vlog(4,"UDSDeviceCanUpgrade",0x6bc,
                              "Received invalid FC frame type: 0x%02X, discarding",*puVar9);
                    goto LAB_002c721c;
                  }
                  pbVar8 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::
                                   operator[](avStack_1b8,0);
                  local_2 = *pbVar8 & 0xf;
                  pbVar8 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::
                                   operator[](avStack_1b8,1);
                  local_3 = *pbVar8;
                  pbVar8 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::
                                   operator[](avStack_1b8,2);
                  local_4 = *pbVar8;
                  local_9 = 0;
                  local_98 = std::chrono::_V2::steady_clock::now();
                  local_a0 = std::chrono::operator-
                                       ((time_point *)&local_98,(time_point *)&local_190);
                  local_a8 = std::chrono::
                             duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                                       ((duration *)&local_a0);
                  local_30 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                                       ((duration<long,std::ratio<1l,1000l>> *)&local_a8);
                  _mmi_vlog(6,"UDSDeviceCanUpgrade",0x6b7,
                            "FC received (block): BS=%d, STmin=%d, wait=%lldms",local_3,local_4,
                            local_30);
                  local_a = '\x01';
                  bVar5 = false;
                }
                else {
LAB_002c721c:
                  bVar5 = true;
                }
                std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_1b8);
              } while (bVar5);
LAB_002c723c:
              if ((local_a != '\x01') || (local_2 != 0)) {
                    /* try { // try from 002c727c to 002c727f has its CatchHandler @ 002c763c */
                _mmi_vlog(3,"UDSDeviceCanUpgrade",0x6c1,"Flow Control not CTS after wait");
                unaff_w20 = 0;
                break;
              }
            }
            local_90 = 7;
            local_8c = local_10 - local_8;
            puVar15 = std::min<unsigned_int>(&local_90,&local_8c);
            local_34 = *puVar15;
            uVar1 = local_34 + 1;
            std::allocator<unsigned_char>::allocator();
                    /* try { // try from 002c72d8 to 002c72db has its CatchHandler @ 002c761c */
            std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                      (avStack_180,(ulong)uVar1,aaStack_88);
            std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_88);
            bVar2 = local_1 & 0xf;
            pbVar8 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                       (avStack_180,0);
            *pbVar8 = bVar2 | 0x20;
            local_80 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin
                                 ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
            uVar10 = __gnu_cxx::
                     __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                     ::operator+((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                                  *)&local_80,(ulong)local_8);
            local_70 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin
                                 ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
            local_78 = __gnu_cxx::
                       __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                       ::operator+((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                                    *)&local_70,(ulong)local_8);
            uVar11 = __gnu_cxx::
                     __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                     ::operator+((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                                  *)&local_78,(ulong)local_34);
            local_68 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_180);
            uVar12 = __gnu_cxx::
                     __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                     ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                                  *)&local_68,1);
                    /* try { // try from 002c7378 to 002c7437 has its CatchHandler @ 002c762c */
            std::
            copy<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                      (uVar10,uVar11,uVar12);
            cVar7 = sendCanFrame(this,avStack_180,param_2);
            if (cVar7 == '\x01') {
              local_184 = 0;
              if ((char)local_4 < '\0') {
                if ((0xf0 < local_4) && (local_4 < 0xfa)) {
                  local_184 = 1;
                }
              }
              else {
                local_184 = (uint)local_4;
              }
              if (local_184 != 0) {
                std::chrono::duration<long,std::ratio<1l,1000l>>::duration<unsigned_int,void>
                          (adStack_60,&local_184);
                std::this_thread::sleep_for<long,std::ratio<1l,1000l>>((duration *)adStack_60);
              }
              local_1 = local_1 + 1;
              if (0xf < local_1) {
                local_1 = 0;
              }
              local_8 = local_8 + local_34;
              local_9 = local_9 + 1;
              bVar5 = true;
            }
            else {
              _mmi_vlog(3,"UDSDeviceCanUpgrade",0x6d0,"Failed to send Consecutive Frame %d",local_1)
              ;
              unaff_w20 = 0;
              bVar5 = false;
            }
            std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_180);
          } while (bVar5);
          iVar16 = 0;
        }
        else if (local_2 == 1) {
          _mmi_vlog(4,"UDSDeviceCanUpgrade",0x6eb,"Flow Control: Wait requested");
          iVar16 = 1;
        }
        else {
          if (local_2 != 2) goto LAB_002c757c;
          _mmi_vlog(3,"UDSDeviceCanUpgrade",0x6ee,"Flow Control: Overflow");
          unaff_w20 = 0;
          iVar16 = 0;
        }
      }
      else {
LAB_002c757c:
        iVar16 = 2;
      }
LAB_002c7580:
      std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_168);
    } while (iVar16 != 0);
  }
  else {
    _mmi_vlog(3,"UDSDeviceCanUpgrade",0x67a,"Failed to send First Frame");
    unaff_w20 = 0;
  }
LAB_002c75c8:
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_138);
  return unaff_w20;
}

