// 功能：功能未能确认；记录 Notifidata 日志“Storage initialized successfully.”。
// rea decompile_all
// name: FUN_0062c6c8
// address: 0x62c6c8
// body: available
// range: 0x62c6c8-0x62d377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0062d270) */
/* WARNING: Removing unreachable block (ram,0x0062cbe0) */
/* WARNING: Removing unreachable block (ram,0x0062d244) */
/* WARNING: Removing unreachable block (ram,0x0062d218) */
/* WARNING: Removing unreachable block (ram,0x0062d29c) */
/* WARNING: Removing unreachable block (ram,0x0062d134) */

void FUN_0062c6c8(QObject *param_1)

{
  QTimer QVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var6;
  undefined8 *puVar7;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var8;
  long *plVar9;
  undefined4 *puVar10;
  QTimer *pQVar11;
  code *pcVar12;
  Connection aCStack_188 [8];
  Connection aCStack_180 [8];
  Connection aCStack_178 [8];
  Connection aCStack_170 [8];
  Connection aCStack_168 [8];
  Connection aCStack_160 [8];
  Connection aCStack_158 [8];
  Connection aCStack_150 [8];
  Connection aCStack_148 [8];
  undefined8 local_140;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_138;
  undefined8 local_130;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_128;
  undefined8 local_120;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_118;
  undefined8 local_110;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_108;
  undefined8 local_100;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_f8;
  undefined8 local_f0;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_e8;
  undefined8 local_e0;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_d8;
  undefined8 local_d0;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_c8;
  long local_c0;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_b8;
  code *local_b0;
  undefined8 uStack_a8;
  code *local_a0;
  undefined8 uStack_98;
  code *local_90;
  undefined8 uStack_88;
  code *local_80;
  undefined8 uStack_78;
  code *local_70;
  undefined8 uStack_68;
  code *local_60;
  undefined8 uStack_58;
  code *local_50;
  undefined8 uStack_48;
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 uStack_28;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_18;
  undefined8 local_10 [2];
  
  QObject::QObject(param_1,(QObject *)0x0);
  param_1[0x10] = (QObject)0x1;
  *(undefined4 *)(param_1 + 0x14) = 0xfffffffe;
  *(undefined ***)param_1 = &PTR_LAB_01008138;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  param_1[0x118] = (QObject)0x0;
  param_1[0x119] = (QObject)0x0;
  param_1[0x11a] = (QObject)0x0;
  param_1[0x11b] = (QObject)0x0;
  param_1[0x11c] = (QObject)0x0;
  param_1[0x11d] = (QObject)0x0;
  *(undefined8 **)(param_1 + 0x120) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x128) = &QArrayData::shared_null;
  param_1[0x130] = (QObject)0x0;
  param_1[0x131] = (QObject)0x0;
  *(undefined8 **)(param_1 + 0x138) = &QArrayData::shared_null;
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x148) = 3000;
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined8 **)(param_1 + 0x160) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x168) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x170) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x178) = &QArrayData::shared_null;
                    /* try { // try from 0062c7a4 to 0062c7a7 has its CatchHandler @ 0062d54c */
  uVar5 = QString::fromAscii_helper("",0);
  *(undefined8 *)(param_1 + 0x180) = uVar5;
                    /* try { // try from 0062c7b4 to 0062c7b7 has its CatchHandler @ 0062d544 */
  uVar5 = QString::fromAscii_helper("",0);
  *(undefined8 *)(param_1 + 0x188) = uVar5;
  *(undefined8 **)(param_1 + 400) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x198) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x1a0) = &QArrayData::shared_null;
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  param_1[0x1b0] = (QObject)0x0;
  param_1[0x1b1] = (QObject)0x0;
  param_1[0x1b2] = (QObject)0x0;
  param_1[0x1b3] = (QObject)0x0;
  param_1[0x1b4] = (QObject)0x0;
  param_1[0x1b5] = (QObject)0x0;
  param_1[0x1b6] = (QObject)0x0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined8 *)(param_1 + 0x1c0) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  *(undefined8 *)(param_1 + 0x1d8) = 0;
  *(undefined8 *)(param_1 + 0x1e0) = 0;
  *(undefined8 *)(param_1 + 0x1e8) = 0;
  *(undefined8 *)(param_1 + 0x1f0) = 0;
  *(undefined8 *)(param_1 + 0x1f8) = 0;
  *(undefined4 *)(param_1 + 0x200) = 0;
  *(undefined8 *)(param_1 + 0x208) = 0;
  *(undefined8 *)(param_1 + 0x210) = 0;
  *(undefined8 *)(param_1 + 0x218) = 0;
  *(undefined8 *)(param_1 + 0x220) = 0;
  *(undefined8 *)(param_1 + 0x228) = 0;
  *(undefined8 *)(param_1 + 0x230) = 0;
  *(undefined4 *)(param_1 + 0x238) = 0;
  *(undefined8 *)(param_1 + 0x240) = 0;
  *(undefined8 *)(param_1 + 0x248) = 0;
  *(undefined8 *)(param_1 + 0x250) = 0;
  *(undefined4 *)(param_1 + 600) = 0;
  *(undefined8 *)(param_1 + 0x260) = 0;
  *(undefined8 *)(param_1 + 0x268) = 0;
  *(undefined8 *)(param_1 + 0x270) = 0;
  *(QObject **)(param_1 + 0x278) = param_1 + 0x2a8;
  *(undefined8 *)(param_1 + 0x280) = 1;
  *(undefined8 *)(param_1 + 0x288) = 0;
  *(undefined8 *)(param_1 + 0x290) = 0;
  *(undefined8 *)(param_1 + 0x2a0) = 0;
  *(undefined4 *)(param_1 + 0x298) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x2a8) = 0;
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  param_1[0x2b4] = (QObject)0x1;
  param_1[0x2d8] = (QObject)0x1;
  *(undefined8 *)(param_1 + 0x2b8) = 0;
  *(undefined8 *)(param_1 + 0x2c0) = 0;
  *(undefined8 *)(param_1 + 0x2c8) = 0;
  *(undefined8 *)(param_1 + 0x2d0) = 0;
  *(QObject **)(param_1 + 0x2e0) = param_1 + 0x310;
  *(undefined8 *)(param_1 + 0x2e8) = 1;
  *(undefined8 *)(param_1 + 0x2f0) = 0;
  *(undefined8 *)(param_1 + 0x2f8) = 0;
  *(undefined8 *)(param_1 + 0x308) = 0;
  *(undefined4 *)(param_1 + 0x300) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x310) = 0;
  *(undefined8 *)(param_1 + 0x318) = 0;
  *(undefined8 *)(param_1 + 800) = 0;
  *(undefined8 *)(param_1 + 0x328) = 0;
  *(undefined8 *)(param_1 + 0x330) = 0;
  *(undefined8 *)(param_1 + 0x338) = 0;
  *(undefined8 *)(param_1 + 0x340) = 0;
                    /* try { // try from 0062c8b4 to 0062c8e3 has its CatchHandler @ 0062d53c */
  mmi::four_g::defaultFourGManager();
  p_Var6 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x38) = local_140;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x40) = local_138;
  local_140 = 0;
  local_138 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if ((p_Var6 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) &&
     (std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var6),
     local_138 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0)) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_138);
  }
  local_18 = operator_new(0x20);
  *(undefined8 *)(local_18 + 8) = 0x100000001;
  p_Var6 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x30);
  local_20 = local_18 + 0x10;
  *(undefined ***)local_18 = &PTR_LAB_01005410;
  *(undefined ***)(local_18 + 0x10) = &PTR_LAB_01005310;
  *(QObject **)(local_18 + 0x18) = param_1;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x28) = local_20;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x30) = local_18;
  if (p_Var6 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    puVar7 = *(undefined8 **)(param_1 + 0x38);
    pcVar12 = *(code **)*puVar7;
LAB_0062d238:
    p_Var6 = local_18 + 8;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var6,0x10);
      if (bVar3) {
        *(int *)p_Var6 = *(int *)p_Var6 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var6);
    puVar7 = *(undefined8 **)(param_1 + 0x38);
    local_20 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x28);
    local_18 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x30);
    pcVar12 = *(code **)*puVar7;
    if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_0062d238;
  }
                    /* try { // try from 0062c948 to 0062c94b has its CatchHandler @ 0062d538 */
  (*pcVar12)(puVar7,(string *)&local_20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
                    /* try { // try from 0062c95c to 0062c98b has its CatchHandler @ 0062d53c */
  mmi::audio::defaultAudioManager();
  p_Var6 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x48) = local_130;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x50) = local_128;
  local_130 = 0;
  local_128 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if ((p_Var6 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) &&
     (std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var6),
     local_128 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0)) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_128);
  }
  p_Var6 = operator_new(0x20);
  *(undefined8 *)(p_Var6 + 8) = 0x100000001;
  p_Var8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x60);
  *(undefined ***)p_Var6 = &PTR_LAB_01005448;
  *(undefined ***)(p_Var6 + 0x10) = &PTR_LAB_01005380;
  *(QObject **)(p_Var6 + 0x18) = param_1;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x58) = p_Var6 + 0x10;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x60) = p_Var6;
  if (p_Var8 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    plVar9 = *(long **)(param_1 + 0x48);
    pcVar12 = *(code **)(*plVar9 + 0x38);
    local_20 = p_Var6 + 0x10;
    local_18 = p_Var6;
LAB_0062d20c:
    p_Var6 = local_18 + 8;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var6,0x10);
      if (bVar3) {
        *(int *)p_Var6 = *(int *)p_Var6 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var8);
    plVar9 = *(long **)(param_1 + 0x48);
    local_20 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x58);
    local_18 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x60);
    pcVar12 = *(code **)(*plVar9 + 0x38);
    if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_0062d20c;
  }
                    /* try { // try from 0062c9ec to 0062c9ef has its CatchHandler @ 0062d378 */
  (*pcVar12)(plVar9,(string *)&local_20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
                    /* try { // try from 0062ca00 to 0062cabf has its CatchHandler @ 0062d53c */
  mmi::audio::defaultAudioEffectManager();
  p_Var6 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0xc0);
  *(undefined8 *)(param_1 + 0xb8) = local_120;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0xc0) = local_118;
  local_120 = 0;
  local_118 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if ((p_Var6 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) &&
     (std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var6),
     local_118 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0)) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_118);
  }
  mmi::notification::defaultNotificationManager2();
  p_Var6 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0x68) = local_110;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x70) = local_108;
  local_110 = 0;
  local_108 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if ((p_Var6 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) &&
     (std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var6),
     local_108 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0)) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_108);
  }
  puVar7 = operator_new(0x20);
  puVar7[1] = 0x100000001;
  p_Var6 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x80);
  *puVar7 = &PTR_LAB_01005480;
  puVar7[2] = &PTR_LAB_010053c0;
  puVar7[3] = param_1;
  *(undefined8 **)(param_1 + 0x78) = puVar7 + 2;
  *(undefined8 **)(param_1 + 0x80) = puVar7;
  if (p_Var6 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var6);
  }
  local_20 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)local_10;
  FUN_006264a8((string *)&local_20,"storage_mw.db","");
                    /* try { // try from 0062cac4 to 0062cac7 has its CatchHandler @ 0062d5ac */
  iVar4 = mmi::utils::MmiStorage::init((string *)&local_20);
  if (local_20 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)local_10) {
    operator_delete(local_20);
  }
  if (iVar4 == 0) {
                    /* try { // try from 0062d2c4 to 0062d2e3 has its CatchHandler @ 0062d53c */
    _mmi_vlog(6,"Notifidata",0x179,"Storage initialized successfully.");
  }
  else {
                    /* try { // try from 0062cafc to 0062cb33 has its CatchHandler @ 0062d53c */
    _mmi_vlog(6,"Notifidata",0x177,"Storage initialized failed.");
  }
  mmi::power::defaultPowerManager();
  p_Var6 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x90);
  *(undefined8 *)(param_1 + 0x88) = local_100;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x90) = local_f8;
  local_100 = 0;
  local_f8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if ((p_Var6 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) &&
     (std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var6),
     local_f8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0)) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_f8);
  }
  puVar7 = operator_new(0x20);
  puVar7[1] = 0x100000001;
  p_Var6 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0xa0);
  *puVar7 = &PTR_LAB_010054b8;
  puVar7[2] = &PTR_LAB_010053d8;
  puVar7[3] = param_1;
  *(undefined8 **)(param_1 + 0x98) = puVar7 + 2;
  *(undefined8 **)(param_1 + 0xa0) = puVar7;
  if (p_Var6 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var6);
  }
  local_20 = (void *)0x0;
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  local_10[0] = 0;
                    /* try { // try from 0062cb88 to 0062cb8b has its CatchHandler @ 0062d594 */
  mmi::cp::defaultCpManager((vector *)&local_20);
  p_Var6 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0xa8) = local_f0;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0xb0) = local_e8;
  local_f0 = 0;
  local_e8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if ((p_Var6 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) &&
     (std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var6),
     local_e8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0)) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_e8);
  }
  if (local_20 != (void *)0x0) {
    operator_delete(local_20);
  }
  plVar9 = *(long **)(param_1 + 0x88);
  local_20 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x98);
  local_18 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0xa0);
  pcVar12 = *(code **)(*plVar9 + 0x20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var6 = local_18 + 8;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var6,0x10);
      if (bVar3) {
        *(int *)p_Var6 = *(int *)p_Var6 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
                    /* try { // try from 0062cbf0 to 0062cbf3 has its CatchHandler @ 0062d5c8 */
  iVar4 = (*pcVar12)(plVar9,(string *)&local_20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
                    /* try { // try from 0062cc08 to 0062cc37 has its CatchHandler @ 0062d53c */
  mmi::upgrade::defaultUpgradeManager();
  p_Var6 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0xd0);
  *(undefined8 *)(param_1 + 200) = local_e0;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0xd0) = local_d8;
  local_e0 = 0;
  local_d8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if ((p_Var6 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) &&
     (std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var6),
     local_d8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0)) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_d8);
  }
  p_Var6 = operator_new(0x20);
  *(undefined8 *)(p_Var6 + 8) = 0x100000001;
  p_Var8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0xe0);
  *(undefined ***)p_Var6 = &PTR_LAB_010054f0;
  *(undefined ***)(p_Var6 + 0x10) = &PTR_LAB_01005358;
  *(QObject **)(p_Var6 + 0x18) = param_1;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0xd8) = p_Var6 + 0x10;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0xe0) = p_Var6;
  if (p_Var8 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    puVar7 = *(undefined8 **)(param_1 + 200);
    pcVar12 = *(code **)*puVar7;
    local_20 = p_Var6 + 0x10;
    local_18 = p_Var6;
LAB_0062d290:
    p_Var6 = local_18 + 8;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var6,0x10);
      if (bVar3) {
        *(int *)p_Var6 = *(int *)p_Var6 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var8);
    puVar7 = *(undefined8 **)(param_1 + 200);
    local_20 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0xd8);
    local_18 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0xe0);
    pcVar12 = *(code **)*puVar7;
    if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_0062d290;
  }
                    /* try { // try from 0062cc98 to 0062cc9b has its CatchHandler @ 0062d5c4 */
  (*pcVar12)(puVar7,(string *)&local_20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
                    /* try { // try from 0062ccac to 0062ccdb has its CatchHandler @ 0062d53c */
  mmi::boot_animation::getBootAnimationManagerInstance();
  p_Var6 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0xf0);
  *(undefined8 *)(param_1 + 0xe8) = local_d0;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0xf0) = local_c8;
  local_d0 = 0;
  local_c8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if ((p_Var6 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) &&
     (std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var6),
     local_c8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0)) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_c8);
  }
  p_Var6 = operator_new(0x20);
  *(undefined8 *)(p_Var6 + 8) = 0x100000001;
  p_Var8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x100);
  *(undefined ***)p_Var6 = &PTR_LAB_01005528;
  *(undefined ***)(p_Var6 + 0x10) = &PTR_FUN_010053a8;
  *(QObject **)(p_Var6 + 0x18) = param_1;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0xf8) = p_Var6 + 0x10;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x100) = p_Var6;
  if (p_Var8 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    plVar9 = *(long **)(param_1 + 0xe8);
    pcVar12 = *(code **)(*plVar9 + 0x28);
    local_20 = p_Var6 + 0x10;
    local_18 = p_Var6;
  }
  else {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var8);
    plVar9 = *(long **)(param_1 + 0xe8);
    local_20 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0xf8);
    local_18 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x100);
    pcVar12 = *(code **)(*plVar9 + 0x28);
    if (local_18 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_0062cd38;
  }
  p_Var6 = local_18 + 8;
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(p_Var6,0x10);
    if (bVar3) {
      *(int *)p_Var6 = *(int *)p_Var6 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
LAB_0062cd38:
                    /* try { // try from 0062cd3c to 0062cd3f has its CatchHandler @ 0062d590 */
  (*pcVar12)(plVar9,(string *)&local_20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
                    /* try { // try from 0062cd54 to 0062cef3 has its CatchHandler @ 0062d53c */
  mmi::vehicle_controller::defaultVehicleControllerSettingManager();
  p_Var6 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x110);
  *(long *)(param_1 + 0x108) = local_c0;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x110) = local_b8;
  local_c0 = 0;
  local_b8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if ((p_Var6 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) &&
     (std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var6),
     local_b8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0)) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_b8);
  }
  if (iVar4 == 0) {
    _mmi_vlog(6,"Notifidata",400,"Power observer registered successfully");
  }
  else {
    _mmi_vlog(3,"Notifidata",0x18e,"Failed to register power observer: %d",iVar4);
  }
  QObject::connect(aCStack_188,param_1,"2toastTextChanged()",param_1,"1slotsResetToastTimer()",2);
  QMetaObject::Connection::~Connection(aCStack_188);
  uVar5 = FUN_005fae70();
  local_b0 = PowerController::singalShutUp;
  uStack_a8 = 0;
  local_a0 = NotifyData::slotsShutUp;
  uStack_98 = 0;
  puVar10 = operator_new(0x20);
  *puVar10 = 1;
  *(code **)(puVar10 + 2) =
       QtPrivate::QSlotObject<void(NotifyData::*)(),QtPrivate::List<>,void>::impl;
  *(code **)(puVar10 + 4) = local_a0;
  *(undefined8 *)(puVar10 + 6) = uStack_98;
  QObject::connectImpl
            (aCStack_180,uVar5,&local_b0,param_1,&local_a0,puVar10,0,0,
             &PowerController::staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_180);
  uVar5 = FUN_005fae70();
  local_90 = PowerController::singalShutDown;
  uStack_88 = 0;
  local_80 = NotifyData::slotsShutDown;
  uStack_78 = 0;
  puVar10 = operator_new(0x20);
  *puVar10 = 1;
  *(code **)(puVar10 + 2) =
       QtPrivate::QSlotObject<void(NotifyData::*)(),QtPrivate::List<>,void>::impl;
  *(code **)(puVar10 + 4) = local_80;
  *(undefined8 *)(puVar10 + 6) = uStack_78;
  QObject::connectImpl
            (aCStack_178,uVar5,&local_90,param_1,&local_80,puVar10,0,0,
             &PowerController::staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_178);
  uVar5 = FUN_00643f50();
  QObject::connect(aCStack_170,uVar5,"2signalSpeedUpdated()",param_1,"1slotWeatherReminderShow()",0)
  ;
  QMetaObject::Connection::~Connection(aCStack_170);
  pQVar11 = operator_new(0x20);
                    /* try { // try from 0062cefc to 0062ceff has its CatchHandler @ 0062d57c */
  QTimer::QTimer(pQVar11,param_1);
  *(QTimer **)(param_1 + 0x140) = pQVar11;
  local_70 = QTimer::timeout;
  uStack_68 = 0;
                    /* try { // try from 0062cf14 to 0062cf7b has its CatchHandler @ 0062d53c */
  puVar10 = operator_new(0x18);
  *puVar10 = 1;
  *(undefined1 **)(puVar10 + 2) = &LAB_00626be0;
  *(QObject **)(puVar10 + 4) = param_1;
  QObject::connectImpl
            (aCStack_168,pQVar11,&local_70,param_1,0,puVar10,0,0,&QTimer::staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_168);
  *(byte *)(*(long *)(param_1 + 0x140) + 0x1c) = *(byte *)(*(long *)(param_1 + 0x140) + 0x1c) | 1;
  pQVar11 = operator_new(0x20);
                    /* try { // try from 0062cf84 to 0062cf87 has its CatchHandler @ 0062d5e0 */
  QTimer::QTimer(pQVar11,param_1);
  *(QTimer **)(param_1 + 0x150) = pQVar11;
  local_60 = QTimer::timeout;
  uStack_58 = 0;
                    /* try { // try from 0062cf98 to 0062d04b has its CatchHandler @ 0062d53c */
  puVar10 = operator_new(0x18);
  *puVar10 = 1;
  *(undefined1 **)(puVar10 + 2) = &LAB_00627890;
  *(QObject **)(puVar10 + 4) = param_1;
  QObject::connectImpl
            (aCStack_160,pQVar11,&local_60,param_1,0,puVar10,0,0,&QTimer::staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_160);
  local_50 = NotifyData::signalStartDelayFaultTimer;
  uStack_48 = 0;
  puVar10 = operator_new(0x18);
  *puVar10 = 1;
  *(undefined1 **)(puVar10 + 2) = &LAB_00626588;
  *(QObject **)(puVar10 + 4) = param_1;
  QObject::connectImpl
            (aCStack_158,param_1,&local_50,param_1,0,puVar10,0,0,&NotifyData::staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_158);
  pQVar11 = operator_new(0x20);
                    /* try { // try from 0062d054 to 0062d057 has its CatchHandler @ 0062d5cc */
  QTimer::QTimer(pQVar11,param_1);
  *(QTimer **)(param_1 + 0x158) = pQVar11;
  local_40 = QTimer::timeout;
  uStack_38 = 0;
                    /* try { // try from 0062d068 to 0062d107 has its CatchHandler @ 0062d53c */
  puVar10 = operator_new(0x18);
  *puVar10 = 1;
  *(undefined8 *)(puVar10 + 2) = 0x626b00;
  *(QObject **)(puVar10 + 4) = param_1;
  QObject::connectImpl
            (aCStack_150,pQVar11,&local_40,param_1,0,puVar10,0,0,&QTimer::staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_150);
  local_30 = NotifyData::signalStartDelayToastTimer;
  uStack_28 = 0;
  puVar10 = operator_new(0x18);
  *puVar10 = 1;
  *(undefined1 **)(puVar10 + 2) = &LAB_006265c0;
  *(QObject **)(puVar10 + 4) = param_1;
  QObject::connectImpl
            (aCStack_148,param_1,&local_30,param_1,0,puVar10,0,0,&NotifyData::staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_148);
  plVar9 = *(long **)(param_1 + 0x68);
  local_20 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x78);
  local_18 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(param_1 + 0x80);
  pcVar12 = *(code **)(*plVar9 + 0x28);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    p_Var6 = local_18 + 8;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(p_Var6,0x10);
      if (bVar3) {
        *(int *)p_Var6 = *(int *)p_Var6 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
                    /* try { // try from 0062d144 to 0062d147 has its CatchHandler @ 0062d578 */
  (*pcVar12)(plVar9,(string *)&local_20);
  if (local_18 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_18);
  }
                    /* try { // try from 0062d158 to 0062d15b has its CatchHandler @ 0062d53c */
  pQVar11 = operator_new(0x20);
                    /* try { // try from 0062d164 to 0062d167 has its CatchHandler @ 0062d564 */
  QTimer::QTimer(pQVar11,param_1);
  QVar1 = pQVar11[0x1c];
  *(QTimer **)(param_1 + 0x1c0) = pQVar11;
  pQVar11[0x1c] = (QTimer)((byte)QVar1 & 0xfe);
  local_20 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)QTimer::timeout;
  local_18 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
                    /* try { // try from 0062d184 to 0062d1c3 has its CatchHandler @ 0062d53c */
  puVar10 = operator_new(0x18);
  *puVar10 = 1;
  *(undefined8 *)(puVar10 + 2) = 0x626f40;
  *(QObject **)(puVar10 + 4) = param_1;
  QObject::connectImpl
            ((Connection *)&local_c0,pQVar11,(string *)&local_20,param_1,0,puVar10,0,0,
             &QTimer::staticMetaObject);
  if (local_c0 != 0) {
                    /* try { // try from 0062d1d0 to 0062d1d3 has its CatchHandler @ 0062d554 */
    QMetaObject::Connection::isConnected_helper();
  }
  QMetaObject::Connection::~Connection((Connection *)&local_c0);
  return;
}

