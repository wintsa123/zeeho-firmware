// 功能：功能未能确认；可见对 snd_config_search、snd_config_evaluate 的调用。
// rea decompile_all
// name: snd_func_getenv
// address: 0x13ed68
// body: available
// range: 0x13ed68-0x13f0bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_func_getenv(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  char *local_18;
  char *local_10;
  long local_8;
  
  local_18 = (char *)0x0;
  iVar2 = snd_config_search(param_3,"vars",&local_30);
  if (iVar2 < 0) {
    pcVar8 = "field vars not found";
    uVar7 = 0xec;
  }
  else {
    iVar2 = snd_config_evaluate(local_30,param_2,param_4,0);
    if (iVar2 < 0) {
      pcVar8 = "error evaluating vars";
      uVar7 = 0xf1;
    }
    else {
      iVar2 = snd_config_search(param_3,"default",&local_28);
      if (iVar2 < 0) {
        pcVar8 = "field default not found";
        uVar7 = 0xf6;
      }
      else {
        iVar2 = snd_config_evaluate(local_28,param_2,param_4,0);
        if (iVar2 < 0) {
          pcVar8 = "error evaluating default";
          uVar7 = 0xfb;
        }
        else {
          iVar2 = snd_config_get_ascii(local_28,&local_18);
          if (-1 < iVar2) {
            iVar2 = 0;
            do {
              bVar1 = false;
              lVar4 = snd_config_iterator_first(local_30);
              lVar5 = snd_config_iterator_next();
              while (lVar6 = snd_config_iterator_end(local_30), lVar4 != lVar6) {
                uVar7 = snd_config_iterator_entry(lVar4);
                iVar3 = snd_config_get_id(uVar7,&local_20);
                if (iVar3 < 0) goto LAB_0013f0a8;
                iVar3 = snd_config_get_type(uVar7);
                if (iVar3 != 3) {
                  pcVar8 = "field %s is not a string";
                  uVar7 = 0x10c;
LAB_0013efe8:
                  iVar2 = -0x16;
                  (*(code *)snd_lib_error)("confmisc.c",uVar7,"snd_func_getenv",0,pcVar8,local_20);
                  goto LAB_0013ede8;
                }
                iVar3 = safe_strtol(local_20,&local_8);
                if (iVar3 < 0) {
                  pcVar8 = "id of field %s is not an integer";
                  uVar7 = 0x112;
                  goto LAB_0013efe8;
                }
                if (local_8 == iVar2) {
                  iVar2 = iVar2 + 1;
                  iVar3 = snd_config_get_string(uVar7,&local_10);
                  if (iVar3 < 0) {
                    pcVar8 = "invalid string for id %s";
                    uVar7 = 0x11a;
                    goto LAB_0013efe8;
                  }
                  pcVar8 = getenv(local_10);
                  if ((pcVar8 != (char *)0x0) && (*pcVar8 != '\0')) goto LAB_0013ef68;
                  bVar1 = true;
                }
LAB_0013f0a8:
                lVar6 = snd_config_iterator_next(lVar5);
                lVar4 = lVar5;
                lVar5 = lVar6;
              }
            } while (bVar1);
            pcVar8 = local_18;
LAB_0013ef68:
            iVar2 = snd_config_get_id(param_3,&local_20);
            if (-1 < iVar2) {
              iVar2 = snd_config_imake_string(param_1,local_20,pcVar8);
            }
            goto LAB_0013ede8;
          }
          pcVar8 = "error getting field default";
          uVar7 = 0x100;
        }
      }
    }
  }
  (*(code *)snd_lib_error)("confmisc.c",uVar7,"snd_func_getenv",0,pcVar8);
LAB_0013ede8:
  free(local_18);
  return iVar2;
}

