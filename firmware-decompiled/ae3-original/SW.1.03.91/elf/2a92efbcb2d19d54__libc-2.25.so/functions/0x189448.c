// 功能：功能未能确认。
// rea decompile_all
// name: wcswidth
// address: 0x189448
// body: available
// range: 0x189448-0x189513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d90 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int wcswidth(wchar_t *__s,size_t __n)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  wchar_t wVar5;
  uint *puVar6;
  
  if ((__n == 0) || (wVar5 = *__s, wVar5 == L'\0')) {
    return 0;
  }
  puVar2 = PTR_00246d90;
  lVar1 = tpidr_el0;
  puVar6 = *(uint **)(**(long **)(puVar2 + lVar1) + 0xa0);
  uVar4 = (uint)wVar5 >> (ulong)(*puVar6 & 0x1f);
  if ((uVar4 < puVar6[1]) && (uVar4 = puVar6[uVar4 + 5], uVar4 != 0)) {
    iVar3 = 0;
    while( true ) {
      __n = __n - 1;
      __s = __s + 1;
      uVar4 = *(uint *)((long)puVar6 +
                       (ulong)uVar4 +
                       (ulong)((uint)wVar5 >> (ulong)(puVar6[2] & 0x1f) & puVar6[3]) * 4);
      if ((uVar4 == 0) ||
         (uVar4 = (uint)*(byte *)((long)puVar6 + (ulong)uVar4 + (ulong)(uint)(wVar5 & puVar6[4])),
         uVar4 == 0xff)) break;
      iVar3 = iVar3 + uVar4;
      if (__n == 0) {
        return iVar3;
      }
      wVar5 = *__s;
      uVar4 = (uint)wVar5 >> (ulong)(*puVar6 & 0x1f);
      if (wVar5 == L'\0') {
        return iVar3;
      }
      if (puVar6[1] <= uVar4) {
        return -1;
      }
      uVar4 = puVar6[uVar4 + 5];
      if (uVar4 == 0) {
        return -1;
      }
    }
  }
  return -1;
}

