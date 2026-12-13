// 功能：功能未能确认；可见对 QCoreApplicationPrivate::initLocale、nl_langinfo 的调用。
// rea decompile_all
// name: QTextCodec::codecForLocale
// address: 0x302878
// body: available
// range: 0x302878-0x302b6b inclusive
// range: 0x302bb8-0x302bbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextCodec::codecForLocale() */

long QTextCodec::codecForLocale(void)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  char *pcVar4;
  long lVar5;
  long local_20;
  long local_18;
  long lStack_10;
  long local_8;
  
  lVar2 = FUN_002fba38();
  if (lVar2 == 0) {
    return 0;
  }
  if (*(long *)(lVar2 + 0x18) != 0) {
    return *(long *)(lVar2 + 0x18);
  }
  lVar2 = FUN_002fba38();
  uVar3 = FUN_00301a40();
  FUN_0019d4a4((QByteArray *)&local_8,uVar3);
  if (*(int *)(*(long *)(lVar2 + 0x10) + 0xc) == *(int *)(*(long *)(lVar2 + 0x10) + 8)) {
                    /* try { // try from 00302920 to 00302923 has its CatchHandler @ 00302b6c */
    FUN_003023e0();
  }
  FUN_0019663c((QByteArray *)&local_8);
  QCoreApplicationPrivate::initLocale();
  pcVar4 = nl_langinfo(0xe);
  if ((pcVar4 != (char *)0x0) && (lVar5 = FUN_0028de18(), lVar5 != 0)) goto LAB_00302934;
  pcVar4 = setlocale(0,(char *)0x0);
  QByteArray::QByteArray((QByteArray *)&local_20,pcVar4,-1);
                    /* try { // try from 00302918 to 0030291b has its CatchHandler @ 00302bb0 */
  qgetenv("LC_ALL");
  if ((*(int *)(local_18 + 4) == 0) || (iVar1 = qstrcmp((QByteArray *)&local_18,"C"), iVar1 == 0)) {
                    /* try { // try from 0030296c to 0030296f has its CatchHandler @ 00302ba8 */
    qgetenv("LC_CTYPE");
    lVar5 = local_18;
    local_18 = local_8;
    local_8 = lVar5;
    FUN_00198484((QByteArray *)&local_8);
  }
  if ((*(int *)(local_18 + 4) == 0) || (iVar1 = qstrcmp((QByteArray *)&local_18,"C"), iVar1 == 0)) {
                    /* try { // try from 003029a4 to 003029a7 has its CatchHandler @ 00302ba8 */
    qgetenv("LANG");
    lVar5 = local_18;
    local_18 = lStack_10;
    lStack_10 = lVar5;
    FUN_00198484(&lStack_10);
  }
                    /* try { // try from 003029e8 to 00302a53 has its CatchHandler @ 00302ba8 */
  iVar1 = QByteArray::indexOf((QByteArray *)&local_20,'.',0);
  if (iVar1 == -1) {
LAB_00302a10:
    iVar1 = QByteArray::indexOf((QByteArray *)&local_18,'.',0);
    if (iVar1 != -1) {
      QByteArray::mid((int)(QByteArray *)&local_18,iVar1 + 1);
                    /* try { // try from 00302a84 to 00302a87 has its CatchHandler @ 00302ba0 */
      lVar5 = FUN_003027f0((QByteArray *)&local_8);
      FUN_00198484((QByteArray *)&local_8);
      if (lVar5 != 0) goto LAB_00302a6c;
    }
                    /* try { // try from 00302abc to 00302b17 has its CatchHandler @ 00302ba8 */
    if ((((*(int *)(local_20 + 4) != 0) &&
         (iVar1 = qstrcmp((QByteArray *)&local_20,"C"), iVar1 != 0)) &&
        (lVar5 = FUN_003027f0((QByteArray *)&local_20), lVar5 != 0)) ||
       ((*(int *)(local_18 + 4) != 0 && (lVar5 = FUN_003027f0((QByteArray *)&local_18), lVar5 != 0))
       )) goto LAB_00302a6c;
    iVar1 = QByteArray::indexOf((QByteArray *)&local_20,"@euro",0);
    if (iVar1 == -1) {
      lVar5 = 0;
      goto LAB_00302a6c;
    }
LAB_00302ae8:
    QByteArray::QByteArray((QByteArray *)&local_8,"ISO 8859-15",-1);
                    /* try { // try from 00302b58 to 00302b5b has its CatchHandler @ 00302ba4 */
    lVar5 = FUN_003027f0((QByteArray *)&local_8);
    FUN_00198484((QByteArray *)&local_8);
  }
  else {
    QByteArray::mid((int)(QByteArray *)&local_20,iVar1 + 1);
                    /* try { // try from 00302a58 to 00302a5b has its CatchHandler @ 00302b80 */
    lVar5 = FUN_003027f0((QByteArray *)&local_8);
    FUN_00198484((QByteArray *)&local_8);
    if (lVar5 == 0) goto LAB_00302a10;
LAB_00302a6c:
                    /* try { // try from 00302a78 to 00302a7b has its CatchHandler @ 00302ba8 */
    iVar1 = QByteArray::indexOf((QByteArray *)&local_18,"@euro",0);
    if (iVar1 != -1) goto LAB_00302ae8;
  }
  FUN_00198484((QByteArray *)&local_18);
  FUN_00198484((QByteArray *)&local_20);
  if (lVar5 == 0) {
    lVar5 = FUN_0028de18("ISO 8859-1");
  }
LAB_00302934:
  *(long *)(lVar2 + 0x18) = lVar5;
  return lVar5;
}

