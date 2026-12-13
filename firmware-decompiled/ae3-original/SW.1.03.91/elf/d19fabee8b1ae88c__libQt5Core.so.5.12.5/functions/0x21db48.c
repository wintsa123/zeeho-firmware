// 功能：功能未能确认；可见对 QArrayData::allocate、qBadAlloc 的调用。
// rea decompile_all
// name: FUN_0021db48
// address: 0x21db48
// body: available
// range: 0x21db48-0x21dce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0021db48(long *param_1,QDataStream *param_2,uint param_3,char param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  longlong *plVar4;
  long *plVar5;
  uint uVar6;
  int local_4;
  
  if ((int)param_3 < 1) {
    *param_1 = (long)&QArrayData::shared_null;
    if (param_4 != '\0') {
      return param_1;
    }
  }
  else {
    lVar3 = QArrayData::allocate(0x10,8,(long)(int)param_3,0);
    *param_1 = lVar3;
    if (lVar3 == 0) {
      qBadAlloc();
    }
    lVar3 = *param_1;
    *(uint *)(lVar3 + 4) = param_3;
    memset((void *)(lVar3 + *(long *)(lVar3 + 0x10)),0,
           -(ulong)(param_3 >> 0x1f) & 0xfffffff000000000 | (ulong)param_3 << 4);
    if (param_4 == '\0') {
      uVar6 = 0;
      do {
                    /* try { // try from 0021dbbc to 0021dcd3 has its CatchHandler @ 0021dce4 */
        iVar1 = QDataStream::status(param_2);
        if (iVar1 != 0) break;
        QDataStream::operator>>(param_2,&local_4);
        iVar1 = local_4;
        plVar5 = (long *)FUN_002219ec(param_1,uVar6);
        *plVar5 = (long)iVar1;
        iVar1 = QDataStream::status(param_2);
        if (iVar1 != 0) {
          FUN_002219c4(param_1,uVar6);
        }
        uVar6 = uVar6 + 1;
      } while (param_3 != uVar6);
    }
    else {
      uVar6 = 0;
      do {
        iVar1 = QDataStream::status(param_2);
        if (iVar1 != 0) break;
        plVar4 = (longlong *)FUN_002219ec(param_1,uVar6);
        QDataStream::operator>>(param_2,plVar4);
        iVar1 = QDataStream::status(param_2);
        if (iVar1 != 0) {
          FUN_002219c4(param_1,uVar6);
        }
        uVar6 = uVar6 + 1;
      } while (param_3 != uVar6);
    }
  }
  iVar1 = 0;
  while ((iVar1 < (int)param_3 && (iVar2 = QDataStream::status(param_2), iVar2 == 0))) {
    QDataStream::operator>>(param_2,(uchar *)&local_4);
    iVar2 = QDataStream::status(param_2);
    if (iVar2 == 0) {
      lVar3 = FUN_002219ec(param_1,iVar1);
      *(undefined1 *)(lVar3 + 8) = (undefined1)local_4;
    }
    iVar1 = iVar1 + 1;
  }
  return param_1;
}

