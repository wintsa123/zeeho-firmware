// 功能：P2CService：处理 MusicStatus。
// rea decompile_all
// name: CarbitECSDK::P2CService::handleMusicStatus
// address: 0x22e638
// body: available
// range: 0x22e638-0x22e893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::P2CService::handleMusicStatus(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined8 __thiscall
CarbitECSDK::P2CService::handleMusicStatus
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  string *psVar1;
  char cVar2;
  int iVar3;
  Value *pVVar4;
  AEvent *this_00;
  char *pcVar5;
  undefined4 local_178 [3];
  undefined4 local_16c;
  string *local_168;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_160;
  undefined1 *local_158 [2];
  undefined1 auStack_148 [16];
  Value aVStack_138 [40];
  Reader aRStack_110 [272];
  
  Json::Value::Value(aVStack_138,0);
                    /* try { // try from 0022e678 to 0022e67b has its CatchHandler @ 0022e8b0 */
  Json::Reader::Reader(aRStack_110);
  local_16c = *(undefined4 *)(param_1 + 0xc);
  local_178[0] = 0x20201;
                    /* try { // try from 0022e6a0 to 0022e707 has its CatchHandler @ 0022e894 */
  iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_178,(void *)0x0,0);
  if (iVar3 != 0) {
    pcVar5 = "P2CService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
                    /* try { // try from 0022e868 to 0022e86b has its CatchHandler @ 0022e894 */
      pcVar5 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleMusicStatus: sendCMD failed, cmdType: 0x%X",pcVar5,0x20201);
  }
  local_158[0] = auStack_148;
  FUN_0021f590((string *)local_158,param_2,(long)param_2 + (ulong)param_3);
                    /* try { // try from 0022e718 to 0022e71b has its CatchHandler @ 0022e8dc */
  cVar2 = Json::Reader::parse(aRStack_110,(string *)local_158,aVStack_138,true);
  if (local_158[0] != auStack_148) {
    operator_delete(local_158[0]);
  }
  if (cVar2 == '\0') goto LAB_0022e758;
                    /* try { // try from 0022e748 to 0022e79f has its CatchHandler @ 0022e894 */
  pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"status");
  cVar2 = Json::Value::isInt(pVVar4);
  if (cVar2 == '\0') goto LAB_0022e758;
  pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"status");
  iVar3 = Json::Value::asInt(pVVar4);
  this_00 = operator_new(200);
                    /* try { // try from 0022e7b0 to 0022e7b3 has its CatchHandler @ 0022e8b8 */
  AEvent::AEvent(this_00,3,(AEventListner *)0x0,0);
  local_168 = (string *)this_00;
                    /* try { // try from 0022e7c4 to 0022e7c7 has its CatchHandler @ 0022e894 */
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<CarbitECSDK::AEvent*>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_160,this_00);
  psVar1 = local_168;
  if (iVar3 == 2) {
LAB_0022e7e8:
    local_158[0] = auStack_148;
                    /* try { // try from 0022e804 to 0022e807 has its CatchHandler @ 0022e8c8 */
    FUN_0021f590((string *)local_158,"status","");
                    /* try { // try from 0022e814 to 0022e817 has its CatchHandler @ 0022e8fc */
    AEvent::setInt32(psVar1,(int)(string *)local_158);
    if (local_158[0] != auStack_148) {
      operator_delete(local_158[0]);
    }
                    /* try { // try from 0022e83c to 0022e853 has its CatchHandler @ 0022e8c8 */
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::postEvent
              (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_168);
  }
  else if (iVar3 < 3) {
    if (iVar3 == 1) goto LAB_0022e7e8;
  }
  else if ((iVar3 == 3) || (iVar3 == 4)) goto LAB_0022e7e8;
  if (local_160 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_160);
  }
LAB_0022e758:
  Json::Reader::~Reader(aRStack_110);
  Json::Value::~Value(aVStack_138);
  return 0;
}

