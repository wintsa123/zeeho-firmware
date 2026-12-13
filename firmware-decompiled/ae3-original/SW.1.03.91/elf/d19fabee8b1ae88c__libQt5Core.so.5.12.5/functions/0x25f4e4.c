// 功能：QIODevice：读取 All。
// rea decompile_all
// name: QIODevice::readAll
// address: 0x25f4e4
// body: available
// range: 0x25f4e4-0x25f66b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QIODevice::readAll() */

void QIODevice::readAll(void)

{
  int iVar1;
  char cVar2;
  QIODevice *in_x0;
  long lVar3;
  long lVar4;
  char *pcVar5;
  undefined8 *in_x8;
  long lVar6;
  long lVar7;
  undefined4 *local_8;
  
  lVar6 = *(long *)(in_x0 + 8);
  local_8 = &QArrayData::shared_null;
                    /* try { // try from 0025f51c to 0025f667 has its CatchHandler @ 0025f66c */
  cVar2 = FUN_0025b328(lVar6);
  if ((cVar2 == '\0') && (lVar3 = (**(code **)(*(long *)in_x0 + 0x80))(), lVar3 != 0)) {
    lVar3 = lVar3 - *(long *)(lVar6 + 0xa0);
    if (0x7fffffe6 < lVar3) {
      *in_x8 = &QArrayData::shared_null;
      goto LAB_0025f5b0;
    }
    QByteArray::resize((QByteArray *)&local_8,(int)lVar3);
    pcVar5 = (char *)FUN_001aed88((QByteArray *)&local_8);
    lVar3 = read(in_x0,pcVar5,lVar3);
  }
  else {
    iVar1 = *(int *)(lVar6 + 0xc0);
    cVar2 = FUN_0025b328(lVar6);
    lVar3 = FUN_00260ca4(lVar6 + 0x90);
    if (cVar2 != '\0') {
      lVar3 = lVar3 - *(long *)(lVar6 + 200);
    }
    lVar7 = (long)iVar1;
    if (iVar1 < lVar3) {
      lVar7 = lVar3;
    }
    lVar3 = 0;
    do {
      if (0x7fffffe6 < lVar3 + lVar7) break;
      QByteArray::resize((QByteArray *)&local_8,(int)lVar3 + (int)lVar7);
      lVar4 = FUN_001aed88((QByteArray *)&local_8);
      lVar4 = read(in_x0,(char *)(lVar4 + lVar3),lVar7);
      if (lVar4 < 1 && lVar3 != 0) break;
      lVar3 = lVar3 + lVar4;
      lVar7 = (long)*(int *)(lVar6 + 0xc0);
    } while (0 < lVar4);
  }
  if (lVar3 < 1) {
    QByteArray::clear((QByteArray *)&local_8);
  }
  else {
    QByteArray::resize((QByteArray *)&local_8,(int)lVar3);
  }
  *in_x8 = local_8;
  local_8 = &QArrayData::shared_null;
LAB_0025f5b0:
  FUN_00198484((QByteArray *)&local_8);
  return;
}

