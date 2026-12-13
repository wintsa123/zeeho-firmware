// 功能：QDir：设置 SearchPaths。
// rea decompile_all
// name: QDir::setSearchPaths
// address: 0x254018
// body: available
// range: 0x254018-0x254183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDir::setSearchPaths(QString const&, QStringList const&) */

void QDir::setSearchPaths(QString *param_1,QStringList *param_2)

{
  int iVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  undefined8 *puVar5;
  QMapNodeBase *pQVar6;
  char *pcVar7;
  long lVar8;
  long lVar9;
  QMapDataBase *this;
  long local_20 [3];
  char *local_8;
  
  lVar9 = *(long *)param_1;
  iVar1 = *(int *)(lVar9 + 4);
  if (iVar1 < 2) {
    pcVar7 = "QDir::setSearchPaths: Prefix must be longer than 1 character";
LAB_0025405c:
    local_8 = "default";
    local_20[2] = 0;
    local_20[1] = 0;
    local_20[0] = 2;
    QMessageLogger::warning((char *)local_20,pcVar7);
  }
  else {
    lVar8 = 0;
    do {
      uVar2 = *(ushort *)(lVar9 + lVar8 * 2 + *(long *)(lVar9 + 0x10));
      if (((0x39 < uVar2 - 0x41 || uVar2 - 0x5b < 6) && (uVar4 = (uint)uVar2, 9 < uVar4 - 0x30)) &&
         ((uVar4 < 0x80 || (cVar3 = QChar::isLetterOrNumber_helper(uVar4), cVar3 == '\0')))) {
        pcVar7 = "QDir::setSearchPaths: Prefix can only contain letters or numbers";
        goto LAB_0025405c;
      }
      lVar8 = lVar8 + 1;
    } while ((int)lVar8 < iVar1);
    local_20[0] = FUN_002fba38();
    local_20[0] = local_20[0] + 8;
    FUN_0024e58c(local_20);
                    /* try { // try from 002540c8 to 0025412f has its CatchHandler @ 00254184 */
    puVar5 = (undefined8 *)FUN_002fba38();
    if (*(int *)(*(long *)param_2 + 0xc) == *(int *)(*(long *)param_2 + 8)) {
      FUN_00255930();
      while (pQVar6 = (QMapNodeBase *)FUN_00255428(*puVar5,param_1), pQVar6 != (QMapNodeBase *)0x0)
      {
        this = (QMapDataBase *)*puVar5;
        FUN_00198570(pQVar6 + 0x18);
        FUN_0019e79c(pQVar6 + 0x20);
                    /* try { // try from 0025416c to 0025417f has its CatchHandler @ 00254184 */
        QMapDataBase::freeNodeAndRebalance(this,pQVar6);
      }
    }
    else {
      FUN_0025596c(puVar5,param_1,param_2);
    }
    FUN_0020d144(local_20);
  }
  return;
}

