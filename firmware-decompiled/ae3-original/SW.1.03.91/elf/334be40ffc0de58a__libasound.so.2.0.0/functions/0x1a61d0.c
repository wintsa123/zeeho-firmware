// 功能：功能未能确认；可见对 strdup、strcmp 的调用。
// rea decompile_all
// name: FUN_001a61d0
// address: 0x1a61d0
// body: available
// range: 0x1a61d0-0x1a69eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a61d0(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5)

{
  long lVar1;
  byte bVar2;
  byte *pbVar3;
  ulong uVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  ushort **ppuVar8;
  int *piVar9;
  ulong uVar10;
  void *__buf;
  undefined8 uVar11;
  long lVar12;
  char *pcVar13;
  char *__s1;
  undefined8 *puVar14;
  char *pcVar15;
  void *pvVar16;
  long local_a8;
  byte *local_a0;
  void *local_98;
  void *local_90;
  char *local_88;
  char *local_80 [6];
  ulong local_50;
  
  puVar14 = (undefined8 *)*param_2;
  iVar7 = 0;
  __s1 = (char *)0x0;
  local_a8 = 0;
LAB_001a6224:
  if (puVar14 == param_2) {
    free(__s1);
    return 0;
  }
  switch(*(undefined4 *)(puVar14 + 2)) {
  case 1:
    __s1 = strdup((char *)puVar14[3]);
    if (__s1 == (char *)0x0) {
      iVar7 = -0xc;
      goto LAB_001a6534;
    }
    break;
  case 2:
  case 5:
  case 6:
    if (__s1 == (char *)0x0) {
      if (*(int *)(param_1 + 0x148) == 0) {
        local_88 = (char *)0x0;
        local_80[0] = (char *)0x0;
        iVar7 = FUN_001a6158(&local_88,"PlaybackCTL",param_3,param_4,param_5);
        if (iVar7 < 0 && iVar7 != -2) {
          uVar11 = 0x18e;
LAB_001a62b8:
          (*(code *)snd_lib_error)("main.c",uVar11,"execute_sequence",0,"cdev is not defined!");
          return iVar7;
        }
        iVar7 = FUN_001a6158(local_80,"CaptureCTL",param_3,param_4,param_5);
        pcVar15 = local_80[0];
        __s1 = local_88;
        if (iVar7 < 0 && iVar7 != -2) {
          free(local_88);
          uVar11 = 0x197;
          goto LAB_001a62b8;
        }
        if (local_88 == (char *)0x0) {
          __s1 = local_80[0];
          if (local_80[0] == (char *)0x0) {
            uVar11 = 0x19c;
            goto LAB_001a63d8;
          }
        }
        else {
          if ((local_80[0] != (char *)0x0) && (iVar7 = strcmp(local_88,local_80[0]), iVar7 != 0)) {
            free(__s1);
            free(local_80[0]);
            uVar11 = 0x1a4;
LAB_001a63d8:
            (*(code *)snd_lib_error)("main.c",uVar11,"execute_sequence",0,"cdev is not defined!");
            return -0x16;
          }
          free(pcVar15);
        }
      }
      else {
        if (*(char **)(param_1 + 0x150) == (char *)0x0) {
          uVar11 = 0x17e;
          goto LAB_001a62b8;
        }
        __s1 = strndup(*(char **)(param_1 + 0x150),0x1000);
        if (__s1 == (char *)0x0) {
          return -0xc;
        }
      }
    }
    if (local_a8 != 0) {
LAB_001a646c:
      lVar1 = local_a8;
      uVar11 = puVar14[3];
      iVar6 = *(int *)(puVar14 + 2);
      snd_ctl_elem_id_malloc(&local_98);
      snd_ctl_elem_value_malloc(&local_90);
      snd_ctl_elem_info_malloc(&local_88);
      iVar7 = __snd_ctl_ascii_elem_id_parse(local_98,uVar11,&local_a0);
      if (-1 < iVar7) {
        while( true ) {
          pbVar3 = local_a0;
          bVar2 = *local_a0;
          if (bVar2 == 0) goto LAB_001a69b8;
          ppuVar8 = __ctype_b_loc();
          if (((*ppuVar8)[bVar2] >> 0xd & 1) == 0) break;
          local_a0 = pbVar3 + 1;
        }
        snd_ctl_elem_info_set_id(local_88,local_98);
        iVar7 = snd_ctl_elem_info(lVar1,local_88);
        if (iVar7 < 0) goto LAB_001a64a8;
        if (iVar6 == 6) {
          iVar7 = snd_ctl_elem_info_is_tlv_writable(local_88);
          if (iVar7 == 0) goto LAB_001a67c0;
          iVar6 = open64((char *)local_a0,0);
          if (iVar6 < 0) {
            piVar9 = __errno_location();
            pvVar16 = (void *)0x0;
            iVar7 = -*piVar9;
          }
          else {
            iVar7 = FUN_001b07c0(iVar6,local_80);
            uVar4 = local_50;
            if (iVar7 == -1) {
              piVar9 = __errno_location();
              pvVar16 = (void *)0x0;
              iVar7 = -*piVar9;
            }
            else {
              if ((local_50 - 8 < 0xfffff9) && ((local_50 & 3) == 0)) {
                pvVar16 = malloc(local_50);
                uVar10 = read(iVar6,pvVar16,uVar4);
                if ((long)uVar10 < 0 || uVar4 != uVar10) {
                  free(pvVar16);
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(1000,0x1a6700);
                  (*pcVar5)();
                }
                if (uVar4 == (ulong)*(uint *)((long)pvVar16 + 4) + 8) {
                  iVar7 = 0;
                  goto LAB_001a6664;
                }
                (*(code *)snd_lib_error)("main.c",0xd4,"read_tlv_file",0,"Invalid tlv size: %d");
                free(pvVar16);
              }
              else {
                (*(code *)snd_lib_error)
                          ("main.c",0xc1,"read_tlv_file",0,
                           "File size should be less than 16 MB and multiple of 4");
              }
              pvVar16 = (void *)0x0;
              iVar7 = -0x16;
            }
LAB_001a6664:
            close(iVar6);
          }
          if ((-1 < iVar7) && (iVar7 = snd_ctl_elem_tlv_write(lVar1,local_98,pvVar16), 0 < iVar7)) {
            iVar7 = 0;
          }
          goto LAB_001a65e4;
        }
        snd_ctl_elem_value_set_id(local_90,local_98);
        iVar7 = snd_ctl_elem_read(lVar1,local_90);
        pcVar15 = local_88;
        pvVar16 = local_90;
        pbVar3 = local_a0;
        if (iVar7 < 0) goto LAB_001a64a8;
        if (iVar6 != 5) {
          iVar7 = snd_ctl_ascii_value_parse(lVar1,local_90,local_88,local_a0);
          goto LAB_001a67ec;
        }
        iVar7 = snd_ctl_elem_info_get_type(local_88);
        if (iVar7 != 4) {
          (*(code *)snd_lib_error)("main.c",0xee,"binary_file_parse",0,"only support byte type!");
          goto LAB_001a67c0;
        }
        iVar6 = open64((char *)pbVar3,0);
        if (iVar6 < 0) {
          piVar9 = __errno_location();
          iVar7 = -*piVar9;
        }
        else {
          iVar7 = FUN_001b07b0(pbVar3,local_80);
          uVar4 = local_50;
          if (iVar7 == -1) {
            piVar9 = __errno_location();
            iVar7 = -*piVar9;
          }
          else {
            uVar10 = snd_ctl_elem_info_get_count(pcVar15);
            if ((uVar4 == (uVar10 & 0xffffffff)) && (uVar4 < 0x201)) {
              __buf = malloc(uVar4);
              if (__buf == (void *)0x0) {
                iVar7 = -0xc;
              }
              else {
                uVar10 = read(iVar6,__buf,uVar4);
                if ((long)uVar10 < 0 || uVar4 != uVar10) {
                  piVar9 = __errno_location();
                  iVar7 = -*piVar9;
                }
                else {
                  for (uVar10 = 0; uVar4 != uVar10; uVar10 = uVar10 + 1) {
                    snd_ctl_elem_value_set_byte
                              (pvVar16,uVar10 & 0xffffffff,*(undefined1 *)((long)__buf + uVar10));
                  }
                  iVar7 = 0;
                }
                free(__buf);
              }
            }
            else {
              iVar7 = -0x16;
              (*(code *)snd_lib_error)
                        ("main.c",0xfe,"binary_file_parse",0,"invalid parameter size %d!",uVar4);
            }
          }
          close(iVar6);
        }
LAB_001a67ec:
        if ((-1 < iVar7) && (iVar7 = snd_ctl_elem_write(lVar1,local_90), 0 < iVar7)) {
          iVar7 = 0;
        }
      }
LAB_001a64a8:
      pvVar16 = (void *)0x0;
      goto LAB_001a65e4;
    }
    pcVar15 = *(char **)(param_1 + 0x140);
    if (pcVar15 != (char *)0x0) {
      iVar7 = strcmp(__s1,pcVar15);
      if (iVar7 == 0) {
        local_a8 = *(long *)(param_1 + 0x138);
        goto LAB_001a646c;
      }
      free(pcVar15);
      *(undefined8 *)(param_1 + 0x140) = 0;
      snd_ctl_close(*(undefined8 *)(param_1 + 0x138));
      *(undefined8 *)(param_1 + 0x138) = 0;
    }
    iVar7 = snd_ctl_open(&local_a8,__s1,0);
    if (-1 < iVar7) {
      pcVar15 = strdup(__s1);
      *(char **)(param_1 + 0x140) = pcVar15;
      if (pcVar15 != (char *)0x0) {
        *(long *)(param_1 + 0x138) = local_a8;
        goto LAB_001a646c;
      }
      iVar7 = -0xc;
      snd_ctl_close();
    }
    pcVar13 = "unable to open ctl device \'%s\'";
    uVar11 = 0x1b0;
    pcVar15 = __s1;
    goto LAB_001a6528;
  case 3:
    usleep(*(__useconds_t *)(puVar14 + 3));
    break;
  case 4:
    iVar7 = system((char *)puVar14[3]);
    goto LAB_001a6938;
  case 7:
    iVar7 = *(int *)(puVar14 + 4);
    lVar12 = puVar14[3];
    *(undefined4 *)(param_1 + 0x148) = 1;
    *(char **)(param_1 + 0x150) = __s1;
    lVar1 = lVar12 + 0x40;
    if (iVar7 != 0) {
      lVar1 = lVar12 + 0x30;
    }
    iVar7 = FUN_001a61d0(param_1,lVar1,lVar12 + 0x78,*(long *)(param_1 + 0xe0) + 0x88,param_1 + 0xd0
                        );
    *(undefined4 *)(param_1 + 0x148) = 0;
    *(undefined8 *)(param_1 + 0x150) = 0;
LAB_001a6938:
    if (iVar7 < 0) goto LAB_001a6534;
    break;
  default:
    (*(code *)snd_lib_error)("main.c",0x1d0,"execute_sequence",0,"unknown sequence command %i");
  }
  goto LAB_001a6924;
LAB_001a69b8:
  (*(code *)snd_lib_error)("main.c",300,"execute_cset",0,"undefined value for cset >%s<",uVar11);
LAB_001a67c0:
  pvVar16 = (void *)0x0;
  iVar7 = -0x16;
LAB_001a65e4:
  if (local_98 != (void *)0x0) {
    free(local_98);
  }
  if (local_90 != (void *)0x0) {
    free(local_90);
  }
  if (local_88 != (char *)0x0) {
    free(local_88);
  }
  if (pvVar16 != (void *)0x0) {
    free(pvVar16);
  }
  if (iVar7 != 0) {
    pcVar13 = "unable to execute cset \'%s\'\n";
    uVar11 = 0x1b6;
    pcVar15 = (char *)puVar14[3];
LAB_001a6528:
    (*(code *)snd_lib_error)("main.c",uVar11,"execute_sequence",0,pcVar13,pcVar15);
LAB_001a6534:
    free(__s1);
    return iVar7;
  }
LAB_001a6924:
  puVar14 = (undefined8 *)*puVar14;
  goto LAB_001a6224;
}

