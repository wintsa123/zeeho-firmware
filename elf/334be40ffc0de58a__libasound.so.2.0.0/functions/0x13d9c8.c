// 功能：功能未能确认；可见对 snd_config_search、snd_config_remove 的调用。
// rea decompile_all
// name: FUN_0013d9c8
// address: 0x13d9c8
// body: available
// range: 0x13d9c8-0x13db03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013d9c8(undefined8 param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 local_10;
  long local_8;
  
  iVar1 = snd_config_search(param_1,&DAT_001b148e,&local_10);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else {
    FUN_001384ec();
    iVar7 = 0;
    snd_config_remove(local_10);
    do {
      bVar6 = false;
      lVar2 = snd_config_iterator_first(local_10);
      lVar3 = snd_config_iterator_next();
      while (lVar4 = snd_config_iterator_end(local_10), lVar2 != lVar4) {
        puVar5 = (undefined8 *)snd_config_iterator_entry(lVar2);
        uVar8 = *puVar5;
        iVar1 = safe_strtol(uVar8,&local_8);
        if (iVar1 < 0) {
          iVar1 = -0x16;
          (*(code *)snd_lib_error)
                    ("conf.c",0xe04,"snd_config_hooks",0,"id of field %s is not and integer",uVar8);
          goto LAB_0013da98;
        }
        if (local_8 == iVar7) {
          iVar1 = FUN_0013d530(param_1,puVar5);
          if (iVar1 < 0) goto LAB_0013da98;
          iVar7 = iVar7 + 1;
          bVar6 = true;
        }
        lVar4 = snd_config_iterator_next(lVar3);
        lVar2 = lVar3;
        lVar3 = lVar4;
      }
    } while (bVar6);
    iVar1 = 0;
LAB_0013da98:
    snd_config_delete(local_10);
    FUN_0013856c();
  }
  return iVar1;
}

