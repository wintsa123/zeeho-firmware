// 功能：功能未能确认；检查 __wc 与掩码 0xffffff80 按位与的结果是否为零。
// rea decompile_all
// name: iswxdigit_l
// address: 0x1cce98
// body: available
// range: 0x1cce98-0x1ccf2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int iswxdigit_l(wint_t __wc,__locale_t __locale)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
  if ((__wc & 0xffffff80) == 0) {
    return __locale->__ctype_b[__wc] & 0x1000;
  }
  uVar2 = 0;
  puVar3 = *(uint **)(__locale->__locales[0] +
                     ((ulong)(*(int *)(__locale->__locales[0] + 200) + 4) + 8) * 8);
  uVar1 = __wc >> (ulong)(*puVar3 & 0x1f);
  if (((uVar1 < puVar3[1]) && (puVar3[uVar1 + 5] != 0)) &&
     (uVar1 = *(uint *)((long)puVar3 +
                       (ulong)puVar3[uVar1 + 5] +
                       (ulong)(__wc >> (ulong)(puVar3[2] & 0x1f) & puVar3[3]) * 4), uVar1 != 0)) {
    uVar2 = *(uint *)((long)puVar3 + (ulong)uVar1 + (ulong)(puVar3[4] & __wc >> 5) * 4) >>
            (ulong)(__wc & 0x1f) & 1;
  }
  return uVar2;
}

