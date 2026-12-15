// 功能：功能未能确认；可见对 snd_config_get_id、strcmp 的调用。
// rea decompile_all
// name: FUN_001ac064
// address: 0x1ac064
// body: available
// range: 0x1ac064-0x1ac1c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001ac064(undefined8 param_1,undefined8 param_2,long param_3)

{
  char *__s1;
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  char *local_10;
  undefined8 local_8;
  
  snd_config_get_id(param_2,&local_10);
  __s1 = local_10;
  if (*(int *)(param_3 + 0x30) == 8) {
    lVar7 = *(long *)(param_3 + 0x40);
    puVar9 = (undefined4 *)(lVar7 + 100);
    puVar8 = (undefined4 *)(lVar7 + 0x68);
    lVar7 = lVar7 + 0x2b4;
LAB_001ac0c0:
    iVar1 = strcmp(local_10,"playback");
    if (iVar1 == 0) {
      *puVar9 = 1;
      iVar1 = 0;
    }
    else {
      iVar1 = strcmp(__s1,"capture");
      if (iVar1 != 0) goto LAB_001ac0a8;
      iVar1 = 1;
      *puVar8 = 1;
    }
    lVar4 = snd_config_iterator_first(param_2);
    lVar5 = snd_config_iterator_next();
    while (lVar6 = snd_config_iterator_end(param_2), lVar4 != lVar6) {
      uVar3 = snd_config_iterator_entry(lVar4);
      iVar2 = snd_config_get_id(uVar3,&local_10);
      if (((-1 < iVar2) && (iVar2 = strcmp(local_10,"capabilities"), iVar2 == 0)) &&
         (iVar2 = snd_config_get_string(uVar3,&local_8), -1 < iVar2)) {
        FUN_001abed4(lVar7 + (long)iVar1 * 0x68 + 4,local_8);
      }
      lVar6 = snd_config_iterator_next(lVar5);
      lVar4 = lVar5;
      lVar5 = lVar6;
    }
    uVar3 = 0;
  }
  else {
    if (*(int *)(param_3 + 0x30) == 0x12) {
      lVar7 = *(long *)(param_3 + 0x40);
      puVar9 = (undefined4 *)(lVar7 + 0x34);
      puVar8 = (undefined4 *)(lVar7 + 0x38);
      lVar7 = lVar7 + 0x3c;
      goto LAB_001ac0c0;
    }
LAB_001ac0a8:
    uVar3 = 0xffffffea;
  }
  return uVar3;
}

