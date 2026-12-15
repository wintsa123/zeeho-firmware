// 功能：LogService：处理 CPProperty 事件。
// rea decompile_all
// name: mmi::log::LogService::onCPProperty
// address: 0x16ab80
// body: available
// range: 0x16ab80-0x16b23b inclusive
// range: 0x16b3b0-0x16b3bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::LogService::onCPProperty(cfcp_adv_channel_t, unsigned int, cfcp_adv_cmd_aid_t,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::log::LogService::onCPProperty
          (LogService *this,undefined8 param_2,int param_3,undefined8 param_4,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_5)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar4;
  undefined8 uVar5;
  long lVar6;
  byte *pbVar7;
  ulong uVar8;
  char *pcVar9;
  undefined8 uVar10;
  undefined4 unaff_w20;
  string asStack_138 [32];
  string asStack_118 [32];
  allocator aaStack_f8 [8];
  string asStack_f0 [32];
  allocator aaStack_d0 [8];
  string asStack_c8 [32];
  allocator aaStack_a8 [8];
  function<bool(std::shared_ptr<mmi::utils::Message>)> afStack_a0 [40];
  string asStack_78 [32];
  allocator aaStack_58 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_50 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_40 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_30 [20];
  undefined4 local_1c;
  uint local_10;
  byte local_9;
  int local_8;
  int local_4;
  
  if ((param_3 == 0x24000192) || (param_3 == 0x52)) {
    _mmi_vlog(6,"log_service",0x133,"Received upload pid, pid : 0x%x",param_3);
    if (param_3 == 0x24000192) {
      sendLogUploadResultTo4G(this,0xa4000192);
    }
    else {
      sendLogUploadResultTo4G(this,0x80000052);
    }
    std::allocator<char>::allocator();
                    /* try { // try from 0016ac38 to 0016ac3b has its CatchHandler @ 0016b23c */
    std::__cxx11::string::string(asStack_118,&LAB_00197ce8,aaStack_f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_f8);
    local_1c = 1;
    std::allocator<char>::allocator();
                    /* try { // try from 0016ac64 to 0016ac67 has its CatchHandler @ 0016b278 */
    std::__cxx11::string::string(asStack_f0,"",aaStack_d0);
    std::allocator<char>::allocator();
                    /* try { // try from 0016ac80 to 0016ac83 has its CatchHandler @ 0016b260 */
    std::__cxx11::string::string(asStack_c8,"",aaStack_a8);
                    /* try { // try from 0016aca8 to 0016acab has its CatchHandler @ 0016b250 */
    iVar3 = LogUploadByUser(this,asStack_118,local_1c,asStack_f0,asStack_c8,0);
    std::__cxx11::string::~string(asStack_c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_a8);
    std::__cxx11::string::~string(asStack_f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_d0);
    if (iVar3 != 0) {
                    /* try { // try from 0016ad00 to 0016ad03 has its CatchHandler @ 0016b288 */
      _mmi_vlog(3,"log_service",0x13e,"LOG Upload failed!");
    }
    std::__cxx11::string::~string(asStack_118);
    return;
  }
  if (param_3 != -0x1fffffe9) {
    if (((param_3 != 0x3000f118) && (param_3 != 0x50000021)) && (param_3 != 0x50000022)) {
      if (param_3 != 0x50000024) {
        return;
      }
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                ((_func_decltype_nullptr *)asStack_40);
                    /* try { // try from 0016b188 to 0016b18b has its CatchHandler @ 0016b388 */
      local_4 = mmi::utils::BaseService::setProperty(this,5,0xd0000024,0,asStack_40,0);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_40);
      if (local_4 != 0) {
        _mmi_vlog(3,"log_service",0x176,
                  "Failed to set property for pid: ADV_PID_BLE_KEY_REQUEST_UPLOAD_LOG_RESULT");
      }
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                ((_func_decltype_nullptr *)asStack_30);
                    /* try { // try from 0016b1f8 to 0016b1fb has its CatchHandler @ 0016b39c */
      local_4 = mmi::utils::BaseService::setProperty(this,5,0x50000020,0,asStack_30,0);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_30);
      if (local_4 == 0) {
        return;
      }
      _mmi_vlog(3,"log_service",0x17c,
                "Failed to set property for pid: ADV_PID_BLE_KEY_ENABLE_UPLOAD_LOG");
      return;
    }
    bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)param_5);
    if (bVar2) {
      pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      cVar1 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(pvVar4);
      if (cVar1 == '\0') {
        pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
        if (uVar8 < 0x81) {
          bVar2 = false;
          goto LAB_0016af94;
        }
      }
    }
    bVar2 = true;
LAB_0016af94:
    if (bVar2) {
      _mmi_vlog(3,"log_service",0x15e,"Log data received for pid: 0x%x is invalid!",param_3);
      return;
    }
    std::__cxx11::string::string(asStack_138);
    pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    pcVar9 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar4);
    pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
                    /* try { // try from 0016affc to 0016afff has its CatchHandler @ 0016b374 */
    std::__cxx11::string::assign(asStack_138,pcVar9,uVar8);
    std::__cxx11::string::string(asStack_118);
    if (param_3 == 0x3000f118) {
                    /* try { // try from 0016b028 to 0016b07b has its CatchHandler @ 0016b364 */
      std::__cxx11::string::operator=(asStack_118,"log_mcu");
    }
    else if (param_3 == 0x50000021) {
      std::__cxx11::string::operator=(asStack_118,"log_ble1");
    }
    else if (param_3 == 0x50000022) {
      std::__cxx11::string::operator=(asStack_118,"log_ble2");
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                ((_func_decltype_nullptr *)asStack_50);
                    /* try { // try from 0016b0ac to 0016b0af has its CatchHandler @ 0016b354 */
      local_8 = mmi::utils::BaseService::setProperty(this,5,0xd0000022,0,asStack_50,0);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_50);
      if (local_8 != 0) {
                    /* try { // try from 0016b0e8 to 0016b12f has its CatchHandler @ 0016b364 */
        _mmi_vlog(3,"log_service",0x16f,
                  "Failed to set property for pid: ADV_PID_BLE_KEY_2ND_UPLOAD_LOG_RESULT");
      }
    }
    uVar5 = std::__cxx11::string::c_str(asStack_118);
    uVar10 = std::__cxx11::string::c_str(asStack_138);
    _mmi_vlog(6,"log_service",0x172,"[%s] %s",uVar5,uVar10);
    std::__cxx11::string::~string(asStack_118);
    std::__cxx11::string::~string(asStack_138);
    return;
  }
  pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_5);
  uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
  _mmi_vlog(6,"log_service",0x141,"Received region result, data size: %zu",uVar5);
  FUN_0016c738(afStack_a0,unaff_w20);
                    /* try { // try from 0016ad7c to 0016ad7f has its CatchHandler @ 0016b29c */
  mmi::utils::BaseService::removeMessages(this,3,afStack_a0);
  std::function<bool(std::shared_ptr<mmi::utils::Message>)>::~function(afStack_a0);
  pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_5);
  cVar1 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(pvVar4);
  if (cVar1 == '\0') {
    pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    lVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
    if (lVar6 == 1) {
      bVar2 = false;
      goto LAB_0016adc0;
    }
  }
  bVar2 = true;
LAB_0016adc0:
  if (bVar2) {
                    /* try { // try from 0016ade8 to 0016ae7f has its CatchHandler @ 0016b2e0 */
    _mmi_vlog(3,"log_service",0x145,"Invalid data!");
  }
  else {
    pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator*(param_5);
    pbVar7 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](pvVar4,0);
    local_9 = *pbVar7;
    local_10 = (uint)local_9;
    if ((local_10 == 0) || (4 < local_10)) {
      _mmi_vlog(3,"log_service",0x14b,"Region value out of region range!");
      _mmi_vlog(3,"log_service",0x14c,"Received region result, data : %d",local_9);
      postRequestGetRegion(this);
    }
    else {
      *(uint *)(this + 0x120) = local_10;
      std::allocator<char>::allocator();
                    /* try { // try from 0016aea8 to 0016aeab has its CatchHandler @ 0016b2c4 */
      std::__cxx11::string::string(asStack_78,"SOC_REGION",aaStack_58);
                    /* try { // try from 0016aeb4 to 0016aeb7 has its CatchHandler @ 0016b2b0 */
      iVar3 = mmi::utils::MmiStorage::setInt32(asStack_78,(uint)local_9);
      std::__cxx11::string::~string(asStack_78);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
      if (iVar3 != 0) {
                    /* try { // try from 0016aefc to 0016aeff has its CatchHandler @ 0016b2e0 */
        _mmi_vlog(3,"log_service",0x153,"Failed to open db file for writing");
      }
    }
  }
  return;
}

