// 功能：功能未能确认；可见对 QString::fromAscii_helper、mmi::input::IInputManager::getDefault 的调用。
// rea decompile_all
// name: FUN_0064dfd8
// address: 0x64dfd8
// body: available
// range: 0x64dfd8-0x64e253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0064e1cc) */
/* WARNING: Removing unreachable block (ram,0x0064e174) */
/* WARNING: Removing unreachable block (ram,0x0064e11c) */
/* WARNING: Removing unreachable block (ram,0x0064e148) */
/* WARNING: Removing unreachable block (ram,0x0064e1a0) */
/* WARNING: Removing unreachable block (ram,0x0064e244) */

void FUN_0064dfd8(undefined8 *param_1)

{
  undefined8 uVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  undefined8 *puVar3;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_005ed1f8();
  *(undefined4 *)(param_1 + 6) = 0;
  *param_1 = &PTR_LAB_010086f8;
  param_1[5] = &QArrayData::shared_null;
  param_1[7] = &QArrayData::shared_null;
  param_1[8] = &QArrayData::shared_null;
  param_1[9] = &QArrayData::shared_null;
  param_1[10] = &QArrayData::shared_null;
  param_1[0xb] = &QArrayData::shared_null;
  param_1[0xc] = &QArrayData::shared_null;
  param_1[0xd] = &QArrayData::shared_null;
  param_1[0xe] = &QArrayData::shared_null;
                    /* try { // try from 0064e028 to 0064e02b has its CatchHandler @ 0064e254 */
  uVar1 = QString::fromAscii_helper("",0);
  param_1[0xf] = uVar1;
                    /* try { // try from 0064e038 to 0064e03b has its CatchHandler @ 0064e3c4 */
  uVar1 = QString::fromAscii_helper("",0);
  param_1[0x10] = uVar1;
                    /* try { // try from 0064e048 to 0064e04b has its CatchHandler @ 0064e3bc */
  uVar1 = QString::fromAscii_helper("",0);
  param_1[0x11] = uVar1;
                    /* try { // try from 0064e058 to 0064e05b has its CatchHandler @ 0064e3b4 */
  uVar1 = QString::fromAscii_helper("",0);
  param_1[0x12] = uVar1;
                    /* try { // try from 0064e068 to 0064e06b has its CatchHandler @ 0064e3ac */
  uVar1 = QString::fromAscii_helper("",0);
  param_1[0x13] = uVar1;
                    /* try { // try from 0064e078 to 0064e07b has its CatchHandler @ 0064e3a4 */
  uVar1 = QString::fromAscii_helper("",0);
  param_1[0x14] = uVar1;
                    /* try { // try from 0064e088 to 0064e08b has its CatchHandler @ 0064e39c */
  uVar1 = QString::fromAscii_helper("",0);
  param_1[0x15] = uVar1;
                    /* try { // try from 0064e098 to 0064e09b has its CatchHandler @ 0064e394 */
  uVar1 = QString::fromAscii_helper("",0);
  param_1[0x16] = uVar1;
                    /* try { // try from 0064e0a8 to 0064e0ab has its CatchHandler @ 0064e38c */
  uVar1 = QString::fromAscii_helper("",0);
  param_1[0x17] = uVar1;
                    /* try { // try from 0064e0b8 to 0064e0bb has its CatchHandler @ 0064e384 */
  uVar1 = QString::fromAscii_helper("",0);
  param_1[0x18] = uVar1;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2f] = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined4 *)((long)param_1 + 0x184) = 0;
                    /* try { // try from 0064e0f8 to 0064e223 has its CatchHandler @ 0064e2b0 */
  mmi::input::IInputManager::getDefault();
  p_Var2 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[0x21];
  param_1[0x20] = local_60;
  param_1[0x21] = local_58;
  if (p_Var2 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var2);
  }
  mmi::settings::defaultSettingsManager();
  p_Var2 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[0x23];
  param_1[0x22] = local_50;
  param_1[0x23] = local_48;
  if (p_Var2 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var2);
  }
  mmi::log::defaultLogManager();
  p_Var2 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[0x25];
  param_1[0x24] = local_40;
  param_1[0x25] = local_38;
  if (p_Var2 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var2);
  }
  mmi::system::defaultSystemManager();
  p_Var2 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[0x27];
  param_1[0x26] = local_30;
  param_1[0x27] = local_28;
  if (p_Var2 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var2);
  }
  mmi::bt::getClassicBtManagerInstance();
  p_Var2 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[0x29];
  param_1[0x28] = local_20;
  param_1[0x29] = local_18;
  if (p_Var2 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var2);
  }
  puVar3 = operator_new(0x20);
  puVar3[1] = 0x100000001;
  p_Var2 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[0x2b];
  *puVar3 = &PTR_LAB_01005dc8;
  puVar3[2] = &PTR_LAB_01005da8;
  puVar3[3] = param_1;
  param_1[0x2a] = puVar3 + 2;
  param_1[0x2b] = puVar3;
  if (p_Var2 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var2);
  }
  mmi::imu::defaultIMUManager();
  p_Var2 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_1[0x2d];
  param_1[0x2c] = local_10;
  param_1[0x2d] = local_8;
  if (p_Var2 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var2);
  }
  return;
}

