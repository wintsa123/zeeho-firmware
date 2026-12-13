// 功能：功能未能确认；可见对 strcmp、FcStrDowncase 的调用。
// rea decompile_all
// name: FUN_00111968
// address: 0x111968
// body: available
// range: 0x111968-0x111e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00111968(long param_1,long *param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  void *__ptr;
  size_t sVar5;
  byte *pbVar6;
  char *pcVar7;
  undefined *puVar8;
  undefined8 uVar9;
  byte *__s;
  char *pcVar10;
  char *__s_00;
  undefined8 local_2098 [19];
  undefined1 auStack_2000 [8192];
  
  iVar4 = FUN_001118f0(param_1,0x7c);
  if (iVar4 == 0) {
    return 0;
  }
  iVar4 = FUN_0011175c(param_1);
  if (iVar4 == 0) {
    return 0;
  }
  FUN_0011ea04(param_2,0);
  if (*(int *)((long)param_2 + 0xc) != 0) {
    return 0;
  }
  *(int *)(param_2 + 2) = param_3;
  __s = (byte *)(*param_2 + (long)param_3);
  pcVar10 = *(char **)(param_1 + 0x18);
  iVar4 = strcmp(pcVar10,"downcase");
  if (iVar4 == 0) {
    __ptr = (void *)FcStrDowncase(__s);
LAB_00111a14:
    if (__ptr == (void *)0x0) {
      return 0;
    }
    FUN_0011eb00(param_2,__ptr);
    FcStrFree(__ptr);
    return 1;
  }
  iVar4 = strcmp(pcVar10,"basename");
  if (iVar4 == 0) {
    __ptr = (void *)FcStrBasename(__s);
    goto LAB_00111a14;
  }
  iVar4 = strcmp(pcVar10,"dirname");
  if (iVar4 == 0) {
    __ptr = (void *)FcStrDirname(__s);
    goto LAB_00111a14;
  }
  FUN_0011e92c(local_2098,auStack_2000,0x2000);
  pcVar10 = *(char **)(param_1 + 0x18);
  iVar4 = strcmp(pcVar10,"cescape");
  if (iVar4 == 0) {
    for (; bVar1 = *__s, bVar1 != 0; __s = __s + 1) {
      if ((bVar1 == 0x22) || (bVar1 == 0x5c)) {
        FUN_0011ea04(local_2098,0x5c);
      }
      FUN_0011ea04(local_2098,*__s);
    }
  }
  else {
    iVar4 = strcmp(pcVar10,"shescape");
    if (iVar4 == 0) {
      FUN_0011ea04(local_2098,0x27);
      for (; *__s != 0; __s = __s + 1) {
        if (*__s == 0x27) {
          FUN_0011eb00(local_2098,&DAT_00124cee);
        }
        else {
          FUN_0011ea04(local_2098);
        }
      }
      FUN_0011ea04(local_2098,0x27);
    }
    else {
      iVar4 = strcmp(pcVar10,"xmlescape");
      if (iVar4 != 0) {
        iVar4 = strcmp(pcVar10,"delete");
        if (iVar4 == 0) {
          iVar4 = FUN_001118f0(param_1,0x28);
          if (((iVar4 != 0) && (iVar4 = FUN_0011183c(param_1,0x29), iVar4 != 0)) &&
             (iVar4 = FUN_001118f0(param_1,0x29), iVar4 != 0)) {
            while (*__s != 0) {
              pcVar10 = strpbrk((char *)__s,*(char **)(param_1 + 0x18));
              if (pcVar10 == (char *)0x0) goto LAB_00111dfc;
              FUN_0011eb3c(local_2098,__s,(int)pcVar10 - (int)__s);
              __s = (byte *)(pcVar10 + 1);
            }
            goto LAB_00111aa0;
          }
        }
        else {
          iVar4 = strcmp(pcVar10,"escape");
          if (iVar4 == 0) {
            iVar4 = FUN_001118f0(param_1,0x28);
            if (((iVar4 != 0) && (iVar4 = FUN_0011183c(param_1,0x29), iVar4 != 0)) &&
               (iVar4 = FUN_001118f0(param_1,0x29), iVar4 != 0)) {
              while (*__s != 0) {
                pcVar10 = strpbrk((char *)__s,*(char **)(param_1 + 0x18));
                if (pcVar10 == (char *)0x0) goto LAB_00111dfc;
                FUN_0011eb3c(local_2098,__s,(int)pcVar10 - (int)__s);
                FUN_0011ea04(local_2098,**(undefined1 **)(param_1 + 0x18));
                FUN_0011ea04(local_2098,*pcVar10);
                __s = (byte *)(pcVar10 + 1);
              }
              goto LAB_00111aa0;
            }
          }
          else {
            iVar4 = strcmp(pcVar10,"translate");
            if ((((iVar4 == 0) && (iVar4 = FUN_001118f0(param_1,0x28), iVar4 != 0)) &&
                (iVar4 = FUN_0011183c(param_1,0x2c), iVar4 != 0)) &&
               (iVar4 = FUN_001118f0(param_1,0x2c), iVar4 != 0)) {
              __s_00 = *(char **)(param_1 + 0x18);
              sVar5 = strlen(__s_00);
              pcVar10 = __s_00 + (long)(int)sVar5 + 1;
              *(char **)(param_1 + 0x18) = pcVar10;
              iVar4 = FUN_0011183c(param_1,0x29);
              *(char **)(param_1 + 0x18) = __s_00;
              if (iVar4 != 0) {
                sVar5 = strlen(pcVar10);
                cVar2 = pcVar10[(long)(int)sVar5 + -1];
                iVar4 = FUN_001118f0(param_1,0x29);
                if (iVar4 != 0) {
                  while (*__s != 0) {
                    pbVar6 = (byte *)strpbrk((char *)__s,__s_00);
                    if (pbVar6 == (byte *)0x0) goto LAB_00111dfc;
                    FUN_0011eb3c(local_2098,__s,(int)pbVar6 - (int)__s);
                    pcVar7 = strchr(__s_00,(uint)*pbVar6);
                    iVar4 = (int)pcVar7 - (int)__s_00;
                    cVar3 = cVar2;
                    if (iVar4 < (int)sVar5) {
                      cVar3 = pcVar10[iVar4];
                    }
                    FUN_0011ea04(local_2098,cVar3);
                    __s = pbVar6 + 1;
                  }
                  goto LAB_00111aa0;
                }
              }
            }
          }
        }
        uVar9 = 0;
        FUN_00111680("unknown converter \"%s\"",*(undefined8 *)(param_1 + 0x18));
        goto LAB_00111abc;
      }
      for (; bVar1 = *__s, bVar1 != 0; __s = __s + 1) {
        if (bVar1 == 0x3c) {
          puVar8 = &DAT_00124d03;
LAB_00111bb4:
          FUN_0011eb00(local_2098,puVar8);
        }
        else {
          if (bVar1 == 0x3e) {
            puVar8 = &DAT_00124d08;
            goto LAB_00111bb4;
          }
          if (bVar1 == 0x26) {
            puVar8 = &DAT_00124cfd;
            goto LAB_00111bb4;
          }
          FUN_0011ea04(local_2098);
        }
      }
    }
  }
LAB_00111aa0:
  FUN_0011ea04(local_2098,0);
  uVar9 = 1;
  FUN_0011eb00(param_2,local_2098[0]);
LAB_00111abc:
  FUN_0011e958(local_2098);
  return uVar9;
LAB_00111dfc:
  FUN_0011eb00(local_2098,__s);
  goto LAB_00111aa0;
}

