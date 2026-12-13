// 功能：功能未能确认；可见对 __assert_fail、snd_config_get_string 的调用。
// rea decompile_all
// name: snd_pcm_slave_conf
// address: 0x15ebe4
// body: available
// range: 0x15ebe4-0x15f233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15ec54 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_pcm_slave_conf(long param_1,long param_2,long *param_3,uint param_4)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  uint *puVar13;
  uint uVar14;
  char *pcVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  ulong uVar19;
  undefined8 auStack_4f0 [128];
  long local_68;
  char *local_60;
  long local_58;
  char *local_50;
  undefined1 local_48 [8];
  
  lVar18 = (ulong)param_4 * 0x18;
  local_58 = 0;
  lVar1 = -(lVar18 + 0x16U & 0x3ffffffff0);
  puVar10 = (undefined4 *)((long)auStack_4f0 + lVar1 + 0x400);
  local_68 = param_2;
  if (param_1 == 0) {
    pcVar4 = "root";
    uVar14 = 0x1d35;
LAB_0015ec54:
                    /* WARNING: Subroutine does not return */
    __assert_fail(pcVar4,"pcm.c",uVar14,"snd_pcm_slave_conf");
  }
  if (param_2 == 0) {
    pcVar4 = "conf";
    uVar14 = 0x1d36;
    goto LAB_0015ec54;
  }
  if (param_3 == (long *)0x0) {
    pcVar4 = "_pcm_conf";
    uVar14 = 0x1d37;
    goto LAB_0015ec54;
  }
  iVar3 = snd_config_get_string(param_2,&local_60);
  if (iVar3 < 0) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
    iVar3 = snd_config_search_definition(param_1,"pcm_slave",local_60,&local_68);
    if (iVar3 < 0) {
      (*(code *)snd_lib_error)("pcm.c",0x1d3b,"snd_pcm_slave_conf",0,"Invalid slave definition");
      return -0x16;
    }
  }
  iVar3 = snd_config_get_type(local_68);
  if (iVar3 == 0x400) {
    iVar3 = -0x20;
    puVar9 = (undefined8 *)register0x00000008;
    for (; puVar10 != (undefined4 *)((long)auStack_4f0 + lVar18 + lVar1 + 0x400);
        puVar10 = puVar10 + 6) {
      puVar8 = puVar9;
      if (iVar3 < 0) {
        iVar17 = iVar3 + 8;
        if (iVar17 < 1) {
          puVar8 = (undefined8 *)((long)auStack_4f0 + (long)iVar3 + 0x4f0);
        }
        else {
          puVar9 = puVar9 + 1;
        }
      }
      else {
        puVar9 = puVar9 + 1;
        iVar17 = iVar3;
      }
      *puVar10 = *(undefined4 *)puVar8;
      puVar8 = puVar9;
      if (iVar17 < 0) {
        iVar16 = iVar17 + 8;
        if (iVar16 < 1) {
          puVar8 = (undefined8 *)((long)auStack_4f0 + (long)iVar17 + 0x4f0);
        }
        else {
          puVar9 = puVar9 + 1;
        }
      }
      else {
        puVar9 = puVar9 + 1;
        iVar16 = iVar17;
      }
      puVar10[1] = *(undefined4 *)puVar8;
      puVar8 = puVar9;
      if (iVar16 < 0) {
        iVar3 = iVar16 + 8;
        if (iVar3 < 1) {
          puVar8 = (undefined8 *)((long)auStack_4f0 + (long)iVar16 + 0x4f0);
        }
        else {
          puVar9 = puVar9 + 1;
        }
      }
      else {
        puVar9 = puVar9 + 1;
        iVar3 = iVar16;
      }
      *(undefined8 *)(puVar10 + 2) = *puVar8;
      puVar10[4] = 0;
    }
    lVar18 = snd_config_iterator_first(local_68);
    lVar5 = snd_config_iterator_next();
    while (lVar6 = snd_config_iterator_end(local_68), lVar18 != lVar6) {
      uVar12 = snd_config_iterator_entry(lVar18);
      iVar3 = snd_config_get_id(uVar12,&local_50);
      pcVar4 = local_50;
      if ((-1 < iVar3) && (iVar3 = strcmp(local_50,"comment"), iVar3 != 0)) {
        iVar3 = strcmp(pcVar4,"pcm");
        if (iVar3 == 0) {
          if (local_58 != 0) {
            snd_config_delete();
          }
          iVar3 = snd_config_copy(&local_58,uVar12);
          if (iVar3 < 0) goto LAB_0015f04c;
        }
        else {
          uVar7 = 0;
          do {
            uVar19 = uVar7 & 0xffffffff;
            if (param_4 == uVar7) {
              pcVar15 = "Unknown field %s";
              uVar12 = 0x1d8e;
              local_60 = pcVar4;
              goto LAB_0015f0d8;
            }
            lVar18 = uVar7 * 0x18;
            uVar14 = *(uint *)((long)auStack_4f0 + lVar18 + lVar1 + 0x400);
            if (0x12 < uVar14) {
              pcVar4 = "idx < SND_PCM_HW_PARAM_LAST_INTERVAL";
              uVar14 = 0x1d5e;
              goto LAB_0015ec54;
            }
            if (*(char **)(&DAT_001d61a0 + (ulong)uVar14 * 8) == (char *)0x0) {
              pcVar4 = "names[idx]";
              uVar14 = 0x1d5f;
              goto LAB_0015ec54;
            }
            iVar3 = strcmp(pcVar4,*(char **)(&DAT_001d61a0 + (ulong)uVar14 * 8));
            uVar7 = uVar7 + 1;
          } while (iVar3 != 0);
          if (uVar14 == 1) {
            iVar3 = snd_config_get_string(uVar12,&local_60);
            pcVar4 = local_60;
            if (iVar3 < 0) {
LAB_0015f014:
              (*(code *)snd_lib_error)
                        ("pcm.c",0x1d69,"snd_pcm_slave_conf",0,"invalid type for %s",local_50);
              goto LAB_0015f04c;
            }
            lVar18 = lVar18 + lVar1 + -0xf0;
            if (((*(uint *)((long)auStack_4f0 + lVar18 + 0x4f4) >> 1 & 1) != 0) &&
               (iVar3 = strcasecmp(local_60,"unchanged"), iVar3 == 0)) {
              puVar10 = *(undefined4 **)((long)auStack_4f0 + lVar18 + 0x4f8);
              goto LAB_0015f090;
            }
            iVar3 = snd_pcm_format_value(pcVar4);
            if (iVar3 == -1) {
              pcVar15 = "unknown format %s";
              uVar12 = 0x1d73;
              goto LAB_0015f0d8;
            }
            **(int **)((long)auStack_4f0 + lVar18 + 0x4f8) = iVar3;
          }
          else {
            lVar18 = lVar18 + lVar1 + -0xf0;
            if ((((*(uint *)((long)auStack_4f0 + lVar18 + 0x4f4) >> 1 & 1) == 0) ||
                (iVar3 = snd_config_get_string(uVar12,&local_60), iVar3 < 0)) ||
               (iVar3 = strcasecmp(local_60,"unchanged"), iVar3 != 0)) {
              iVar3 = snd_config_get_integer(uVar12,local_48);
              if (iVar3 < 0) goto LAB_0015f014;
              puVar10 = *(undefined4 **)((long)auStack_4f0 + lVar18 + 0x4f8);
              uVar11 = local_48._0_4_;
            }
            else {
              puVar10 = *(undefined4 **)((long)auStack_4f0 + lVar18 + 0x4f8);
LAB_0015f090:
              uVar11 = 0xfffffffe;
            }
            *puVar10 = uVar11;
          }
          *(undefined4 *)((long)auStack_4f0 + uVar19 * 0x18 + lVar1 + 0x410) = 1;
        }
      }
      lVar6 = snd_config_iterator_next(lVar5);
      lVar18 = lVar5;
      lVar5 = lVar6;
    }
    if (local_58 != 0) {
      puVar13 = (uint *)((long)auStack_4f0 + lVar1 + 0x404);
      uVar7 = 0;
LAB_0015ee14:
      if ((uint)uVar7 != param_4) {
        if (((*puVar13 & 1) == 0) || (puVar13[3] != 0)) goto LAB_0015f228;
        pcVar15 = "missing field %s";
        uVar12 = 0x1d99;
        local_60 = *(char **)(&DAT_001d61a0 +
                             (ulong)*(uint *)((long)auStack_4f0 + uVar7 * 0x18 + lVar1 + 0x400) * 8)
        ;
LAB_0015f0d8:
        (*(code *)snd_lib_error)("pcm.c",uVar12,"snd_pcm_slave_conf",0,pcVar15,local_60);
        goto LAB_0015f0e4;
      }
      iVar3 = 0;
      *param_3 = local_58;
      local_58 = 0;
      goto LAB_0015f04c;
    }
    pcVar4 = "missing field pcm";
    uVar12 = 0x1d93;
  }
  else {
    pcVar4 = "Invalid slave definition";
    uVar12 = 0x1d41;
  }
  (*(code *)snd_lib_error)("pcm.c",uVar12,"snd_pcm_slave_conf",0,pcVar4);
LAB_0015f0e4:
  iVar3 = -0x16;
LAB_0015f04c:
  if (local_58 != 0) {
    snd_config_delete();
  }
  if (bVar2) {
    snd_config_delete(local_68);
  }
  return iVar3;
LAB_0015f228:
  uVar7 = (ulong)((uint)uVar7 + 1);
  puVar13 = puVar13 + 6;
  goto LAB_0015ee14;
}

