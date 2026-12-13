// 功能：功能未能确认；可见对 __assert_fail、snd_pcm_format_linear 的调用。
// rea decompile_all
// name: snd_pcm_rate_open
// address: 0x174138
// body: available
// range: 0x174138-0x1745ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x174184 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_pcm_rate_open(long *param_1,undefined8 param_2,int param_3,undefined4 param_4,long param_5,
                     long param_6,undefined4 param_7)

{
  undefined **ppuVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  long *__ptr;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  char *pcVar10;
  undefined **ppuVar11;
  undefined **ppuVar12;
  long local_18;
  undefined *local_10;
  char *local_8;
  
  local_10 = (undefined *)0x0;
  if (param_1 == (long *)0x0 || param_6 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pcmp && slave","pcm_rate.c",0x566,"snd_pcm_rate_open");
  }
  if ((param_3 == -1) || (iVar4 = snd_pcm_format_linear(param_3), iVar4 == 1)) {
    __ptr = calloc(1,0x1c0);
    if (__ptr == (long *)0x0) {
      return -0xc;
    }
    uVar2 = *(undefined4 *)(param_6 + 0x14);
    uVar3 = *(undefined4 *)(param_6 + 0x18);
    *__ptr = param_6;
    *(undefined4 *)(__ptr + 1) = param_7;
    *(int *)(__ptr + 0x18) = param_3;
    *(undefined4 *)((long)__ptr + 0xc4) = param_4;
    iVar4 = snd1_pcm_new(&local_18,0xc,param_2,uVar2,uVar3);
    if (-1 < iVar4) {
      if (param_5 == 0) {
        ppuVar11 = &PTR_s_linear_001b9d52_0x14_001d7fe8;
        iVar4 = -2;
        do {
          ppuVar1 = ppuVar11 + -1;
          ppuVar12 = ppuVar11 + -1;
          if (*ppuVar1 == (undefined *)0x0) goto LAB_00174234;
          ppuVar11 = ppuVar11 + 1;
          iVar4 = FUN_00172ba8(__ptr,*ppuVar1,0,0);
        } while (iVar4 != 0);
        local_10 = *ppuVar12;
      }
      else {
        iVar4 = snd_config_get_string(param_5,&local_10);
        if (iVar4 == 0) {
          param_5 = 0;
LAB_00174350:
          iVar4 = FUN_00172ba8(__ptr,local_10,param_5,1);
        }
        else {
          iVar4 = snd_config_get_type(param_5);
          if (iVar4 != 0x400) {
LAB_00174428:
            iVar4 = snd_config_get_type(param_5);
            if (iVar4 == 0x400) {
              lVar6 = snd_config_iterator_first(param_5);
              lVar7 = snd_config_iterator_next();
              while (lVar9 = snd_config_iterator_end(param_5), lVar6 != lVar9) {
                uVar8 = snd_config_iterator_entry(lVar6);
                iVar4 = snd_config_get_id(uVar8,&local_8);
                if ((-1 < iVar4) && (iVar4 = strcmp(local_8,"name"), iVar4 == 0)) {
                  snd_config_get_string(uVar8,&local_10);
                  break;
                }
                lVar9 = snd_config_iterator_next(lVar7);
                lVar6 = lVar7;
                lVar7 = lVar9;
              }
              if (local_10 != (undefined *)0x0) goto LAB_00174350;
              pcVar10 = "No name given for rate converter";
              uVar8 = 0x59d;
            }
            else {
              pcVar10 = "Invalid type for rate converter";
              uVar8 = 0x5a4;
            }
            (*(code *)snd_lib_error)("pcm_rate.c",uVar8,"snd_pcm_rate_open",0,pcVar10);
            snd1_pcm_free(local_18);
            free(__ptr);
            goto LAB_001741d8;
          }
          lVar6 = snd_config_iterator_first(param_5);
          if ((lVar6 != 0) && (lVar7 = snd_config_iterator_end(param_5), lVar6 != lVar7)) {
            uVar8 = snd_config_iterator_entry(lVar6);
            iVar4 = snd_config_get_id(uVar8,&local_8);
            if ((iVar4 < 0) ||
               ((local_8 != (char *)0x0 && (iVar4 = strcmp(local_8,"0"), iVar4 != 0))))
            goto LAB_00174428;
          }
          lVar6 = snd_config_iterator_first(param_5);
          lVar7 = snd_config_iterator_next();
          iVar4 = -2;
          while (lVar9 = snd_config_iterator_end(param_5), lVar6 != lVar9) {
            uVar8 = snd_config_iterator_entry(lVar6);
            iVar5 = snd_config_get_string(uVar8,&local_10);
            if (iVar5 < 0) break;
            iVar4 = FUN_00172ba8(__ptr,local_10,0,0);
            if (iVar4 == 0) goto LAB_001742c4;
            lVar9 = snd_config_iterator_next(lVar7);
            lVar6 = lVar7;
            lVar7 = lVar9;
          }
        }
LAB_00174234:
        if (iVar4 < 0) {
          (*(code *)snd_lib_error)
                    ("pcm_rate.c",0x5aa,"snd_pcm_rate_open",0,"Cannot find rate converter");
          snd1_pcm_free(local_18);
          free(__ptr);
          return -2;
        }
      }
LAB_001742c4:
      if (((__ptr[0x25] != 0) && (((__ptr[0x29] != 0 || (__ptr[0x2a] != 0)) && (__ptr[0x2b] != 0))))
         && (__ptr[0x2c] != 0)) {
        *(undefined ***)(local_18 + 400) = &PTR_FUN_001d9938;
        *(undefined ***)(local_18 + 0x198) = &PTR_FUN_001d99b0;
        *(undefined4 *)(local_18 + 0x2c) = *(undefined4 *)(param_6 + 0x2c);
        *(undefined2 *)(local_18 + 0x30) = *(undefined2 *)(param_6 + 0x30);
        *(long **)(local_18 + 0x1b0) = __ptr;
        *(byte *)(local_18 + 0x170) = *(byte *)(local_18 + 0x170) | 1;
        *(undefined4 *)(local_18 + 100) = *(undefined4 *)(param_6 + 100);
        snd1_pcm_set_hw_ptr(local_18,__ptr + 3,0xffffffff,0);
        snd1_pcm_set_appl_ptr(local_18,__ptr + 2,0xffffffff,0);
        *param_1 = local_18;
        return 0;
      }
      (*(code *)snd_lib_error)
                ("pcm_rate.c",0x5bc,"snd_pcm_rate_open",0,"Inproper rate plugin %s initialization",
                 local_10);
      snd1_pcm_free(local_18);
    }
    free(__ptr);
  }
  else {
LAB_001741d8:
    iVar4 = -0x16;
  }
  return iVar4;
}

