// 功能：功能未能确认；可见对 _M_get_ext_pos、_M_seek 的调用。
// rea decompile_all
// name: std::filebuf::overflow
// address: 0x1ee2e8
// body: available
// range: 0x1ee2e8-0x1ee4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::filebuf::overflow(int) */

int __thiscall std::filebuf::overflow(filebuf *this,int param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  char *pcVar5;
  char local_1;
  
  if ((*(uint *)(this + 0x80) & 0x11) == 0) {
    return -1;
  }
  if (this[0xb1] != (filebuf)0x0) {
    if (this[200] != (filebuf)0x0) {
      this[200] = (filebuf)0x0;
      lVar3 = *(long *)(this + 0xb8);
      if (*(long *)(this + 0x10) != *(long *)(this + 8)) {
        lVar3 = lVar3 + 1;
      }
      *(undefined8 *)(this + 8) = *(undefined8 *)(this + 0xa0);
      *(long *)(this + 0x10) = lVar3;
      *(undefined8 *)(this + 0x18) = *(undefined8 *)(this + 0xc0);
      *(long *)(this + 0xb8) = lVar3;
    }
    iVar2 = _M_get_ext_pos(this,(__mbstate_t *)(this + 0x94));
    lVar3 = _M_seek(this,(long)iVar2,1,*(undefined8 *)(this + 0x94));
    if (lVar3 == -1) {
      return -1;
    }
  }
  pcVar4 = *(char **)(this + 0x20);
  pcVar5 = *(char **)(this + 0x28);
  local_1 = (char)param_1;
  if (pcVar4 < pcVar5) {
    if (param_1 != -1) {
      *pcVar5 = local_1;
      pcVar4 = *(char **)(this + 0x20);
      pcVar5 = (char *)(*(long *)(this + 0x28) + 1);
      *(char **)(this + 0x28) = pcVar5;
    }
    cVar1 = _M_convert_to_external(this,pcVar4,(long)pcVar5 - (long)pcVar4);
    if (cVar1 != '\0') {
      lVar3 = *(long *)(this + 0xa0);
      *(long *)(this + 8) = lVar3;
      *(long *)(this + 0x10) = lVar3;
      *(long *)(this + 0x18) = lVar3;
      if ((((*(uint *)(this + 0x80) >> 4 & 1) == 0) && ((*(uint *)(this + 0x80) & 1) == 0)) ||
         (*(ulong *)(this + 0xa8) < 2)) {
        *(undefined8 *)(this + 0x20) = 0;
        *(undefined8 *)(this + 0x28) = 0;
        *(undefined8 *)(this + 0x30) = 0;
      }
      else {
        *(long *)(this + 0x20) = lVar3;
        *(long *)(this + 0x28) = lVar3;
        *(ulong *)(this + 0x30) = lVar3 + (*(ulong *)(this + 0xa8) - 1);
      }
      if (param_1 == -1) {
        return 0;
      }
      return param_1;
    }
  }
  else {
    if (1 < *(ulong *)(this + 0xa8)) {
      lVar3 = *(long *)(this + 0xa0);
      *(long *)(this + 8) = lVar3;
      *(long *)(this + 0x10) = lVar3;
      *(long *)(this + 0x18) = lVar3;
      if (((*(uint *)(this + 0x80) >> 4 & 1) == 0) && ((*(uint *)(this + 0x80) & 1) == 0)) {
        *(undefined8 *)(this + 0x20) = 0;
        *(undefined8 *)(this + 0x28) = 0;
        *(undefined8 *)(this + 0x30) = 0;
      }
      else {
        *(long *)(this + 0x20) = lVar3;
        *(long *)(this + 0x28) = lVar3;
        *(ulong *)(this + 0x30) = lVar3 + (*(ulong *)(this + 0xa8) - 1);
      }
      this[0xb2] = (filebuf)0x1;
      if (param_1 == -1) {
        return 0;
      }
      **(char **)(this + 0x28) = local_1;
      *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
      return param_1;
    }
    if (param_1 == -1) {
      this[0xb2] = (filebuf)0x1;
      return 0;
    }
    cVar1 = _M_convert_to_external(this,&local_1,1);
    if (cVar1 != '\0') {
      this[0xb2] = (filebuf)0x1;
      return param_1;
    }
  }
  return -1;
}

