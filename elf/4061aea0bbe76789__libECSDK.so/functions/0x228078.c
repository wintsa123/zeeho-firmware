// 功能：P2CService：处理 CarRecordStart。
// rea decompile_all
// name: CarbitECSDK::P2CService::handleCarRecordStart
// address: 0x228078
// body: available
// range: 0x228078-0x2283ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::P2CService::handleCarRecordStart(CarbitECSDK::CmdBase&, void const*, unsigned int)
    */

undefined8 __thiscall
CarbitECSDK::P2CService::handleCarRecordStart
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  AEvent *pAVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  Value *pVVar6;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var7;
  undefined4 *puVar8;
  char *pcVar9;
  AEvent *local_178;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_170;
  long local_168;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_160;
  undefined1 *local_158 [2];
  undefined1 auStack_148 [16];
  Value aVStack_138 [40];
  Reader aRStack_110 [272];
  
  Json::Value::Value(aVStack_138,0);
                    /* try { // try from 002280bc to 002280bf has its CatchHandler @ 002284b8 */
  Json::Reader::Reader(aRStack_110);
                    /* try { // try from 002280dc to 002280fb has its CatchHandler @ 002284b0 */
  ecLog(1,1,"DEBUG","[P2CService]handleCarRecordStart");
  local_158[0] = auStack_148;
  FUN_0021f590((string *)local_158,param_2,(long)param_2 + (ulong)param_3);
                    /* try { // try from 0022810c to 0022810f has its CatchHandler @ 00228490 */
  cVar2 = Json::Reader::parse(aRStack_110,(string *)local_158,aVStack_138,true);
  if (local_158[0] != auStack_148) {
    operator_delete(local_158[0]);
  }
  if (cVar2 == '\0') {
    ecLog(1,4,"ERROR","[P2CService]handleCarRecordStart: recv data not json format");
  }
  else {
                    /* try { // try from 0022813c to 0022827f has its CatchHandler @ 002284b0 */
    pVVar6 = (Value *)Json::Value::operator[](aVStack_138,"sampleRate");
    cVar2 = Json::Value::isInt(pVVar6);
    if (cVar2 != '\0') {
      pVVar6 = (Value *)Json::Value::operator[](aVStack_138,"channel");
      cVar2 = Json::Value::isInt(pVVar6);
      if (cVar2 != '\0') {
        pVVar6 = (Value *)Json::Value::operator[](aVStack_138,"format");
        cVar2 = Json::Value::isInt(pVVar6);
        if (cVar2 != '\0') {
          pVVar6 = (Value *)Json::Value::operator[](aVStack_138,"sampleRate");
          uVar3 = Json::Value::asInt(pVVar6);
          pVVar6 = (Value *)Json::Value::operator[](aVStack_138,"channel");
          uVar4 = Json::Value::asInt(pVVar6);
          pVVar6 = (Value *)Json::Value::operator[](aVStack_138,"format");
          uVar5 = Json::Value::asInt(pVVar6);
          ecLog(1,1,"DEBUG","[P2CService]handleCarRecordStart: sampleRate %d, channel %d, format %d"
                ,uVar3,uVar4,uVar5);
          local_178 = (AEvent *)0x0;
          local_170 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
          p_Var7 = operator_new(0xd8);
          *(long *)(p_Var7 + 8) = 0x100000001;
          *(undefined ***)p_Var7 = &PTR___Sp_counted_ptr_inplace_004acbf8;
                    /* try { // try from 002282ac to 002282af has its CatchHandler @ 00228480 */
          AEvent::AEvent((AEvent *)(p_Var7 + 0x10),6,(AEventListner *)(this + 0x60),0x200f0);
          local_170 = p_Var7;
          local_178 = (AEvent *)
                      (**(code **)(*(long *)p_Var7 + 0x20))
                                (p_Var7,&std::_Sp_make_shared_tag::typeinfo);
          local_168 = 0;
          local_160 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
                    /* try { // try from 002282d8 to 002282db has its CatchHandler @ 00228478 */
          p_Var7 = operator_new(0x20);
          *(long *)(p_Var7 + 8) = 0x100000001;
          *(undefined ***)p_Var7 = &PTR___Sp_counted_ptr_inplace_004acc30;
                    /* try { // try from 002282fc to 002282ff has its CatchHandler @ 00228468 */
          ABuffer::ABuffer((ABuffer *)(p_Var7 + 0x10),0xc);
          local_160 = p_Var7;
          local_168 = (**(code **)(*(long *)p_Var7 + 0x20))
                                (p_Var7,&std::_Sp_make_shared_tag::typeinfo);
          pAVar1 = local_178;
          puVar8 = *(undefined4 **)(local_168 + 8);
          *puVar8 = uVar3;
          puVar8[1] = uVar4;
          puVar8[2] = uVar5;
                    /* try { // try from 0022833c to 0022833f has its CatchHandler @ 00228460 */
          FUN_0021f670((string *)local_158,"record");
                    /* try { // try from 0022834c to 0022834f has its CatchHandler @ 00228440 */
          AEvent::setABuffer(pAVar1,(string *)local_158,(shared_ptr *)&local_168);
          if (local_158[0] != auStack_148) {
            operator_delete(local_158[0]);
          }
          pAVar1 = local_178;
                    /* try { // try from 00228374 to 00228377 has its CatchHandler @ 00228460 */
          FUN_0021f670((string *)local_158,"reserved");
                    /* try { // try from 00228384 to 00228387 has its CatchHandler @ 002283f0 */
          AEvent::setInt32((string *)pAVar1,(int)(string *)local_158);
          if (local_158[0] != auStack_148) {
            operator_delete(local_158[0]);
          }
                    /* try { // try from 002283ac to 002283c3 has its CatchHandler @ 00228460 */
          std::call_once<void(&)()>
                    ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
                     Singleton<CarbitECSDK::EventManager>::createInstance);
          EventManager::postEvent
                    (Singleton<CarbitECSDK::EventManager>::sInstance,(shared_ptr *)&local_178);
          if (local_160 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_160);
          }
          if (local_170 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_170);
          }
          goto LAB_002281a8;
        }
      }
    }
    pcVar9 = "P2CService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
                    /* try { // try from 002283e4 to 002283e7 has its CatchHandler @ 002284b0 */
      pcVar9 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleCarRecordStart: recv data type wrong",pcVar9);
  }
LAB_002281a8:
  Json::Reader::~Reader(aRStack_110);
  Json::Value::~Value(aVStack_138);
  return 0;
}

