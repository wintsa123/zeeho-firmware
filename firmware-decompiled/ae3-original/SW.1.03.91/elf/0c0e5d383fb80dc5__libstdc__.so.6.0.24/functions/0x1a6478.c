// 功能：功能未能确认；可见对 _M_alloc、memcpy 的调用。
// rea decompile_all
// name: std::strstreambuf::overflow
// address: 0x1a6478
// body: available
// range: 0x1a6478-0x1a6583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::strstreambuf::overflow(int) */

int __thiscall std::strstreambuf::overflow(strstreambuf *this,int param_1)

{
  strstreambuf sVar1;
  void *__dest;
  size_t sVar2;
  undefined1 *puVar3;
  char *pcVar4;
  long lVar5;
  size_t __n;
  ulong uVar6;
  
  if (param_1 == -1) {
    return 0;
  }
  puVar3 = *(undefined1 **)(this + 0x28);
  if (puVar3 != *(undefined1 **)(this + 0x30)) {
LAB_001a64a0:
    *puVar3 = (char)param_1;
    *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
    return param_1;
  }
  sVar1 = this[0x50];
  if (((((byte)sVar1 & 1) != 0) && (((byte)sVar1 >> 1 & 1) == 0)) && (((byte)sVar1 >> 2 & 1) == 0))
  {
    __n = (long)puVar3 - *(long *)(this + 0x20);
    uVar6 = __n * 2;
    if ((long)uVar6 < 1) {
      uVar6 = 1;
    }
    __dest = (void *)_M_alloc(this,uVar6);
    if (__dest != (void *)0x0) {
      memcpy(__dest,*(void **)(this + 0x20),__n);
      pcVar4 = *(char **)(this + 0x20);
      if (*(long *)(this + 0x10) == 0) {
        *(void **)(this + 0x20) = __dest;
        *(size_t *)(this + 0x28) = (long)__dest + __n;
        *(ulong *)(this + 0x30) = (long)__dest + uVar6;
      }
      else {
        lVar5 = *(long *)(this + 8);
        *(void **)(this + 8) = __dest;
        sVar2 = *(long *)(this + 0x10) - lVar5;
        *(size_t *)(this + 0x28) = (long)__dest + __n;
        *(ulong *)(this + 0x30) = (long)__dest + uVar6;
        if ((long)__n < (long)sVar2) {
          __n = sVar2;
        }
        *(size_t *)(this + 0x10) = (long)__dest + sVar2;
        *(size_t *)(this + 0x18) = (long)__dest + __n;
        *(void **)(this + 0x20) = __dest;
      }
      _M_free(this,pcVar4);
    }
    puVar3 = *(undefined1 **)(this + 0x28);
    if (puVar3 != *(undefined1 **)(this + 0x30)) goto LAB_001a64a0;
  }
  return -1;
}

