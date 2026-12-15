// 功能：功能未能确认；可见对 QMessageLogger::warning、QString::clear 的调用。
// rea decompile_all
// name: QTextStream::pos
// address: 0x31abc4
// body: available
// range: 0x31abc4-0x31ad17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextStream::pos() const */

long __thiscall QTextStream::pos(QTextStream *this)

{
  int iVar1;
  char cVar2;
  long lVar3;
  undefined4 *puVar4;
  long *plVar5;
  char local_20 [24];
  char *local_8;
  
  plVar5 = *(long **)(this + 8);
  if ((long *)*plVar5 == (long *)0x0) {
    if (plVar5[4] != 0) {
      return (long)(int)plVar5[5];
    }
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_8 = "default";
    QMessageLogger::warning(local_20,"QTextStream::pos: no device");
  }
  else {
    lVar3 = *(long *)*plVar5;
    if (*(int *)(plVar5[0x11] + 4) == 0) {
LAB_0031abf4:
      lVar3 = (**(code **)(lVar3 + 0x78))();
      return lVar3;
    }
    cVar2 = (**(code **)(lVar3 + 0x60))();
    if (cVar2 != '\0') {
      return 0;
    }
    cVar2 = (**(code **)(*(long *)*plVar5 + 0x88))((long *)*plVar5,plVar5[0x13]);
    if (cVar2 != '\0') {
      QString::clear((QString *)(plVar5 + 0x11));
      puVar4 = (undefined4 *)plVar5[0xf];
      if (puVar4 == (undefined4 *)0x0) {
        FUN_00319cd4();
      }
      else {
        *(undefined4 *)(plVar5 + 7) = *puVar4;
        *(undefined4 *)(plVar5 + 8) = puVar4[2];
        *(undefined4 *)((long)plVar5 + 0x44) = puVar4[3];
        *(undefined4 *)(plVar5 + 9) = puVar4[4];
        *(undefined4 *)((long)plVar5 + 0x4c) = puVar4[5];
      }
      if (plVar5[0x13] == 0) {
        *(undefined1 *)((long)plVar5 + 0xd5) = 1;
      }
      iVar1 = (int)plVar5[0x12] + *(int *)((long)plVar5 + 0x94);
      do {
        if (iVar1 <= *(int *)(plVar5[0x11] + 4)) {
          lVar3 = *(long *)*plVar5;
          *(int *)(plVar5 + 0x12) = iVar1;
          *(undefined4 *)((long)plVar5 + 0x94) = 0;
          goto LAB_0031abf4;
        }
        cVar2 = FUN_00319f24(plVar5,1);
      } while (cVar2 != '\0');
    }
  }
  return -1;
}

