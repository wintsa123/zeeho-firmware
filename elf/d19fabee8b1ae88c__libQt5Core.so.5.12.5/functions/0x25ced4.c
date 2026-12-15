// 功能：功能未能确认；可见对 memcpy、QDateTime::QDateTime 的调用。
// rea decompile_all
// name: QFileInfo::exists
// address: 0x25ced4
// body: available
// range: 0x25ced4-0x25d03b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFileInfo::exists(QString const&) */

uint QFileInfo::exists(QString *param_1)

{
  uint uVar1;
  long lVar2;
  QFileInfoPrivate *pQVar3;
  QFileInfoPrivate *pQVar5;
  QFileInfoPrivate *pQVar4;
  QFileInfo aQStack_58 [8];
  undefined8 local_50;
  undefined8 local_48;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined4 local_38;
  uint local_34;
  undefined8 local_30;
  
  if (*(int *)(*(long *)param_1 + 4) == 0) {
    uVar1 = 0;
  }
  else {
    FUN_00277e10(&local_50,param_1);
    local_38 = 0;
    local_34 = 0;
    local_30 = 0xffffffffffffffff;
                    /* try { // try from 0025cf1c to 0025cfe3 has its CatchHandler @ 0025d058 */
    lVar2 = FUN_00278e94(&local_50,&local_38);
    if (lVar2 == 0) {
                    /* try { // try from 0025d024 to 0025d027 has its CatchHandler @ 0025d058 */
      FUN_00293510(&local_50,&local_38,0x400000);
      uVar1 = local_34 >> 0x16 & 1;
    }
    else {
      pQVar3 = operator_new(0xe8);
      *(undefined4 *)pQVar3 = 0;
      *(undefined8 *)(pQVar3 + 8) = local_50;
      FUN_001945ac();
      *(undefined8 *)(pQVar3 + 0x10) = local_48;
      FUN_001945ac();
      *(undefined2 *)(pQVar3 + 0x18) = local_40;
      *(undefined2 *)(pQVar3 + 0x1a) = local_3e;
      *(undefined2 *)(pQVar3 + 0x1c) = local_3c;
      memcpy(pQVar3 + 0x20,&local_38,0x38);
      *(long *)(pQVar3 + 0x58) = lVar2;
      pQVar5 = pQVar3 + 0x60;
      do {
        pQVar4 = pQVar5 + 8;
        *(undefined4 **)pQVar5 = &QArrayData::shared_null;
        pQVar5 = pQVar4;
      } while (pQVar4 != pQVar3 + 0xa8);
      *(undefined4 **)(pQVar3 + 0xa8) = &QArrayData::shared_null;
      *(undefined4 **)(pQVar3 + 0xb0) = &QArrayData::shared_null;
      pQVar5 = pQVar3 + 0xb8;
      do {
        pQVar4 = pQVar5 + 8;
        QDateTime::QDateTime((QDateTime *)pQVar5);
        pQVar5 = pQVar4;
      } while (pQVar3 + 0xd8 != pQVar4);
      *(undefined8 *)(pQVar3 + 0xe0) = 0;
      *(uint *)(pQVar3 + 0xd8) = *(uint *)(pQVar3 + 0xd8) & 0xc0000000;
      *(undefined4 *)(pQVar3 + 0xdc) = 0;
      pQVar3[0xdb] = (QFileInfoPrivate)0x80;
      QFileInfo(aQStack_58,pQVar3);
                    /* try { // try from 0025cfe8 to 0025cfeb has its CatchHandler @ 0025d03c */
      uVar1 = exists(aQStack_58);
      uVar1 = uVar1 & 0xff;
      ~QFileInfo(aQStack_58);
    }
    FUN_00254adc(&local_50);
  }
  return uVar1;
}

