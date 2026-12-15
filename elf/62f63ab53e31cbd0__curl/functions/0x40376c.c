// 功能：功能未能确认；可见对 fwrite、fflush 的调用。
// rea decompile_all
// name: FUN_0040376c
// address: 0x40376c
// body: available
// range: 0x40376c-0x403b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040376c(void *param_1,size_t param_2,size_t param_3,long *param_4)

{
  char *pcVar1;
  undefined8 *puVar2;
  long lVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  size_t sVar7;
  byte *__new;
  char *pcVar8;
  int *piVar9;
  void *pvVar10;
  uint __c;
  ulong __n;
  byte *__s;
  FILE *__s_00;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulong local_8;
  
  puVar2 = (undefined8 *)param_4[2];
  lVar3 = param_4[3];
  uVar11 = (ulong)(param_2 == 0 || param_3 == 0);
  local_8 = 0;
  __n = uVar11;
  if (*(long *)(lVar3 + 0x18) != 0) {
    __n = param_2 * param_3;
    if ((*(long *)(*(long *)(lVar3 + 0x18) + 200) != 0) && (*(FILE **)(lVar3 + 0x10) != (FILE *)0x0)
       ) {
      sVar7 = fwrite(param_1,param_2,param_3,*(FILE **)(lVar3 + 0x10));
      if (__n != sVar7) {
        return sVar7;
      }
      fflush(*(FILE **)(lVar3 + 0x10));
    }
    curl_easy_getinfo(*(undefined8 *)puVar2[3],0x200030,&local_8);
    if (((((char)param_4[4] != '\0') && (0x14 < __n)) &&
        (iVar6 = curl_strnequal("Content-disposition:",param_1,0x14), iVar6 != 0)) &&
       ((local_8 & 3) != 0)) {
      pcVar1 = (char *)((long)param_1 + __n);
      pcVar8 = (char *)((long)param_1 + 0x14);
      while( true ) {
        while (((*pcVar8 != '\0' && (pcVar8 < pcVar1)) && (iVar6 = FUN_00410608(), iVar6 == 0))) {
          pcVar8 = pcVar8 + 1;
        }
        if (pcVar1 + -9 < pcVar8) goto LAB_00403858;
        iVar6 = memcmp(pcVar8,"filename=",9);
        if (iVar6 == 0) break;
        for (; (pcVar8 != pcVar1 && (*pcVar8 != ';')); pcVar8 = pcVar8 + 1) {
        }
      }
      sVar7 = __n - ((long)(pcVar8 + 9) - (long)param_1);
      __new = malloc(sVar7 + 1);
      if (__new != (byte *)0x0) {
        memcpy(__new,pcVar8 + 9,sVar7);
        __new[sVar7] = 0;
        bVar4 = *__new;
        __c = (uint)bVar4;
        if (bVar4 == 0x27 || bVar4 == 0x22) {
          __s = __new + 1;
        }
        else {
          __c = 0x3b;
          __s = __new;
        }
        pcVar8 = strchr((char *)__s,__c);
        if (pcVar8 != (char *)0x0) {
          *pcVar8 = '\0';
        }
        pcVar8 = strrchr((char *)__s,0x2f);
        if (((pcVar8 == (char *)0x0) || (__s = (byte *)(pcVar8 + 1), pcVar8[1] != '\0')) &&
           ((pcVar8 = strrchr((char *)__s,0x5c), pcVar8 == (char *)0x0 ||
            (__s = (byte *)(pcVar8 + 1), pcVar8[1] != '\0')))) {
          pcVar8 = strchr((char *)__s,0xd);
          if (pcVar8 != (char *)0x0) {
            *pcVar8 = '\0';
          }
          pcVar8 = strchr((char *)__s,10);
          if (pcVar8 != (char *)0x0) {
            *pcVar8 = '\0';
          }
          if (__new != __s) {
            sVar7 = strlen((char *)__s);
            memmove(__new,__s,sVar7 + 1);
          }
          if ((FILE *)puVar2[2] != (FILE *)0x0) {
            if (*(char *)((long)puVar2 + 0xb) != '\0') {
              fclose((FILE *)puVar2[2]);
            }
            puVar2[2] = 0;
            iVar6 = rename((char *)*puVar2,(char *)__new);
            if (iVar6 != 0) {
              uVar13 = *puVar2;
              uVar12 = *(undefined8 *)(puVar2[3] + 0x4a0);
              piVar9 = __errno_location();
              pcVar8 = strerror(*piVar9);
              FUN_00409224(uVar12,"Failed to rename %s -> %s: %s\n",uVar13,__new,pcVar8);
            }
            if (*(char *)(puVar2 + 1) != '\0') {
              free((void *)*puVar2);
              *puVar2 = 0;
            }
            if (iVar6 != 0) {
              free(__new);
              return uVar11;
            }
          }
          *puVar2 = __new;
          *(undefined1 *)(puVar2 + 1) = 1;
          *(undefined1 *)((long)puVar2 + 9) = 1;
          *(undefined1 *)((long)puVar2 + 10) = 1;
          *(undefined1 *)((long)puVar2 + 0xb) = 0;
          *(undefined1 *)(param_4 + 4) = 0;
          cVar5 = FUN_00403f74(puVar2);
          if (cVar5 == '\0') {
            return uVar11;
          }
        }
        else {
          free(__new);
        }
      }
LAB_00403858:
      if ((puVar2[2] == 0) && (cVar5 = FUN_00403f74(puVar2), cVar5 == '\0')) {
        return uVar11;
      }
    }
    if ((*(char *)(param_4[1] + 0x1ae) != '\0') && ((local_8 & 0x40403) != 0)) {
      if ((puVar2[2] == 0) && (cVar5 = FUN_00403f74(puVar2), cVar5 == '\0')) {
        return uVar11;
      }
      __s_00 = (FILE *)puVar2[2];
      if (((*(char *)(*param_4 + 0xe) == '\0') || (*(char *)(*param_4 + 0x49) == '\0')) ||
         (pvVar10 = memchr(param_1,0x3a,__n), pvVar10 == (void *)0x0)) {
        uVar11 = __n;
      }
      else {
        curl_mfprintf(__s_00,&DAT_004108d0,(long)pvVar10 - (long)param_1,param_1);
        __s_00 = (FILE *)puVar2[2];
        uVar11 = (__n - 1) - ((long)pvVar10 - (long)param_1);
        param_1 = (void *)((long)pvVar10 + 1);
      }
      fwrite(param_1,uVar11,1,__s_00);
    }
  }
  return __n;
}

