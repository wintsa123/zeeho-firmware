// 功能：功能未能确认；可见对 maybeExpandGrid、QListData::append 的调用。
// rea decompile_all
// name: QGridLayoutEngine::insertItem
// address: 0x382d10
// body: available
// range: 0x382d10-0x382e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGridLayoutEngine::insertItem(QGridLayoutItem*, int) */

void __thiscall
QGridLayoutEngine::insertItem(QGridLayoutEngine *this,QGridLayoutItem *param_1,int param_2)

{
  char cVar1;
  undefined8 *puVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  char local_20 [24];
  char *pcStack_8;
  
  maybeExpandGrid(this,*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0xc) + -1,
                  *(int *)(param_1 + 0x10) + *(int *)(param_1 + 8) + -1,2);
  if (param_2 == -1) {
    cVar1 = FUN_001f4c20(*(undefined8 *)this);
    if (cVar1 == '\0') {
      puVar2 = (undefined8 *)QListData::append();
      goto LAB_00382d90;
    }
    param_2 = 0x7fffffff;
  }
  else {
    cVar1 = FUN_001f4c20(*(undefined8 *)this);
    if (cVar1 == '\0') {
      puVar2 = (undefined8 *)QListData::insert((int)this);
      goto LAB_00382d90;
    }
  }
  puVar2 = (undefined8 *)FUN_00385df8(this,param_2,1);
LAB_00382d90:
  *puVar2 = param_1;
  for (uVar4 = *(uint *)(param_1 + 0xc);
      (int)uVar4 < *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x14); uVar4 = uVar4 + 1) {
    for (uVar5 = *(uint *)(param_1 + 8);
        (int)uVar5 < *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10); uVar5 = uVar5 + 1) {
      lVar3 = itemAt(this,uVar4,uVar5,2);
      if (lVar3 != 0) {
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
        pcStack_8 = "default";
        QMessageLogger::warning
                  (local_20,"QGridLayoutEngine::addItem: Cell (%d, %d) already taken",(ulong)uVar4,
                   (ulong)uVar5);
      }
      setItemAt(this,uVar4,uVar5,param_1);
    }
  }
  return;
}

