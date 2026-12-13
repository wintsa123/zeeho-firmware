// 功能：功能未能确认；可见对 snd_pcm_access_mask_any、snd_pcm_access_mask_reset 的调用。
// rea decompile_all
// name: FUN_00178ebc
// address: 0x178ebc
// body: available
// range: 0x178ebc-0x17908f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00178ebc(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  undefined1 *puVar6;
  undefined1 auStack_100 [128];
  undefined1 auStack_20 [32];
  
  puVar5 = *(uint **)(param_1 + 0x1b0);
  lVar2 = -((ulong)*puVar5 * 0x260 + 0x16 & 0x7fffffffff0);
  snd_pcm_access_mask_any(auStack_20);
  snd_pcm_access_mask_reset(auStack_20,0);
  iVar3 = _snd_pcm_hw_param_set_mask(param_2,0,auStack_20);
  if ((-1 < iVar3) && (iVar3 = _snd_pcm_hw_param_set(param_2,10,puVar5[4],0), -1 < iVar3)) {
    *(undefined4 *)(param_2 + 0x208) = 0xffffffff;
    for (uVar4 = 0; uVar4 < *puVar5; uVar4 = uVar4 + 1) {
      iVar3 = FUN_00178b5c(*(undefined8 *)(param_1 + 0x1b0),uVar4,
                           auStack_100 + (ulong)uVar4 * 0x260 + lVar2 + 0x80);
      if (iVar3 < 0) {
        (*(code *)snd_lib_error)
                  ("pcm_multi.c",0x10c,"snd_pcm_multi_hw_refine",0,"Slave PCM #%d not usable",uVar4)
        ;
        return iVar3;
      }
    }
    do {
      uVar1 = *(uint *)(param_2 + 0x204);
      *(undefined4 *)(param_2 + 0x204) = 0;
      for (uVar4 = 0; uVar4 < *puVar5; uVar4 = uVar4 + 1) {
        puVar6 = auStack_100 + (ulong)uVar4 * 0x260 + lVar2 + 0x80;
        iVar3 = FUN_00178bd8(param_2,puVar6);
        if ((iVar3 < 0) ||
           (iVar3 = snd_pcm_hw_refine(*(undefined8 *)
                                       (*(long *)(*(long *)(param_1 + 0x1b0) + 8) +
                                       (ulong)uVar4 * 0x18),puVar6), iVar3 < 0)) {
          FUN_00178c80(param_2,puVar6);
          return iVar3;
        }
        iVar3 = FUN_00178c80(param_2,puVar6);
        if (iVar3 < 0) {
          return iVar3;
        }
      }
      iVar3 = snd1_pcm_hw_refine_soft(param_1,param_2);
      uVar4 = *(uint *)(param_2 + 0x204);
      *(uint *)(param_2 + 0x204) = uVar1 | uVar4;
      if (iVar3 < 0) {
        return iVar3;
      }
    } while (uVar4 != 0);
    iVar3 = 0;
  }
  return iVar3;
}

