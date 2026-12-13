// 功能：功能未能确认；可见对 QString::fromAscii_helper、QString 的调用。
// rea decompile_all
// name: FUN_00650658
// address: 0x650658
// body: available
// range: 0x650658-0x650e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00650658(undefined8 param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int *local_120;
  int *local_118;
  int *local_110;
  int *local_108;
  int *local_100;
  int *local_f8;
  int *local_f0;
  long *local_e8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_e0;
  undefined1 *local_d8;
  ulong local_d0;
  undefined1 auStack_c8 [16];
  undefined1 *local_b8;
  ulong local_b0;
  undefined1 auStack_a8 [16];
  undefined1 *local_98;
  ulong local_90;
  undefined1 auStack_88 [16];
  undefined1 *local_78;
  ulong local_70;
  undefined1 auStack_68 [16];
  undefined1 *local_58;
  ulong local_50;
  undefined1 auStack_48 [16];
  undefined1 *local_38;
  ulong local_30;
  undefined1 auStack_28 [16];
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_d8 = (undefined1 *)QString::fromAscii_helper("",0);
                    /* try { // try from 0065068c to 0065068f has its CatchHandler @ 00651094 */
  FUN_0064c128(param_1,(QString *)&local_d8);
  QString::~QString((QString *)&local_d8);
  mmi::system::defaultSystemManager();
  FUN_0064b860((QString *)&local_d8,&DAT_006e5830);
                    /* try { // try from 006506c0 to 006506c3 has its CatchHandler @ 006510d0 */
  FUN_0064b860(&local_b8,&DAT_006e5830);
                    /* try { // try from 006506cc to 006506cf has its CatchHandler @ 006510c8 */
  FUN_0064b860(&local_98,&DAT_006e5830);
                    /* try { // try from 006506d8 to 006506db has its CatchHandler @ 006510c0 */
  FUN_0064b860(&local_78,&DAT_006e5830);
                    /* try { // try from 006506e4 to 006506e7 has its CatchHandler @ 006510b8 */
  FUN_0064b860(&local_58,&DAT_006e5830);
                    /* try { // try from 006506f0 to 006506f3 has its CatchHandler @ 00650fa0 */
  FUN_0064b860(&local_38,&DAT_006e5830);
  local_18 = 0xffffffffffffffff;
  local_10 = 0xffffffffffffffff;
  local_8 = 0xffffffffffffffff;
                    /* try { // try from 00650718 to 006508b7 has its CatchHandler @ 00650f94 */
  iVar3 = (**(code **)(*local_e8 + 0x58))(local_e8,0,(QString *)&local_d8,&local_18);
  if (iVar3 != 0) {
    std::__cxx11::string::_M_replace((string *)&local_d8,0,local_d0,&DAT_006e5830,0x12);
    local_18 = CONCAT44(local_18._4_4_,0xffffffff);
  }
  iVar3 = (**(code **)(*local_e8 + 0x58))(local_e8,3,&local_b8,(long)&local_18 + 4);
  if (iVar3 != 0) {
    std::__cxx11::string::_M_replace((string *)&local_b8,0,local_b0,&DAT_006e5830,0x12);
    local_18 = CONCAT44(0xffffffff,(int)local_18);
  }
  iVar3 = (**(code **)(*local_e8 + 0x58))(local_e8,4,&local_98,&local_10);
  if (iVar3 != 0) {
    std::__cxx11::string::_M_replace((string *)&local_98,0,local_90,&DAT_006e5830,0x12);
    local_10 = CONCAT44(local_10._4_4_,0xffffffff);
  }
  iVar3 = (**(code **)(*local_e8 + 0x58))(local_e8,5,&local_78,(long)&local_10 + 4);
  if (iVar3 != 0) {
    std::__cxx11::string::_M_replace((string *)&local_78,0,local_70,&DAT_006e5830,0x12);
    local_10 = CONCAT44(0xffffffff,(int)local_10);
  }
  iVar3 = (**(code **)(*local_e8 + 0x58))(local_e8,6,&local_58,&local_8);
  if (iVar3 != 0) {
                    /* try { // try from 00650cfc to 00650d8f has its CatchHandler @ 00650f94 */
    std::__cxx11::string::_M_replace((string *)&local_58,0,local_50,&DAT_006e5830,0x12);
    local_8 = CONCAT44(local_8._4_4_,0xffffffff);
  }
  iVar3 = (**(code **)(*local_e8 + 0x58))(local_e8,7,&local_38,(long)&local_8 + 4);
  if (iVar3 != 0) {
    std::__cxx11::string::_M_replace((string *)&local_38,0,local_30,&DAT_006e5830,0x12);
    local_8 = CONCAT44(0xffffffff,(int)local_8);
  }
  _mmi_vlog(6,"BackdDoorPage",0x262,"app version: %s, time: %lld",local_d8,local_18 & 0xffffffff);
  _mmi_vlog(6,"BackdDoorPage",0x263,"soc version: %s, time: %lld",local_b8,local_18._4_4_);
  _mmi_vlog(6,"BackdDoorPage",0x264,"mcu version: %s, time: %lld",local_98,local_10 & 0xffffffff);
  _mmi_vlog(6,"BackdDoorPage",0x265,"4g version: %s, time: %lld",local_78,local_10._4_4_);
  _mmi_vlog(6,"BackdDoorPage",0x266,"ble1 version: %s, time: %lld",local_58,local_8 & 0xffffffff);
  _mmi_vlog(6,"BackdDoorPage",0x267,"ble2 version: %s, time: %lld",local_38,local_8._4_4_);
  if (local_8._4_4_ == -1) {
                    /* try { // try from 00650da8 to 00650dab has its CatchHandler @ 00650e58 */
    FUN_005e9eb8(&local_120,&DAT_006e5830);
  }
  else {
                    /* try { // try from 006508d4 to 006508d7 has its CatchHandler @ 00650f90 */
    local_f0 = (int *)QString::fromAscii_helper("%1",2);
                    /* try { // try from 006508fc to 006508ff has its CatchHandler @ 00650f80 */
    QString::arg(&local_120,(QString *)&local_f0,local_8._4_4_,0,10,0x20);
    QString::~QString((QString *)&local_f0);
  }
  if ((int)local_8 == -1) {
                    /* try { // try from 00650dc8 to 00650dcb has its CatchHandler @ 00650f18 */
    FUN_005e9eb8(&local_118,&DAT_006e5830);
  }
  else {
                    /* try { // try from 00650924 to 00650927 has its CatchHandler @ 00650f7c */
    local_f0 = (int *)QString::fromAscii_helper("%1",2);
                    /* try { // try from 0065094c to 0065094f has its CatchHandler @ 00650f6c */
    QString::arg(&local_118,(QString *)&local_f0,local_8 & 0xffffffff,0,10,0x20);
    QString::~QString((QString *)&local_f0);
  }
  if ((int)local_10 == -1) {
                    /* try { // try from 00650de8 to 00650deb has its CatchHandler @ 00650ef8 */
    FUN_005e9eb8(&local_110,&DAT_006e5830);
  }
  else {
                    /* try { // try from 00650974 to 00650977 has its CatchHandler @ 0065102c */
    local_f0 = (int *)QString::fromAscii_helper("%1",2);
                    /* try { // try from 0065099c to 0065099f has its CatchHandler @ 0065101c */
    QString::arg(&local_110,(QString *)&local_f0,local_10 & 0xffffffff,0,10,0x20);
    QString::~QString((QString *)&local_f0);
  }
  if (local_10._4_4_ == -1) {
                    /* try { // try from 00650e08 to 00650e0b has its CatchHandler @ 00650f5c */
    FUN_005e9eb8(&local_108,&DAT_006e5830);
  }
  else {
                    /* try { // try from 006509c4 to 006509c7 has its CatchHandler @ 00650f68 */
    local_f0 = (int *)QString::fromAscii_helper("%1",2);
                    /* try { // try from 006509ec to 006509ef has its CatchHandler @ 00651048 */
    QString::arg(&local_108,(QString *)&local_f0,local_10._4_4_,0,10,0x20);
    QString::~QString((QString *)&local_f0);
  }
  if (local_18._4_4_ == -1) {
                    /* try { // try from 00650e24 to 00650e27 has its CatchHandler @ 00650f50 */
    local_100 = (int *)QString::fromAscii_helper(&DAT_006e5830,0x12);
  }
  else {
                    /* try { // try from 00650a14 to 00650a17 has its CatchHandler @ 00651040 */
    local_f0 = (int *)QString::fromAscii_helper("%1",2);
                    /* try { // try from 00650a3c to 00650a3f has its CatchHandler @ 00651030 */
    QString::arg(&local_100,(QString *)&local_f0,local_18._4_4_,0,10,0x20);
    QString::~QString((QString *)&local_f0);
  }
  if ((int)local_18 == -1) {
                    /* try { // try from 00650e44 to 00650e47 has its CatchHandler @ 00650f24 */
    local_f8 = (int *)QString::fromAscii_helper(&DAT_006e5830,0x12);
  }
  else {
                    /* try { // try from 00650a60 to 00650a63 has its CatchHandler @ 00651044 */
    local_f0 = (int *)QString::fromAscii_helper("%1",2);
                    /* try { // try from 00650a88 to 00650a8b has its CatchHandler @ 00651080 */
    QString::arg(&local_f8,(QString *)&local_f0,local_18 & 0xffffffff,0,10,0x20);
    QString::~QString((QString *)&local_f0);
  }
  local_f0 = local_108;
  if (1 < *local_108 + 1U) {
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_108,0x10);
      if (bVar2) {
        *local_108 = *local_108 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
                    /* try { // try from 00650ab4 to 00650ab7 has its CatchHandler @ 00651074 */
  FUN_0064c910(param_1,(QString *)&local_f0);
  QString::~QString((QString *)&local_f0);
  local_f0 = local_118;
  if (1 < *local_118 + 1U) {
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_118,0x10);
      if (bVar2) {
        *local_118 = *local_118 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
                    /* try { // try from 00650ae0 to 00650ae3 has its CatchHandler @ 00651058 */
  FUN_0064ca00(param_1,(QString *)&local_f0);
  QString::~QString((QString *)&local_f0);
  local_f0 = local_120;
  if (1 < *local_120 + 1U) {
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_120,0x10);
      if (bVar2) {
        *local_120 = *local_120 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
                    /* try { // try from 00650b0c to 00650b0f has its CatchHandler @ 0065107c */
  FUN_0064caf0(param_1,(QString *)&local_f0);
  QString::~QString((QString *)&local_f0);
  local_f0 = local_110;
  if (1 < *local_110 + 1U) {
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_110,0x10);
      if (bVar2) {
        *local_110 = *local_110 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
                    /* try { // try from 00650b38 to 00650b3b has its CatchHandler @ 00651078 */
  FUN_0064cbe0(param_1,(QString *)&local_f0);
  QString::~QString((QString *)&local_f0);
  local_f0 = local_100;
  if (1 < *local_100 + 1U) {
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_100,0x10);
      if (bVar2) {
        *local_100 = *local_100 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
                    /* try { // try from 00650b64 to 00650b67 has its CatchHandler @ 00651090 */
  FUN_0064ccd0(param_1,(QString *)&local_f0);
  QString::~QString((QString *)&local_f0);
  local_f0 = local_f8;
  if (1 < *local_f8 + 1U) {
    do {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_f8,0x10);
      if (bVar2) {
        *local_f8 = *local_f8 + 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
                    /* try { // try from 00650b90 to 00650b93 has its CatchHandler @ 006510b4 */
  FUN_0064cdc0(param_1,(QString *)&local_f0);
  QString::~QString((QString *)&local_f0);
  QString::~QString((QString *)&local_f8);
  QString::~QString((QString *)&local_100);
  QString::~QString((QString *)&local_108);
  QString::~QString((QString *)&local_110);
  QString::~QString((QString *)&local_118);
  QString::~QString((QString *)&local_120);
  if (local_38 != auStack_28) {
    operator_delete(local_38);
  }
  if (local_58 != auStack_48) {
    operator_delete(local_58);
  }
  if (local_78 != auStack_68) {
    operator_delete(local_78);
  }
  if (local_98 != auStack_88) {
    operator_delete(local_98);
  }
  if (local_b8 != auStack_a8) {
    operator_delete(local_b8);
  }
  if (local_d8 != auStack_c8) {
    operator_delete(local_d8);
  }
  if (local_e0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_e0);
  }
  return;
}

