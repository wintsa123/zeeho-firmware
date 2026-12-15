// 功能：功能未能确认；可见对 __assert_fail、getenv 的调用。
// rea decompile_all
// name: snd_config_update_r
// address: 0x13db04
// body: available
// range: 0x13db04-0x13dfcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13db4c to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_config_update_r(long *param_1,undefined8 *param_2,char *param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  uint *__ptr;
  void *pvVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  uint *puVar11;
  ulong uVar12;
  long lVar13;
  char acStack_180 [128];
  long local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_28;
  
  if (param_1 == (long *)0x0 || param_2 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("_top && _update","conf.c",0xf30,"snd_config_update_r");
  }
  local_88 = *param_1;
  puVar11 = (uint *)*param_2;
  pcVar1 = acStack_180 + 0x80;
  if ((param_3 == (char *)0x0) &&
     ((param_3 = getenv("ALSA_CONFIG_PATH"), param_3 == (char *)0x0 ||
      (pcVar1 = acStack_180 + 0x80, *param_3 == '\0')))) {
    pcVar3 = (char *)snd_config_topdir();
    sVar4 = strlen(pcVar3);
    lVar10 = -(sVar4 + 0x29 & 0xfffffffffffffff0);
    pcVar1 = acStack_180 + lVar10 + 0x80;
    param_3 = acStack_180 + lVar10 + 0x80;
    sprintf(acStack_180 + lVar10 + 0x80,"%s/alsa.conf",pcVar3);
  }
  uVar8 = 0;
  for (pcVar3 = param_3;
      (sVar4 = strcspn(pcVar3,": "), sVar4 != 0 && (uVar8 = uVar8 + 1, pcVar3[sVar4] != '\0'));
      pcVar3 = pcVar3 + sVar4 + 1) {
  }
  if (uVar8 == 0) {
    __ptr = (uint *)0x0;
LAB_0013de5c:
    *param_1 = 0;
    *param_2 = 0;
    if (puVar11 != (uint *)0x0) {
      snd_config_update_free(puVar11);
    }
    if (local_88 != 0) {
      snd_config_delete();
      local_88 = 0;
    }
    iVar2 = snd_config_top(&local_88);
    if (-1 < iVar2) {
      if (__ptr != (uint *)0x0) {
        for (uVar12 = 0; (uint)uVar12 < *__ptr; uVar12 = (ulong)((uint)uVar12 + 1)) {
          lVar10 = uVar12 * 0x20;
          iVar2 = snd_input_stdio_open
                            (&local_80,*(undefined8 *)(*(long *)(__ptr + 2) + lVar10),&DAT_001b25e1)
          ;
          if (iVar2 < 0) {
            (*(code *)snd_lib_error)
                      ("conf.c",0xfa7,"snd_config_update_r",0,"cannot access file %s",
                       *(undefined8 *)(*(long *)(__ptr + 2) + lVar10));
          }
          else {
            iVar2 = snd_config_load(local_88,local_80);
            snd_input_close(local_80);
            if (iVar2 < 0) {
              (*(code *)snd_lib_error)
                        ("conf.c",0xfa3,"snd_config_update_r",0,
                         "%s may be old or corrupted: consider to remove or fix it",
                         *(undefined8 *)(*(long *)(__ptr + 2) + lVar10));
              goto LAB_0013df74;
            }
          }
        }
      }
      iVar2 = FUN_0013d9c8(local_88);
      if (-1 < iVar2) {
        *param_1 = local_88;
        *param_2 = __ptr;
        return 1;
      }
      (*(code *)snd_lib_error)
                ("conf.c",0xfad,"snd_config_update_r",0,"hooks failed, removing configuration");
    }
LAB_0013df74:
    puVar11 = (uint *)0x0;
LAB_0013dcac:
    if (local_88 != 0) {
      snd_config_delete();
      *param_1 = 0;
    }
    if (puVar11 != (uint *)0x0) {
      snd_config_update_free(puVar11);
      *param_2 = 0;
    }
    if (__ptr != (uint *)0x0) {
LAB_0013dd3c:
      snd_config_update_free(__ptr);
    }
  }
  else {
    __ptr = calloc(1,0x10);
    if (__ptr != (uint *)0x0) {
      *__ptr = uVar8;
      uVar12 = 0;
      pvVar5 = calloc((ulong)uVar8,0x20);
      *(void **)(__ptr + 2) = pvVar5;
      if (pvVar5 != (void *)0x0) {
        while (sVar4 = strcspn(param_3,": "), sVar4 != 0) {
          lVar10 = -(sVar4 + 0x10 & 0xfffffffffffffff0);
          memcpy(pcVar1 + lVar10,param_3,sVar4);
          lVar6 = *(long *)(__ptr + 2);
          pcVar1[sVar4 + lVar10] = 0;
          iVar2 = snd_user_file((long)pcVar1 + lVar10,lVar6 + uVar12 * 0x20);
          if (iVar2 < 0) goto LAB_0013dcac;
          uVar12 = (ulong)((int)uVar12 + 1);
          if (param_3[sVar4] == '\0') break;
          param_3 = param_3 + sVar4 + 1;
        }
        uVar12 = 0;
        while( true ) {
          uVar8 = *__ptr;
          uVar9 = (uint)uVar12;
          if (uVar8 <= uVar9) break;
          lVar13 = *(long *)(__ptr + 2);
          lVar6 = uVar12 * 0x20;
          lVar10 = lVar13 + lVar6;
          iVar2 = FUN_001b07b0(*(undefined8 *)(lVar13 + lVar6),&local_80);
          if (iVar2 < 0) {
            (*(code *)snd_lib_error)
                      ("conf.c",0xf67,"snd_config_update_r",0,"Cannot access file %s",
                       *(undefined8 *)(lVar13 + lVar6));
            free(*(void **)(lVar13 + lVar6));
            uVar12 = (ulong)(uVar9 - 1);
            memmove((void *)(*(long *)(__ptr + 2) + lVar6),
                    (void *)(*(long *)(__ptr + 2) + (ulong)(uVar9 + 1) * 0x20),
                    (ulong)((*__ptr - 1) - uVar9) << 5);
            *__ptr = *__ptr - 1;
          }
          else {
            *(undefined8 *)(lVar10 + 8) = local_80;
            *(undefined8 *)(lVar10 + 0x10) = local_78;
            *(undefined8 *)(lVar10 + 0x18) = local_28;
          }
          uVar12 = (ulong)((int)uVar12 + 1);
        }
        if ((puVar11 != (uint *)0x0) && (uVar8 == *puVar11)) {
          lVar10 = 0;
          do {
            if (uVar8 <= (uint)lVar10) {
              iVar2 = 0;
              goto LAB_0013dd3c;
            }
            lVar7 = lVar10 * 0x20;
            lVar6 = *(long *)(__ptr + 2) + lVar7;
            lVar13 = *(long *)(puVar11 + 2) + lVar7;
            iVar2 = strcmp(*(char **)(*(long *)(__ptr + 2) + lVar7),
                           *(char **)(*(long *)(puVar11 + 2) + lVar7));
          } while ((((iVar2 == 0) && (*(long *)(lVar6 + 8) == *(long *)(lVar13 + 8))) &&
                   (*(long *)(lVar6 + 0x10) == *(long *)(lVar13 + 0x10))) &&
                  (lVar10 = lVar10 + 1, *(long *)(lVar6 + 0x18) == *(long *)(lVar13 + 0x18)));
        }
        goto LAB_0013de5c;
      }
      free(__ptr);
    }
    iVar2 = -0xc;
  }
  return iVar2;
}

