// 功能：功能未能确认；可见对 snd_config_search、snd_config_copy 的调用。
// rea decompile_all
// name: snd_config_expand
// address: 0x13c4a0
// body: available
// range: 0x13c4a0-0x13c887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_config_expand(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,
                     undefined8 *param_5)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  char *pcVar10;
  code *pcVar11;
  long lVar12;
  long lVar13;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  local_10 = 0;
  iVar3 = snd_config_search(param_1,"@args",&local_18);
  if (iVar3 < 0) {
    if (param_3 != 0) {
      (*(code *)snd_lib_error)
                ("conf.c",0x1389,"snd_config_expand",0,"Unknown parameters %s",param_3);
      return -0x16;
    }
    iVar3 = snd_config_copy(&local_8,param_1);
    if (iVar3 < 0) {
      return iVar3;
    }
LAB_0013c55c:
    iVar3 = snd_config_evaluate(local_8,param_2,param_4,0);
    puVar1 = snd_lib_error;
    if (iVar3 < 0) {
      uVar4 = snd_strerror();
      (*(code *)puVar1)("conf.c",0x13aa,"snd_config_expand",0,"Evaluate error: %s",uVar4);
      snd_config_delete(local_8);
    }
    else {
      iVar3 = 1;
      *param_5 = local_8;
    }
  }
  else {
    iVar3 = snd_config_top(&local_10);
    lVar2 = local_10;
    uVar4 = local_18;
    if (iVar3 < 0) {
      return iVar3;
    }
    lVar5 = snd_config_iterator_first(local_18);
    lVar6 = snd_config_iterator_next();
    while (lVar12 = lVar6, lVar6 = snd_config_iterator_end(uVar4), lVar5 != lVar6) {
      puVar7 = (undefined8 *)snd_config_iterator_entry(lVar5);
      iVar3 = snd_config_get_type();
      if (iVar3 == 0x400) {
        lVar5 = snd_config_iterator_first(puVar7);
        lVar6 = snd_config_iterator_next();
        while (lVar13 = lVar6, lVar6 = snd_config_iterator_end(puVar7), lVar5 != lVar6) {
          puVar8 = (undefined8 *)snd_config_iterator_entry(lVar5);
          pcVar10 = (char *)*puVar8;
          iVar3 = strcmp(pcVar10,"type");
          if (iVar3 != 0) {
            iVar3 = strcmp(pcVar10,"default");
            if (iVar3 == 0) {
              iVar3 = snd_config_copy(&local_8,puVar8);
              if (-1 < iVar3) {
                iVar3 = snd_config_set_id(local_8,*puVar7);
                if ((-1 < iVar3) && (iVar3 = snd_config_add(lVar2,local_8), -1 < iVar3))
                goto LAB_0013c778;
                snd_config_delete(local_8);
              }
            }
            else {
              iVar3 = -0x16;
              (*(code *)snd_lib_error)("conf.c",0x1210,"load_defaults",0,"Unknown field %s",pcVar10)
              ;
            }
            pcVar11 = (code *)snd_lib_error;
            uVar4 = snd_strerror(iVar3);
            pcVar10 = "Load defaults error: %s";
            uVar9 = 0x1395;
            goto LAB_0013c748;
          }
LAB_0013c778:
          lVar6 = snd_config_iterator_next(lVar13);
          lVar5 = lVar13;
        }
      }
      lVar6 = snd_config_iterator_next(lVar12);
      lVar5 = lVar12;
    }
    iVar3 = FUN_0013bbc4(local_10,param_3,local_18);
    pcVar11 = (code *)snd_lib_error;
    if (iVar3 < 0) {
      uVar4 = snd_strerror();
      pcVar10 = "Parse arguments error: %s";
      uVar9 = 0x139a;
    }
    else {
      iVar3 = snd_config_evaluate(local_10,param_2,param_4,0);
      pcVar11 = (code *)snd_lib_error;
      if (iVar3 < 0) {
        uVar4 = snd_strerror();
        pcVar10 = "Args evaluate error: %s";
        uVar9 = 0x139f;
      }
      else {
        iVar3 = FUN_0013ba60(param_1,param_2,&local_8,FUN_0013c248,local_10);
        pcVar11 = (code *)snd_lib_error;
        if (-1 < iVar3) goto LAB_0013c55c;
        uVar4 = snd_strerror();
        pcVar10 = "Expand error (walk): %s";
        uVar9 = 0x13a4;
      }
    }
LAB_0013c748:
    (*pcVar11)("conf.c",uVar9,"snd_config_expand",0,pcVar10,uVar4);
  }
  if (local_10 != 0) {
    snd_config_delete();
  }
  return iVar3;
}

