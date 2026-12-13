// 功能：功能未能确认；可见对 BN_set_word、BN_set_negative 的调用。
// rea decompile_all
// name: BN_sub_word
// address: 0x22b4c0
// body: available
// range: 0x22b4c0-0x22b5ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_sub_word(BIGNUM *a,ulong w)

{
  int iVar1;
  ulong *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  
  uVar3 = (uint)w;
  if (uVar3 != 0) {
    if (a->top == 0) {
      iVar1 = BN_set_word(a,w);
      if (iVar1 == 0) {
        return 0;
      }
      BN_set_negative(a,1);
      return iVar1;
    }
    if (a->neg != 0) {
      a->neg = 0;
      iVar1 = BN_add_word(a,w);
      a->neg = 1;
      return iVar1;
    }
    puVar2 = a->d;
    uVar6 = w & 0xffffffff;
    uVar5 = (uint)*puVar2;
    iVar1 = 0;
    if (a->top == 1) {
      if (uVar5 < uVar3) {
        *(uint *)puVar2 = uVar3 - uVar5;
        a->neg = 1;
        return 1;
      }
    }
    else {
      iVar7 = 0;
      uVar4 = uVar5;
      if (uVar5 < uVar3) {
        do {
          *(uint *)puVar2 = uVar4 - (int)uVar6;
          puVar2 = (ulong *)((long)puVar2 + 4);
          uVar5 = *(uint *)puVar2;
          iVar1 = iVar7 + 1;
          uVar6 = 1;
          uVar3 = 1;
          uVar4 = 0;
          iVar7 = iVar1;
        } while (uVar5 == 0);
      }
    }
    *(uint *)puVar2 = uVar5 - uVar3;
    if ((uVar5 - uVar3 == 0) && (a->top + -1 == iVar1)) {
      a->top = iVar1;
    }
  }
  return 1;
}

