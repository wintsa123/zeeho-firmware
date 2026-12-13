// 功能：功能未能确认；可见对 strlen、QByteArray::append 的调用。
// rea decompile_all
// name: QMetaObject::normalizedSignature
// address: 0x2d1a04
// body: available
// range: 0x2d1a04-0x2d1af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaObject::normalizedSignature(char const*) */

void __thiscall QMetaObject::normalizedSignature(QMetaObject *this,char *param_1)

{
  char cVar1;
  size_t sVar2;
  char *pcVar3;
  QByteArray *in_x8;
  int iVar4;
  undefined4 local_114;
  undefined1 auStack_110 [8];
  char *local_108;
  
  *(undefined4 **)in_x8 = &QArrayData::shared_null;
  if ((this != (QMetaObject *)0x0) && (*this != (QMetaObject)0x0)) {
    sVar2 = strlen((char *)this);
                    /* try { // try from 002d1a4c to 002d1a4f has its CatchHandler @ 002d1b10 */
    FUN_001e8740(auStack_110,(int)sVar2 + 1);
    FUN_002cdcb0(this,local_108);
                    /* try { // try from 002d1a68 to 002d1abf has its CatchHandler @ 002d1af4 */
    FUN_001e880c();
    iVar4 = 0;
    local_114 = 0;
    pcVar3 = local_108;
    while ((*pcVar3 != '\0' &&
           ((iVar4 != 1 || (pcVar3 = (char *)FUN_002ce5e0(pcVar3,&local_114), *pcVar3 != '\0'))))) {
      cVar1 = *pcVar3;
      if (cVar1 == '(') {
        iVar4 = iVar4 + 1;
      }
      else {
        iVar4 = iVar4 - (uint)(cVar1 == ')');
      }
      pcVar3 = pcVar3 + 1;
      QByteArray::append(in_x8,cVar1);
    }
    FUN_001e8798(auStack_110);
  }
  return;
}

