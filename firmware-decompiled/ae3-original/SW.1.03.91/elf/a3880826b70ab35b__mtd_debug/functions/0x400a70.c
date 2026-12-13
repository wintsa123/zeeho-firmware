// 功能：功能未能确认；可见对 strcmp、open64 的调用。
// rea decompile_all
// name: FUN_00400a70
// address: 0x400a70
// body: available
// range: 0x400a70-0x401323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bc77091deb02571badb825a4ba2454c57a95a3d134fff886eab4f1c0a0549d07
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x400acc to 0x400910 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00400a70(int param_1,long param_2)

{
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
  int iVar4;
  int __fd;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  void *pvVar9;
  ssize_t sVar10;
  FILE *__stream;
  size_t sVar11;
  char *pcVar12;
  uint uVar13;
  undefined4 uVar14;
  int *piVar15;
  uint *puVar16;
  int iVar17;
  uint uVar18;
  ulong uVar19;
  int local_24;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (param_1 == 3) {
    iVar4 = strcmp(*(char **)(param_2 + 8),"info");
    if (iVar4 == 0) {
      iVar4 = 0;
      uVar13 = 0;
      goto LAB_00400b38;
    }
  }
  else if (param_1 == 6) {
    pcVar12 = *(char **)(param_2 + 8);
    iVar4 = strcmp(pcVar12,"read");
    if (iVar4 == 0) {
      iVar4 = 1;
      uVar13 = 0;
LAB_00400b38:
      __fd = open64(*(char **)(param_2 + 0x10),uVar13 | 0x101000);
      if (__fd < 0) {
        pcVar12 = "%s: error!: open()\n";
      }
      else {
        if (iVar4 == 2) {
          uVar6 = strtoll(*(char **)(param_2 + 0x18),(char **)0x0,0);
          uVar7 = strtoul(*(char **)(param_2 + 0x20),(char **)0x0,0);
          pcVar12 = *(char **)(param_2 + 0x28);
          uVar8 = lseek64(__fd,uVar6,0);
          if (uVar6 == uVar8) {
            __stream = fopen64(pcVar12,"r");
            if (__stream != (FILE *)0x0) {
              uVar8 = uVar7 & 0xffffffff;
              uVar19 = uVar7 & 0xffffffff;
              while( true ) {
                uVar13 = (uint)uVar19;
                pvVar9 = malloc((long)(int)uVar13);
                if (pvVar9 != (void *)0x0) break;
                fprintf(stderr,"%s: malloc(%#x) failed\n","file_to_flash",uVar13);
                if (uVar13 == 0x10000) {
                  perror("malloc()");
                  goto LAB_00401190;
                }
                uVar19 = 0x10000;
                fprintf(stderr,"%s: trying buffer size %#x\n","file_to_flash",0x10000);
              }
              do {
                uVar18 = (uint)uVar8;
                uVar13 = (uint)uVar19;
                if ((int)uVar18 < (int)(uint)uVar19) {
                  uVar13 = uVar18;
                }
                uVar19 = (ulong)uVar13;
                sVar11 = fread(pvVar9,(long)(int)uVar13,1,__stream);
                if ((sVar11 != 1) || (iVar4 = ferror(__stream), iVar4 != 0)) {
                  fprintf(stderr,"%s: fread, size %#x, n %#x\n","file_to_flash",uVar13,uVar18);
                  pcVar12 = "fread()";
LAB_004011f4:
                  perror(pcVar12);
                  free(pvVar9);
LAB_00401190:
                  fclose(__stream);
                  goto LAB_00400f54;
                }
                sVar10 = write(__fd,pvVar9,(long)(int)uVar13);
                if ((int)sVar10 < 0) {
                  fprintf(stderr,"%s: write, size %#x, n %#x\n","file_to_flash",uVar13,uVar18);
                  pcVar12 = "write()";
                  goto LAB_004011f4;
                }
                uVar8 = (ulong)(uVar18 - uVar13);
              } while (0 < (int)(uVar18 - uVar13));
              free(pvVar9);
              fclose(__stream);
              printf("Copied %d bytes from %s to address 0x%.8lx in flash\n",(int)uVar7,pcVar12,
                     uVar6);
              uVar14 = 0;
              goto LAB_00400f68;
            }
            pcVar12 = "fopen()";
          }
          else {
LAB_00400e8c:
            pcVar12 = "lseek()";
          }
LAB_00400e94:
          perror(pcVar12);
LAB_00400f54:
          uVar14 = 1;
        }
        else {
          if (iVar4 == 3) {
            uVar6 = strtoul(*(char **)(param_2 + 0x18),(char **)0x0,0);
            uVar7 = strtoul(*(char **)(param_2 + 0x20),(char **)0x0,0);
            local_20 = (uint)uVar6;
            local_1c = (uint)uVar7;
            iVar4 = ioctl(__fd,0x40084d02,&local_20);
            if (iVar4 < 0) {
              pcVar12 = "MEMERASE";
              goto LAB_00400e94;
            }
            fprintf(stderr,"Erased %d bytes from address 0x%.8x in flash\n",(uint)uVar7,(uint)uVar6)
            ;
          }
          else if (iVar4 == 1) {
            uVar6 = strtoll(*(char **)(param_2 + 0x18),(char **)0x0,0);
            uVar7 = strtoul(*(char **)(param_2 + 0x20),(char **)0x0,0);
            pcVar12 = *(char **)(param_2 + 0x28);
            uVar8 = lseek64(__fd,uVar6,0);
            if (uVar6 != uVar8) goto LAB_00400e8c;
            iVar4 = creat64(pcVar12,0x1b6);
            if (iVar4 < 0) {
              perror("creat()");
              uVar14 = 1;
              goto LAB_00400f68;
            }
            uVar19 = uVar7 & 0xffffffff;
            uVar8 = uVar7 & 0xffffffff;
            while( true ) {
              uVar13 = (uint)uVar8;
              pvVar9 = malloc((long)(int)uVar13);
              if (pvVar9 != (void *)0x0) break;
              fprintf(stderr,"%s: malloc(%#x)\n","flash_to_file",uVar13);
              if (uVar13 == 0x10000) {
                pcVar12 = "malloc()";
                goto LAB_00400e94;
              }
              uVar8 = 0x10000;
              fprintf(stderr,"%s: trying buffer size %#x\n","flash_to_file",0x10000);
            }
            do {
              uVar18 = (uint)uVar19;
              uVar13 = (uint)uVar8;
              if ((int)uVar18 < (int)(uint)uVar8) {
                uVar13 = uVar18;
              }
              uVar8 = (ulong)uVar13;
              sVar10 = read(__fd,pvVar9,(long)(int)uVar13);
              uVar5 = (uint)sVar10;
              if ((int)uVar5 < 0) {
                fprintf(stderr,"%s: read, size %#x, n %#x\n","flash_to_file",uVar13,uVar18);
                pcVar12 = "read()";
LAB_00400f40:
                perror(pcVar12);
LAB_00400f44:
                close(iVar4);
                free(pvVar9);
                goto LAB_00400f54;
              }
              if ((int)uVar5 < (int)uVar13) {
                fprintf(stderr,"%s: short read, requested %#x, read %#x\n","flash_to_file",uVar13,
                        uVar5);
              }
              sVar10 = write(iVar4,pvVar9,(long)(int)uVar5);
              uVar5 = (uint)sVar10;
              if ((int)uVar5 < 0) {
                fprintf(stderr,"%s: write, size %#x, n %#x\n","flash_to_file",uVar13,uVar18);
                pcVar12 = "write()";
                goto LAB_00400f40;
              }
              if (uVar5 != uVar13) {
                fprintf(stderr,"Couldn\'t copy entire buffer to %s. (%d/%d bytes copied)\n",pcVar12,
                        uVar5,uVar13);
                goto LAB_00400f44;
              }
              uVar19 = (ulong)(uVar18 - uVar13);
            } while (0 < (int)(uVar18 - uVar13));
            free(pvVar9);
            close(iVar4);
            printf("Copied %zu bytes from address 0x%.8lx in flash to %s\n",uVar7,uVar6,pcVar12);
          }
          else {
            iVar4 = ioctl(__fd,0x80204d01,&local_20);
            if (iVar4 < 0) {
              pcVar12 = "MEMGETINFO";
LAB_00400bb4:
              perror(pcVar12);
            }
            else {
              iVar4 = ioctl(__fd,0x80044d07,&local_24);
              if (iVar4 == 0) {
                piVar15 = &DAT_004120e0;
                for (iVar17 = 0; iVar17 < local_24; iVar17 = iVar17 + 1) {
                  *piVar15 = iVar17;
                  iVar4 = ioctl(__fd,0xc0104d08,piVar15 + -3);
                  if (iVar4 != 0) goto LAB_00400c4c;
                  piVar15 = piVar15 + 4;
                }
              }
              else {
LAB_00400c4c:
                if (iVar4 < 0) {
                  pcVar12 = "MEMGETREGIONCOUNT";
                  goto LAB_00400bb4;
                }
              }
              printf("mtd.type = ");
              switch((undefined1)local_20) {
              case 0:
                pcVar12 = "MTD_ABSENT";
                break;
              case 1:
                pcVar12 = "MTD_RAM";
                break;
              case 2:
                pcVar12 = "MTD_ROM";
                break;
              case 3:
                pcVar12 = "MTD_NORFLASH";
                break;
              case 4:
                pcVar12 = "MTD_NANDFLASH";
                break;
              default:
                pcVar12 = "(unknown type - new MTD API maybe?)";
                break;
              case 6:
                pcVar12 = "MTD_DATAFLASH";
                break;
              case 7:
                pcVar12 = "MTD_UBIVOLUME";
                break;
              case 8:
                pcVar12 = "MTD_MLCNANDFLASH";
              }
              printf(pcVar12);
              printf("\nmtd.flags = ");
              if (local_1c == 0) {
                pcVar12 = "MTD_CAP_ROM";
LAB_00400c84:
                printf(pcVar12);
              }
              else {
                if (local_1c == 0x1c00) {
                  pcVar12 = "MTD_CAP_RAM";
                  goto LAB_00400c84;
                }
                if (local_1c == 0xc00) {
                  pcVar12 = "MTD_CAP_NORFLASH";
                  goto LAB_00400c84;
                }
                if (local_1c == 0x400) {
                  pcVar12 = "MTD_CAP_NANDFLASH";
                  goto LAB_00400c84;
                }
                bVar3 = true;
                for (puVar16 = &DAT_00401578; *(long *)(puVar16 + -2) != 0; puVar16 = puVar16 + 4) {
                  if ((local_1c & *puVar16) != 0) {
                    if (bVar3) {
                      bVar3 = false;
                      printf("%s");
                    }
                    else {
                      printf(" | %s");
                    }
                  }
                }
              }
              printf("\nmtd.size = ");
              puVar16 = &DAT_004120d4;
              FUN_00401424(local_18);
              printf("\nmtd.erasesize = ");
              FUN_00401424(local_14);
              printf("\nmtd.writesize = ");
              FUN_00401424(local_10);
              printf("\nmtd.oobsize = ");
              FUN_00401424(local_c);
              printf("\nregions = %d\n\n",local_24);
              for (iVar4 = 0; iVar4 < local_24; iVar4 = iVar4 + 1) {
                printf("region[%d].offset = 0x%.8x\nregion[%d].erasesize = ",iVar4,*puVar16,iVar4);
                FUN_00401424(puVar16[1]);
                puVar1 = puVar16 + 2;
                puVar2 = puVar16 + 3;
                puVar16 = puVar16 + 4;
                printf("\nregion[%d].numblocks = %d\nregion[%d].regionindex = %d\n",iVar4,*puVar1,
                       iVar4,*puVar2);
              }
            }
          }
          uVar14 = 0;
        }
LAB_00400f68:
        iVar4 = close(__fd);
        if (-1 < iVar4) {
          return uVar14;
        }
        pcVar12 = "%s: error!: close()\n";
      }
      fprintf(stderr,pcVar12,"mtd_debug");
      iVar4 = -1;
      goto LAB_00400acc;
    }
    iVar4 = strcmp(pcVar12,"write");
    if (iVar4 == 0) {
      iVar4 = 2;
      goto LAB_00400b08;
    }
  }
  else if ((param_1 == 5) && (iVar4 = strcmp(*(char **)(param_2 + 8),"erase"), iVar4 == 0)) {
    iVar4 = 3;
LAB_00400b08:
    uVar13 = 2;
    goto LAB_00400b38;
  }
  fprintf(stderr,
          "usage: %1$s info <device>\n       %1$s read <device> <offset> <len> <dest-filename>\n       %1$s write <device> <offset> <len> <source-filename>\n       %1$s erase <device> <offset> <len>\n"
          ,"mtd_debug");
  iVar4 = 1;
LAB_00400acc:
                    /* WARNING: Subroutine does not return */
  exit(iVar4);
}

