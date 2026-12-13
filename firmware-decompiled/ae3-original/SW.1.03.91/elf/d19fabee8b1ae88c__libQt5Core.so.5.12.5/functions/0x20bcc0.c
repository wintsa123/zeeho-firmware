// 功能：功能未能确认；可见对 QDataStream::status、QIODevice::isTransactionStarted 的调用。
// rea decompile_all
// name: FUN_0020bcc0
// address: 0x20bcc0
// body: available
// range: 0x20bcc0-0x20be63 inclusive
// range: 0x20be78-0x20be9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QDataStream * FUN_0020bcc0(QDataStream *param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  uint local_18;
  int local_14;
  QDataStream *local_10;
  undefined4 local_8;
  
  local_10 = param_1;
  local_8 = QDataStream::status(param_1);
  if ((*(QIODevice **)(local_10 + 8) == (QIODevice *)0x0) ||
     (cVar3 = QIODevice::isTransactionStarted(*(QIODevice **)(local_10 + 8)), cVar3 == '\0')) {
    QDataStream::resetStatus(local_10);
  }
                    /* try { // try from 0020bd08 to 0020bd0b has its CatchHandler @ 0020be64 */
  FUN_001f3d14(param_2,0);
                    /* try { // try from 0020bd28 to 0020be3f has its CatchHandler @ 0020be64 */
  QDataStream::operator>>(param_1,(int *)&local_18);
  if ((int)(*(uint *)(*param_2 + 8) & 0x7fffffff) < (int)local_18) {
    FUN_0019a608(param_2,*(undefined4 *)(*param_2 + 4),local_18,0);
  }
  cVar3 = FUN_0020bb64(param_2);
  if ((cVar3 != '\0') && (lVar8 = *param_2, lVar5 = FUN_001f327c(0,2), lVar8 != lVar5)) {
    *(byte *)(*param_2 + 0xb) = *(byte *)(*param_2 + 0xb) | 0x80;
  }
  uVar9 = 0;
  do {
    if (local_18 <= uVar9) {
LAB_0020be78:
      FUN_0020bac4(&local_10);
      return param_1;
    }
    QDataStream::operator>>(param_1,&local_14);
    iVar4 = QDataStream::status(param_1);
    if (iVar4 != 0) {
      FUN_001f3d14(param_2,0);
      goto LAB_0020be78;
    }
    iVar4 = *(int *)(*param_2 + 4);
    uVar7 = *(uint *)(*param_2 + 8);
    cVar3 = FUN_0020bb64(param_2);
    iVar2 = local_14;
    uVar1 = iVar4 + 1;
    uVar7 = uVar7 & 0x7fffffff;
    lVar5 = *param_2;
    if ((cVar3 == '\0') || (uVar7 < uVar1)) {
      if (uVar7 > uVar1 || uVar1 == uVar7) {
        uVar6 = *(uint *)(lVar5 + 8) & 0x7fffffff;
      }
      else {
        uVar6 = *(int *)(lVar5 + 4) + 1;
      }
      FUN_0019a608(param_2,*(int *)(lVar5 + 4),uVar6,(ulong)(uVar7 <= uVar1 && uVar1 != uVar7) << 3)
      ;
      lVar8 = *param_2;
      lVar5 = *(long *)(lVar8 + 0x10) + (long)*(int *)(lVar8 + 4) * 4;
    }
    else {
      lVar8 = *(long *)(lVar5 + 0x10) + (long)*(int *)(lVar5 + 4) * 4;
    }
    *(int *)(lVar8 + lVar5) = iVar2;
    uVar9 = uVar9 + 1;
    *(int *)(*param_2 + 4) = *(int *)(*param_2 + 4) + 1;
  } while( true );
}

