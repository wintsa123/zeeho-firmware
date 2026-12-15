// 功能：功能未能确认；可见对 QString::trimmed_helper、QDir::isRelativePath 的调用。
// rea decompile_all
// name: QUrl::fromUserInput
// address: 0x26eee4
// body: available
// range: 0x26eee4-0x26f197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QUrl::fromUserInput(QString const&) */

void __thiscall QUrl::fromUserInput(QUrl *this,QString *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  QString *this_00;
  undefined8 uVar4;
  QUrl *in_x8;
  QUrl *this_01;
  undefined1 auVar5 [16];
  QString aQStack_40 [8];
  QUrl aQStack_38 [8];
  QUrl aQStack_30 [8];
  undefined1 auStack_28 [8];
  undefined *local_20 [2];
  QString *local_10;
  undefined8 uStack_8;
  
  QString::trimmed_helper((QString *)this);
                    /* try { // try from 0026ef10 to 0026ef27 has its CatchHandler @ 0026f22c */
  cVar2 = FUN_0026b004(aQStack_40);
  if (cVar2 == '\0') {
                    /* try { // try from 0026ef9c to 0026efcb has its CatchHandler @ 0026f22c */
    auVar5 = QDir::isRelativePath(aQStack_40);
    if ((auVar5._0_8_ & 0xff) == 0) {
      fromLocalFile((QUrl *)aQStack_40,auVar5._8_8_);
      goto LAB_0026ef74;
    }
    this_01 = aQStack_38;
    QUrl(this_01,aQStack_40,0);
    this_00 = (QString *)local_20;
    FUN_0019e71c(this_00,&DAT_0041ae24);
    local_10 = this_00;
    uStack_8 = aQStack_40;
                    /* try { // try from 0026eff4 to 0026eff7 has its CatchHandler @ 0026f228 */
    FUN_0022174c(auStack_28,(QUrl *)&local_10);
                    /* try { // try from 0026f008 to 0026f00b has its CatchHandler @ 0026f1c4 */
    QUrl(aQStack_30,auStack_28,0);
    FUN_00198570(auStack_28);
                    /* try { // try from 0026f018 to 0026f02f has its CatchHandler @ 0026f224 */
    cVar2 = isValid(this_01);
    if (cVar2 == '\0') {
LAB_0026f094:
                    /* try { // try from 0026f098 to 0026f0b3 has its CatchHandler @ 0026f208 */
      cVar2 = isValid(aQStack_30);
      if (cVar2 != '\0') {
        host(this_00,aQStack_30,0x7f00000);
        if (*(int *)(local_20[0] + 4) == 0) {
                    /* try { // try from 0026f0cc to 0026f0cf has its CatchHandler @ 0026f1f8 */
          path((QUrl *)&local_10,aQStack_30,0x7f00000);
          cVar2 = *(int *)(local_10 + 4) != 0;
          FUN_00198570((QUrl *)&local_10);
        }
        FUN_00198570(this_00);
        if (cVar2 != '\0') {
                    /* try { // try from 0026f104 to 0026f117 has its CatchHandler @ 0026f224 */
          iVar3 = QString::indexOf(aQStack_40,0x2e,0,1);
          QString::leftRef(aQStack_40,iVar3);
          local_20[0] = &DAT_0041ab98;
          uVar4 = FUN_001e8404((QUrl *)&local_10);
          iVar3 = QString::compare_helper(uVar4,uStack_8._4_4_,&DAT_0041abb0,3,0);
          FUN_00198570(this_00);
          if (iVar3 == 0) {
            local_20[0] = &DAT_0041ab98;
                    /* try { // try from 0026f160 to 0026f163 has its CatchHandler @ 0026f210 */
            setScheme(aQStack_30,this_00);
            FUN_00198570(this_00);
          }
                    /* try { // try from 0026f174 to 0026f177 has its CatchHandler @ 0026f224 */
          QUrl((QUrl *)this_00,aQStack_30);
                    /* try { // try from 0026f180 to 0026f183 has its CatchHandler @ 0026f218 */
          FUN_0026db8c(this_00);
          goto LAB_0026f084;
        }
      }
                    /* try { // try from 0026f190 to 0026f193 has its CatchHandler @ 0026f224 */
      QUrl(in_x8);
    }
    else {
      scheme();
      if (*(int *)(local_10 + 4) == 0) {
        bVar1 = false;
      }
      else {
                    /* try { // try from 0026f044 to 0026f047 has its CatchHandler @ 0026f1d0 */
        iVar3 = port(aQStack_30,-1);
        bVar1 = iVar3 == -1;
      }
      FUN_00198570((QUrl *)&local_10);
      if (!bVar1) goto LAB_0026f094;
                    /* try { // try from 0026f064 to 0026f067 has its CatchHandler @ 0026f224 */
      QUrl((QUrl *)&local_10,this_01);
                    /* try { // try from 0026f07c to 0026f07f has its CatchHandler @ 0026f1e8 */
      FUN_0026db8c((QUrl *)&local_10);
      this_00 = (QString *)&local_10;
LAB_0026f084:
      ~QUrl((QUrl *)this_00);
    }
    ~QUrl(aQStack_30);
  }
  else {
    this_01 = (QUrl *)local_20;
    QUrl(this_01);
                    /* try { // try from 0026ef34 to 0026ef37 has its CatchHandler @ 0026f1bc */
    setHost(this_01,aQStack_40,2);
    local_10 = (QString *)&DAT_0041abb8;
                    /* try { // try from 0026ef54 to 0026ef57 has its CatchHandler @ 0026f198 */
    setScheme(this_01,(QString *)&local_10);
    FUN_00198570((QString *)&local_10);
    *(undefined **)in_x8 = local_20[0];
    local_20[0] = (undefined *)0x0;
  }
  ~QUrl(this_01);
LAB_0026ef74:
  FUN_00198570(aQStack_40);
  return;
}

