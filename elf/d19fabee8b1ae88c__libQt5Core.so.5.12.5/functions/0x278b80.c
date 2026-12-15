// 功能：功能未能确认；可见对 QString::left、QDir::searchPaths 的调用。
// rea decompile_all
// name: FUN_00278b80
// address: 0x278b80
// body: available
// range: 0x278b80-0x278e2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00278b80(long *param_1,undefined4 *param_2,long *param_3,char param_4)

{
  short sVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  long lVar7;
  QString *extraout_x1;
  QString *extraout_x1_00;
  undefined1 local_70 [8];
  long local_68;
  long local_60;
  long local_58;
  undefined1 auStack_50 [8];
  long *local_48;
  undefined1 *local_40;
  undefined1 auStack_38 [12];
  int local_2c;
  long **local_28;
  undefined1 *local_20;
  long local_18;
  long local_10;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  FUN_00278024((QString *)&local_68);
                    /* try { // try from 00278bbc to 00278c1b has its CatchHandler @ 00278e8c */
  lVar4 = FUN_0024e0d4((QString *)&local_68);
  *param_3 = lVar4;
  if (lVar4 == 0) {
    lVar4 = 0;
    do {
      iVar2 = (int)lVar4;
      if (*(int *)(local_68 + 4) <= iVar2) goto LAB_00278df8;
      sVar1 = *(short *)(local_68 + lVar4 * 2 + *(long *)(local_68 + 0x10));
      if (sVar1 == 0x2f) goto LAB_00278df8;
      lVar4 = lVar4 + 1;
    } while (sVar1 != 0x3a);
    if (iVar2 != 0) {
      if (iVar2 == 1) {
LAB_00278df8:
        if (param_4 == '\0') {
          cVar3 = '\x01';
        }
        else {
                    /* try { // try from 00278e08 to 00278e0b has its CatchHandler @ 00278e8c */
          cVar3 = FUN_00293510(param_1,param_2,0x400000);
          if ((cVar3 == '\0') || (((uint)param_2[1] >> 0x16 & 1) == 0)) {
            cVar3 = '\0';
            *param_2 = 0;
          }
        }
      }
      else {
                    /* try { // try from 00278c74 to 00278c77 has its CatchHandler @ 00278e8c */
        QString::left((int)(QString *)&local_68);
                    /* try { // try from 00278c84 to 00278c87 has its CatchHandler @ 00278e4c */
        QDir::searchPaths((QDir *)&local_18,extraout_x1);
        FUN_00198570((QDir *)&local_18);
        lVar4 = 0;
        do {
          if (*(int *)(local_60 + 0xc) - *(int *)(local_60 + 8) <= (int)lVar4) {
            cVar3 = '\0';
            break;
          }
          local_48 = (long *)(local_60 + 0x10 + (lVar4 + *(int *)(local_60 + 8)) * 8);
          local_70[0] = 0x2f;
          local_40 = local_70;
                    /* try { // try from 00278cfc to 00278d33 has its CatchHandler @ 00278e84 */
          QString::midRef((QString *)&local_68,iVar2 + 1,-1);
          local_28 = &local_48;
          local_20 = auStack_38;
          QString::QString((QString *)&local_58,*(int *)(*local_48 + 4) + 1 + local_2c,0);
          local_18 = local_58 + *(long *)(local_58 + 0x10);
          FUN_00278f7c(&local_28,(QDir *)&local_18);
                    /* try { // try from 00278d5c to 00278d5f has its CatchHandler @ 00278e7c */
          QDir::cleanPath((QDir *)&local_58,extraout_x1_00);
                    /* try { // try from 00278d68 to 00278d6b has its CatchHandler @ 00278e5c */
          FUN_00277e10((QDir *)&local_18,auStack_50);
          lVar6 = *param_1;
          lVar7 = param_1[1];
          *param_1 = local_18;
          *(undefined2 *)(param_1 + 2) = local_8;
          *(undefined2 *)((long)param_1 + 0x12) = local_6;
          param_1[1] = local_10;
          *(undefined2 *)((long)param_1 + 0x14) = local_4;
          local_18 = lVar6;
          local_10 = lVar7;
          FUN_00198484(&local_10);
          FUN_00198570((QDir *)&local_18);
          FUN_00198570(auStack_50);
          FUN_00198570((QDir *)&local_58);
                    /* try { // try from 00278dd4 to 00278dd7 has its CatchHandler @ 00278e84 */
          cVar3 = FUN_00278b80(param_1,param_2,param_3,1);
          lVar4 = lVar4 + 1;
        } while (cVar3 == '\0');
        FUN_0019e79c(&local_60);
      }
      goto LAB_00278c34;
    }
    pvVar5 = operator_new(0x10);
                    /* try { // try from 00278c24 to 00278c27 has its CatchHandler @ 00278e30 */
    FUN_002681bc(pvVar5,(QString *)&local_68);
    *param_3 = (long)pvVar5;
  }
  cVar3 = FUN_00278688(param_3,param_4);
LAB_00278c34:
  FUN_00198570((QString *)&local_68);
  return cVar3;
}

