// 功能：功能未能确认；可见对 rmdir、QDir::cleanPath 的调用。
// rea decompile_all
// name: FUN_00293a48
// address: 0x293a48
// body: available
// range: 0x293a48-0x293bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00293a48(undefined8 param_1,char param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  QString *extraout_x1;
  QString *pQVar5;
  int iVar6;
  long local_90;
  long local_88;
  long local_80 [2];
  uint local_70;
  
  cVar2 = FUN_00294ddc();
  if (cVar2 == '\0') {
    if (param_2 == '\0') {
      pQVar5 = (QString *)&local_88;
      FUN_00278024(pQVar5,param_1);
                    /* try { // try from 00293b98 to 00293b9b has its CatchHandler @ 00293c0c */
      FUN_001a24cc((QDir *)local_80,pQVar5);
      iVar3 = rmdir((char *)(local_80[0] + *(long *)(local_80[0] + 0x10)));
      param_2 = iVar3 == 0;
      FUN_00198484((QDir *)local_80);
    }
    else {
      pQVar5 = (QString *)&local_90;
      FUN_00278024((QDir *)local_80,param_1);
                    /* try { // try from 00293ab0 to 00293ab3 has its CatchHandler @ 00293bc0 */
      QDir::cleanPath((QDir *)local_80,extraout_x1);
      FUN_00198570((QDir *)local_80);
      iVar3 = *(int *)(local_90 + 4);
      iVar6 = 0;
      while (0 < iVar3) {
                    /* try { // try from 00293adc to 00293adf has its CatchHandler @ 00293c04 */
        QString::left((int)pQVar5);
                    /* try { // try from 00293ae8 to 00293aeb has its CatchHandler @ 00293bd4 */
        FUN_001a24cc(&local_88,(QDir *)local_80);
        FUN_00198570((QDir *)local_80);
        iVar3 = FUN_0035c1d0(local_88 + *(long *)(local_88 + 0x10),(QDir *)local_80);
        bVar1 = false;
        if ((iVar3 == -1) || ((local_70 & 0xf000) != 0x4000)) {
LAB_00293b3c:
          param_2 = bVar1;
          FUN_00198484(&local_88);
          break;
        }
        iVar3 = rmdir((char *)(local_88 + *(long *)(local_88 + 0x10)));
        if (iVar3 != 0) {
          bVar1 = iVar6 != 0;
          goto LAB_00293b3c;
        }
                    /* try { // try from 00293b54 to 00293b6b has its CatchHandler @ 00293bf4 */
        uVar4 = QDir::separator();
        iVar3 = QString::lastIndexOf(pQVar5,uVar4,iVar6 + -1,1);
        FUN_00198484(&local_88);
        iVar6 = iVar3;
      }
    }
    FUN_00198570(pQVar5);
  }
  else {
    param_2 = '\0';
    FUN_00292ddc();
  }
  return param_2;
}

