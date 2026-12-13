// 功能：功能未能确认；可见对 snd1_pcm_alaw_decode、snd1_pcm_adpcm_decode 的调用。
// rea decompile_all
// name: FUN_00180de8
// address: 0x180de8
// body: available
// range: 0x180de8-0x180ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00180de8(long param_1)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  
  plVar9 = *(long **)(param_1 + 0x18);
  plVar10 = *(long **)(*plVar9 + 0x1b0);
  uVar4 = plVar9[3];
  uVar8 = plVar10[5] - uVar4;
  lVar12 = *plVar10;
  if ((long)uVar8 < 0) {
    uVar8 = uVar8 + *(long *)(lVar12 + 0xa0);
  }
  uVar6 = plVar10[3];
  uVar11 = 0;
  if (uVar6 != 0) {
    uVar11 = uVar4 / uVar6;
  }
  lVar7 = uVar4 - uVar11 * uVar6;
  for (; 0 < (long)uVar8; uVar8 = uVar8 - uVar4) {
    lVar1 = plVar10[4];
    iVar2 = *(int *)(lVar12 + 0x38);
    uVar11 = plVar10[3] - lVar7;
    uVar3 = *(undefined4 *)(lVar12 + 0x40);
    uVar4 = uVar8;
    if (uVar11 < uVar8) {
      uVar4 = uVar11;
    }
    lVar5 = plVar9[5];
    if (iVar2 == 0x15) {
      snd1_pcm_alaw_decode(lVar5,lVar7,lVar1,lVar7,uVar3,uVar4,(int)plVar9[2]);
    }
    else if (iVar2 == 0x16) {
      snd1_pcm_adpcm_decode(lVar5,lVar7,lVar1,lVar7,uVar3,uVar4,(int)plVar9[2],plVar9[1]);
    }
    else if (iVar2 == 0x14) {
      snd1_pcm_mulaw_decode(lVar5,lVar7,lVar1,lVar7,uVar3,uVar4);
    }
    else {
      snd1_pcm_linear_convert(lVar5,lVar7,lVar1,lVar7,uVar3,uVar4);
    }
    lVar7 = lVar7 + uVar4;
    if (uVar11 <= uVar8) {
      lVar7 = 0;
    }
  }
  plVar9[3] = plVar10[5];
  return;
}

