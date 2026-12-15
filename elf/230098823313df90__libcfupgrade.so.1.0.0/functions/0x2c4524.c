// 功能：UDSDeviceCanUpgrade：发送 SingleFrameAndWait。
// rea decompile_all
// name: mmi::upgrade::UDSDeviceCanUpgrade::sendSingleFrameAndWait
// address: 0x2c4524
// body: available
// range: 0x2c4524-0x2c4d97 inclusive
// range: 0x2c4e30-0x2c4e43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UDSDeviceCanUpgrade::sendSingleFrameAndWait(std::vector<unsigned char,
   std::allocator<unsigned char> > const&, std::vector<unsigned char, std::allocator<unsigned char>
   >&, unsigned int, unsigned int) */

undefined4 __thiscall
mmi::upgrade::UDSDeviceCanUpgrade::sendSingleFrameAndWait
          (UDSDeviceCanUpgrade *this,vector *param_1,vector *param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  bool bVar2;
  uint uVar3;
  char cVar4;
  void *__src;
  size_t __n;
  ulong uVar5;
  byte *pbVar6;
  undefined8 uVar7;
  long *plVar8;
  ushort *puVar9;
  undefined1 *puVar10;
  uint *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 unaff_w19;
  int iVar14;
  code *pcVar15;
  uint local_150;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_130 [24];
  OtaSocTransDataCanMsg aOStack_118 [4];
  uchar auStack_114 [8];
  uchar auStack_10c [4];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_108 [30];
  ushort local_ea;
  OtaSocTransDataCanMsg aOStack_e8 [4];
  byte local_e4;
  byte local_e3 [11];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_d8 [16];
  string asStack_c8 [32];
  char acStack_a8 [8];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_a0 [24];
  uint local_88;
  undefined1 local_84;
  undefined1 auStack_83 [7];
  uchar auStack_7c [4];
  allocator aaStack_78 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_70 [22];
  ushort local_5a;
  allocator<unsigned_char> aaStack_58 [8];
  allocator aaStack_50 [8];
  uint local_48;
  uint local_44;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  uint local_28;
  byte local_21;
  byte local_20;
  byte local_1f;
  byte local_1e;
  byte local_1d;
  uint local_1c;
  char local_15;
  int local_14;
  uint local_10;
  byte local_9;
  ulong local_8;
  
  if (*(long *)(this + 0xe8) == 0) {
    _mmi_vlog(3,"UDSDeviceCanUpgrade",0x424,"mUpgradeService is null");
    return 0;
  }
  local_150 = param_4;
  if (param_4 == 0) {
    local_150 = *(uint *)(this + 0xf0);
  }
  local_88 = local_150;
  memset(&local_84,0xaa,8);
  local_84 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                       ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  __src = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                            ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  __n = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  memcpy(auStack_83,__src,__n);
  std::allocator<unsigned_char>::allocator();
                    /* try { // try from 002c461c to 002c461f has its CatchHandler @ 002c4d98 */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector<unsigned_char*,void>
            (avStack_a0,(uchar *)&local_88,auStack_7c,aaStack_78);
  std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_78);
  std::__cxx11::string::string(asStack_c8);
  local_8 = 0;
  while( true ) {
    uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_a0);
    uVar3 = local_88;
    if (uVar5 <= local_8) break;
    pbVar6 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                               (avStack_a0,local_8);
    snprintf(acStack_a8,4,"%02X ",(uint)*pbVar6);
                    /* try { // try from 002c4690 to 002c46f3 has its CatchHandler @ 002c4e14 */
    std::__cxx11::string::operator+=(asStack_c8,acStack_a8);
    local_8 = local_8 + 1;
  }
  uVar7 = std::__cxx11::string::c_str(asStack_c8);
  _mmi_vlog(6,"UDSDeviceCanUpgrade",0x441,
            "Sending CAN frame (struct size: %zu bytes, can_id: 0x%X): %s",0xc,uVar3,uVar7);
  std::
  make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>&>
            (avStack_a0);
                    /* try { // try from 002c472c to 002c475f has its CatchHandler @ 002c4e04 */
  _mmi_vlog(7,"UDSDeviceCanUpgrade",0x444,
            "Sending to PID %d (AdvPid), expecting response on PID %d (ResultPid)",
            *(undefined4 *)(this + 0xfc),*(undefined4 *)(this + 0x100));
  (**(code **)(**(long **)(this + 0xe8) + 0xb0))
            (*(undefined8 *)(this + 0xe8),*(undefined4 *)(this + 0x100));
  plVar8 = (long *)std::
                   __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(*(long *)(this + 0xe8) + 8));
  pcVar15 = *(code **)(*plVar8 + 0x50);
  uVar1 = *(undefined4 *)(this + 0xfc);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_70,asStack_d8);
                    /* try { // try from 002c47b0 to 002c47b3 has its CatchHandler @ 002c4dac */
  local_14 = (*pcVar15)(plVar8,2,uVar1,0,asStack_70,1);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_70)
  ;
  if (local_14 == 0) {
    _mmi_vlog(7,"UDSDeviceCanUpgrade",0x451,"Send successful, waiting for response...");
    local_15 = local_150 == *(uint *)(this + 0xf8);
    if ((bool)local_15) {
      param_3 = 100;
    }
    local_1c = param_3;
    cVar4 = receiveCanFrame(this,aOStack_e8,param_3);
    if (cVar4 == '\x01') {
      local_1d = local_e4 & 0xf0;
      if (local_1d == 0x10) {
        _mmi_vlog(6,"UDSDeviceCanUpgrade",0x466,
                  "Received multi-frame response (FF), starting CAN TP reassembly");
        local_ea = (local_e4 & 0xf) << 8 | (ushort)local_e3[0];
        std::vector<unsigned_char,std::allocator<unsigned_char>>::reserve
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_2,(ulong)local_ea);
        local_5a = 6;
        puVar9 = std::min<unsigned_short>(&local_5a,&local_ea);
        local_1f = (byte)*puVar9;
        uVar5 = (ulong)local_1f;
        uVar7 = std::back_inserter<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                          (param_2);
        std::
        copy<unsigned_char*,std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                  (local_e3 + 1,local_e3 + uVar5 + 1,uVar7);
        std::allocator<unsigned_char>::allocator();
                    /* try { // try from 002c49d4 to 002c49d7 has its CatchHandler @ 002c4dbc */
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                  (avStack_108,&DAT_002ee750,3,aaStack_58);
        std::allocator<unsigned_char>::~allocator(aaStack_58);
                    /* try { // try from 002c49f0 to 002c4aa7 has its CatchHandler @ 002c4df4 */
        cVar4 = sendCanFrame(this,avStack_108,0);
        if (cVar4 == '\x01') {
          local_9 = 1;
          local_10 = (uint)local_1f;
          do {
            if (local_ea <= local_10) {
              uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                                ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_2);
                    /* try { // try from 002c4cd4 to 002c4cd7 has its CatchHandler @ 002c4df4 */
              _mmi_vlog(6,"UDSDeviceCanUpgrade",0x491,
                        "Multi-frame response complete, total length=%d",uVar7);
              bVar2 = true;
              goto LAB_002c4cdc;
            }
            cVar4 = receiveCanFrame(this,aOStack_118,5000);
            if (cVar4 != '\x01') {
              _mmi_vlog(3,"UDSDeviceCanUpgrade",0x479,"Timeout waiting for Consecutive Frame");
              unaff_w19 = 0;
              break;
            }
            std::allocator<unsigned_char>::allocator();
                    /* try { // try from 002c4adc to 002c4adf has its CatchHandler @ 002c4dcc */
            std::vector<unsigned_char,std::allocator<unsigned_char>>::vector<unsigned_char*,void>
                      (avStack_130,auStack_114,auStack_10c,aaStack_50);
            std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_50);
            pbVar6 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                       (avStack_130,0);
            local_20 = *pbVar6 & 0xf0;
            pbVar6 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                       (avStack_130,0);
            local_21 = *pbVar6 & 0xf;
            if (local_20 == 0x20) {
              if (local_21 == local_9) {
                local_48 = 7;
                local_44 = local_ea - local_10;
                puVar11 = std::min<unsigned_int>(&local_48,&local_44);
                local_28 = *puVar11;
                local_40 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin
                                     (avStack_130);
                uVar7 = __gnu_cxx::
                        __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                        ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                                     *)&local_40,1);
                local_30 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin
                                     (avStack_130);
                local_38 = __gnu_cxx::
                           __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                           ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                                        *)&local_30,1);
                uVar12 = __gnu_cxx::
                         __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                         ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                                      *)&local_38,(ulong)local_28);
                    /* try { // try from 002c4c34 to 002c4c47 has its CatchHandler @ 002c4ddc */
                uVar13 = std::
                         back_inserter<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                                   (param_2);
                std::
                copy<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                          (uVar7,uVar12,uVar13);
                local_10 = local_10 + local_28;
                local_9 = local_9 + 1;
                if (0xf < local_9) {
                  local_9 = 1;
                }
                iVar14 = 2;
              }
              else {
                _mmi_vlog(3,"UDSDeviceCanUpgrade",0x486,
                          "Wrong sequence number: expected 0x%02X, got 0x%02X",local_9,local_21);
                unaff_w19 = 0;
                iVar14 = 1;
              }
            }
            else {
              puVar10 = (undefined1 *)
                        std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                  (avStack_130,0);
                    /* try { // try from 002c4b5c to 002c4bab has its CatchHandler @ 002c4de4 */
              _mmi_vlog(4,"UDSDeviceCanUpgrade",0x481,
                        "Received invalid CAN TP frame type in multi-frame receive: 0x%02X",*puVar10
                       );
              iVar14 = 0;
            }
            std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_130);
          } while ((iVar14 == 0) || (iVar14 == 2));
          bVar2 = false;
        }
        else {
          _mmi_vlog(3,"UDSDeviceCanUpgrade",0x470,"Failed to send Flow Control CTS");
          unaff_w19 = 0;
          bVar2 = false;
        }
LAB_002c4cdc:
        std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_108);
        if (!bVar2) goto LAB_002c4d78;
      }
      else {
        local_1e = local_e4 & 0xf;
                    /* try { // try from 002c4d28 to 002c4d6b has its CatchHandler @ 002c4e04 */
        std::vector<unsigned_char,std::allocator<unsigned_char>>::assign<unsigned_char*,void>
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_2,local_e3,
                   local_e3 + local_1e);
      }
      cVar4 = UDSDevice::isNegativeResponse(param_2);
      if (cVar4 == '\0') {
        unaff_w19 = 1;
      }
      else {
        _mmi_vlog(7,"UDSDeviceCanUpgrade",0x49a,
                  "Received negative response, returning to upper layer");
        unaff_w19 = 1;
      }
    }
    else if (local_15 == '\0') {
      _mmi_vlog(3,"UDSDeviceCanUpgrade",0x45e,"No valid response received");
      unaff_w19 = 0;
    }
    else {
      _mmi_vlog(7,"UDSDeviceCanUpgrade",0x45b,
                "Broadcast mode: no response after 100ms, returning success");
      unaff_w19 = 1;
    }
  }
  else {
                    /* try { // try from 002c47ec to 002c49ab has its CatchHandler @ 002c4e04 */
    _mmi_vlog(3,"UDSDeviceCanUpgrade",0x44d,"Failed to send request");
    unaff_w19 = 0;
  }
LAB_002c4d78:
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_d8)
  ;
  std::__cxx11::string::~string(asStack_c8);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_a0);
  return unaff_w19;
}

