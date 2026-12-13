// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: hcreate_r
// address: 0x1c6b40
// body: available
// range: 0x1c6b40-0x1c6c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int hcreate_r(size_t __nel,hsearch_data *__htab)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  undefined *puVar4;
  _ENTRY *p_Var5;
  uint uVar6;
  ulong uVar7;
  
  if (__htab == (hsearch_data *)0x0) {
    puVar4 = PTR_00246e40;
    lVar2 = tpidr_el0;
    *(undefined4 *)(puVar4 + lVar2) = 0x16;
    return 0;
  }
  if (__htab->table != (_ENTRY *)0x0) {
    return 0;
  }
  if (__nel < 3) {
    __nel = 3;
  }
  uVar7 = __nel | 1;
  while( true ) {
    if (0xfffffffd < uVar7) {
      puVar4 = PTR_00246e40;
      lVar2 = tpidr_el0;
      *(undefined4 *)(puVar4 + lVar2) = 0xc;
      return 0;
    }
    uVar3 = (uint)uVar7;
    if (uVar7 < 9) break;
    if ((int)((uVar7 & 0xffffffff) / 3) * 3 != uVar3) {
      uVar6 = 3;
      do {
        uVar6 = uVar6 + 2;
        uVar1 = 0;
        if (uVar6 != 0) {
          uVar1 = uVar3 / uVar6;
        }
        if (uVar1 < uVar6) goto LAB_001c6bc0;
      } while (uVar3 != uVar1 * uVar6);
    }
    uVar7 = uVar7 + 2;
  }
LAB_001c6bc0:
  __htab->size = uVar3;
  __htab->filled = 0;
  p_Var5 = calloc((ulong)(uVar3 + 1),0x18);
  __htab->table = p_Var5;
  return (int)(p_Var5 != (_ENTRY *)0x0);
}

