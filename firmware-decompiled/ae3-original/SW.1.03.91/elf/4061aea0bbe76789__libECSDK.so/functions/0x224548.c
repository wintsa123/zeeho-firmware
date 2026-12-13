// 功能：P2CService：处理 CheckSNResult。
// rea decompile_all
// name: CarbitECSDK::P2CService::handleCheckSNResult
// address: 0x224548
// body: available
// range: 0x224548-0x2248bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::P2CService::handleCheckSNResult(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined8 __thiscall
CarbitECSDK::P2CService::handleCheckSNResult
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var3;
  Value *this_00;
  char *pcVar4;
  undefined1 auStack_368 [8];
  undefined4 local_360 [3];
  undefined4 local_354;
  AEvent *local_350;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_348;
  uint *local_340;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_338;
  undefined1 *local_330 [2];
  undefined1 auStack_320 [16];
  Value aVStack_310 [40];
  Reader aRStack_2e8 [272];
  undefined1 *local_1d8 [2];
  undefined1 auStack_1c8 [456];
  
  Json::Reader::Reader(aRStack_2e8);
                    /* try { // try from 00224590 to 00224593 has its CatchHandler @ 0022490c */
  Json::Value::Value(aVStack_310,0);
  local_330[0] = auStack_320;
                    /* try { // try from 002245b8 to 002245bb has its CatchHandler @ 00224960 */
  FUN_0021f590((string *)local_330,param_2,(long)param_2 + (ulong)param_3);
                    /* try { // try from 002245d8 to 0022466b has its CatchHandler @ 0022493c */
  ecLog(1,1,"DEBUG","[P2CService]handleCheckSNResult: %s",local_330[0]);
  local_354 = *(undefined4 *)(param_1 + 0xc);
  local_360[0] = 0x201c1;
  iVar2 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_360,(void *)0x0,0);
  if (iVar2 != 0) {
    pcVar4 = "P2CService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
                    /* try { // try from 002248a0 to 002248a3 has its CatchHandler @ 0022493c */
      pcVar4 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleCheckSNResult: sendCMD failed, cmdType: 0x%X",pcVar4,0x201c1);
  }
  local_1d8[0] = (undefined1 *)CONCAT44(local_1d8[0]._4_4_,0xe);
  FUN_0021f4f8((shared_ptr *)&local_350,auStack_368,(string *)local_1d8);
  local_340 = (uint *)0x0;
  local_338 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
                    /* try { // try from 00224674 to 00224677 has its CatchHandler @ 00224968 */
  p_Var3 = operator_new(0x20);
  *(long *)(p_Var3 + 8) = 0x100000001;
  *(undefined ***)p_Var3 = &PTR___Sp_counted_ptr_inplace_004acc30;
                    /* try { // try from 00224698 to 0022469b has its CatchHandler @ 00224944 */
  ABuffer::ABuffer((ABuffer *)(p_Var3 + 0x10),param_3);
  local_338 = p_Var3;
  local_340 = (uint *)(**(code **)(*(long *)p_Var3 + 0x20))
                                (p_Var3,&std::_Sp_make_shared_tag::typeinfo);
  if (*(long *)(local_340 + 2) == 0) {
    pcVar4 = "P2CService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
                    /* try { // try from 002248b0 to 002248b3 has its CatchHandler @ 00224958 */
      pcVar4 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
                    /* try { // try from 00224854 to 00224883 has its CatchHandler @ 00224958 */
    ecLog(1,4,"ERROR","[%s]handleCheckSNResult: failed to create ABuffer, %d",pcVar4,param_3);
  }
  else {
    local_1d8[0] = auStack_1c8;
                    /* try { // try from 002246e4 to 002246e7 has its CatchHandler @ 00224958 */
    FUN_0021f590((string *)local_1d8,"result","");
                    /* try { // try from 002246f4 to 002246f7 has its CatchHandler @ 0022491c */
    AEvent::setABuffer(local_350,(string *)local_1d8,(shared_ptr *)&local_340);
    if (local_1d8[0] != auStack_1c8) {
      operator_delete(local_1d8[0]);
    }
    *local_340 = param_3;
    memcpy(*(void **)(local_340 + 2),param_2,(ulong)param_3);
                    /* try { // try from 00224734 to 002247f3 has its CatchHandler @ 00224958 */
    cVar1 = Json::Reader::parse(aRStack_2e8,(string *)local_330,aVStack_310,true);
    if (cVar1 == '\0') {
      ecLog(1,4,"ERROR","[P2CService]handleDownloadCarUuidLicenseResult:  msg is not json format");
    }
    else {
      this_00 = (Value *)Json::Value::operator[](aVStack_310,"id");
      cVar1 = Json::Value::isString(this_00);
      if (cVar1 == '\0') {
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        ECContext::getConfig();
                    /* try { // try from 0022488c to 0022488f has its CatchHandler @ 002248bc */
        LicenseManager::postLicenseEvent((int *)local_1d8,(shared_ptr *)&local_350);
        ECContext::ECConfig::~ECConfig((ECConfig *)local_1d8);
      }
      else {
        Json::Value::operator[](aVStack_310,"id");
        Json::Value::asString_abi_cxx11_();
                    /* try { // try from 002247fc to 002247ff has its CatchHandler @ 00224970 */
        LicenseManager::postLicenseEvent((string *)local_1d8,(shared_ptr *)&local_350);
        if (local_1d8[0] != auStack_1c8) {
          operator_delete(local_1d8[0]);
        }
      }
    }
  }
  if (local_338 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_338);
  }
  if (local_348 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_348);
  }
  if (local_330[0] != auStack_320) {
    operator_delete(local_330[0]);
  }
  Json::Value::~Value(aVStack_310);
  Json::Reader::~Reader(aRStack_2e8);
  return 0;
}

