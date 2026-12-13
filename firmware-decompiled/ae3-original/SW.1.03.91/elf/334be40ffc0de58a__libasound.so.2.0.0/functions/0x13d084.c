// 功能：功能未能确认；可见对 snd_config_search、snd_config_get_string 的调用。
// rea decompile_all
// name: FUN_0013d084
// address: 0x13d084
// body: available
// range: 0x13d084-0x13d51b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13d158 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013d084(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  code *pcVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  size_t sVar10;
  char *pcVar11;
  undefined8 local_130;
  char *local_128;
  char *local_120;
  undefined8 local_118;
  long local_110;
  long local_108;
  undefined1 auStack_100 [256];
  
  local_130 = 0;
  local_128 = (char *)0x0;
  local_110 = 0;
  iVar3 = snd_config_search(param_1,"@func",&local_118);
  if (iVar3 < 0) {
    return 1;
  }
  iVar3 = snd_config_get_string(local_118,&local_120);
  if (iVar3 < 0) {
    (*(code *)snd_lib_error)("conf.c",0x1187,"_snd_config_evaluate",0,"Invalid type for @func");
    return iVar3;
  }
  if (local_120 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("str","conf.c",0x118a,"_snd_config_evaluate");
  }
  iVar3 = snd_config_search_definition(param_2,"func",local_120,&local_110);
  if (iVar3 < 0) {
LAB_0013d174:
    if (local_128 == (char *)0x0) {
      sVar10 = strlen(local_120);
      sVar10 = (size_t)((int)sVar10 + 10);
      pcVar11 = malloc(sVar10);
      if (pcVar11 == (char *)0x0) {
        lVar4 = 0;
        pcVar5 = (code *)0x0;
        iVar3 = -0xc;
        goto LAB_0013d268;
      }
      snprintf(pcVar11,sVar10,"snd_func_%s",local_120);
      pcVar11[sVar10 - 1] = '\0';
      local_128 = pcVar11;
    }
    else {
      pcVar11 = (char *)0x0;
    }
    lVar4 = snd_dlopen(local_130,2,auStack_100,0x100);
    if (lVar4 == 0) {
      iVar3 = -2;
      (*(code *)snd_lib_error)
                ("conf.c",0x11bb,"_snd_config_evaluate",0,"Cannot open shared library %s (%s)",
                 local_130,auStack_100);
      goto LAB_0013d1fc;
    }
    pcVar5 = (code *)snd_dlsym(lVar4,local_128,"_dlsym_config_evaluate_001");
    if (pcVar5 == (code *)0x0) {
      iVar3 = -6;
      (*(code *)snd_lib_error)
                ("conf.c",0x11bf,"_snd_config_evaluate",0,"symbol %s is not defined inside %s",
                 local_128,local_130);
      snd_dlclose(lVar4);
      goto LAB_0013d1fc;
    }
    iVar3 = 0;
  }
  else {
    iVar3 = snd_config_get_type(local_110);
    if (iVar3 == 0x400) {
      lVar4 = snd_config_iterator_first(local_110);
      lVar7 = snd_config_iterator_next();
      while (lVar8 = snd_config_iterator_end(local_110), lVar4 != lVar8) {
        puVar9 = (undefined8 *)snd_config_iterator_entry(lVar4);
        pcVar11 = (char *)*puVar9;
        iVar3 = strcmp(pcVar11,"comment");
        if (iVar3 != 0) {
          iVar3 = strcmp(pcVar11,"lib");
          if (iVar3 == 0) {
            iVar3 = snd_config_get_string(puVar9,&local_130);
            if (iVar3 < 0) {
              uVar6 = 0x119b;
LAB_0013d3bc:
              lVar4 = 0;
              (*(code *)snd_lib_error)
                        ("conf.c",uVar6,"_snd_config_evaluate",0,"Invalid type for %s",pcVar11);
              pcVar5 = (code *)0x0;
              pcVar11 = (char *)0x0;
              goto LAB_0013d268;
            }
          }
          else {
            iVar3 = strcmp(pcVar11,"func");
            if (iVar3 == 0) {
              iVar3 = snd_config_get_string(puVar9,&local_128);
              if (iVar3 < 0) {
                uVar6 = 0x11a3;
                goto LAB_0013d3bc;
              }
            }
            else {
              (*(code *)snd_lib_error)
                        ("conf.c",0x11a8,"_snd_config_evaluate",0,"Unknown field %s",pcVar11);
            }
          }
        }
        lVar8 = snd_config_iterator_next(lVar7);
        lVar4 = lVar7;
        lVar7 = lVar8;
      }
      goto LAB_0013d174;
    }
    lVar4 = 0;
    pcVar5 = (code *)0x0;
    pcVar11 = (char *)0x0;
    iVar3 = -0x16;
    (*(code *)snd_lib_error)
              ("conf.c",0x118f,"_snd_config_evaluate",0,"Invalid type for func %s definition",
               local_120);
  }
LAB_0013d268:
  if (local_110 != 0) {
    snd_config_delete();
  }
  if (iVar3 == 0) {
    iVar3 = (*pcVar5)(&local_108,param_2,param_1,param_3);
    pcVar2 = local_128;
    puVar1 = snd_lib_error;
    if (iVar3 < 0) {
      uVar6 = snd_strerror();
      (*(code *)puVar1)("conf.c",0x11cb,"_snd_config_evaluate",0,"function %s returned error: %s",
                        pcVar2,uVar6);
    }
    snd_dlclose(lVar4);
    if (((-1 < iVar3) && (local_108 != 0)) &&
       (iVar3 = snd_config_delete_compound_members(param_1), -1 < iVar3)) {
      iVar3 = snd_config_substitute(param_1,local_108);
    }
  }
LAB_0013d1fc:
  free(pcVar11);
  if (0 < iVar3) {
    iVar3 = 0;
  }
  return iVar3;
}

