// 功能：P2CService：处理 AudioStart。
// rea decompile_all
// name: CarbitECSDK::P2CService::handleAudioStart
// address: 0x229120
// body: available
// range: 0x229120-0x22953b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00229244) */
/* CarbitECSDK::P2CService::handleAudioStart(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined8 __thiscall
CarbitECSDK::P2CService::handleAudioStart
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  Value *pVVar9;
  undefined4 *puVar10;
  char *pcVar11;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  undefined1 *puVar12;
  undefined4 local_168 [3];
  undefined4 local_15c;
  undefined1 *local_158;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_150;
  undefined1 auStack_148 [16];
  Value aVStack_138 [40];
  Reader aRStack_110 [272];
  
  Json::Value::Value(aVStack_138,0);
                    /* try { // try from 0022915c to 0022915f has its CatchHandler @ 002295e4 */
  Json::Reader::Reader(aRStack_110);
  local_15c = *(undefined4 *)(param_1 + 0xc);
  local_158 = auStack_148;
  local_168[0] = 0x20091;
                    /* try { // try from 00229190 to 00229193 has its CatchHandler @ 00229658 */
  FUN_0021f590((string *)&local_158,param_2,(long)param_2 + (ulong)param_3);
                    /* try { // try from 002291a4 to 002291a7 has its CatchHandler @ 00229610 */
  cVar3 = Json::Reader::parse(aRStack_110,(string *)&local_158,aVStack_138,true);
  if (local_158 != auStack_148) {
    operator_delete(local_158);
  }
  if (cVar3 == '\0') {
    pcVar11 = "P2CService";
    if (*(code **)(*(long *)this + 0x28) != getName) {
                    /* try { // try from 00229368 to 0022936b has its CatchHandler @ 0022960c */
      pcVar11 = (char *)(**(code **)(*(long *)this + 0x28))(this);
    }
                    /* try { // try from 00229204 to 00229207 has its CatchHandler @ 00229664 */
    ecLog(1,4,"ERROR","[%s]handleAudioStart: reqData not json format",pcVar11);
LAB_00229208:
    iVar5 = 0;
    this_00 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    puVar12 = (undefined1 *)0x0;
LAB_00229214:
                    /* try { // try from 00229224 to 00229227 has its CatchHandler @ 00229650 */
    iVar4 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_168,(void *)0x0,0);
    if (iVar4 != 0) {
      pcVar11 = "P2CService";
      if (*(code **)(*(long *)this + 0x28) != getName) {
                    /* try { // try from 002293d8 to 002293db has its CatchHandler @ 00229650 */
        pcVar11 = (char *)(**(code **)(*(long *)this + 0x28))(this);
      }
                    /* try { // try from 002292e8 to 002292eb has its CatchHandler @ 00229650 */
      ecLog(1,4,"ERROR","[%s]handleAudioStart: sendCMD failed, cmdType: 0x%X",pcVar11,0x20091);
    }
    if (puVar12 == (undefined1 *)0x0) goto LAB_0022926c;
  }
  else {
                    /* try { // try from 002292fc to 002292ff has its CatchHandler @ 00229668 */
    pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"type");
                    /* try { // try from 00229300 to 00229303 has its CatchHandler @ 002295d8 */
    cVar3 = Json::Value::isInt(pVVar9);
    if (cVar3 == '\0') {
LAB_0022930c:
      pcVar11 = "P2CService";
      if (*(code **)(*(long *)this + 0x28) != getName) {
                    /* try { // try from 002293a0 to 002293a3 has its CatchHandler @ 002295f4 */
        pcVar11 = (char *)(**(code **)(*(long *)this + 0x28))(this);
      }
                    /* try { // try from 00229344 to 00229347 has its CatchHandler @ 00229660 */
      ecLog(1,4,"ERROR","[%s]handleAudioStart: recv data type wrong",pcVar11);
      goto LAB_00229208;
    }
                    /* try { // try from 00229384 to 00229387 has its CatchHandler @ 00229608 */
    pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"sampleRate");
                    /* try { // try from 00229388 to 0022938b has its CatchHandler @ 002295f8 */
    cVar3 = Json::Value::isInt(pVVar9);
    if (cVar3 == '\0') goto LAB_0022930c;
                    /* try { // try from 002293bc to 002293bf has its CatchHandler @ 002295f0 */
    pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"channel");
                    /* try { // try from 002293c0 to 002293c3 has its CatchHandler @ 002295d4 */
    cVar3 = Json::Value::isInt(pVVar9);
    if (cVar3 == '\0') goto LAB_0022930c;
                    /* try { // try from 002293f0 to 002293f3 has its CatchHandler @ 002295d0 */
    pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"format");
                    /* try { // try from 002293f4 to 002293f7 has its CatchHandler @ 002295cc */
    cVar3 = Json::Value::isInt(pVVar9);
    if (cVar3 == '\0') goto LAB_0022930c;
                    /* try { // try from 00229408 to 0022940b has its CatchHandler @ 002295c8 */
    pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"type");
                    /* try { // try from 0022940c to 0022940f has its CatchHandler @ 002295c4 */
    iVar5 = Json::Value::asInt(pVVar9);
                    /* try { // try from 0022941c to 0022941f has its CatchHandler @ 002295c0 */
    pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"sampleRate");
                    /* try { // try from 00229420 to 00229423 has its CatchHandler @ 002295bc */
    uVar6 = Json::Value::asInt(pVVar9);
                    /* try { // try from 00229430 to 00229433 has its CatchHandler @ 002295b8 */
    pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"channel");
                    /* try { // try from 00229434 to 00229437 has its CatchHandler @ 002295b4 */
    uVar7 = Json::Value::asInt(pVVar9);
                    /* try { // try from 00229444 to 00229447 has its CatchHandler @ 002295b0 */
    pVVar9 = (Value *)Json::Value::operator[](aVStack_138,"format");
                    /* try { // try from 00229448 to 0022944b has its CatchHandler @ 002295ac */
    uVar8 = Json::Value::asInt(pVVar9);
                    /* try { // try from 00229474 to 00229477 has its CatchHandler @ 002295a8 */
    ecLog(1,1,"DEBUG","[P2CService]handleAudioStart: sampleRate %d, channel %d, format %d",uVar6,
          uVar7,uVar8);
                    /* try { // try from 0022947c to 0022947f has its CatchHandler @ 00229598 */
    this_00 = operator_new(0x30);
    *(long *)(this_00 + 8) = 0x100000001;
    *(undefined ***)this_00 = &PTR___Sp_counted_ptr_inplace_004ad4a8;
                    /* try { // try from 002294a8 to 002294ab has its CatchHandler @ 00229590 */
    ABuffer::ABuffer((ABuffer *)(this_00 + 0x18),0);
    *(undefined4 *)(this_00 + 0x10) = 0x20090;
                    /* try { // try from 002294c0 to 002294c3 has its CatchHandler @ 0022953c */
    ABuffer::resize((ABuffer *)(this_00 + 0x18),0xc);
    if (*(long *)(this_00 + 0x20) != 0) {
      *(undefined4 *)(this_00 + 0x18) = 0xc;
    }
    puVar12 = (undefined1 *)
              (**(code **)(*(long *)this_00 + 0x20))(this_00,&std::_Sp_make_shared_tag::typeinfo);
    puVar10 = *(undefined4 **)(puVar12 + 0x10);
    *(undefined4 *)(puVar12 + 0x18) = *(undefined4 *)(param_1 + 0xc);
    if (puVar10 == (undefined4 *)0x0) {
                    /* try { // try from 00229534 to 00229537 has its CatchHandler @ 00229578 */
      ecLog(1,4,"ERROR","[P2CService]handleAudioStart: failed to allocate ECAudioInfo memory");
    }
    else {
      *puVar10 = uVar6;
      puVar10[1] = uVar7;
      puVar10[2] = uVar8;
    }
    if (iVar5 != 2) goto LAB_00229214;
  }
  if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var1 = this_00 + 8;
    do {
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
      if (bVar2) {
        *(int *)p_Var1 = *(int *)p_Var1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  local_158 = puVar12;
  local_150 = this_00;
                    /* try { // try from 0022925c to 0022925f has its CatchHandler @ 00229630 */
  postAudioByType(this,iVar5,(string *)&local_158);
  if (local_150 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_150);
  }
LAB_0022926c:
  if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
  }
  Json::Reader::~Reader(aRStack_110);
  Json::Value::~Value(aVStack_138);
  return 0;
}

