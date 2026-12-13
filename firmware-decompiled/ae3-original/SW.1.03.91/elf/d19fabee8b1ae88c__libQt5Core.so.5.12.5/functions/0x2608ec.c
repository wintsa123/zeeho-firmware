// 功能：功能未能确认；可见对 LZCOUNT、QtPrivate::QStringList_join 的调用。
// rea decompile_all
// name: operator<<
// address: 0x2608ec
// body: available
// range: 0x2608ec-0x260b53 inclusive
// range: 0x260b94-0x260bcb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QFlags<QIODevice::OpenModeFlag>) */

long * operator<<(long *param_1,long *param_2,uint param_3,undefined8 param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *local_18;
  undefined4 *local_10;
  undefined4 *local_8;
  
  FUN_0019f0fc(param_2,"OpenMode(");
  local_18 = &QListData::shared_null;
  if (param_3 == 0) {
                    /* try { // try from 00260944 to 00260947 has its CatchHandler @ 00260b8c */
    FUN_001e83ac(&local_8,7,"NotOpen");
                    /* try { // try from 00260950 to 00260953 has its CatchHandler @ 00260b54 */
    FUN_001a2948((QtPrivate *)&local_18,&local_8);
  }
  else {
    if ((param_3 & 1) != 0) {
                    /* try { // try from 0026096c to 0026096f has its CatchHandler @ 00260b8c */
      FUN_001e83ac(&local_8,8,"ReadOnly");
                    /* try { // try from 00260978 to 0026097b has its CatchHandler @ 00260b70 */
      FUN_001a2948((QtPrivate *)&local_18,&local_8);
      FUN_00198570(&local_8);
    }
    if ((param_3 >> 1 & 1) != 0) {
                    /* try { // try from 00260998 to 0026099b has its CatchHandler @ 00260b8c */
      FUN_001e83ac(&local_8,9,"WriteOnly");
                    /* try { // try from 002609a4 to 002609a7 has its CatchHandler @ 00260b74 */
      FUN_001a2948((QtPrivate *)&local_18,&local_8);
      FUN_00198570(&local_8);
    }
    if ((param_3 >> 2 & 1) != 0) {
                    /* try { // try from 002609c4 to 002609c7 has its CatchHandler @ 00260b8c */
      FUN_001e83ac(&local_8,6,"Append");
                    /* try { // try from 002609d0 to 002609d3 has its CatchHandler @ 00260b78 */
      FUN_001a2948((QtPrivate *)&local_18,&local_8);
      FUN_00198570(&local_8);
    }
    if ((param_3 >> 3 & 1) != 0) {
                    /* try { // try from 002609f0 to 002609f3 has its CatchHandler @ 00260b8c */
      FUN_001e83ac(&local_8,8,"Truncate");
                    /* try { // try from 002609fc to 002609ff has its CatchHandler @ 00260b7c */
      FUN_001a2948((QtPrivate *)&local_18,&local_8);
      FUN_00198570(&local_8);
    }
    if ((param_3 >> 4 & 1) != 0) {
                    /* try { // try from 00260a1c to 00260a1f has its CatchHandler @ 00260b8c */
      FUN_001e83ac(&local_8,4,&DAT_004192be);
                    /* try { // try from 00260a28 to 00260a2b has its CatchHandler @ 00260b80 */
      FUN_001a2948((QtPrivate *)&local_18,&local_8);
      FUN_00198570(&local_8);
    }
    if ((param_3 >> 5 & 1) == 0) goto LAB_00260a60;
                    /* try { // try from 00260a48 to 00260a4b has its CatchHandler @ 00260b8c */
    FUN_001e83ac(&local_8,10,"Unbuffered");
                    /* try { // try from 00260a54 to 00260a57 has its CatchHandler @ 00260b84 */
    FUN_001a2948((QtPrivate *)&local_18,&local_8);
  }
  FUN_00198570(&local_8);
LAB_00260a60:
                    /* try { // try from 00260a64 to 00260b2f has its CatchHandler @ 00260b8c */
  FUN_00208348((QtPrivate *)&local_18);
  puVar2 = (undefined4 *)FUN_00194410((QtPrivate *)&local_18);
  FUN_00208348((QtPrivate *)&local_18);
  puVar1 = local_18 + (long)(int)local_18[3] * 2 + 4;
  if (puVar2 != puVar1) {
    iVar5 = (int)((long)puVar1 - (long)puVar2 >> 3);
    local_10 = puVar2;
    local_8 = puVar1;
    FUN_002606b4((QStringList *)&local_10,&local_8,(0x1f - (int)LZCOUNT(iVar5)) * 2);
    if (iVar5 < 0x11) {
      local_10 = puVar2;
      local_8 = puVar1;
      FUN_002085d0((QStringList *)&local_10,&local_8,0);
    }
    else {
      puVar4 = puVar2 + 0x20;
      local_10 = puVar2;
      local_8 = puVar4;
      FUN_002085d0((QStringList *)&local_10,&local_8,0);
      for (; puVar1 != puVar4; puVar4 = puVar4 + 2) {
        local_8 = puVar4;
        FUN_0025e4e8(&local_8);
      }
    }
  }
  local_10 = (undefined4 *)CONCAT62(local_10._2_6_,0x7c);
  QtPrivate::QStringList_join((QtPrivate *)&local_18,(QStringList *)&local_10,(QChar *)0x1,param_5);
                    /* try { // try from 00260b38 to 00260b3b has its CatchHandler @ 00260b88 */
  FUN_001d9a00(param_2,&local_8);
  FUN_00198570(&local_8);
                    /* try { // try from 00260b4c to 00260b4f has its CatchHandler @ 00260b8c */
  FUN_0019f0ac(param_2,0x29);
  lVar3 = *param_2;
  iVar5 = *(int *)(lVar3 + 0x18);
  *param_1 = lVar3;
  *(int *)(lVar3 + 0x18) = iVar5 + 1;
  FUN_0019e79c((QtPrivate *)&local_18);
  return param_1;
}

