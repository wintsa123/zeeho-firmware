// 功能：功能未能确认；可见对 _M_get_ext_pos、_M_seek 的调用。
// rea decompile_all
// name: std::wfilebuf::overflow
// address: 0x35b280
// body: available
// range: 0x35b280-0x35b46b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wfilebuf::overflow(unsigned int) */

uint __thiscall std::wfilebuf::overflow(wfilebuf *this,uint param_1)

{
  wchar_t *pwVar1;
  wchar_t *pwVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  uint *puVar6;
  wchar_t *pwVar7;
  wchar_t local_4;
  
  if ((*(uint *)(this + 0x80) & 0x11) == 0) {
    return 0xffffffff;
  }
  if (this[0xb1] != (wfilebuf)0x0) {
    if (this[200] != (wfilebuf)0x0) {
      this[200] = (wfilebuf)0x0;
      *(undefined8 *)(this + 0x18) = *(undefined8 *)(this + 0xc0);
      lVar5 = *(long *)(this + 0xb8) + (ulong)(*(long *)(this + 0x10) != *(long *)(this + 8)) * 4;
      *(undefined8 *)(this + 8) = *(undefined8 *)(this + 0xa0);
      *(long *)(this + 0x10) = lVar5;
      *(long *)(this + 0xb8) = lVar5;
    }
    iVar4 = _M_get_ext_pos(this,(__mbstate_t *)(this + 0x94));
    lVar5 = _M_seek(this,(long)iVar4,1,*(undefined8 *)(this + 0x94));
    if (lVar5 == -1) {
      return 0xffffffff;
    }
  }
  pwVar1 = *(wchar_t **)(this + 0x20);
  pwVar2 = *(wchar_t **)(this + 0x28);
  if (pwVar1 < pwVar2) {
    pwVar7 = pwVar2;
    if (param_1 != 0xffffffff) {
      pwVar7 = pwVar2 + 1;
      *pwVar2 = param_1;
      *(wchar_t **)(this + 0x28) = pwVar7;
    }
    cVar3 = _M_convert_to_external(this,pwVar1,(long)pwVar7 - (long)pwVar1 >> 2);
    if (cVar3 != '\0') {
      lVar5 = *(long *)(this + 0xa0);
      *(long *)(this + 8) = lVar5;
      *(long *)(this + 0x10) = lVar5;
      *(long *)(this + 0x18) = lVar5;
      if ((((*(uint *)(this + 0x80) >> 4 & 1) == 0) && ((*(uint *)(this + 0x80) & 1) == 0)) ||
         (*(ulong *)(this + 0xa8) < 2)) {
        *(undefined8 *)(this + 0x20) = 0;
        *(undefined8 *)(this + 0x28) = 0;
        *(undefined8 *)(this + 0x30) = 0;
      }
      else {
        *(long *)(this + 0x20) = lVar5;
        *(long *)(this + 0x28) = lVar5;
        *(ulong *)(this + 0x30) = lVar5 + *(ulong *)(this + 0xa8) * 4 + -4;
      }
      if (param_1 == 0xffffffff) {
        return 0;
      }
      return param_1;
    }
  }
  else {
    if (1 < *(ulong *)(this + 0xa8)) {
      lVar5 = *(long *)(this + 0xa0);
      *(long *)(this + 8) = lVar5;
      *(long *)(this + 0x10) = lVar5;
      *(long *)(this + 0x18) = lVar5;
      if (((*(uint *)(this + 0x80) >> 4 & 1) == 0) && ((*(uint *)(this + 0x80) & 1) == 0)) {
        *(undefined8 *)(this + 0x20) = 0;
        *(undefined8 *)(this + 0x28) = 0;
        *(undefined8 *)(this + 0x30) = 0;
      }
      else {
        *(long *)(this + 0x20) = lVar5;
        *(long *)(this + 0x28) = lVar5;
        *(ulong *)(this + 0x30) = lVar5 + *(ulong *)(this + 0xa8) * 4 + -4;
      }
      this[0xb2] = (wfilebuf)0x1;
      if (param_1 == 0xffffffff) {
        return 0;
      }
      puVar6 = *(uint **)(this + 0x28);
      *puVar6 = param_1;
      *(uint **)(this + 0x28) = puVar6 + 1;
      return param_1;
    }
    if (param_1 == 0xffffffff) {
      this[0xb2] = (wfilebuf)0x1;
      return 0;
    }
    local_4 = param_1;
    cVar3 = _M_convert_to_external(this,&local_4,1);
    if (cVar3 != '\0') {
      this[0xb2] = (wfilebuf)0x1;
      return param_1;
    }
  }
  return 0xffffffff;
}

