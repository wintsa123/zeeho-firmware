// 功能：功能未能确认；可见对 lastError、hasNext 的调用。
// rea decompile_all
// name: QCborStreamReader::next
// address: 0x306348
// body: available
// range: 0x306348-0x30654f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCborStreamReader::next(int) */

bool __thiscall QCborStreamReader::next(QCborStreamReader *this,int param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  long local_20;
  int local_18;
  long local_10;
  int local_8;
  
  iVar2 = lastError(this);
  if (iVar2 != 0) {
    return false;
  }
  cVar1 = hasNext(this);
  if (cVar1 == '\0') {
    lVar3 = *(long *)(this + 8);
    *(undefined1 *)(lVar3 + 0x48) = 1;
    uVar4 = 3;
  }
  else {
    if (-1 < param_1) {
      if (((byte)this[0x10] & 0xdf) == 0x80) {
        _enterContainer_helper(this);
        while ((iVar2 = lastError(this), iVar2 == 0 && (cVar1 = hasNext(this), cVar1 != '\0'))) {
          next(this,param_1 + -1);
        }
        iVar2 = lastError(this);
        if (iVar2 == 0) {
          leaveContainer(this);
        }
        goto LAB_0030638c;
      }
      if (((byte)this[0x10] & 0xdf) == 0x40) {
        _readByteArray_helper();
        while (local_18 == 1) {
          if ((this[0x10] == (QCborStreamReader)0x60) &&
             (cVar1 = FUN_00300484(local_20 + *(long *)(local_20 + 0x10),
                                   (long)*(int *)(local_20 + 4)), cVar1 == '\0')) {
            lVar3 = *(long *)(this + 8);
            *(undefined1 *)(lVar3 + 0x48) = 1;
            *(undefined4 *)(lVar3 + 0x40) = 0x204;
            break;
          }
                    /* try { // try from 003064d8 to 003064f3 has its CatchHandler @ 00306550 */
          _readByteArray_helper();
          lVar3 = local_10;
          local_10 = local_20;
          local_20 = lVar3;
          local_18 = local_8;
          FUN_00198484(&local_10);
        }
        FUN_00198484(&local_20);
        goto LAB_0030638c;
      }
      lVar3 = *(long *)(this + 8);
      if (*(int *)(lVar3 + 0x38) == 0) {
        iVar2 = 3;
LAB_00306494:
        *(undefined1 *)(lVar3 + 0x48) = 1;
      }
      else {
        iVar2 = FUN_0030547c(lVar3 + 0x28);
        if ((*(byte *)(lVar3 + 0x3e) & 0xdf) == 0x40) {
          lVar5 = *(long *)(lVar3 + 0x30);
          *(int *)(lVar5 + 0x44) = *(int *)(lVar5 + 0x44) + iVar2;
          FUN_00306564(lVar5);
        }
        iVar2 = FUN_00304778(lVar3 + 0x28);
        if (iVar2 == 0) goto LAB_0030638c;
        lVar3 = *(long *)(this + 8);
        if (iVar2 != 0x101) goto LAB_00306494;
      }
      *(int *)(lVar3 + 0x40) = iVar2;
      goto LAB_0030638c;
    }
    lVar3 = *(long *)(this + 8);
    *(undefined1 *)(lVar3 + 0x48) = 1;
    uVar4 = 0x401;
  }
  *(undefined4 *)(lVar3 + 0x40) = uVar4;
LAB_0030638c:
  preparse(this);
  return *(int *)(*(long *)(this + 8) + 0x40) == 0;
}

