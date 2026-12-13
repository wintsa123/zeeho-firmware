// 功能：功能未能确认。
// rea decompile_all
// name: BN_CTX_end
// address: 0x229960
// body: available
// range: 0x229960-0x2299f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void BN_CTX_end(BN_CTX *ctx)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (*(int *)(ctx + 0x34) != 0) {
    *(int *)(ctx + 0x34) = *(int *)(ctx + 0x34) + -1;
    return;
  }
  iVar4 = *(int *)(ctx + 0x28);
  *(uint *)(ctx + 0x28) = iVar4 - 1U;
  uVar2 = *(uint *)(*(long *)(ctx + 0x20) + (ulong)(iVar4 - 1U) * 4);
  if (uVar2 < *(uint *)(ctx + 0x30)) {
    iVar4 = *(uint *)(ctx + 0x30) - uVar2;
    uVar5 = *(int *)(ctx + 0x18) - 1U & 0xf;
    *(int *)(ctx + 0x18) = *(int *)(ctx + 0x18) - iVar4;
    iVar4 = iVar4 + -1;
    do {
      while (iVar3 = iVar4 + -1, uVar5 == 0) {
        uVar5 = 0xe;
        *(undefined8 *)(ctx + 8) = *(undefined8 *)(*(long *)(ctx + 8) + 0x180);
        if ((iVar4 == 0) || (iVar4 = iVar4 + -2, iVar3 == 0)) goto LAB_002299c8;
      }
      uVar5 = uVar5 - 1;
      bVar1 = iVar4 != 0;
      iVar4 = iVar3;
    } while (bVar1);
  }
LAB_002299c8:
  *(uint *)(ctx + 0x30) = uVar2;
  *(undefined4 *)(ctx + 0x38) = 0;
  return;
}

