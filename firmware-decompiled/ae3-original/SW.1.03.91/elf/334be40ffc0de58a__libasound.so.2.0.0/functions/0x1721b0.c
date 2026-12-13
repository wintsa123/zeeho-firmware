// 功能：功能未能确认；可见对 snd_pcm_status 的调用。
// rea decompile_all
// name: FUN_001721b0
// address: 0x1721b0
// body: available
// range: 0x1721b0-0x1722df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001721b0(long param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  code *pcVar7;
  long lVar8;
  undefined8 *puVar9;
  
  puVar9 = *(undefined8 **)(param_1 + 0x1b0);
  uVar1 = snd_pcm_status(*puVar9);
  if (-1 < (int)uVar1) {
    if (*(int *)(param_1 + 0x14) == 0) {
      if (*(int *)(puVar9 + 0x33) != 0) {
        *param_2 = 3;
      }
      uVar1 = puVar9[0x35];
      *(undefined8 *)(param_2 + 2) = puVar9[0x34];
      *(undefined8 *)(param_2 + 4) = uVar1;
    }
    FUN_00172038(param_1,*(undefined8 *)(param_2 + 0xc));
    *(undefined8 *)(param_2 + 10) = **(undefined8 **)(param_1 + 0xf0);
    *(undefined8 *)(param_2 + 0xc) = **(undefined8 **)(param_1 + 0x130);
    if (*(int *)(param_1 + 0x14) == 0) {
      lVar2 = (*(code *)puVar9[0x2b])(puVar9[0x23],*(undefined8 *)(param_2 + 0xe));
      uVar6 = *(ulong *)(*(long *)(param_1 + 0x1b0) + 0x10);
      uVar5 = *(ulong *)(*(long *)(param_1 + 0x1b0) + 0x28);
      if (uVar6 < uVar5) {
        uVar6 = uVar6 + *(long *)(param_1 + 0xa0);
      }
      puVar3 = *(undefined8 **)(param_1 + 0x130);
      *(ulong *)(param_2 + 0xe) = lVar2 + (uVar6 - uVar5);
      uVar1 = FUN_00171f08(param_1,*puVar3,**(undefined8 **)(param_1 + 0xf0));
      pcVar7 = (code *)puVar9[0x2b];
      *(undefined8 *)(param_2 + 0x10) = uVar1;
    }
    else {
      lVar2 = (*(code *)puVar9[0x2c])(puVar9[0x23],*(undefined8 *)(param_2 + 0xe));
      lVar8 = *(long *)(param_1 + 200);
      lVar4 = FUN_00171f34(param_1);
      *(long *)(param_2 + 0xe) = (lVar2 + lVar8) - lVar4;
      uVar1 = FUN_00171f34(param_1);
      pcVar7 = (code *)puVar9[0x2c];
      *(undefined8 *)(param_2 + 0x10) = uVar1;
    }
    uVar1 = (*pcVar7)(puVar9[0x23],*(undefined8 *)(param_2 + 0x12));
    *(undefined8 *)(param_2 + 0x12) = uVar1;
    uVar1 = 0;
  }
  return uVar1;
}

