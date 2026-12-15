// 功能：QLibrary：判断是否为 Library。
// rea decompile_all
// name: QLibrary::isLibrary
// address: 0x2c31bc
// body: available
// range: 0x2c31bc-0x2c33a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QLibrary::isLibrary(QString const&) */

ulong QLibrary::isLibrary(QString *param_1)

{
  long lVar1;
  QStringRef *pQVar2;
  char cVar3;
  int iVar4;
  QStringRef *pQVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long local_28;
  long local_20;
  undefined4 *local_18;
  undefined4 *local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  QFileInfo::QFileInfo((QFileInfo *)&local_10,param_1);
                    /* try { // try from 002c31f0 to 002c31f3 has its CatchHandler @ 002c33a8 */
  QFileInfo::completeSuffix();
  QFileInfo::~QFileInfo((QFileInfo *)&local_10);
  if (*(int *)(local_28 + 4) == 0) {
    uVar8 = 0;
  }
  else {
                    /* try { // try from 002c3220 to 002c3223 has its CatchHandler @ 002c33f4 */
    QString::splitRef(&local_20,&local_28,0x2e,0,1);
    local_18 = &QListData::shared_null;
                    /* try { // try from 002c3240 to 002c3243 has its CatchHandler @ 002c33ec */
    local_10 = (undefined4 *)QString::fromLatin1_helper("so",2);
                    /* try { // try from 002c3250 to 002c3253 has its CatchHandler @ 002c33bc */
    FUN_001a2948(&local_18,(QFileInfo *)&local_10);
    lVar9 = 0;
    uVar8 = 0xffffffff;
    FUN_00198570((QFileInfo *)&local_10);
    while( true ) {
      iVar7 = (int)uVar8;
      if (((int)(local_18[3] - local_18[2]) <= (int)lVar9) || (iVar7 != -1)) break;
      lVar1 = lVar9 + (int)local_18[2];
      local_8 = 0;
      local_10 = local_18 + lVar1 * 2 + 4;
      if (local_10 == (undefined4 *)0x0) {
        local_4 = 0;
      }
      else {
        local_4 = *(undefined4 *)(*(long *)(local_18 + lVar1 * 2 + 4) + 4);
      }
      if (0 < *(int *)(local_20 + 4)) {
        pQVar5 = (QStringRef *)(local_20 + *(long *)(local_20 + 0x10) + -0x10);
        pQVar2 = (QStringRef *)
                 (local_20 + *(long *)(local_20 + 0x10) + (long)*(int *)(local_20 + 4) * 0x10);
        do {
          pQVar5 = pQVar5 + 0x10;
          if (pQVar5 == pQVar2) goto LAB_002c3300;
          cVar3 = ::operator==(pQVar5,(QFileInfo *)&local_10);
        } while (cVar3 == '\0');
        uVar8 = (ulong)((long)pQVar5 - (local_20 + *(long *)(local_20 + 0x10))) >> 4 & 0xffffffff;
      }
LAB_002c3300:
      lVar9 = lVar9 + 1;
    }
    uVar6 = (ulong)(iVar7 + 1U);
    local_10 = (undefined4 *)CONCAT71(local_10._1_7_,iVar7 != -1);
    uVar10 = -(ulong)(iVar7 + 1U >> 0x1f) & 0xfffffff000000000 | uVar6 << 4;
    while( true ) {
      uVar8 = (ulong)local_10 & 0xff;
      iVar4 = (int)uVar6;
      if ((*(int *)(local_20 + 4) <= iVar4) || (local_10._0_1_ == (QFileInfo)0x0)) break;
      if (iVar7 != iVar4) {
                    /* try { // try from 002c3398 to 002c339b has its CatchHandler @ 002c33ec */
        QStringRef::toInt((QStringRef *)(local_20 + uVar10 + *(long *)(local_20 + 0x10)),
                          (bool *)&local_10,10);
      }
      uVar6 = (ulong)(iVar4 + 1);
      uVar10 = uVar10 + 0x10;
    }
    FUN_0019e79c(&local_18);
    FUN_001d9d08(&local_20);
  }
  FUN_00198570(&local_28);
  return uVar8;
}

