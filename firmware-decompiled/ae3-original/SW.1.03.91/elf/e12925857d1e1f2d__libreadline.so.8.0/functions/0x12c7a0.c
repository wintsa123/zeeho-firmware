// 功能：功能未能确认；可见对 tilde_expand、_rl_replace_text 的调用。
// rea decompile_all
// name: rl_tilde_expand
// address: 0x12c7a0
// body: available
// range: 0x12c7a0-0x12c90f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rl_tilde_expand(void)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  char *__dest;
  int iVar7;
  size_t __n;
  ulong uVar8;
  
  iVar2 = rl_end;
  iVar7 = rl_point + -1;
  if ((rl_end == rl_point) && (*(char *)(rl_line_buffer + rl_end) == '~')) {
    uVar4 = tilde_expand(&DAT_0013ad81);
    _rl_replace_text(uVar4,iVar7,iVar2);
  }
  else {
    if (iVar7 < 0) {
      iVar7 = 0;
    }
    else {
      lVar5 = (long)iVar7;
      if (*(char *)(rl_line_buffer + lVar5) != '~') {
        do {
          iVar7 = (int)lVar5;
          if (*(char *)(rl_line_buffer + lVar5) == ' ' || *(char *)(rl_line_buffer + lVar5) == '\t')
          break;
          lVar5 = lVar5 + -1;
          iVar7 = (int)lVar5;
        } while (iVar7 != -1);
        iVar7 = iVar7 + 1;
      }
    }
    uVar8 = (ulong)iVar7;
    uVar3 = uVar8;
    do {
      uVar6 = uVar3;
      cVar1 = *(char *)(rl_line_buffer + uVar6 + 1);
      if (cVar1 == ' ' || cVar1 == '\t') break;
      uVar3 = uVar6 + 1;
    } while ((int)(uVar6 + 1) < rl_end);
    if (*(char *)(rl_line_buffer + uVar8) != '~') {
      return 0;
    }
    iVar2 = (int)uVar6 - iVar7;
    __dest = (char *)xmalloc((long)(iVar2 + 2));
    __n = (size_t)(iVar2 + 1);
    strncpy(__dest,(char *)(rl_line_buffer + uVar8),__n);
    __dest[__n] = '\0';
    uVar4 = tilde_expand(__dest);
    xfree(__dest);
    _rl_replace_text(uVar4,iVar7,uVar6 & 0xffffffff);
  }
  xfree(uVar4);
  return 0;
}

