// 功能：功能未能确认；可见对 fopen64、__errno_location 的调用。
// rea decompile_all
// name: FUN_0041c854
// address: 0x41c854
// body: available
// range: 0x41c854-0x41cfaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0041c854(char *param_1,long *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  long *__ptr;
  FILE *__stream;
  int *piVar5;
  char *pcVar6;
  long *plVar7;
  long lVar8;
  char *pcVar9;
  size_t __n;
  void *pvVar10;
  int iVar11;
  void *__ptr_00;
  long *plVar12;
  long *plVar13;
  int iVar14;
  long *plVar15;
  byte bVar16;
  uint uVar17;
  int iVar18;
  char *local_a08;
  long *local_a00;
  undefined4 local_9e4;
  char *local_9e0;
  char *local_9d8;
  undefined1 auStack_9d0 [512];
  undefined1 auStack_7d0 [2000];
  
  local_9e4 = 0;
  if (param_1 != (char *)0x0) {
    if (param_2 == (long *)0x0) {
      __ptr = (long *)FUN_00412374(0);
      if (__ptr == (long *)0x0) {
        FUN_004161dc(5,"Failed to allocate config file structure");
        return (long *)0x0;
      }
    }
    else {
      __ptr = param_2;
    }
    local_a00 = (long *)*__ptr;
    plVar12 = local_a00;
    do {
      plVar13 = plVar12;
      if (plVar13 == (long *)0x0) break;
      plVar12 = (long *)*plVar13;
    } while ((long *)*plVar13 != (long *)0x0);
    plVar15 = (long *)__ptr[3];
    plVar12 = plVar15;
    while ((plVar12 != (long *)0x0 && ((long *)*plVar12 != (long *)0x0))) {
      plVar12 = (long *)*plVar12;
    }
    FUN_004161dc(2,"Reading configuration file \'%s\'",param_1);
    __stream = fopen64(param_1,"r");
    if (__stream == (FILE *)0x0) {
      piVar5 = __errno_location();
      pcVar6 = strerror(*piVar5);
      FUN_004161dc(5,"Failed to open config file \'%s\', error: %s",param_1,pcVar6);
      if (param_2 != __ptr) {
        free(__ptr);
      }
    }
    else {
      iVar11 = 0;
      iVar14 = 0;
      iVar18 = 0;
LAB_0041cae8:
      lVar8 = FUN_0041c5b8(auStack_9d0,0x200,__stream,&local_9e4,&local_9e0);
      pcVar6 = local_9e0;
      if (lVar8 != 0) {
        iVar3 = strcmp(local_9e0,"network={");
        if (iVar3 == 0) {
          FUN_004161dc(1,"Line: %d - start of a new network block",local_9e4);
          plVar7 = (long *)FUN_0041b438(0x460);
          if (plVar7 != (long *)0x0) {
            *(int *)(plVar7 + 2) = iVar14;
            plVar7[0x78] = (long)(plVar7 + 0x78);
            iVar3 = 0;
            plVar7[0x79] = (long)(plVar7 + 0x78);
            FUN_004109d8();
            while (lVar8 = FUN_0041c5b8(auStack_7d0,2000,__stream,&local_9e4,&local_9d8),
                  pcVar6 = local_9d8, lVar8 != 0) {
              local_a08 = local_9d8;
              iVar4 = strcmp(local_9d8,"}");
              if (iVar4 == 0) goto LAB_0041ca08;
              pcVar6 = strchr(pcVar6,0x3d);
              if (pcVar6 == (char *)0x0) {
                pcVar6 = "Line %d: Invalid SSID line \'%s\'.";
LAB_0041cb78:
                iVar3 = iVar3 + 1;
                FUN_004161dc(5,pcVar6,local_9e4,local_a08);
              }
              else {
                local_a08 = pcVar6 + 1;
                *pcVar6 = '\0';
                if ((pcVar6[1] == '\"') && (pcVar6 = strchr(pcVar6 + 2,0x22), pcVar6 == (char *)0x0)
                   ) {
                  pcVar6 = "Line %d: invalid quotation \'%s\'.";
                  goto LAB_0041cb78;
                }
                iVar4 = FUN_00410a1c(plVar7,local_9d8,local_a08,local_9e4);
                iVar3 = iVar3 - (iVar4 >> 0x1f);
              }
            }
            iVar3 = iVar3 + 1;
            FUN_004161dc(5,"Line %d: network block was not terminated properly.",local_9e4);
LAB_0041ca08:
            uVar2 = local_9e4;
            uVar17 = 0;
            if (plVar7[0x12] != 0) {
              bVar1 = (int)plVar7[0x11] != 0;
              if (bVar1) {
                FUN_004161dc(5,"Line %d: both PSK and passphrase configured.",local_9e4);
              }
              uVar17 = (uint)bVar1;
              FUN_00410e34(plVar7);
            }
            if ((int)plVar7[0x68] == 2) {
              *(undefined4 *)((long)plVar7 + 0x3d4) = 1;
            }
            if (((*(uint *)(plVar7 + 0x17) >> 4 & 1) != 0) &&
               ((*(uint *)((long)plVar7 + 0xb4) & 0x351) == 0)) {
              FUN_004161dc(2,
                           "Line %d: removed CCMP from group cipher list since it was not allowed for pairwise cipher"
                           ,uVar2);
              *(uint *)(plVar7 + 0x17) = *(uint *)(plVar7 + 0x17) & 0xffffffef;
            }
            if (((int)plVar7[0x67] == 5) && ((int)plVar7[0x18] != 0x400 && (int)plVar7[0x18] != 4))
            {
              uVar17 = uVar17 + 1;
              FUN_004161dc(5,"Line %d: key_mgmt for mesh network should be open or SAE",uVar2);
            }
            if (iVar3 + uVar17 == 0) {
              if (local_a00 == (long *)0x0) {
                local_a00 = plVar7;
              }
              else {
                *plVar13 = (long)plVar7;
              }
              iVar3 = FUN_00410400(__ptr,plVar7);
              if (iVar3 != 0) {
                iVar11 = iVar11 + 1;
                FUN_004161dc(5,"Line %d: failed to add network block to priority list.",local_9e4);
              }
              plVar13 = plVar7;
              iVar14 = iVar14 + 1;
              goto LAB_0041cae8;
            }
            FUN_00410558(plVar7);
          }
          iVar11 = iVar11 + 1;
          FUN_004161dc(5,"Line %d: failed to parse network block.",local_9e4);
          iVar14 = iVar14 + 1;
          goto LAB_0041cae8;
        }
        iVar3 = strcmp(pcVar6,"cred={");
        if (iVar3 != 0) {
          iVar3 = strncmp(pcVar6,"blob-base64-",0xc);
          if (iVar3 == 0) {
            pcVar6 = pcVar6 + 0xc;
            pcVar9 = strchr(pcVar6,0x3d);
            if (pcVar9 == (char *)0x0) {
              FUN_004161dc(5,"Line %d: no blob name terminator",local_9e4);
            }
            else {
              *pcVar9 = '\0';
              FUN_004161dc(1,"Line: %d - start of a new named blob \'%s\'",local_9e4,pcVar6);
              local_a08 = (char *)0x0;
              __ptr_00 = (void *)0x0;
              while( true ) {
                lVar8 = FUN_0041c5b8(auStack_7d0,0x100,__stream,&local_9e4,&local_9d8);
                pcVar9 = local_9d8;
                bVar16 = 0;
                if (lVar8 == 0) break;
                iVar3 = strcmp(local_9d8,"}");
                if (iVar3 == 0) {
                  bVar16 = 1;
                  break;
                }
                __n = strlen(pcVar9);
                pvVar10 = realloc(__ptr_00,__n + (long)local_a08);
                if (pvVar10 == (void *)0x0) {
                  pcVar9 = "Line %d: not enough memory for blob";
                  goto LAB_0041ce90;
                }
                memcpy((void *)((long)pvVar10 + (long)local_a08),pcVar9,__n);
                __ptr_00 = pvVar10;
                local_a08 = (char *)(__n + (long)local_a08);
              }
              bVar1 = (bool)(bVar16 ^ 1);
              if (__ptr_00 == (void *)0x0) {
                bVar1 = true;
              }
              if (bVar1) {
                pcVar9 = "Line %d: blob was not terminated properly";
LAB_0041ce90:
                FUN_004161dc(5,pcVar9,local_9e4);
LAB_0041ce98:
                free(__ptr_00);
              }
              else {
                plVar7 = (long *)FUN_0041b438(0x20);
                if (plVar7 == (long *)0x0) goto LAB_0041ce98;
                pcVar9 = strdup(pcVar6);
                *plVar7 = (long)pcVar9;
                lVar8 = FUN_00490358(__ptr_00,local_a08,plVar7 + 2);
                plVar7[1] = lVar8;
                free(__ptr_00);
                if ((*plVar7 != 0) && (plVar7[1] != 0)) {
                  FUN_00412340(__ptr,plVar7);
                  goto LAB_0041cae8;
                }
                FUN_004120cc(plVar7);
              }
              FUN_004161dc(5,"Line %d: failed to read blob %s",local_9e4,pcVar6);
            }
            FUN_004161dc(5,"Line %d: failed to process blob.",local_9e4);
          }
          else {
            iVar3 = FUN_004126f4(__ptr,pcVar6,local_9e4);
            if (-1 < iVar3) goto LAB_0041cae8;
            FUN_004161dc(5,"Line %d: Invalid configuration line \'%s\'.",local_9e4,local_9e0);
          }
          iVar11 = iVar11 + 1;
          goto LAB_0041cae8;
        }
        iVar3 = iVar18 + 1;
        FUN_004161dc(1,"Line: %d - start of a new cred block",local_9e4);
        plVar7 = (long *)FUN_0041b438(0x478);
        if (plVar7 != (long *)0x0) {
          *(int *)(plVar7 + 1) = iVar18;
          *(undefined4 *)((long)plVar7 + 0x474) = 1;
          iVar18 = 0;
          while (lVar8 = FUN_0041c5b8(auStack_7d0,0x100,__stream,&local_9e4,&local_9d8),
                pcVar6 = local_9d8, lVar8 != 0) {
            iVar4 = strcmp(local_9d8,"}");
            if (iVar4 == 0) {
              if (iVar18 != 0) goto LAB_0041cca4;
              if (plVar15 == (long *)0x0) {
                plVar12 = plVar7;
                plVar15 = plVar7;
                iVar18 = iVar3;
              }
              else {
                *plVar12 = (long)plVar7;
                plVar12 = plVar7;
                iVar18 = iVar3;
              }
              goto LAB_0041cae8;
            }
            pcVar9 = strchr(pcVar6,0x3d);
            if (pcVar9 == (char *)0x0) {
              pcVar9 = "Line %d: Invalid cred line \'%s\'.";
LAB_0041cd00:
              iVar18 = iVar18 + 1;
              FUN_004161dc(5,pcVar9,local_9e4,pcVar6);
            }
            else {
              pcVar6 = pcVar9 + 1;
              *pcVar9 = '\0';
              if ((pcVar9[1] == '\"') && (pcVar9 = strchr(pcVar9 + 2,0x22), pcVar9 == (char *)0x0))
              {
                pcVar9 = "Line %d: invalid quotation \'%s\'.";
                goto LAB_0041cd00;
              }
              iVar4 = FUN_00410e8c(plVar7,local_9d8,pcVar6,local_9e4);
              iVar18 = iVar18 - (iVar4 >> 0x1f);
            }
          }
          FUN_004161dc(5,"Line %d: cred block was not terminated properly.",local_9e4);
LAB_0041cca4:
          FUN_00410794(plVar7);
        }
        iVar11 = iVar11 + 1;
        FUN_004161dc(5,"Line %d: failed to parse cred block.",local_9e4);
        iVar18 = iVar3;
        goto LAB_0041cae8;
      }
      fclose(__stream);
      *__ptr = (long)local_a00;
      FUN_004124c4(__ptr);
      __ptr[3] = (long)plVar15;
      if (iVar11 == 0) {
        return __ptr;
      }
      if (param_2 != __ptr) {
        FUN_00412140(__ptr);
      }
    }
  }
  return (long *)0x0;
}

