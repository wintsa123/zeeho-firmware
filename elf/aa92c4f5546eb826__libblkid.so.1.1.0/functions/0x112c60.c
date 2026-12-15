// 功能：功能未能确认；可见对 open64、getpid 的调用。
// rea decompile_all
// name: FUN_00112c60
// address: 0x112c60
// body: available
// range: 0x112c60-0x1134b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00112c60(long param_1)

{
  char *pcVar1;
  char cVar2;
  FILE *pFVar3;
  uint uVar4;
  int iVar5;
  __pid_t _Var6;
  int iVar7;
  FILE *pFVar8;
  char *pcVar9;
  size_t sVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  long lVar14;
  ulonglong uVar15;
  long lVar16;
  char *pcVar17;
  ulong uVar18;
  char *local_1088;
  undefined1 auStack_1080 [88];
  ulong local_1028;
  char local_1000 [4096];
  
  uVar4 = open64(*(char **)(param_1 + 0x38),0x80000);
  uVar18 = (ulong)uVar4;
  if (-1 < (int)uVar4) {
    iVar5 = FUN_00136658(uVar18,auStack_1080);
    pFVar8 = _stderr;
    if (-1 < iVar5) {
      if ((local_1028 == *(ulong *)(param_1 + 0x28)) || ((*(uint *)(param_1 + 0x30) >> 2 & 1) != 0))
      {
        if ((DAT_00150b0c & 4) != 0) {
          _Var6 = getpid();
          fprintf(pFVar8,"%d: %s: %8s: ",_Var6,"libblkid","CACHE");
          FUN_00112bc4("skipping re-read of %s",*(undefined8 *)(param_1 + 0x38));
        }
      }
      else {
        if ((DAT_00150b0c & 4) != 0) {
          _Var6 = getpid();
          fprintf(pFVar8,"%d: %s: %8s: ",_Var6,"libblkid","CACHE");
          FUN_00112bc4("reading cache file %s",*(undefined8 *)(param_1 + 0x38));
        }
        pFVar8 = fdopen(uVar4,"re");
        if (pFVar8 != (FILE *)0x0) {
          iVar5 = 0;
LAB_00112d9c:
          while( true ) {
            do {
              do {
                pcVar9 = fgets(local_1000,0x1000,pFVar8);
                if (pcVar9 == (char *)0x0) {
                  fclose(pFVar8);
                  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0xfffffffb;
                  *(ulong *)(param_1 + 0x28) = local_1028;
                  return local_1028;
                }
                iVar5 = iVar5 + 1;
              } while (local_1000[0] == '\0');
              sVar10 = strlen(local_1000);
              iVar7 = (int)sVar10;
              while (((uVar4 = iVar7 - 1, uVar4 < 0xffe && (local_1000[uVar4] == '\\')) &&
                     (pcVar9 = fgets(local_1000 + uVar4,0x1000 - uVar4,pFVar8),
                     pcVar9 != (char *)0x0))) {
                iVar5 = iVar5 + 1;
                sVar10 = strlen(local_1000);
                iVar7 = (int)sVar10;
              }
              pFVar3 = _stderr;
              if ((DAT_00150b0c >> 10 & 1) != 0) {
                _Var6 = getpid();
                fprintf(pFVar3,"%d: %s: %8s: ",_Var6,"libblkid","READ");
                FUN_00112bc4("line: %s",local_1000);
              }
              pcVar9 = (char *)FUN_00112b08(local_1000);
              cVar2 = *pcVar9;
            } while (cVar2 == '#' || cVar2 == '\0');
            iVar7 = strncmp(pcVar9,"<device",7);
            pFVar3 = _stderr;
            if (iVar7 != 0) goto LAB_00112f84;
            if ((DAT_00150b0c >> 10 & 1) != 0) {
              _Var6 = getpid();
              fprintf(pFVar3,"%d: %s: %8s: ",_Var6,"libblkid","READ");
              FUN_00112bc4("found device header: %8s",pcVar9);
            }
            pcVar17 = pcVar9 + 7;
            pcVar11 = strchr(pcVar17,0x3e);
            pFVar3 = _stderr;
            uVar4 = DAT_00150b0c & 0x400;
            if (pcVar11 != (char *)0x0) break;
            if (uVar4 != 0) {
              _Var6 = getpid();
              fprintf(pFVar3,"%d: %s: %8s: ",_Var6,"libblkid","READ");
              pcVar9 = "blkid: short line parsing dev: %s";
LAB_00112f68:
              FUN_00112bc4(pcVar9,pcVar17);
              goto LAB_00112f8c;
            }
          }
          pcVar12 = (char *)FUN_00112ac8(pcVar11 + 1);
          pcVar13 = (char *)FUN_00112b5c();
          pFVar3 = _stderr;
          uVar18 = (long)pcVar13 - (long)pcVar12;
          if (uVar4 != 0) {
            _Var6 = getpid();
            fprintf(pFVar3,"%d: %s: %8s: ",_Var6,"libblkid","READ");
            FUN_00112bc4("device should be %*s",uVar18 & 0xffffffff,pcVar12);
          }
          cVar2 = pcVar9[7];
          *pcVar11 = '\0';
          pcVar17 = pcVar9 + 8;
          if (cVar2 == '>') {
            pcVar17 = pcVar13;
          }
          pcVar9 = strrchr(pcVar13,0x3c);
          if (pcVar9 == (char *)0x0) {
LAB_00113134:
            pFVar3 = _stderr;
            if ((DAT_00150b0c >> 10 & 1) != 0) {
              _Var6 = getpid();
              fprintf(pFVar3,"%d: %s: %8s: ",_Var6,"libblkid","READ");
              FUN_00112bc4("blkid: missing </device> ending: %s",pcVar13);
            }
          }
          else {
            pcVar9 = (char *)FUN_00112ac8();
            iVar7 = strncmp(pcVar9,"</device>",9);
            pFVar3 = _stderr;
            if (iVar7 != 0) goto LAB_00113134;
            if ((DAT_00150b0c & 0x400) != 0) {
              _Var6 = getpid();
              fprintf(pFVar3,"%d: %s: %8s: ",_Var6,"libblkid","READ");
              FUN_00112bc4("found device trailer %9s",pcVar9);
            }
            if (pcVar9 != (char *)0xfffffffffffffff7) {
              pcVar9[9] = '\0';
            }
          }
          pFVar3 = _stderr;
          if ((long)uVar18 < 2) {
            if ((DAT_00150b0c >> 10 & 1) != 0) {
              _Var6 = getpid();
              fprintf(pFVar3,"%d: %s: %8s: ",_Var6,"libblkid","READ");
              pcVar9 = "blkid: empty device name: %s";
              goto LAB_00112f68;
            }
            goto LAB_00112d9c;
          }
          pcVar9 = strndup(pcVar12,uVar18);
          pFVar3 = _stderr;
          if (pcVar9 != (char *)0x0) {
            if ((DAT_00150b0c >> 10 & 1) != 0) {
              _Var6 = getpid();
              fprintf(pFVar3,"%d: %s: %8s: ",_Var6,"libblkid","READ");
              FUN_00112bc4("found dev %s",pcVar9);
            }
            lVar14 = blkid_get_dev(param_1,pcVar9,1);
            if (lVar14 == 0) {
              free(pcVar9);
            }
            else {
              free(pcVar9);
LAB_0011321c:
              pcVar9 = strchr(pcVar17,0x3d);
              if (pcVar9 == (char *)0x0) {
                iVar7 = 0;
                goto LAB_00113448;
              }
              *pcVar9 = '\0';
              pcVar11 = (char *)FUN_00112b08(pcVar17);
              pcVar9 = (char *)FUN_00112ac8(pcVar9 + 1);
              if (*pcVar9 == '\"') {
                pcVar12 = pcVar9 + 1;
                pcVar13 = pcVar12;
                for (pcVar17 = pcVar12; cVar2 = *pcVar17, cVar2 != '\0'; pcVar17 = pcVar17 + 1) {
                  if (cVar2 == '\\') {
                    pcVar1 = pcVar17 + 1;
                    pcVar17 = pcVar17 + 1;
                    *pcVar13 = *pcVar1;
                  }
                  else {
                    *pcVar13 = cVar2;
                    if (*pcVar17 == '\"') break;
                  }
                  pcVar13 = pcVar13 + 1;
                }
                pFVar3 = _stderr;
                if (*pcVar13 != '\"') {
                  if ((DAT_00150b0c >> 10 & 1) != 0) {
                    _Var6 = getpid();
                    fprintf(pFVar3,"%d: %s: %8s: ",_Var6,"libblkid","READ");
                    FUN_00112bc4("unbalanced quotes at: %s",pcVar9);
                  }
                  iVar7 = -0xe;
                  goto LAB_00113448;
                }
                *pcVar13 = '\0';
                pcVar17 = pcVar17 + 1;
                pcVar9 = pcVar12;
              }
              else {
                pcVar12 = (char *)FUN_00112b5c();
                pcVar17 = pcVar12;
                if (*pcVar12 != '\0') {
                  pcVar17 = pcVar12 + 1;
                  *pcVar12 = '\0';
                }
              }
              pFVar3 = _stderr;
              if ((DAT_00150b0c >> 10 & 1) != 0) {
                _Var6 = getpid();
                fprintf(pFVar3,"%d: %s: %8s: ",_Var6,"libblkid","READ");
                FUN_00112bc4("tag: %s=\"%s\"",pcVar11,pcVar9);
              }
              iVar7 = strcmp(pcVar11,"DEVNO");
              if (iVar7 == 0) {
                uVar15 = strtoull(pcVar9,(char **)0x0,0);
                *(ulonglong *)(lVar14 + 0x48) = uVar15;
                goto LAB_0011321c;
              }
              iVar7 = strcmp(pcVar11,"PRI");
              if (iVar7 == 0) {
                lVar16 = strtol(pcVar9,(char **)0x0,0);
                *(int *)(lVar14 + 0x40) = (int)lVar16;
                goto LAB_0011321c;
              }
              iVar7 = strcmp(pcVar11,"TIME");
              if (iVar7 == 0) {
                local_1088 = (char *)0x0;
                uVar15 = strtoull(pcVar9,&local_1088,0);
                *(ulonglong *)(lVar14 + 0x50) = uVar15;
                if ((local_1088 != (char *)0x0) && (*local_1088 == '.')) {
                  uVar15 = strtoull(local_1088 + 1,(char **)0x0,0);
                  *(ulonglong *)(lVar14 + 0x58) = uVar15;
                }
                goto LAB_0011321c;
              }
              sVar10 = strlen(pcVar9);
              iVar7 = FUN_001143c4(lVar14,pcVar11,pcVar9,sVar10 & 0xffffffff);
              if (-1 < iVar7) goto LAB_0011321c;
LAB_00113448:
              pFVar3 = _stderr;
              if (*(long *)(lVar14 + 0x38) == 0) {
                if ((DAT_00150b0c >> 10 & 1) != 0) {
                  _Var6 = getpid();
                  fprintf(pFVar3,"%d: %s: %8s: ",_Var6,"libblkid","READ");
                  FUN_00112bc4("blkid: device %s has no TYPE",*(undefined8 *)(lVar14 + 0x28));
                }
                FUN_0010bd7c(lVar14);
              }
              if (iVar7 == 0) goto LAB_00112d9c;
            }
          }
          goto LAB_00112f8c;
        }
      }
    }
    uVar4 = close(uVar4);
    uVar18 = (ulong)uVar4;
  }
  return uVar18;
LAB_00112f84:
  if (cVar2 == '<') goto LAB_00112d9c;
LAB_00112f8c:
  pFVar3 = _stderr;
  if ((DAT_00150b0c >> 10 & 1) != 0) {
    _Var6 = getpid();
    fprintf(pFVar3,"%d: %s: %8s: ",_Var6,"libblkid","READ");
    FUN_00112bc4("blkid: bad format on line %d",iVar5);
  }
  goto LAB_00112d9c;
}

