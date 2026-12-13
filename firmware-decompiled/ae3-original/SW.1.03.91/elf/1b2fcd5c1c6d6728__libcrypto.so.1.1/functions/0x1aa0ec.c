// 功能：功能未能确认；可见对 BIO_write、BN_is_zero 的调用。
// rea decompile_all
// name: BN_print
// address: 0x1aa0ec
// body: available
// range: 0x1aa0ec-0x1aa1d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_print(void *fp,BIGNUM *a)

{
  bool bVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  if (((a->neg == 0) || (iVar4 = BIO_write(fp,&DAT_002d39c4,1), iVar4 == 1)) &&
     ((iVar4 = BN_is_zero(a), iVar4 == 0 || (iVar4 = BIO_write(fp,"0",1), iVar4 == 1)))) {
    uVar2 = a->top - 1;
    uVar6 = (ulong)uVar2;
    bVar3 = false;
    uVar8 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | uVar6 << 3;
    for (; -1 < (int)uVar6; uVar6 = (ulong)((int)uVar6 - 1)) {
      uVar7 = 0x3c;
      do {
        uVar5 = *(ulong *)((long)a->d + uVar8) >> (uVar7 & 0x3f);
        bVar1 = bVar3 || (uVar5 & 0xf) != 0;
        bVar3 = false;
        if ((bVar1) &&
           (iVar4 = BIO_write(fp,"0123456789ABCDEF" + (int)((uint)uVar5 & 0xf),1), bVar3 = true,
           iVar4 != 1)) goto LAB_001aa174;
        uVar2 = (int)uVar7 - 4;
        uVar7 = (ulong)uVar2;
      } while (uVar2 != 0xfffffffc);
      uVar8 = uVar8 - 8;
    }
    iVar4 = 1;
  }
  else {
LAB_001aa174:
    iVar4 = 0;
  }
  return iVar4;
}

