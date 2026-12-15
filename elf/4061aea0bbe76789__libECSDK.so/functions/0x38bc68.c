// 功能：功能未能确认；可见对 _M_pbump、__cxx11::string::reserve 的调用。
// rea decompile_all
// name: std::__cxx11::stringbuf::overflow
// address: 0x38bc68
// body: available
// range: 0x38bc68-0x38be93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::stringbuf::overflow(int) */

int __thiscall std::__cxx11::stringbuf::overflow(stringbuf *this,int param_1)

{
  ulong uVar1;
  long lVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  ulong uVar5;
  char *pcVar6;
  ulong uVar7;
  stringbuf *psVar8;
  undefined1 *local_20;
  ulong local_18;
  undefined1 local_10;
  undefined7 uStack_f;
  
  if ((*(uint *)(this + 0x40) >> 4 & 1) == 0) {
    return -1;
  }
  if (param_1 == -1) {
    return 0;
  }
  uVar7 = 0xf;
  psVar8 = *(stringbuf **)(this + 0x48);
  if (psVar8 != this + 0x58) {
    uVar7 = *(ulong *)(this + 0x58);
  }
  puVar3 = *(undefined1 **)(this + 0x28);
  uVar4 = (undefined1)param_1;
  if ((ulong)((long)*(undefined1 **)(this + 0x30) - *(long *)(this + 0x20)) < uVar7) {
    _M_pbump(this,(char *)psVar8,(char *)(psVar8 + uVar7),(long)puVar3 - *(long *)(this + 0x20));
    if ((*(uint *)(this + 0x40) >> 3 & 1) != 0) {
      lVar2 = *(long *)(this + 8);
      *(stringbuf **)(this + 8) = psVar8;
      *(stringbuf **)(this + 0x10) = psVar8 + (*(long *)(this + 0x10) - lVar2);
      *(stringbuf **)(this + 0x18) = psVar8 + (*(long *)(this + 0x18) - lVar2) + 1;
    }
    **(undefined1 **)(this + 0x28) = uVar4;
    *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
    return param_1;
  }
  if (puVar3 < *(undefined1 **)(this + 0x30)) {
    *puVar3 = uVar4;
  }
  else {
    if (uVar7 == 0x7fffffffffffffff) {
      return -1;
    }
    uVar7 = uVar7 * 2;
    if (uVar7 < 0x200) {
      uVar7 = 0x200;
    }
    else if ((long)uVar7 < 0) {
      uVar7 = 0x7fffffffffffffff;
    }
    local_10 = 0;
    local_20 = &local_10;
    local_18 = 0;
                    /* try { // try from 0038bd90 to 0038be73 has its CatchHandler @ 0038be94 */
    __cxx11::string::reserve((string *)&local_20,uVar7);
    pcVar6 = *(char **)(this + 0x20);
    if (pcVar6 != (char *)0x0) {
      __cxx11::string::_M_replace
                ((string *)&local_20,0,local_18,pcVar6,*(long *)(this + 0x30) - (long)pcVar6);
    }
    uVar5 = local_18;
    uVar1 = CONCAT71(uStack_f,local_10);
    uVar7 = local_18 + 1;
    if (local_20 == &local_10) {
      uVar1 = 0xf;
    }
    if (uVar1 < uVar7) {
      __cxx11::string::_M_mutate((string *)&local_20,local_18,0,(char *)0x0,1);
    }
    local_20[uVar5] = uVar4;
    local_20[uVar7] = 0;
    local_18 = uVar7;
    __cxx11::string::swap((string *)(this + 0x48),(string *)&local_20);
    _M_sync(this,*(char **)(this + 0x48),*(long *)(this + 0x10) - *(long *)(this + 8),
            *(long *)(this + 0x28) - *(long *)(this + 0x20));
    if (local_20 != &local_10) {
      operator_delete(local_20);
    }
  }
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  return param_1;
}

