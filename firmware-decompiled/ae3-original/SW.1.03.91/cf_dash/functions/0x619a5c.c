// 功能：功能未能确认；记录 btphonedata 日志“Clearing waiting call flag on IDLE state”。
// rea decompile_all
// name: FUN_00619a5c
// address: 0x619a5c
// body: available
// range: 0x619a5c-0x619f5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00619a5c(long param_1,undefined8 *param_2,int param_3)

{
  long lVar1;
  QChar *pQVar2;
  BtPhoneData *this;
  undefined8 *puVar3;
  undefined8 uVar4;
  QDebug aQStack_30 [8];
  long local_28;
  undefined8 *local_20;
  char *pcStack_18;
  char *local_10;
  char *local_8;
  
  uVar4 = *(undefined8 *)(param_1 + 8);
  if (param_2[1] == 0) {
    FUN_0060cad8((QString *)&local_20,param_2[4],*(undefined4 *)(param_2 + 5));
                    /* try { // try from 00619aac to 00619aaf has its CatchHandler @ 00619fd4 */
    FUN_00618fc0(uVar4,(QString *)&local_20);
    QString::~QString((QString *)&local_20);
    if (param_3 != 4) goto LAB_00619ac4;
LAB_00619cd0:
    FUN_0060cad8((QString *)&local_20,param_2[4],*(undefined4 *)(param_2 + 5));
    puVar3 = *(undefined8 **)(*(long *)(param_1 + 8) + 0xa0);
    *(undefined8 **)(*(long *)(param_1 + 8) + 0xa0) = local_20;
    local_20 = puVar3;
    QString::~QString((QString *)&local_20);
    lVar1 = *(long *)(param_1 + 8);
  }
  else {
    FUN_0060cad8((QString *)&local_20,*param_2);
                    /* try { // try from 00619cb8 to 00619cbb has its CatchHandler @ 00619fdc */
    FUN_00618fc0(uVar4,(QString *)&local_20);
    QString::~QString((QString *)&local_20);
    if (param_3 == 4) goto LAB_00619cd0;
LAB_00619ac4:
    lVar1 = *(long *)(param_1 + 8);
    puVar3 = *(undefined8 **)(lVar1 + 0xa0);
    if (puVar3 != &QArrayData::shared_null) {
      *(undefined8 **)(lVar1 + 0xa0) = &QArrayData::shared_null;
      local_20 = puVar3;
      QString::~QString((QString *)&local_20);
      lVar1 = *(long *)(param_1 + 8);
    }
  }
  FUN_00619080(lVar1,param_3);
  _mmi_vlog(6,"btphonedata",0x1d,"onCallStateChanged: %d",param_3);
  local_10 = "onCallStateChanged";
  local_20 = (undefined8 *)0x1e00000002;
  pcStack_18 = "../../CfZeehoDashboard/data/btphonedata.cpp";
  local_8 = "default";
  QMessageLogger::debug();
                    /* try { // try from 00619b64 to 00619bab has its CatchHandler @ 00619fcc */
  puVar3 = (undefined8 *)FUN_00620648(aQStack_30,"BtPhoneObserver  onCallStateChanged:");
  QTextStream::operator<<((QTextStream *)*puVar3,param_3);
  if (((QTextStream *)*puVar3)[0x20] != (QTextStream)0x0) {
                    /* try { // try from 00619e24 to 00619e27 has its CatchHandler @ 00619fcc */
    QTextStream::operator<<((QTextStream *)*puVar3,' ');
  }
  pQVar2 = (QChar *)FUN_00620648(puVar3,"name:");
  FUN_0060cad8((QString *)&local_28,param_2[4],*(undefined4 *)(param_2 + 5));
                    /* try { // try from 00619bc0 to 00619bc3 has its CatchHandler @ 00619fb0 */
  QDebug::putString(pQVar2,local_28 + *(long *)(local_28 + 0x10));
  if ((*(QTextStream **)pQVar2)[0x20] != (QTextStream)0x0) {
                    /* try { // try from 00619e18 to 00619e1b has its CatchHandler @ 00619fb0 */
    QTextStream::operator<<(*(QTextStream **)pQVar2,' ');
  }
  QString::~QString((QString *)&local_28);
  QDebug::~QDebug(aQStack_30);
  if (param_3 < 3) {
    if (0 < param_3) goto LAB_00619e2c;
    if (param_3 != 0) goto LAB_00619c84;
    BtPhoneData::signalHideCallPage(*(BtPhoneData **)(param_1 + 8));
    lVar1 = *(long *)(param_1 + 8);
    if (*(char *)(lVar1 + 0x6c) != '\0') {
      _mmi_vlog(6,"btphonedata",0x26,"Clearing waiting call flag on IDLE state");
      uVar4 = *(undefined8 *)(param_1 + 8);
      FUN_005e9eb8((QString *)&local_28,"");
                    /* try { // try from 00619dfc to 00619dff has its CatchHandler @ 00619fa0 */
      FUN_005e9eb8((QString *)&local_20,"");
                    /* try { // try from 00619e0c to 00619e0f has its CatchHandler @ 00619f9c */
      FUN_00619640(uVar4,(QString *)&local_28,(QString *)&local_20);
LAB_00619c5c:
      QString::~QString((QString *)&local_20);
      QString::~QString((QString *)&local_28);
      lVar1 = *(long *)(param_1 + 8);
    }
  }
  else {
    if (param_3 == 4) {
LAB_00619e2c:
      BtPhoneData::signalShowCallPage(*(BtPhoneData **)(param_1 + 8));
      lVar1 = *(long *)(param_1 + 8);
      if (*(char *)(lVar1 + 0x6c) != '\0') {
        _mmi_vlog(6,"btphonedata",0x33,"Clearing waiting call flag during active call");
        uVar4 = *(undefined8 *)(param_1 + 8);
        FUN_005e9eb8((QString *)&local_28,"");
                    /* try { // try from 00619e78 to 00619e7b has its CatchHandler @ 00619f94 */
        FUN_005e9eb8((QString *)&local_20,"");
                    /* try { // try from 00619e88 to 00619e8b has its CatchHandler @ 00619f78 */
        FUN_00619640(uVar4,(QString *)&local_28,(QString *)&local_20);
        QString::~QString((QString *)&local_20);
        QString::~QString((QString *)&local_28);
        lVar1 = *(long *)(param_1 + 8);
      }
      FUN_006199e0(lVar1,1);
      FUN_00618d40(*(undefined8 *)(param_1 + 8),0);
      uVar4 = *(undefined8 *)(param_1 + 8);
      if (param_2[1] == 0) {
        FUN_0060cad8((QString *)&local_20,param_2[4],*(undefined4 *)(param_2 + 5));
                    /* try { // try from 00619ed8 to 00619edb has its CatchHandler @ 00619f60 */
        FUN_00619a00(uVar4,(QString *)&local_20);
      }
      else {
        FUN_0060cad8((QString *)&local_20,*param_2);
                    /* try { // try from 00619ef4 to 00619ef7 has its CatchHandler @ 00619f74 */
        FUN_00619a00(uVar4,(QString *)&local_20);
      }
LAB_00619d7c:
      QString::~QString((QString *)&local_20);
      *(int *)(param_1 + 0x20) = param_3;
      return;
    }
    if (param_3 < 4) {
      this = *(BtPhoneData **)(param_1 + 8);
      if ((*(int *)(param_1 + 0x20) == 5) &&
         ((this[0x89] != (BtPhoneData)0x0 || (this[0x44] != (BtPhoneData)0x0)))) {
        BtPhoneData::signalHideCallPage(this);
        FUN_00618d40(*(undefined8 *)(param_1 + 8),1);
        goto LAB_00619c84;
      }
      if (this[0x6c] == (BtPhoneData)0x0) {
        _mmi_vlog(6,"btphonedata",0x56,"New incoming call - showing call page");
        BtPhoneData::signalShowCallPage(*(BtPhoneData **)(param_1 + 8));
      }
      else {
        _mmi_vlog(6,"btphonedata",0x53,
                  "Incoming call with existing waiting call - showing call waiting UI");
        BtPhoneData::signalCallWaiting(*(BtPhoneData **)(param_1 + 8));
      }
      FUN_006199e0(*(undefined8 *)(param_1 + 8),0);
      FUN_00618d40(*(undefined8 *)(param_1 + 8),0);
      uVar4 = *(undefined8 *)(param_1 + 8);
      if (param_2[1] == 0) {
        FUN_0060cad8((QString *)&local_20,param_2[4],*(undefined4 *)(param_2 + 5));
                    /* try { // try from 00619d78 to 00619d7b has its CatchHandler @ 00619fac */
        FUN_00619a00(uVar4,(QString *)&local_20);
      }
      else {
        FUN_0060cad8((QString *)&local_20,*param_2);
                    /* try { // try from 00619f34 to 00619f37 has its CatchHandler @ 00619fe0 */
        FUN_00619a00(uVar4,(QString *)&local_20);
      }
      goto LAB_00619d7c;
    }
    if (param_3 != 5) goto LAB_00619c84;
    BtPhoneData::signalShowCallPage(*(BtPhoneData **)(param_1 + 8));
    lVar1 = *(long *)(param_1 + 8);
    if (*(char *)(lVar1 + 0x6c) != '\0') {
      _mmi_vlog(6,"btphonedata",0x43,"Clearing waiting call flag during active call");
      uVar4 = *(undefined8 *)(param_1 + 8);
      FUN_005e9eb8((QString *)&local_28,"");
                    /* try { // try from 00619c48 to 00619c4b has its CatchHandler @ 00619fa8 */
      FUN_005e9eb8((QString *)&local_20,"");
                    /* try { // try from 00619c58 to 00619c5b has its CatchHandler @ 00619fa4 */
      FUN_00619640(uVar4,(QString *)&local_28,(QString *)&local_20);
      goto LAB_00619c5c;
    }
  }
  FUN_006199e0(lVar1,0);
  FUN_00618d40(*(undefined8 *)(param_1 + 8),0);
LAB_00619c84:
  *(int *)(param_1 + 0x20) = param_3;
  return;
}

