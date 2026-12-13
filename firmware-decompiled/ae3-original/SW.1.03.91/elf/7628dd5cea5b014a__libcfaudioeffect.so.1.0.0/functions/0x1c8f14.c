// 功能：AudioEffectService：处理 RpcRequest 事件。
// rea decompile_all
// name: mmi::audio::AudioEffectService::onRpcRequest
// address: 0x1c8f14
// body: available
// range: 0x1c8f14-0x1c9343 inclusive
// range: 0x1c93cc-0x1c93d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioEffectService::onRpcRequest(unsigned int, std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

undefined8 __thiscall
mmi::audio::AudioEffectService::onRpcRequest
          (AudioEffectService *this,uint param_1,__shared_ptr *param_3,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_4)

{
  AudioEffectService AVar1;
  bool bVar2;
  uint uVar3;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar4;
  ulong uVar5;
  undefined4 *puVar6;
  string *psVar7;
  undefined8 uVar8;
  long lVar9;
  char *pcVar10;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_a0 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_90 [20];
  undefined4 local_7c;
  string asStack_78 [32];
  allocator aaStack_58 [8];
  shared_ptr<mmi::utils::Handler> asStack_50 [16];
  string asStack_40 [32];
  allocator aaStack_20 [8];
  shared_ptr<mmi::utils::Handler> asStack_18 [23];
  undefined1 local_1;
  
  _mmi_vlog(6,"AudioEffect",0x396,"onRpcRequest: cmd=%d",param_1);
  if (param_1 != 3) {
    if (3 < param_1) {
      if (param_1 == 5) {
        _mmi_vlog(6,"AudioEffect",0x3c1,"It\'s not possible, RPC_CMD_SET_POWER_STATUS.");
        return 0;
      }
      if (param_1 < 5) {
        pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_4);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar4,1);
        AVar1 = this[0xa8];
        pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_4);
        uVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::at(pvVar4,0);
        *(bool *)uVar8 = AVar1 != (AudioEffectService)0x0;
        return 0;
      }
      if (param_1 == 6) {
        _mmi_vlog(6,"AudioEffect",0x3c5,"It\'s not possible, RPC_CMD_SET_SYSTEM_STATUS.");
        return 0;
      }
LAB_001c930c:
      _mmi_vlog(4,"AudioEffect",0x3c9,"unsupported cmd: %d.",param_1);
      return 0xffffffea;
    }
    if (param_1 == 1) {
      _mmi_vlog(6,"AudioEffect",0x399,"It\'s not possible, RPC_CMD_REQUEST_PLAY.");
      return 0;
    }
    if (param_1 != 2) goto LAB_001c930c;
    bVar2 = std::__shared_ptr::operator_cast_to_bool(param_3);
    if (bVar2) {
      pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)param_3);
      uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
      if (3 < uVar5) {
        bVar2 = false;
        goto LAB_001c9004;
      }
    }
    bVar2 = true;
LAB_001c9004:
    if (bVar2) {
      return 0xffffffea;
    }
    pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_3);
    puVar6 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar4);
    local_7c = *puVar6;
    std::make_shared<mmi::utils::Message>();
    uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_90);
                    /* try { // try from 001c9040 to 001c9043 has its CatchHandler @ 001c9374 */
    mmi::utils::Message::setWhat(uVar3);
    psVar7 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_90);
    std::allocator<char>::allocator();
                    /* try { // try from 001c9068 to 001c906b has its CatchHandler @ 001c9354 */
    std::__cxx11::string::string(asStack_78,"id",aaStack_58);
                    /* try { // try from 001c9084 to 001c9087 has its CatchHandler @ 001c9344 */
    mmi::utils::Message::setInt32(psVar7,(int)asStack_78);
    std::__cxx11::string::~string(asStack_78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
    uVar8 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_90);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_50,this + 0x28);
                    /* try { // try from 001c90c0 to 001c90c3 has its CatchHandler @ 001c9364 */
    mmi::utils::Message::setTarget(uVar8,asStack_50);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_50);
    lVar9 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_90);
                    /* try { // try from 001c90d8 to 001c9107 has its CatchHandler @ 001c9374 */
    mmi::utils::Message::post(lVar9);
    _mmi_vlog(6,"AudioEffect",0x3a8,"cancel play audio effect: %d",local_7c);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_90)
    ;
    return 0;
  }
  bVar2 = std::__shared_ptr::operator_cast_to_bool(param_3);
  if (bVar2) {
    pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_3);
    lVar9 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
    if (lVar9 != 0) {
      bVar2 = false;
      goto LAB_001c9154;
    }
  }
  bVar2 = true;
LAB_001c9154:
  if (bVar2) {
    _mmi_vlog(4,"AudioEffect",0x3ae,"setAudioEffectEnabled: invalid data");
    uVar8 = 0xffffffea;
  }
  else {
    pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_3);
    pcVar10 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(pvVar4,0);
    local_1 = *pcVar10 != '\0';
    std::make_shared<mmi::utils::Message>();
    uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_a0);
                    /* try { // try from 001c91c0 to 001c91c3 has its CatchHandler @ 001c93b8 */
    mmi::utils::Message::setWhat(uVar3);
    psVar7 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_a0);
    std::allocator<char>::allocator();
                    /* try { // try from 001c91e8 to 001c91eb has its CatchHandler @ 001c9398 */
    std::__cxx11::string::string(asStack_40,"volumeSwitch",aaStack_20);
                    /* try { // try from 001c9200 to 001c9203 has its CatchHandler @ 001c9388 */
    mmi::utils::Message::setInt32(psVar7,(int)asStack_40);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
    uVar8 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_a0);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_18,this + 0x28);
                    /* try { // try from 001c923c to 001c923f has its CatchHandler @ 001c93a8 */
    mmi::utils::Message::setTarget(uVar8,asStack_18);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_18);
    lVar9 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_a0);
                    /* try { // try from 001c9254 to 001c9257 has its CatchHandler @ 001c93b8 */
    mmi::utils::Message::post(lVar9);
    uVar8 = 0;
    std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_a0)
    ;
  }
  return uVar8;
}

