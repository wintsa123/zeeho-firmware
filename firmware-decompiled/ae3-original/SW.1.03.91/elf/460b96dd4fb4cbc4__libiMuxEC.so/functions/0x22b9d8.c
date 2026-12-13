// 功能：功能未能确认。
// rea decompile_all
// name: bn_add_words
// address: 0x22b9d8
// body: available
// range: 0x22b9d8-0x22bac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong bn_add_words(ulong *rp,ulong *ap,ulong *bp,int num)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong uVar4;
  
  if (num < 1) {
    return 0;
  }
  uVar4 = 0;
  puVar1 = rp;
  puVar2 = ap;
  puVar3 = bp;
  if ((num & 0xfffffffcU) != 0) {
    do {
      bp = puVar3 + 2;
      ap = puVar2 + 2;
      rp = puVar1 + 2;
      num = num - 4;
      uVar4 = (ulong)(uint)*puVar2 + (ulong)(uint)*puVar3 + uVar4;
      *(int *)puVar1 = (int)uVar4;
      uVar4 = (ulong)*(uint *)((long)puVar2 + 4) + (ulong)*(uint *)((long)puVar3 + 4) +
              (uVar4 >> 0x20);
      *(int *)((long)puVar1 + 4) = (int)uVar4;
      uVar4 = (ulong)(uint)puVar2[1] + (ulong)(uint)puVar3[1] + (uVar4 >> 0x20);
      *(int *)(puVar1 + 1) = (int)uVar4;
      uVar4 = (ulong)*(uint *)((long)puVar2 + 0xc) + (ulong)*(uint *)((long)puVar3 + 0xc) +
              (uVar4 >> 0x20);
      *(int *)((long)puVar1 + 0xc) = (int)uVar4;
      uVar4 = uVar4 >> 0x20;
      puVar1 = rp;
      puVar2 = ap;
      puVar3 = bp;
    } while ((num & 0xfffffffcU) != 0);
    if (num == 0) {
      return uVar4;
    }
  }
  uVar4 = (ulong)(uint)*bp + (ulong)(uint)*ap + uVar4;
  *(int *)rp = (int)uVar4;
  uVar4 = uVar4 >> 0x20;
  if (num != 1) {
    uVar4 = (ulong)*(uint *)((long)bp + 4) + (ulong)*(uint *)((long)ap + 4) + uVar4;
    *(int *)((long)rp + 4) = (int)uVar4;
    uVar4 = uVar4 >> 0x20;
    if (num != 2) {
      uVar4 = (ulong)(uint)ap[1] + (ulong)(uint)bp[1] + uVar4;
      *(int *)(rp + 1) = (int)uVar4;
      uVar4 = uVar4 >> 0x20;
    }
  }
  return uVar4;
}

