// 功能：QUrl：设置 Host。
// rea decompile_all
// name: QUrl::setHost
// address: 0x26d674
// body: available
// range: 0x26d674-0x26d7bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QUrl::setHost(QString const&, QUrl::ParsingMode) */

void __thiscall QUrl::setHost(QUrl *this,long *param_1,int param_3)

{
  char cVar1;
  int iVar2;
  long local_8;
  
  detach(this);
  FUN_0026b938(*(long *)this + 0x40);
  local_8 = *param_1;
  FUN_001945ac();
  if (param_3 == 2) {
                    /* try { // try from 0026d6bc to 0026d78f has its CatchHandler @ 0026d7bc */
    FUN_0026b0b0((QString *)&local_8);
    param_3 = 0;
  }
  cVar1 = FUN_0026fd74(*(undefined8 *)this,(QString *)&local_8,0,*(undefined4 *)(local_8 + 4),
                       param_3);
  if (cVar1 == '\0') {
    cVar1 = QString::startsWith((QString *)&local_8,0x5b,1);
    if (cVar1 == '\0') {
      QString::insert((QString *)&local_8,0,0x5b);
      QString::append((QString *)&local_8,0x5d);
      cVar1 = FUN_0026fd74(*(undefined8 *)this,(QString *)&local_8,0,*(undefined4 *)(local_8 + 4),
                           param_3);
      if (cVar1 == '\0') {
        iVar2 = QString::indexOf((QString *)&local_8,0x3a,0,1);
        if (iVar2 != -1) {
          *(undefined4 *)(*(long *)(*(long *)this + 0x40) + 8) = 0x802;
        }
      }
      else {
        FUN_0026b938(*(long *)this + 0x40);
      }
    }
  }
  else if ((undefined4 *)*param_1 == &QArrayData::shared_null) {
    *(byte *)(*(long *)this + 0x48) = *(byte *)(*(long *)this + 0x48) & 0xf7;
  }
  FUN_00198570((QString *)&local_8);
  return;
}

