// 功能：功能未能确认；可见对 open、__errno_location 的调用。
// rea decompile_all
// name: FUN_00402100
// address: 0x402100
// body: available
// range: 0x402100-0x402a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 45fe37d181fbe170daca2036046e0f7534db795f55de05808aa1a140b1d6d6e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00402100(int param_1)

{
  char cVar1;
  FILE *pFVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  __off_t _Var8;
  size_t sVar9;
  ulong uVar10;
  uint *puVar11;
  ssize_t sVar12;
  int *piVar13;
  char *pcVar14;
  ulong __n;
  char *pcVar15;
  ulong __size;
  void *pvVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  uint uVar21;
  ulong uVar22;
  ulong __offset;
  ulong local_20;
  void *local_18;
  ulong local_10;
  undefined8 local_8;
  
  iVar3 = open((char *)(&DAT_004177f8)[(long)(int)DAT_00417858 * 6],param_1);
  pvVar16 = DAT_00417860;
  pFVar2 = stderr;
  if (iVar3 < 0) {
    lVar19 = (long)(int)DAT_00417858;
    piVar13 = __errno_location();
    pcVar15 = (char *)(&DAT_004177f8)[lVar19 * 6];
    pcVar14 = strerror(*piVar13);
    fprintf(pFVar2,"Can\'t open %s: %s\n",pcVar15,pcVar14);
    return -1;
  }
  if (param_1 != 2) {
    lVar19 = (long)(int)DAT_00417858;
    if ((&DAT_00417824)[lVar19 * 0xc] == 0) {
      iVar4 = FUN_00401ea0(DAT_00417858,iVar3,DAT_00417860,(&DAT_00417808)[lVar19 * 6],
                           *(undefined8 *)(&DAT_00417800 + lVar19 * 0x30));
      iVar4 = -(uint)((&DAT_00417808)[(long)(int)DAT_00417858 * 6] != (long)iVar4);
    }
    else {
      sVar9 = (&DAT_00417808)[lVar19 * 6];
      (&DAT_00417820)[lVar19 * 0x30] = 0;
      for (; sVar9 != 0; sVar9 = sVar9 - sVar12) {
        while( true ) {
          sVar12 = read(iVar3,pvVar16,sVar9);
          if (0 < sVar12) break;
          if (sVar12 == 0) {
            iVar4 = 0;
            fwrite("Warning: end of data on ubi volume\n",1,0x23,stderr);
            goto LAB_004023d8;
          }
          piVar13 = __errno_location();
          pFVar2 = stderr;
          iVar6 = *piVar13;
          if (iVar6 == 9) {
            iVar4 = 0;
            fwrite("Warning: corrupted volume?\n",1,0x1b,stderr);
            goto LAB_004023d8;
          }
          if (iVar6 != 4) {
            iVar4 = -1;
            pcVar14 = strerror(iVar6);
            fprintf(pFVar2,"Cannot read %u bytes from ubi volume, %s\n",(uint)sVar9,pcVar14);
            goto LAB_004023d8;
          }
        }
        pvVar16 = (void *)((long)pvVar16 + sVar12);
      }
      iVar4 = 0;
    }
    goto LAB_004023d8;
  }
  uVar21 = DAT_00417858;
  iVar6 = iVar3;
  if (DAT_0041785c != 0) {
    lVar19 = 0x30;
    if (DAT_00417858 != 0) {
      lVar19 = 0;
    }
    uVar21 = (uint)(DAT_00417858 == 0);
    iVar6 = open(*(char **)((long)&DAT_004177f8 + lVar19),2);
    pFVar2 = stderr;
    if (iVar6 < 0) {
      iVar4 = -1;
      piVar13 = __errno_location();
      pcVar15 = *(char **)((long)&DAT_004177f8 + lVar19);
      pcVar14 = strerror(*piVar13);
      fprintf(pFVar2,"Can\'t open %s: %s\n",pcVar15,pcVar14);
      goto LAB_004023d8;
    }
  }
  if (DAT_00417880 == 1) {
    *DAT_00417870 = '\x01';
LAB_00402190:
    pvVar16 = DAT_00417860;
    lVar7 = (long)(int)uVar21;
    lVar17 = (long)(int)DAT_00417858;
    lVar19 = lVar7 * 0x30;
    __n = (&DAT_00417808)[lVar17 * 6];
    if ((&DAT_00417824)[lVar7 * 0xc] == 0) {
      cVar1 = (&DAT_00417820)[lVar19];
      local_18 = DAT_00417860;
      __offset = *(ulong *)(&DAT_00417800 + lVar19);
      if (cVar1 == '\0') {
        __size = __n;
        uVar22 = __n;
        local_20 = __n;
      }
      else {
        local_20 = *(ulong *)(&DAT_00417810 + lVar19);
        __size = local_20 * *(long *)(&DAT_00417818 + lVar19);
        uVar22 = 0;
        if (local_20 != 0) {
          uVar22 = ((__n - 1) + local_20) / local_20;
        }
        uVar22 = uVar22 * local_20;
        if (__n < uVar22) {
          local_18 = malloc(__size);
          pFVar2 = stderr;
          if (local_18 == (void *)0x0) {
            iVar4 = -1;
            piVar13 = __errno_location();
            pcVar14 = strerror(*piVar13);
            fprintf(pFVar2,"Cannot malloc %zu bytes: %s\n",__size,pcVar14);
          }
          else {
            iVar4 = FUN_00401ea0(uVar21,iVar6,local_18,uVar22,__offset);
            if (uVar22 == (long)iVar4) {
              memcpy(local_18,pvVar16,__n);
              cVar1 = (&DAT_00417820)[lVar19];
              goto LAB_0040224c;
            }
            iVar4 = -1;
          }
          goto LAB_00402364;
        }
LAB_0040224c:
        if (cVar1 == '\x04') {
          __size = local_20;
        }
      }
      local_8 = CONCAT44((int)__size,(undefined4)local_8);
      uVar20 = 0;
      if (uVar22 != 0) {
        lVar19 = lVar7 * 0x30;
        do {
          local_10 = __offset;
          if ((&DAT_00417820)[lVar19] == '\x04') {
            iVar4 = ioctl(iVar6,0x40084d0b,&local_10);
            if (iVar4 < 0) {
              perror("Cannot read bad block mark");
              goto LAB_00402364;
            }
            uVar10 = *(long *)(&DAT_00417800 + lVar19) +
                     *(long *)(&DAT_00417810 + lVar19) * *(long *)(&DAT_00417818 + lVar19);
            if (iVar4 == 0) goto LAB_00402334;
            if (uVar10 < __size + __offset) goto LAB_0040233c;
            uVar18 = local_20 + __offset;
          }
          else {
            uVar10 = *(long *)(&DAT_00417800 + lVar19) +
                     *(long *)(&DAT_00417810 + lVar19) * *(long *)(&DAT_00417818 + lVar19);
LAB_00402334:
            uVar18 = __offset + __size;
            if (uVar10 < uVar18) {
LAB_0040233c:
              iVar4 = -1;
              fwrite("End of range reached, aborting\n",1,0x1f,stderr);
              goto LAB_00402364;
            }
            if ((&DAT_00417820)[lVar19] != '\0') {
              local_8 = CONCAT44(local_8._4_4_,(int)__offset);
              ioctl(iVar6,0x40084d06,&local_8);
              if ((&DAT_00417820)[lVar19] != '\x06') {
                iVar4 = ioctl(iVar6,0x40084d02,&local_8);
                pFVar2 = stderr;
                if (iVar4 != 0) {
                  iVar4 = -1;
                  piVar13 = __errno_location();
                  pcVar15 = (char *)(&DAT_004177f8)[lVar7 * 6];
                  pcVar14 = strerror(*piVar13);
                  fprintf(pFVar2,"MTD erase error on %s: %s\n",pcVar15,pcVar14);
                  goto LAB_00402364;
                }
              }
            }
            _Var8 = lseek(iVar6,__offset,0);
            pFVar2 = stderr;
            if (_Var8 == -1) {
              iVar4 = -1;
              pcVar15 = (char *)(&DAT_004177f8)[lVar7 * 6];
              piVar13 = __errno_location();
              pcVar14 = strerror(*piVar13);
              fprintf(pFVar2,"Seek error on %s: %s\n",pcVar15,pcVar14);
              goto LAB_00402364;
            }
            sVar9 = write(iVar6,(void *)((long)local_18 + uVar20),__size);
            pFVar2 = stderr;
            if (__size != sVar9) {
              iVar4 = -1;
              pcVar15 = (char *)(&DAT_004177f8)[lVar7 * 6];
              piVar13 = __errno_location();
              pcVar14 = strerror(*piVar13);
              fprintf(pFVar2,"Write error on %s: %s\n",pcVar15,pcVar14);
              goto LAB_00402364;
            }
            if ((&DAT_00417820)[lVar19] != '\0') {
              ioctl(iVar6,0x40084d05,&local_8);
            }
            uVar20 = uVar20 + __size;
          }
          __offset = uVar18;
        } while (uVar20 < uVar22);
        iVar4 = (int)uVar20;
        if (__n < uVar22) {
          free(local_18);
        }
        if (iVar4 < 0) goto LAB_00402364;
      }
      if (DAT_00417880 == 1) {
        lVar19 = (long)(int)DAT_00417858;
        lVar7 = lVar19 * 0x30;
        local_8 = CONCAT44((int)*(undefined8 *)(&DAT_00417810 + lVar7),
                           (int)*(long *)(&DAT_00417800 + lVar7));
        _Var8 = lseek(iVar3,*(long *)(&DAT_00417800 + lVar7) + 4,0);
        if ((int)_Var8 < 0) {
          fprintf(stderr,"Cannot seek to set the flag on %s \n",(char *)(&DAT_004177f8)[lVar19 * 6])
          ;
        }
        else {
          ioctl(iVar3,0x40084d06,&local_8);
          sVar12 = write(iVar3,&DAT_00417888,1);
          ioctl(iVar3,0x40084d05,&local_8);
          if ((int)sVar12 < 0) {
            perror("Could not set obsolete flag");
          }
        }
        iVar4 = 0;
      }
      else {
        iVar4 = 0;
      }
    }
    else {
      local_8 = __n;
      iVar4 = ioctl(iVar6,0x40084f00);
      if (iVar4 == 0) {
        sVar9 = (&DAT_00417808)[lVar17 * 6];
        pvVar16 = DAT_00417860;
        if (sVar9 != 0) {
          do {
            lVar19 = write(iVar6,pvVar16,sVar9);
            while (0 < lVar19) {
              pvVar16 = (void *)((long)pvVar16 + lVar19);
              sVar9 = sVar9 - lVar19;
              if (sVar9 == 0) goto LAB_004024a8;
              lVar19 = write(iVar6,pvVar16,sVar9);
            }
          } while ((lVar19 != 0) && (piVar13 = __errno_location(), *piVar13 == 4));
          iVar4 = -1;
          fprintf(stderr,"Cannot write %u bytes to ubi volume\n",(uint)sVar9);
          goto LAB_00402364;
        }
      }
LAB_004024a8:
      iVar4 = 0;
    }
  }
  else {
    if (DAT_00417880 == 0) goto LAB_00402190;
    if (DAT_00417880 == 2) {
      *DAT_00417870 = *DAT_00417870 + '\x01';
      goto LAB_00402190;
    }
    iVar4 = -1;
    fprintf(stderr,"Unimplemented flash scheme %u \n",DAT_00417880);
  }
LAB_00402364:
  iVar5 = fsync(iVar3);
  if (iVar5 != 0) {
    puVar11 = (uint *)__errno_location();
    pFVar2 = stderr;
    if ((*puVar11 & 0xfffffff7) != 0x16) {
      pcVar15 = (char *)(&DAT_004177f8)[(long)(int)DAT_00417858 * 6];
      pcVar14 = strerror(*puVar11);
      fprintf(pFVar2,"fsync failed on %s: %s\n",pcVar15,pcVar14);
    }
  }
  if (DAT_0041785c != 0) {
    iVar5 = fsync(iVar6);
    if (iVar5 != 0) {
      puVar11 = (uint *)__errno_location();
      pFVar2 = stderr;
      if ((*puVar11 & 0xfffffff7) != 0x16) {
        pcVar15 = (char *)(&DAT_004177f8)[(long)(int)DAT_00417858 * 6];
        pcVar14 = strerror(*puVar11);
        fprintf(pFVar2,"fsync failed on %s: %s\n",pcVar15,pcVar14);
      }
    }
    iVar6 = close(iVar6);
    pFVar2 = stderr;
    if (iVar6 != 0) {
      iVar4 = -1;
      pcVar15 = (char *)(&DAT_004177f8)[(long)(int)uVar21 * 6];
      piVar13 = __errno_location();
      pcVar14 = strerror(*piVar13);
      fprintf(pFVar2,"I/O error on %s: %s\n",pcVar15,pcVar14);
    }
  }
LAB_004023d8:
  iVar3 = close(iVar3);
  pFVar2 = stderr;
  if (iVar3 != 0) {
    iVar4 = -1;
    pcVar15 = (char *)(&DAT_004177f8)[(long)(int)DAT_00417858 * 6];
    piVar13 = __errno_location();
    pcVar14 = strerror(*piVar13);
    fprintf(pFVar2,"I/O error on %s: %s\n",pcVar15,pcVar14);
  }
  return iVar4;
}

