// 功能：QInternal：注册 Callback。
// rea decompile_all
// name: QInternal::registerCallback
// address: 0x19d26c
// body: available
// range: 0x19d26c-0x19d317 inclusive
// range: 0x19d330-0x19d337 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QInternal::registerCallback(QInternal::Callback, bool (*)(void**)) */

char QInternal::registerCallback(int param_1,undefined8 param_2)

{
  QListData *this;
  char cVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 uVar6;
  
  if (param_1 == 0) {
    plVar2 = (long *)FUN_0019bcc4();
    uVar5 = *(uint *)(*plVar2 + 8) & 0x7fffffff;
    if (uVar5 == 0) {
      uVar6 = 8;
      uVar5 = 1;
    }
    else {
      uVar6 = 0;
    }
    FUN_0019d838(plVar2,1,uVar5,uVar6);
    FUN_0019dba0(plVar2);
    lVar3 = *plVar2;
    this = (QListData *)(lVar3 + *(long *)(lVar3 + 0x10));
    cVar1 = FUN_0019a450(*(undefined8 *)(lVar3 + *(long *)(lVar3 + 0x10)));
    if (cVar1 == '\0') {
                    /* try { // try from 0019d308 to 0019d30b has its CatchHandler @ 0019d318 */
      puVar4 = (undefined8 *)QListData::append(this);
      cVar1 = '\x01';
      *puVar4 = param_2;
    }
    else {
      puVar4 = (undefined8 *)FUN_0019dae8(this,0x7fffffff,1);
      *puVar4 = param_2;
    }
  }
  else {
    cVar1 = '\0';
  }
  return cVar1;
}

