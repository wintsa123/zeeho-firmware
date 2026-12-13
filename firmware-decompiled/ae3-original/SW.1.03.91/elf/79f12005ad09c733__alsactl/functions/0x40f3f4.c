// 功能：功能未能确认；可见对 snd_card_next、snd_card_get_index 的调用。
// rea decompile_all
// name: FUN_0040f3f4
// address: 0x40f3f4
// body: available
// range: 0x40f3f4-0x40f56f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040f3f4(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined **__ptr;
  undefined **ppuVar8;
  int local_c;
  long local_8;
  
  FUN_0040b368();
  if (param_2 == 0) {
    bVar3 = true;
    local_c = -1;
    iVar6 = 0;
    do {
      iVar5 = snd_card_next(&local_c);
      if (iVar5 < 0) break;
      if (local_c < 0) {
        if (bVar3) {
          FUN_0040af80(&DAT_00411f5f,0x6dd,"No soundcards found...");
          return -0x13;
        }
        break;
      }
      iVar6 = FUN_0040b938(&local_8);
      lVar4 = local_8;
      if (iVar6 == 0) {
        uVar7 = FUN_0040b464(param_1);
        *(undefined8 *)(lVar4 + 8) = uVar7;
        if (*(long *)(local_8 + 8) != 0) {
          iVar6 = FUN_0040f164(local_8,param_1);
        }
        FUN_0040b870(local_8);
      }
      bVar3 = false;
    } while (-1 < iVar6);
  }
  else {
    local_c = snd_card_get_index(param_2);
    if (local_c < 0) {
      iVar6 = 0;
      FUN_0040af80(&DAT_00411f5f,0x6f0,"Cannot find soundcard \'%s\'...",param_2);
    }
    else {
      local_8 = 0;
      iVar6 = FUN_0040b938(&local_8,local_c);
      lVar4 = local_8;
      if (iVar6 == 0) {
        uVar7 = FUN_0040b464(param_1);
        *(undefined8 *)(lVar4 + 8) = uVar7;
        if (*(long *)(local_8 + 8) != 0) {
          iVar6 = FUN_0040f164(local_8,param_1);
        }
        FUN_0040b870(local_8);
      }
    }
  }
  __ptr = (undefined **)PTR_LOOP_00423c28;
  ppuVar8 = *(undefined ***)PTR_LOOP_00423c28;
  while (__ptr != &PTR_LOOP_00423c28) {
    puVar1 = *__ptr;
    plVar2 = (long *)__ptr[1];
    *(long **)(puVar1 + 8) = plVar2;
    *plVar2 = (long)puVar1;
    free(__ptr);
    __ptr = ppuVar8;
    ppuVar8 = (undefined **)*ppuVar8;
  }
  return iVar6;
}

