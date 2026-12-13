// 功能：P2CService：处理 AppPageStatus。
// rea decompile_all
// name: CarbitECSDK::P2CService::handleAppPageStatus
// address: 0x222fe8
// body: available
// range: 0x222fe8-0x2232a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::P2CService::handleAppPageStatus(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined8 __thiscall
CarbitECSDK::P2CService::handleAppPageStatus
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  string *psVar1;
  char cVar2;
  int iVar3;
  Value *pVVar4;
  undefined1 auStack_180 [8];
  undefined4 local_178 [3];
  undefined4 local_16c;
  string *local_168;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_160;
  undefined1 *local_158 [2];
  undefined1 auStack_148 [16];
  Value aVStack_138 [40];
  Reader aRStack_110 [272];
  
  local_16c = *(undefined4 *)(param_1 + 0xc);
  local_178[0] = 0x20401;
  iVar3 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_178,(void *)0x0,0);
  if (iVar3 != 0) {
    ecLog(1,4,"ERROR","[P2CService]handleAppPageStatus: sendCMD failed, cmdType: 0x%X",0x20401);
  }
  Json::Reader::Reader(aRStack_110);
                    /* try { // try from 0022304c to 0022304f has its CatchHandler @ 002232d4 */
  Json::Value::Value(aVStack_138,0);
  local_158[0] = auStack_148;
                    /* try { // try from 00223068 to 0022306b has its CatchHandler @ 00223304 */
  FUN_0021f590((string *)local_158,param_2,(long)param_2 + (ulong)param_3);
                    /* try { // try from 0022307c to 0022307f has its CatchHandler @ 002232dc */
  cVar2 = Json::Reader::parse(aRStack_110,(string *)local_158,aVStack_138,true);
  if (local_158[0] != auStack_148) {
    operator_delete(local_158[0]);
  }
  if (cVar2 != '\0') {
                    /* try { // try from 002230ac to 002230b3 has its CatchHandler @ 00223304 */
    pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"page");
    cVar2 = Json::Value::isInt(pVVar4);
    if (cVar2 != '\0') {
                    /* try { // try from 00223118 to 0022313f has its CatchHandler @ 00223304 */
      pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"page");
      Json::Value::asInt(pVVar4);
      local_158[0] = (undefined1 *)CONCAT44(local_158[0]._4_4_,0x28);
      FUN_0021f4f8((shared_ptr *)&local_168,auStack_180,(string *)local_158);
                    /* try { // try from 00223150 to 002231b3 has its CatchHandler @ 002232a4 */
      pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"status");
      cVar2 = Json::Value::isInt(pVVar4);
      if (cVar2 != '\0') {
        pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"status");
        Json::Value::asInt(pVVar4);
      }
      pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"type");
      cVar2 = Json::Value::isInt(pVVar4);
      if (cVar2 != '\0') {
        pVVar4 = (Value *)Json::Value::operator[](aVStack_138,"type");
        Json::Value::asInt(pVVar4);
      }
      psVar1 = local_168;
      FUN_0021f670((string *)local_158,&DAT_003f2218);
      iVar3 = (int)(string *)local_158;
                    /* try { // try from 002231c0 to 002231c3 has its CatchHandler @ 00223350 */
      AEvent::setInt32(psVar1,iVar3);
      if (local_158[0] != auStack_148) {
        operator_delete(local_158[0]);
      }
      psVar1 = local_168;
                    /* try { // try from 002231e4 to 002231e7 has its CatchHandler @ 002232a4 */
      FUN_0021f670((string *)local_158,"status");
                    /* try { // try from 002231f4 to 002231f7 has its CatchHandler @ 00223330 */
      AEvent::setInt32(psVar1,iVar3);
      if (local_158[0] != auStack_148) {
        operator_delete(local_158[0]);
      }
      local_158[0] = auStack_148;
                    /* try { // try from 00223228 to 0022322b has its CatchHandler @ 002232a4 */
      FUN_0021f590((string *)local_158,&DAT_003f0e58,&DAT_003f0e5c);
                    /* try { // try from 00223238 to 0022323b has its CatchHandler @ 0022330c */
      AEvent::setInt32(local_168,iVar3);
      if (local_158[0] != auStack_148) {
        operator_delete(local_158[0]);
      }
                    /* try { // try from 00223260 to 00223277 has its CatchHandler @ 002232a4 */
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                 Singleton<CarbitECSDK::EventManager>::createInstance);
      EventManager::postEvent
                (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_168);
      if (local_160 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_160);
      }
    }
  }
  Json::Value::~Value(aVStack_138);
  Json::Reader::~Reader(aRStack_110);
  return 0;
}

