// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_00674a44
// address: 0x674a44
// body: available
// range: 0x674a44-0x6751df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00674a44(long param_1,char param_2,char param_3)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  void *pvVar7;
  long lVar8;
  undefined4 *puVar9;
  QDebug aQStack_58 [8];
  undefined1 *local_50;
  char *pcStack_48;
  char *local_40;
  char *pcStack_38;
  code *local_30;
  char *local_28;
  char *local_20;
  char **local_18;
  char **local_10;
  undefined8 uStack_8;
  
  cVar3 = FUN_0068d8d8(param_1,param_2,param_3);
  if (cVar3 == '\0') {
    return false;
  }
  bVar1 = param_2 == '\x06' && param_3 == '\x10';
  if (param_2 != '\x06' || param_3 != '\x10') {
    return (bool)cVar3;
  }
  iVar2 = *(int *)(param_1 + 0x24);
  if (iVar2 < 0) {
    return bVar1;
  }
  local_30 = (code *)0xffffffffffffffff;
  local_28 = (char *)0x0;
  local_20 = (char *)0x0;
  iVar4 = (**(code **)(**(long **)(param_1 + 0x28) + 0x78))
                    (*(long **)(param_1 + 0x28),(QString *)&local_30);
  if (iVar4 <= iVar2) {
    return bVar1;
  }
  local_30 = (code *)CONCAT44(local_30._4_4_,3);
  lVar8 = param_1 + 0x58;
  iVar2 = *(int *)(param_1 + 0x24);
  if (*(int *)(*(long *)(param_1 + 0x58) + 0x14) == 0) {
LAB_00674b08:
    iVar4 = -1;
  }
  else {
    plVar5 = (long *)FUN_0065d118(lVar8,(QString *)&local_30,0);
    if (*plVar5 == *(long *)(param_1 + 0x58)) goto LAB_00674b08;
    iVar4 = *(int *)(*plVar5 + 0x10);
  }
  if (iVar2 == iVar4) {
    local_30 = (code *)0x5300000002;
    local_20 = "jumpToPage";
    local_28 = "../../CfZeehoDashboard/base/basepage.h";
    local_18 = (char **)0x6d59f0;
    QMessageLogger::debug();
                    /* try { // try from 00674cd4 to 00674cd7 has its CatchHandler @ 00675280 */
    FUN_00620648((QDebug *)&local_50,"jumpToPage: type");
    QDebug::~QDebug((QDebug *)&local_50);
    local_18 = &local_28;
    local_50 = &DAT_5b00000002;
    pcStack_48 = "../../CfZeehoDashboard/base/basepage.h";
    local_40 = "jumpToPage";
    pcStack_38 = "default";
    local_28 = (char *)((ulong)local_28 & 0xffffffff00000000);
    local_20 = (char *)0x0;
    uStack_8 = 0;
    local_10 = local_18;
                    /* try { // try from 00674d1c to 00674d1f has its CatchHandler @ 0067527c */
    QMessageLogger::debug();
                    /* try { // try from 00674d28 to 00674d2b has its CatchHandler @ 00675278 */
    FUN_00620648(aQStack_58,"jumpToPage: type");
    QDebug::~QDebug(aQStack_58);
                    /* try { // try from 00674d34 to 00674d47 has its CatchHandler @ 0067527c */
    uVar6 = FUN_005efa10();
    FUN_005ef858();
    pvVar7 = operator_new(0x70);
                    /* try { // try from 00674d50 to 00674d53 has its CatchHandler @ 00675274 */
    FUN_0067f558(pvVar7,0);
                    /* try { // try from 00674d6c to 00674d6f has its CatchHandler @ 0067527c */
    FUN_005f07a8(uVar6,pvVar7,(QString *)&local_30,0,0,0xffffffff);
    goto LAB_00674d70;
  }
  local_30 = (code *)CONCAT44(local_30._4_4_,7);
  iVar2 = *(int *)(param_1 + 0x24);
  if (*(int *)(*(long *)(param_1 + 0x58) + 0x14) == 0) {
LAB_00674b2c:
    iVar4 = -1;
  }
  else {
    plVar5 = (long *)FUN_0065d118(lVar8,(QString *)&local_30,0);
    if (*plVar5 == *(long *)(param_1 + 0x58)) goto LAB_00674b2c;
    iVar4 = *(int *)(*plVar5 + 0x10);
  }
  if (iVar2 == iVar4) {
    local_30 = (code *)0x5300000002;
    local_20 = "jumpToPage";
    local_28 = "../../CfZeehoDashboard/base/basepage.h";
    local_18 = (char **)0x6d59f0;
    QMessageLogger::debug();
                    /* try { // try from 00674ddc to 00674ddf has its CatchHandler @ 006752a0 */
    FUN_00620648((QDebug *)&local_50,"jumpToPage: type");
    QDebug::~QDebug((QDebug *)&local_50);
    local_18 = &local_28;
    local_50 = &DAT_5b00000002;
    pcStack_48 = "../../CfZeehoDashboard/base/basepage.h";
    local_40 = "jumpToPage";
    pcStack_38 = "default";
    local_28 = (char *)((ulong)local_28 & 0xffffffff00000000);
    local_20 = (char *)0x0;
    uStack_8 = 0;
    local_10 = local_18;
                    /* try { // try from 00674e24 to 00674e27 has its CatchHandler @ 0067529c */
    QMessageLogger::debug();
                    /* try { // try from 00674e30 to 00674e33 has its CatchHandler @ 00675298 */
    FUN_00620648(aQStack_58,"jumpToPage: type");
    QDebug::~QDebug(aQStack_58);
                    /* try { // try from 00674e3c to 00674e4f has its CatchHandler @ 0067529c */
    uVar6 = FUN_005efa10();
    FUN_005ef858();
    pvVar7 = operator_new(0x88);
                    /* try { // try from 00674e58 to 00674e5b has its CatchHandler @ 00675284 */
    FUN_0067b4a0(pvVar7,0);
                    /* try { // try from 00674e74 to 00674e77 has its CatchHandler @ 0067529c */
    FUN_005f07a8(uVar6,pvVar7,(QString *)&local_30,0,0,0xffffffff);
    goto LAB_00674d70;
  }
  local_30 = (code *)CONCAT44(local_30._4_4_,6);
  iVar2 = *(int *)(param_1 + 0x24);
  if (*(int *)(*(long *)(param_1 + 0x58) + 0x14) == 0) {
LAB_00674b50:
    iVar4 = -1;
  }
  else {
    plVar5 = (long *)FUN_0065d118(lVar8,(QString *)&local_30,0);
    if (*plVar5 == *(long *)(param_1 + 0x58)) goto LAB_00674b50;
    iVar4 = *(int *)(*plVar5 + 0x10);
  }
  if (iVar2 == iVar4) {
    local_30 = (code *)0x5300000002;
    local_20 = "jumpToPage";
    local_28 = "../../CfZeehoDashboard/base/basepage.h";
    local_18 = (char **)0x6d59f0;
    QMessageLogger::debug();
                    /* try { // try from 00674ecc to 00674ecf has its CatchHandler @ 00675270 */
    FUN_00620648((QDebug *)&local_50,"jumpToPage: type");
    QDebug::~QDebug((QDebug *)&local_50);
    local_18 = &local_28;
    local_50 = &DAT_5b00000002;
    pcStack_48 = "../../CfZeehoDashboard/base/basepage.h";
    local_40 = "jumpToPage";
    pcStack_38 = "default";
    local_28 = (char *)((ulong)local_28 & 0xffffffff00000000);
    local_20 = (char *)0x0;
    uStack_8 = 0;
    local_10 = local_18;
                    /* try { // try from 00674f14 to 00674f17 has its CatchHandler @ 0067526c */
    QMessageLogger::debug();
                    /* try { // try from 00674f20 to 00674f23 has its CatchHandler @ 00675268 */
    FUN_00620648(aQStack_58,"jumpToPage: type");
    QDebug::~QDebug(aQStack_58);
                    /* try { // try from 00674f2c to 00674f3f has its CatchHandler @ 0067526c */
    uVar6 = FUN_005efa10();
    FUN_005ef858();
    pvVar7 = operator_new(0x70);
                    /* try { // try from 00674f48 to 00674f4b has its CatchHandler @ 00675264 */
    FUN_00662ff0(pvVar7,0);
                    /* try { // try from 00674f64 to 00674f67 has its CatchHandler @ 0067526c */
    FUN_005f07a8(uVar6,pvVar7,(QString *)&local_30,0,0,0xffffffff);
    goto LAB_00674d70;
  }
  local_30 = (code *)CONCAT44(local_30._4_4_,9);
  iVar2 = *(int *)(param_1 + 0x24);
  if (*(int *)(*(long *)(param_1 + 0x58) + 0x14) == 0) {
LAB_00674b74:
    iVar4 = -1;
  }
  else {
    plVar5 = (long *)FUN_0065d118(lVar8,(QString *)&local_30,0);
    if (*plVar5 == *(long *)(param_1 + 0x58)) goto LAB_00674b74;
    iVar4 = *(int *)(*plVar5 + 0x10);
  }
  if (iVar2 == iVar4) {
    local_30 = (code *)0x5300000002;
    local_20 = "jumpToPage";
    local_28 = "../../CfZeehoDashboard/base/basepage.h";
    local_18 = (char **)0x6d59f0;
    QMessageLogger::debug();
                    /* try { // try from 00674fbc to 00674fbf has its CatchHandler @ 00675260 */
    FUN_00620648((QDebug *)&local_50,"jumpToPage: type");
    QDebug::~QDebug((QDebug *)&local_50);
    local_18 = &local_28;
    local_50 = &DAT_5b00000002;
    pcStack_48 = "../../CfZeehoDashboard/base/basepage.h";
    local_40 = "jumpToPage";
    pcStack_38 = "default";
    local_28 = (char *)((ulong)local_28 & 0xffffffff00000000);
    local_20 = (char *)0x0;
    uStack_8 = 0;
    local_10 = local_18;
                    /* try { // try from 00675004 to 00675007 has its CatchHandler @ 0067525c */
    QMessageLogger::debug();
                    /* try { // try from 00675010 to 00675013 has its CatchHandler @ 00675258 */
    FUN_00620648(aQStack_58,"jumpToPage: type");
    QDebug::~QDebug(aQStack_58);
                    /* try { // try from 0067501c to 0067502f has its CatchHandler @ 0067525c */
    uVar6 = FUN_005efa10();
    FUN_005ef858();
    pvVar7 = operator_new(0xc0);
                    /* try { // try from 00675038 to 0067503b has its CatchHandler @ 00675244 */
    FUN_0066b098(pvVar7,0);
                    /* try { // try from 00675054 to 00675057 has its CatchHandler @ 0067525c */
    FUN_005f07a8(uVar6,pvVar7,(QString *)&local_30,0,0,0xffffffff);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x24);
    local_50._0_4_ = 10;
    local_30._0_4_ = 0xffffffff;
    iVar4 = FUN_00678510(lVar8,(QDebug *)&local_50,(QString *)&local_30);
    if (iVar2 != iVar4) {
      iVar2 = *(int *)(param_1 + 0x24);
      local_50 = (undefined1 *)CONCAT44(local_50._4_4_,0xb);
      local_30 = (code *)CONCAT44(local_30._4_4_,0xffffffff);
      iVar4 = FUN_00678510(lVar8,(QDebug *)&local_50,(QString *)&local_30);
      if (iVar2 != iVar4) {
        return (bool)cVar3;
      }
      FUN_005e9eb8((QString *)&local_30,&DAT_006e7238);
                    /* try { // try from 0067515c to 0067515f has its CatchHandler @ 00675230 */
      lVar8 = FUN_006a3860((QString *)&local_30);
      QString::~QString((QString *)&local_30);
      if (lVar8 == 0) {
        return (bool)cVar3;
      }
      local_30 = DialogReminder::checkDialogReminder;
      local_28 = (char *)0x0;
      puVar9 = operator_new(0x18);
      *puVar9 = 1;
      *(undefined1 **)(puVar9 + 2) = &LAB_00674048;
      *(long *)(puVar9 + 4) = param_1;
      QObject::connectImpl
                ((QDebug *)&local_50,lVar8,(QString *)&local_30,param_1,0,puVar9,0x80,0,
                 &DialogReminder::staticMetaObject);
      QMetaObject::Connection::~Connection((Connection *)&local_50);
      return bVar1;
    }
    local_30 = (code *)0x5300000002;
    local_20 = "jumpToPage";
    local_28 = "../../CfZeehoDashboard/base/basepage.h";
    local_18 = (char **)0x6d59f0;
    QMessageLogger::debug();
                    /* try { // try from 006750a8 to 006750ab has its CatchHandler @ 0067520c */
    FUN_00620648((QDebug *)&local_50,"jumpToPage: type");
    QDebug::~QDebug((QDebug *)&local_50);
    local_18 = &local_28;
    local_50 = &DAT_5b00000002;
    pcStack_48 = "../../CfZeehoDashboard/base/basepage.h";
    local_40 = "jumpToPage";
    pcStack_38 = "default";
    local_28 = (char *)((ulong)local_28 & 0xffffffff00000000);
    local_20 = (char *)0x0;
    uStack_8 = 0;
    local_10 = local_18;
                    /* try { // try from 006750f0 to 006750f3 has its CatchHandler @ 00675204 */
    QMessageLogger::debug();
                    /* try { // try from 006750fc to 006750ff has its CatchHandler @ 00675220 */
    FUN_00620648(aQStack_58,"jumpToPage: type");
    QDebug::~QDebug(aQStack_58);
                    /* try { // try from 00675108 to 0067511b has its CatchHandler @ 00675204 */
    uVar6 = FUN_005efa10();
    FUN_005ef858();
    pvVar7 = operator_new(0x70);
                    /* try { // try from 00675124 to 00675127 has its CatchHandler @ 006751e0 */
    FUN_0065fb00(pvVar7,0);
                    /* try { // try from 00675140 to 00675143 has its CatchHandler @ 00675204 */
    FUN_005f07a8(uVar6,pvVar7,(QString *)&local_30,0,0,0xffffffff);
  }
LAB_00674d70:
  FUN_005b9fd0((QString *)&local_30,local_20);
  return bVar1;
}

