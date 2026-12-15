// 功能：功能未能确认；可见对 strlen、curl_msnprintf 的调用。
// rea decompile_all
// name: FUN_0040ddf4
// address: 0x40ddf4
// body: available
// range: 0x40ddf4-0x40e2d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040ddf4(char *param_1,undefined8 *param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  size_t sVar7;
  FILE *__stream;
  byte *pbVar8;
  byte *__ptr;
  void *pvVar9;
  undefined8 *puVar10;
  size_t sVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined8 uVar14;
  byte *__s;
  undefined8 *puVar15;
  byte *pbVar16;
  char local_1201;
  char acStack_1200 [512];
  char acStack_1000 [4096];
  
  local_1201 = '\0';
  puVar15 = (undefined8 *)param_2[10];
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    pcVar6 = (char *)FUN_00408f5c();
    if (pcVar6 == (char *)0x0) {
      param_1 = ".curlrc";
    }
    else {
      sVar7 = strlen(pcVar6);
      if (sVar7 < 0x1f9) {
        param_1 = acStack_1200;
        curl_msnprintf(acStack_1200,0x200,"%s%s%s",pcVar6,"/",".curlrc");
      }
      else {
        param_1 = ".curlrc";
      }
      free(pcVar6);
    }
  }
  iVar3 = strcmp(param_1,"-");
  if (iVar3 == 0) {
    __stream = stdin;
  }
  else {
    __stream = fopen64(param_1,"r");
  }
  if (__stream == (FILE *)0x0) {
    return 1;
  }
  iVar3 = 0;
  do {
    __s = (byte *)0x0;
    do {
      pcVar6 = fgets(acStack_1000,0x1000,__stream);
      if (pcVar6 == (char *)0x0) {
        if (__s != (byte *)0x0) goto LAB_0040e2b4;
LAB_0040df54:
        uVar14 = 0;
        goto LAB_0040e078;
      }
      if (__s == (byte *)0x0) {
        pbVar8 = (byte *)strdup(acStack_1000);
        if (pbVar8 == (byte *)0x0) goto LAB_0040df54;
      }
      else {
        sVar7 = strlen((char *)__s);
        sVar11 = strlen(acStack_1000);
        pbVar8 = realloc(__s,sVar7 + sVar11 + 1);
        if (pbVar8 == (byte *)0x0) {
          free(__s);
          goto LAB_0040df54;
        }
        strcpy((char *)(pbVar8 + sVar7),acStack_1000);
      }
      pcVar6 = strchr((char *)pbVar8,10);
      __s = pbVar8;
    } while (pcVar6 == (char *)0x0);
    *pcVar6 = '\0';
LAB_0040e2b4:
    iVar3 = iVar3 + 1;
    pbVar8 = __s;
    while ((*pbVar8 != 0 && (iVar4 = FUN_0041051c(), iVar4 != 0))) {
      pbVar8 = pbVar8 + 1;
    }
    bVar2 = *pbVar8;
    if ((0x2f < bVar2) || ((1L << ((ulong)bVar2 & 0x3f) & 0x840800002401U) == 0)) {
      for (__ptr = pbVar8;
          ((*__ptr != 0 && (iVar4 = FUN_0041051c(), iVar4 == 0)) &&
          ((bVar2 == 0x2d || (*__ptr != 0x3d && *__ptr != 0x3a)))); __ptr = __ptr + 1) {
      }
      if (*__ptr != 0) {
        *__ptr = 0;
        goto LAB_0040e020;
      }
      for (; (*__ptr != 0 &&
             ((iVar4 = FUN_0041051c(), iVar4 != 0 ||
              ((bVar2 != 0x2d && (*__ptr == 0x3d || *__ptr == 0x3a)))))); __ptr = __ptr + 1) {
LAB_0040e020:
      }
      if (*__ptr == 0x22) {
        pbVar16 = __ptr + 1;
        sVar7 = strlen((char *)pbVar16);
        __ptr = malloc(sVar7 + 1);
        if (__ptr == (byte *)0x0) {
          uVar14 = 1;
          free(__s);
LAB_0040e078:
          if (stdin == __stream) {
            return uVar14;
          }
          fclose(__stream);
          return uVar14;
        }
        pbVar12 = __ptr;
        while (bVar2 = *pbVar16, bVar2 != 0x22 && bVar2 != 0) {
          pbVar13 = pbVar16 + 1;
          if (bVar2 == 0x5c) {
            bVar2 = pbVar16[1];
            if (bVar2 == 0x72) {
              bVar2 = 0xd;
LAB_0040e0bc:
              pbVar13 = pbVar16 + 2;
              *pbVar12 = bVar2;
              goto LAB_0040e0c4;
            }
            if (0x72 < bVar2) {
              if (bVar2 == 0x74) {
                bVar2 = 9;
              }
              else if (bVar2 == 0x76) {
                bVar2 = 0xb;
              }
              goto LAB_0040e0bc;
            }
            if (bVar2 != 0) {
              if (bVar2 == 0x6e) {
                bVar2 = 10;
              }
              goto LAB_0040e0bc;
            }
          }
          else {
            *pbVar12 = bVar2;
LAB_0040e0c4:
            pbVar12 = pbVar12 + 1;
          }
          pbVar16 = pbVar13;
        }
        *pbVar12 = 0;
        bVar1 = true;
      }
      else {
        pbVar16 = __ptr;
        while ((*pbVar16 != 0 && (iVar4 = FUN_0041051c(), iVar4 == 0))) {
          pbVar16 = pbVar16 + 1;
        }
        if (*pbVar16 != 0) {
          *pbVar16 = 0;
          do {
            pbVar16 = pbVar16 + 1;
            if (*pbVar16 == 0) break;
            iVar4 = FUN_0041051c();
          } while (iVar4 != 0);
          if ((0x23 < *pbVar16) || ((1L << ((ulong)*pbVar16 & 0x3f) & 0x800002401U) == 0)) {
            FUN_00409224(puVar15[0x94],
                         "%s:%d: warning: \'%s\' uses unquoted white space in the line that may cause side-effects!\n"
                         ,param_1,iVar3,pbVar8);
          }
        }
        bVar1 = false;
        if (*__ptr == 0) {
          __ptr = (byte *)0x0;
        }
      }
      iVar4 = FUN_00406350(pbVar8,__ptr,&local_1201,param_2,puVar15);
      if (iVar4 == 0 && __ptr != (byte *)0x0) {
        if (*__ptr == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = 0;
          if (local_1201 == '\0') {
            iVar4 = 9;
          }
        }
      }
      else if (iVar4 == 0xf) {
        if ((puVar15[0x38] != 0) && (*(long *)(puVar15[0x38] + 8) != 0)) {
          pvVar9 = malloc(0x4b8);
          puVar15[0x96] = pvVar9;
          if (pvVar9 == (void *)0x0) {
            iVar4 = 0xe;
          }
          else {
            FUN_00404178();
            puVar10 = (undefined8 *)puVar15[0x96];
            *puVar10 = *param_2;
            puVar10[0x94] = param_2;
            param_2[0xc] = puVar10;
            puVar10[0x95] = puVar15;
            puVar15 = puVar10;
          }
        }
      }
      if (iVar4 != 0 && iVar4 != 0xf) {
        iVar5 = strcmp(param_1,"-");
        if (iVar5 == 0) {
          param_1 = "<stdin>";
        }
        if (3 < iVar4 - 5U) {
          uVar14 = FUN_00408de8(iVar4);
          FUN_00409224(puVar15[0x94],"%s:%d: warning: \'%s\' %s\n",param_1,iVar3,pbVar8,uVar14);
        }
      }
      if (bVar1) {
        free(__ptr);
      }
    }
    free(__s);
  } while( true );
}

