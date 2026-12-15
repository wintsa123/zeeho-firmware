// 功能：功能未能确认；可见对 QDir::QDir、QDir::cdUp 的调用。
// rea decompile_all
// name: FUN_002947f0
// address: 0x2947f0
// body: available
// range: 0x2947f0-0x294b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002947f0(undefined8 param_1,undefined8 param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  char cVar3;
  void *pvVar4;
  ulong uVar5;
  QString *extraout_x1;
  QString *pQVar6;
  long lVar7;
  size_t __n;
  undefined1 auVar8 [16];
  long local_38;
  uint *local_30;
  long local_28;
  uint *local_20;
  uint *local_18 [3];
  
  cVar3 = FUN_00294ddc();
  if (cVar3 == '\0') {
    FUN_00278118((QString *)local_18,param_2);
                    /* try { // try from 00294870 to 00294873 has its CatchHandler @ 00294b1c */
    FUN_002fc064(&local_38,(long)local_18[0] + *(long *)(local_18[0] + 4));
    FUN_00198484((QString *)local_18);
    if (*(int *)(local_38 + 4) < 1) {
                    /* try { // try from 00294b14 to 00294b17 has its CatchHandler @ 00294b98 */
      FUN_00277df4(param_1);
    }
    else {
      local_30 = &QArrayData::shared_null;
      if ((*param_3 >> 0x12 & 1) == 0) {
                    /* try { // try from 002948b0 to 002948db has its CatchHandler @ 00294b90 */
        FUN_00293510(param_2,param_3,0x40000);
      }
      if (((param_3[1] >> 0x12 & 1) != 0) &&
         (*(char *)(local_38 + *(long *)(local_38 + 0x10)) != '/')) {
        FUN_00278024((QString *)local_18,param_2);
                    /* try { // try from 002948e8 to 002948eb has its CatchHandler @ 00294b30 */
        QDir::QDir((QDir *)&local_28,(QString *)local_18);
        FUN_00198570((QString *)local_18);
                    /* try { // try from 002948f8 to 0029493f has its CatchHandler @ 00294b40 */
        QDir::cdUp((QDir *)&local_28);
        QDir::path();
        puVar2 = local_30;
        local_30 = local_20;
        local_20 = puVar2;
        FUN_00198570(&local_20);
        if ((local_30[1] != 0) &&
           (cVar3 = QString::endsWith((QString *)&local_30,0x2f,1), cVar3 == '\0')) {
          if ((1 < *local_30) || ((local_30[2] & 0x7fffffff) < local_30[1] + 2)) {
                    /* try { // try from 002949c0 to 002949c3 has its CatchHandler @ 00294b40 */
            QString::reallocData((QString *)&local_30,local_30[1] + 2,true);
          }
          uVar1 = local_30[1];
          lVar7 = *(long *)(local_30 + 4);
          local_30[1] = uVar1 + 1;
          uVar5 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar1 << 1;
          *(undefined2 *)((long)local_30 + uVar5 + lVar7) = 0x2f;
          *(undefined2 *)((long)local_30 + uVar5 + lVar7 + 2) = 0;
        }
        QDir::~QDir((QDir *)&local_28);
      }
                    /* try { // try from 002949a8 to 002949ab has its CatchHandler @ 00294b90 */
      FUN_00220fdc((QString *)local_18,&local_38);
                    /* try { // try from 002949d0 to 002949d3 has its CatchHandler @ 00294b5c */
      QString::append((QString *)&local_30,(QString *)local_18);
      FUN_00198570((QString *)local_18);
                    /* try { // try from 002949e8 to 002949ff has its CatchHandler @ 00294b90 */
      auVar8 = QString::startsWith((QString *)&local_30,0x2f,1);
      pQVar6 = auVar8._8_8_;
      if ((auVar8._0_8_ & 0xff) == 0) {
        FUN_00294578((QString *)local_18,param_2);
                    /* try { // try from 00294a0c to 00294a0f has its CatchHandler @ 00294b88 */
        FUN_00278270(&local_28,(QString *)local_18);
                    /* try { // try from 00294a28 to 00294a2b has its CatchHandler @ 00294b80 */
        QString::QString((QString *)&local_20,*(int *)(local_28 + 4) + 1,0);
        __n = (long)*(int *)(local_28 + 4) * 2;
        pvVar4 = memcpy((void *)((long)local_20 + *(long *)(local_20 + 4)),
                        (void *)(local_28 + *(long *)(local_28 + 0x10)),__n);
        *(undefined2 *)((long)pvVar4 + __n) = 0x2f;
                    /* try { // try from 00294a7c to 00294a7f has its CatchHandler @ 00294b60 */
        QString::insert((QString *)&local_30,0,(QChar *)((long)local_20 + *(long *)(local_20 + 4)),
                        local_20[1]);
        FUN_00198570((QString *)&local_20);
        FUN_00198570(&local_28);
        FUN_00254adc((QString *)local_18);
        pQVar6 = extraout_x1;
      }
                    /* try { // try from 00294aa0 to 00294afb has its CatchHandler @ 00294b90 */
      QDir::cleanPath((QDir *)&local_30,pQVar6);
      puVar2 = local_30;
      local_30 = local_18[0];
      local_18[0] = puVar2;
      FUN_00198570((QString *)local_18);
      if ((1 < (int)local_30[1]) &&
         (cVar3 = QString::endsWith((QString *)&local_30,0x2f,1), cVar3 != '\0')) {
        QString::chop((QString *)&local_30,1);
      }
      FUN_00277e10(param_1,(QString *)&local_30);
      FUN_00198570((QString *)&local_30);
    }
    FUN_00198484(&local_38);
  }
  else {
    FUN_00292ddc();
    FUN_00294e04(param_1,param_2);
  }
  return param_1;
}

