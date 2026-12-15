// 功能：构造 CZString 对象。
// rea decompile_all
// name: Json::Value::CZString::CZString
// address: 0x1de390
// body: available
// range: 0x1de390-0x1de49b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1de498 to 0x198eb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::CZString::CZString(Json::Value::CZString const&) */

void __thiscall Json::Value::CZString::CZString(CZString *this,CZString *param_1)

{
  CZString CVar1;
  uint uVar2;
  byte bVar3;
  void *__dest;
  long lVar4;
  undefined8 uVar5;
  void *__src;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  CVar1 = param_1[8];
  if (((byte)CVar1 & 3) == 0) {
    uVar2 = *(uint *)(param_1 + 8);
    *(undefined8 *)this = *(undefined8 *)param_1;
    lVar4 = *(long *)param_1;
    uVar2 = uVar2 >> 2;
  }
  else {
    __src = *(void **)param_1;
    uVar2 = *(uint *)(param_1 + 8) >> 2;
    __dest = (void *)0x0;
    if (__src != (void *)0x0) {
      __dest = malloc((ulong)uVar2 + 1);
      if (__dest == (void *)0x0) {
        FUN_001ddce0((string *)local_20,
                     "in Json::Value::duplicateStringValue(): Failed to allocate string value buffer"
                    );
                    /* try { // try from 001de474 to 001de477 has its CatchHandler @ 001de478 */
        uVar5 = throwRuntimeError((string *)local_20);
                    /* catch() { ... } // from try @ 001de474 with catch @ 001de478 */
        if (local_20[0] != auStack_10) {
          operator_delete(local_20[0]);
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar5);
      }
      memcpy(__dest,__src,(ulong)uVar2);
      *(undefined1 *)((long)__dest + (ulong)uVar2) = 0;
    }
    *(void **)this = __dest;
    lVar4 = *(long *)param_1;
  }
  if (lVar4 == 0) {
    bVar3 = (byte)param_1[8] & 3;
  }
  else {
    bVar3 = ((byte)CVar1 & 3) != 0;
  }
  this[8] = (CZString)((byte)this[8] & 0xfc | bVar3);
  *(uint *)(this + 8) = *(uint *)(this + 8) & 3 | uVar2 << 2;
  return;
}

