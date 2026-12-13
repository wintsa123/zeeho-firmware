// 功能：功能未能确认；可见对 xmalloc、rl_read_key 的调用。
// rea decompile_all
// name: _rl_bracketed_text
// address: 0x12d9e0
// body: available
// range: 0x12d9e0-0x12db33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * _rl_bracketed_text(ulong *param_1)

{
  ulong uVar1;
  int iVar2;
  undefined1 *puVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar5 = 0x40;
  puVar3 = (undefined1 *)xmalloc(0x40);
  *puVar3 = 0;
  rl_readline_state = rl_readline_state | 0x40;
  uVar4 = 0;
  do {
    iVar2 = rl_read_key();
    if (iVar2 < 0) {
LAB_0012da4c:
      rl_readline_state = rl_readline_state & 0xffffffffffffffbf;
      if (-1 < iVar2) {
        if (uVar4 == uVar5) {
          puVar3 = (undefined1 *)xrealloc(puVar3,uVar4 + 1);
        }
        puVar3[uVar4] = 0;
      }
      if (param_1 != (ulong *)0x0) {
        *param_1 = uVar4;
      }
      return puVar3;
    }
    if (((uint)rl_readline_state >> 0xc & 1) != 0) {
      _rl_add_macro_char();
    }
    uVar1 = uVar4 + 1;
    if (iVar2 == 0xd) {
      if (uVar4 == uVar5) {
        iVar2 = 10;
        goto LAB_0012dac4;
      }
      puVar3[uVar4] = 10;
    }
    else {
      if (uVar4 == uVar5) {
LAB_0012dac4:
        uVar5 = uVar5 << 1;
        puVar3 = (undefined1 *)xrealloc(puVar3,uVar5);
      }
      puVar3[uVar4] = (char)iVar2;
      if (iVar2 == 0x7e && 5 < uVar1) {
        uVar4 = uVar4 - 5;
        if ((puVar3[uVar4] == '\x1b') && (iVar2 = strncmp(puVar3 + uVar4,"\x1b[201~",6), iVar2 == 0)
           ) {
          iVar2 = 0x7e;
          goto LAB_0012da4c;
        }
      }
    }
    uVar4 = uVar1;
  } while( true );
}

