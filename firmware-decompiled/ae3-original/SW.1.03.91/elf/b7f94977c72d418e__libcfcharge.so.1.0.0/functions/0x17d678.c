// 功能：ChargeManagerService：处理 CPProperty 事件。
// rea decompile_all
// name: mmi::charge::ChargeManagerService::onCPProperty
// address: 0x17d678
// body: available
// range: 0x17d678-0x17dfcf inclusive
// range: 0x17e0a0-0x17e0cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2fc8146f2d27f017f2095468a37cfd537a47ac0a1b0bfdff761ea1eea44553b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::charge::ChargeManagerService::onCPProperty(cfcp_adv_channel_t, unsigned int,
   cfcp_adv_cmd_aid_t, std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >)
    */

void __thiscall
mmi::charge::ChargeManagerService::onCPProperty
          (ChargeManagerService *this,undefined8 param_2,uint param_3,undefined8 param_4,
          __shared_ptr *param_5)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  ulong uVar5;
  float *pfVar6;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar7;
  long *plVar8;
  int iVar9;
  code *pcVar10;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_130 [16];
  float local_120;
  float local_11c;
  string asStack_118 [32];
  allocator aaStack_f8 [8];
  string asStack_f0 [32];
  allocator aaStack_d0 [8];
  string asStack_c8 [32];
  allocator aaStack_a8 [8];
  string asStack_a0 [32];
  allocator aaStack_80 [8];
  string asStack_78 [32];
  allocator aaStack_58 [8];
  undefined8 local_50;
  undefined8 local_48;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_40 [16];
  long local_30;
  char *local_28;
  byte *local_20;
  uint *local_18;
  uint local_c;
  char *local_8;
  
  bVar1 = std::__shared_ptr::operator_cast_to_bool(param_5);
  if (!bVar1) {
    _mmi_vlog(3,PTR_s_ChargeManagerService_001b7e38,0xed,"Data is null");
    return;
  }
  if (param_3 != 0x30007001) {
    if (0x30007001 < param_3) {
      if (param_3 == 0x3000f000) {
        pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)param_5);
        uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar7);
        if (uVar5 < 0xc) {
          _mmi_vlog(3,PTR_s_ChargeManagerService_001b7e38,0x16c,
                    "Invalid data size for dash_signals info");
          return;
        }
        pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)param_5);
        local_18 = (uint *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar7);
        if (local_18 == (uint *)0x0) {
          return;
        }
        cVar3 = isLithiumBattery(this);
        if (cVar3 == '\0') {
          this[0xd8] = (ChargeManagerService)(300000 < *local_18);
          *(uint *)(this + 0xd4) = *local_18 - 300000;
        }
        else {
          this[0xd8] = (ChargeManagerService)(600000 < *local_18);
          *(uint *)(this + 0xd4) = *local_18 - 600000;
        }
        iVar9 = *(int *)(this + 0xd4);
        if (9999 < iVar9) {
          iVar9 = 9999;
        }
        *(int *)(this + 0xd4) = iVar9;
        std::allocator<char>::allocator();
                    /* try { // try from 0017df04 to 0017df07 has its CatchHandler @ 0017e070 */
        std::__cxx11::string::string(asStack_78,"",aaStack_58);
                    /* try { // try from 0017df14 to 0017df17 has its CatchHandler @ 0017e060 */
        sendChargeInfoData(this,asStack_78);
        std::__cxx11::string::~string(asStack_78);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
        return;
      }
      if (param_3 != 0x3000f001) {
        return;
      }
      pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)param_5);
      uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar7);
      if (uVar5 < 4) {
        _mmi_vlog(3,PTR_s_ChargeManagerService_001b7e38,0x153,
                  "Invalid data size for dash_signals info");
        return;
      }
      pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)param_5);
      local_8 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar7);
      _mmi_vlog(6,PTR_s_ChargeManagerService_001b7e38,0x157,"chargeGunSta:%d, mChargeGunState:%d. ",
                *local_8,*(undefined4 *)(this + 0xf0));
      if (local_8 == (char *)0x0) {
        return;
      }
      local_c = (uint)(*local_8 != '\0');
      if (local_c != *(uint *)(this + 0xf0)) {
        if ((local_c == 1) && (*(int *)(this + 0xf0) == 0)) {
          plVar8 = (long *)std::
                           __shared_ptr_access<mmi::audio::IAudioEffectManager,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->((__shared_ptr_access<mmi::audio::IAudioEffectManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                         *)(this + 0x68));
          (**(code **)(*plVar8 + 0x10))(plVar8,3);
        }
        *(uint *)(this + 0xf0) = local_c;
      }
      std::allocator<char>::allocator();
                    /* try { // try from 0017dda0 to 0017dda3 has its CatchHandler @ 0017e04c */
      std::__cxx11::string::string(asStack_a0,"",aaStack_80);
                    /* try { // try from 0017ddb0 to 0017ddb3 has its CatchHandler @ 0017e03c */
      sendChargeGunState(this,asStack_a0);
      std::__cxx11::string::~string(asStack_a0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
      return;
    }
    if (param_3 == 0x30003001) {
      pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)param_5);
      uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar7);
      if (uVar5 < 0x10) {
        _mmi_vlog(3,PTR_s_ChargeManagerService_001b7e38,0xf3,"Invalid data size for BMS charge info"
                 );
        return;
      }
      pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)param_5);
      local_30 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar7);
      if (local_30 == 0) {
        return;
      }
      this[0xe0] = (ChargeManagerService)((*(ushort *)(local_30 + 6) & 0x7ff) < 0x3ff);
      uVar4 = *(ushort *)(local_30 + 6) & 0x7ff;
      if (0x1e0 < uVar4) {
        uVar4 = 0x1e0;
      }
      *(uint *)(this + 0xdc) = uVar4;
      this[0xe8] = (ChargeManagerService)(*(short *)(local_30 + 2) != -1);
      local_120 = (float)*(ushort *)(local_30 + 2) / 10.0;
      local_11c = 999.0;
      pfVar6 = std::min<float>(&local_120,&local_11c);
      *(float *)(this + 0xe4) = *pfVar6;
      _mmi_vlog((double)*(float *)(this + 0xe4),3,PTR_s_ChargeManagerService_001b7e38,0xff,
                "chargeVoltage: %d chargeElectric:%d mChargeInfo.chargeElectric=%.f",
                *(ushort *)(local_30 + 6) & 0x7ff,*(undefined2 *)(local_30 + 2));
      std::allocator<char>::allocator();
                    /* try { // try from 0017d8cc to 0017d8cf has its CatchHandler @ 0017dfe0 */
      std::__cxx11::string::string(asStack_118,"",aaStack_f8);
                    /* try { // try from 0017d8dc to 0017d8df has its CatchHandler @ 0017dfd0 */
      sendChargeInfoData(this,asStack_118);
      std::__cxx11::string::~string(asStack_118);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_f8);
      return;
    }
    if (param_3 != 0x30003004) {
      return;
    }
    pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_5);
    local_28 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar7);
    if (*local_28 == '\0') {
      return;
    }
    pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_5);
    local_50 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(pvVar7);
    pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_5);
    local_48 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(pvVar7);
    std::
    make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
              ((__normal_iterator *)&local_50,(__normal_iterator *)&local_48);
    plVar8 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x10));
    pcVar10 = *(code **)(*plVar8 + 0x20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_40,asStack_130);
                    /* try { // try from 0017dfb8 to 0017dfbb has its CatchHandler @ 0017e084 */
    (*pcVar10)(plVar8,7,asStack_40);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_40);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_130);
    return;
  }
  pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)param_5);
  uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar7);
  if (uVar5 < 0xc) {
    _mmi_vlog(3,PTR_s_ChargeManagerService_001b7e38,0x107,"Invalid data size for BMS charge info");
    return;
  }
  pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)param_5);
  local_20 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar7);
  if (local_20 == (byte *)0x0) {
    return;
  }
  *(uint *)(this + 0xf8) = (uint)local_20[1];
  *(uint *)(this + 0xfc) = (uint)local_20[2];
  *(ulong *)(this + 0x100) = (ulong)*(ushort *)(local_20 + 4);
  *(ulong *)(this + 0x108) = (ulong)local_20[3];
  *(uint *)(this + 0xec) = (uint)*(ushort *)(local_20 + 6);
  _mmi_vlog(3,PTR_s_ChargeManagerService_001b7e38,0x111,
            "lastChargeStartPower: %d lastChargeEndPower:%d lastChargeTime:%d lastFloatChargeTime:%d"
            ,*(undefined4 *)(this + 0xf8),*(undefined4 *)(this + 0xfc),*(undefined8 *)(this + 0x100)
            ,*(undefined8 *)(this + 0x108));
  std::allocator<char>::allocator();
                    /* try { // try from 0017da28 to 0017da2b has its CatchHandler @ 0017e004 */
  std::__cxx11::string::string(asStack_f0,"",aaStack_d0);
                    /* try { // try from 0017da38 to 0017da3b has its CatchHandler @ 0017dff4 */
  sendLastChargeInfoData(this,asStack_f0);
  std::__cxx11::string::~string(asStack_f0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_d0);
  _mmi_vlog(3,PTR_s_ChargeManagerService_001b7e38,0x115,"chargeSta: %d ",*local_20 & 0xf);
  cVar3 = isLithiumBattery(this);
  if (cVar3 == '\0') {
    bVar2 = *local_20 & 0xf;
    if (bVar2 == 2) {
      if (*(int *)(this + 0xd0) != 2) {
        *(undefined4 *)(this + 0xd0) = 2;
        plVar8 = (long *)std::
                         __shared_ptr_access<mmi::audio::IAudioEffectManager,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::audio::IAudioEffectManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)(this + 0x68));
        (**(code **)(*plVar8 + 0x10))(plVar8,4);
      }
    }
    else {
      if (bVar2 < 3) {
        if (bVar2 == 1) {
          *(undefined4 *)(this + 0xd0) = 1;
          goto LAB_0017dc20;
        }
      }
      else {
        if (bVar2 == 3) {
          *(undefined4 *)(this + 0xd0) = 4;
          goto LAB_0017dc20;
        }
        if (bVar2 == 4) {
          *(undefined4 *)(this + 0xd0) = 3;
          goto LAB_0017dc20;
        }
      }
      *(undefined4 *)(this + 0xd0) = 0;
    }
  }
  else if ((*local_20 & 0xf) == 2) {
    if ((*(int *)(this + 0xd0) != 2) && (*(int *)(this + 0xd0) != 5)) {
      plVar8 = (long *)std::
                       __shared_ptr_access<mmi::audio::IAudioEffectManager,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::audio::IAudioEffectManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0x68));
      (**(code **)(*plVar8 + 0x10))(plVar8,4);
    }
    if (*(uint *)(this + 0xec) < 2) {
      *(undefined4 *)(this + 0xd0) = 5;
    }
    else {
      *(undefined4 *)(this + 0xd0) = 2;
    }
  }
  else if ((*local_20 & 0xf) == 3) {
    *(undefined4 *)(this + 0xd0) = 4;
  }
  else {
    *(undefined4 *)(this + 0xd0) = 0;
  }
LAB_0017dc20:
  std::allocator<char>::allocator();
                    /* try { // try from 0017dc38 to 0017dc3b has its CatchHandler @ 0017e028 */
  std::__cxx11::string::string(asStack_c8,"",aaStack_a8);
                    /* try { // try from 0017dc48 to 0017dc4b has its CatchHandler @ 0017e018 */
  sendChargeInfoData(this,asStack_c8);
  std::__cxx11::string::~string(asStack_c8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_a8);
  return;
}

