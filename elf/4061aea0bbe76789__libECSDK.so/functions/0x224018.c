// 功能：P2CService：处理 RegisterCarUuidResult。
// rea decompile_all
// name: CarbitECSDK::P2CService::handleRegisterCarUuidResult
// address: 0x224018
// body: available
// range: 0x224018-0x2243fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::P2CService::handleRegisterCarUuidResult(CarbitECSDK::CmdBase&, void const*, unsigned
   int) */

undefined8 __thiscall
CarbitECSDK::P2CService::handleRegisterCarUuidResult
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  ulong uVar1;
  char cVar2;
  int iVar3;
  Value *this_00;
  char *pcVar4;
  uint local_394 [4];
  int local_384;
  undefined4 local_380 [3];
  undefined4 local_374;
  AEvent *local_370;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_368;
  uint *local_360;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_358;
  undefined1 *local_350 [2];
  undefined1 auStack_340 [16];
  undefined1 *local_330;
  ulong uStack_328;
  undefined1 auStack_320 [16];
  Value aVStack_310 [40];
  Reader aRStack_2e8 [272];
  char *local_1d8 [2];
  char acStack_1c8 [456];
  
  local_394[0] = param_3;
  Json::Reader::Reader(aRStack_2e8);
                    /* try { // try from 0022405c to 0022405f has its CatchHandler @ 00224494 */
  Json::Value::Value(aVStack_310,0);
  local_350[0] = auStack_340;
                    /* try { // try from 00224080 to 00224083 has its CatchHandler @ 0022448c */
  FUN_0021f590((string *)local_350,param_2,(long)param_2 + (ulong)local_394[0]);
                    /* try { // try from 002240a0 to 00224137 has its CatchHandler @ 002244a0 */
  ecLog(1,1,"DEBUG","[P2CService]handleRegisterCarUuidResult: %s",local_350[0]);
  local_374 = *(undefined4 *)(param_1 + 0xc);
  local_380[0] = 0x201a1;
  iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_380,(void *)0x0,0);
  if (iVar3 != 0) {
    pcVar4 = "P2CService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
                    /* try { // try from 002243c0 to 002243c3 has its CatchHandler @ 002244a0 */
      pcVar4 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleRegisterCarUuidResult: sendCMD failed, cmdType: 0x%X",pcVar4,
          0x201a1);
  }
  local_1d8[0] = (char *)CONCAT44(local_1d8[0]._4_4_,0xf);
  FUN_0021f4f8((shared_ptr *)&local_370,(string *)&local_330,(string *)local_1d8);
                    /* try { // try from 0022414c to 0022414f has its CatchHandler @ 002244a8 */
  FUN_0021f468((shared_ptr *)&local_360,(string *)local_1d8,local_394);
  if (*(long *)(local_360 + 2) == 0) {
    pcVar4 = "P2CService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
                    /* try { // try from 002243d0 to 002243d3 has its CatchHandler @ 00224484 */
      pcVar4 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
                    /* try { // try from 00224374 to 002243a3 has its CatchHandler @ 00224484 */
    ecLog(1,4,"ERROR","[%s]handleRegisterCarUuidResult: failed to create ABuffer, %d",pcVar4,
          local_394[0]);
  }
  else {
    local_1d8[0] = acStack_1c8;
                    /* try { // try from 0022417c to 0022417f has its CatchHandler @ 00224484 */
    FUN_0021f590((string *)local_1d8,"result","");
                    /* try { // try from 0022418c to 0022418f has its CatchHandler @ 00224464 */
    AEvent::setABuffer(local_370,(string *)local_1d8,(shared_ptr *)&local_360);
    if (local_1d8[0] != acStack_1c8) {
      operator_delete(local_1d8[0]);
    }
    *local_360 = local_394[0];
    memcpy(*(void **)(local_360 + 2),param_2,(ulong)local_394[0]);
                    /* try { // try from 002241d0 to 0022428b has its CatchHandler @ 00224484 */
    cVar2 = Json::Reader::parse(aRStack_2e8,(string *)local_350,aVStack_310,true);
    if (cVar2 == '\0') {
      ecLog(1,4,"ERROR","[P2CService]handleRegisterCarUuidResult:  msg is not json format");
    }
    else {
      this_00 = (Value *)Json::Value::operator[](aVStack_310,"id");
      cVar2 = Json::Value::isString(this_00);
      if (cVar2 == '\0') {
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        ECContext::getConfig();
                    /* try { // try from 002243ac to 002243af has its CatchHandler @ 002243fc */
        LicenseManager::postLicenseEvent((int *)local_1d8,(shared_ptr *)&local_370);
        ECContext::ECConfig::~ECConfig((ECConfig *)local_1d8);
      }
      else {
        Json::Value::operator[](aVStack_310,"id");
        Json::Value::asString_abi_cxx11_();
        iVar3 = std::__cxx11::string::find((string *)&local_330,".",0,1);
        local_384 = -1;
        if (iVar3 < 0) {
                    /* try { // try from 002243f4 to 002243f7 has its CatchHandler @ 002244b0 */
          ecLog(1,4,"ERROR","[P2CService]handleRegisterCarUuidResult: id is error formant");
        }
        else {
          local_1d8[0] = acStack_1c8;
          uVar1 = (long)iVar3;
          if (uStack_328 < (ulong)(long)iVar3) {
            uVar1 = uStack_328;
          }
                    /* try { // try from 002242d4 to 002242d7 has its CatchHandler @ 00224530 */
          FUN_0021f590((string *)local_1d8,local_330,local_330 + uVar1);
                    /* try { // try from 002242f4 to 002242f7 has its CatchHandler @ 002244cc */
          local_384 = __gnu_cxx::__stoa<long,int,char,int>
                                (strtol,"stoi",local_1d8[0],(ulong *)0x0,10);
          if (local_1d8[0] != acStack_1c8) {
            operator_delete(local_1d8[0]);
          }
                    /* try { // try from 0022431c to 0022431f has its CatchHandler @ 00224530 */
          LicenseManager::postLicenseEvent(&local_384,(shared_ptr *)&local_370);
        }
        if (local_330 != auStack_320) {
          operator_delete(local_330);
        }
      }
    }
  }
  if (local_358 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_358);
  }
  if (local_368 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_368);
  }
  if (local_350[0] != auStack_340) {
    operator_delete(local_350[0]);
  }
  Json::Value::~Value(aVStack_310);
  Json::Reader::~Reader(aRStack_2e8);
  return 0;
}

