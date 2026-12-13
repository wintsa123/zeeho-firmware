// 功能：功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001063f0
// address: 0x1063f0
// body: available
// range: 0x1063f0-0x106c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001063f0(undefined8 param_1,long param_2,uint param_3,undefined4 param_4,
                 undefined8 *param_5)

{
  byte bVar1;
  byte *__ptr;
  undefined8 *puVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  undefined8 uVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  ulong __nmemb;
  uint uVar10;
  int iVar11;
  char *extraout_x9;
  long extraout_x9_00;
  long extraout_x9_01;
  byte *pbVar12;
  byte *extraout_x10;
  long extraout_x10_00;
  void *pvVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  void *pvVar17;
  uint local_54;
  undefined1 local_40;
  int local_2c;
  void *local_28;
  byte local_18;
  char local_17;
  byte local_10;
  char local_f;
  byte local_8;
  byte local_7;
  
  __ptr = malloc(0x28);
  if (__ptr == (byte *)0x0) {
    return 0xfffffff5;
  }
  if ((int)param_3 < 9) {
    uVar16 = 9;
LAB_0010643c:
    pcVar8 = "short config descriptor read %d/%d";
    uVar9 = param_3;
LAB_0010647c:
    FUN_0010480c(param_1,1,"parse_configuration",pcVar8,uVar9,uVar16);
  }
  else {
    FUN_00106344(param_2,"bbwbbbbb",__ptr,param_4);
    uVar9 = (uint)__ptr[1];
    if (__ptr[1] != 2) {
      pcVar8 = "unexpected descriptor %x (expected %x)";
      uVar16 = 2;
      goto LAB_0010647c;
    }
    bVar1 = *__ptr;
    uVar16 = (uint)bVar1;
    if (bVar1 < 9) {
      pcVar8 = "invalid config bLength (%d)";
      __nmemb = (ulong)uVar16;
    }
    else {
      if ((int)param_3 < (int)(uint)bVar1) goto LAB_0010643c;
      __nmemb = (ulong)__ptr[4];
      if (__ptr[4] < 0x21) {
        puVar2 = calloc(__nmemb,0x10);
        *(undefined8 **)(__ptr + 0x10) = puVar2;
        if (puVar2 == (undefined8 *)0x0) {
          param_3 = 0xfffffff5;
        }
        else {
          pvVar13 = (void *)(param_2 + (ulong)bVar1);
          param_3 = param_3 - bVar1;
          __ptr[0x18] = 0;
          __ptr[0x19] = 0;
          __ptr[0x1a] = 0;
          __ptr[0x1b] = 0;
          __ptr[0x1c] = 0;
          __ptr[0x1d] = 0;
          __ptr[0x1e] = 0;
          __ptr[0x1f] = 0;
          __ptr[0x20] = 0;
          __ptr[0x21] = 0;
          __ptr[0x22] = 0;
          __ptr[0x23] = 0;
          for (local_2c = 0; local_2c < (int)(uint)__ptr[4]; local_2c = local_2c + 1) {
            local_28 = pvVar13;
            for (; 1 < (int)param_3; param_3 = param_3 - local_18) {
              FUN_00106344(local_28,"bb",&local_18,0);
              if (local_18 < 2) {
                param_3 = 0xffffffff;
                FUN_0010480c(param_1,1,"parse_configuration","invalid extra config desc len (%d)");
                goto LAB_001066f8;
              }
              if ((int)param_3 < (int)(uint)local_18) {
                FUN_0010480c(param_1,2,"parse_configuration","short extra config desc read %d/%d",
                             param_3,local_18);
                __ptr[4] = (byte)local_2c;
                goto LAB_001065e0;
              }
              if (((byte)(local_17 - 4U) < 2) || ((byte)(local_17 - 1U) < 2)) break;
              FUN_0010480c(0,4,"parse_configuration","skipping descriptor 0x%x");
              local_28 = (void *)((long)local_28 + (ulong)local_18);
            }
            iVar14 = (int)local_28 - (int)pvVar13;
            if ((iVar14 != 0) && (*(int *)(__ptr + 0x20) == 0)) {
              pvVar3 = malloc((long)iVar14);
              *(void **)(__ptr + 0x18) = pvVar3;
              if (pvVar3 == (void *)0x0) {
                param_3 = 0xfffffff5;
LAB_001066f8:
                FUN_001062ec(__ptr);
                goto LAB_00106494;
              }
              memcpy(pvVar3,pvVar13,(long)iVar14);
              *(int *)(__ptr + 0x20) = iVar14;
            }
            uVar16 = 0xffffffff;
            iVar14 = 0;
            *(undefined4 *)(puVar2 + 1) = 0;
            pvVar13 = local_28;
            uVar9 = param_3;
            while (8 < (int)uVar9) {
              pvVar17 = (void *)*puVar2;
              pvVar3 = realloc(pvVar17,(long)(*(int *)(puVar2 + 1) + 1) * 0x28);
              if (pvVar3 == (void *)0x0) {
                free(pvVar17);
LAB_00106670:
                param_3 = 0xfffffff5;
LAB_001068f0:
                FUN_00106240(puVar2);
                goto LAB_001066f8;
              }
              *puVar2 = pvVar3;
              pvVar3 = (void *)((long)pvVar3 + (long)*(int *)(puVar2 + 1) * 0x28);
              FUN_00106344(pvVar13,"bbbbbbbbb",pvVar3,0);
              if (*(byte *)((long)pvVar3 + 1) != 4) {
                pcVar8 = "unexpected descriptor %x (expected %x)";
                uVar10 = 4;
                uVar6 = 1;
                uVar9 = (uint)*(byte *)((long)pvVar3 + 1);
LAB_00106be8:
                FUN_0010480c(param_1,uVar6,"parse_interface",pcVar8,uVar9,uVar10);
                break;
              }
              bVar1 = *(byte *)(extraout_x10_00 + extraout_x9_01);
              uVar10 = (uint)bVar1;
              if (bVar1 < 9) {
                pcVar8 = "invalid interface bLength (%d)";
                uVar10 = (uint)bVar1;
LAB_0010674c:
                pcVar7 = "parse_interface";
LAB_00106758:
                FUN_0010480c(param_1,1,pcVar7,pcVar8,uVar10);
LAB_001068ec:
                param_3 = 0xffffffff;
                goto LAB_001068f0;
              }
              if ((int)uVar9 < (int)(uint)bVar1) {
                pcVar8 = "short intf descriptor read %d/%d";
LAB_0010677c:
                uVar6 = 2;
                goto LAB_00106be8;
              }
              uVar10 = (uint)*(byte *)((long)pvVar3 + 4);
              if (0x20 < *(byte *)((long)pvVar3 + 4)) {
                pcVar8 = "too many endpoints (%d)";
                goto LAB_0010674c;
              }
              *(int *)(puVar2 + 1) = *(int *)(puVar2 + 1) + 1;
              *(undefined8 *)((long)pvVar3 + 0x10) = 0;
              *(undefined8 *)((long)pvVar3 + 0x18) = 0;
              *(undefined4 *)((long)pvVar3 + 0x20) = 0;
              if (uVar16 == 0xffffffff) {
                local_54 = (uint)*(byte *)((long)pvVar3 + 2);
              }
              else {
                local_54 = uVar16;
              }
              pvVar17 = (void *)((long)pvVar13 + (ulong)bVar1);
              pcVar8 = "bb";
              iVar14 = iVar14 + (uint)bVar1;
              pbVar12 = &local_10;
              pvVar13 = pvVar17;
              for (uVar9 = uVar9 - bVar1; 1 < (int)uVar9; uVar9 = uVar9 - uVar10) {
                FUN_00106344(pvVar13,pcVar8,pbVar12,0);
                uVar10 = (uint)local_10;
                if (local_10 < 2) {
                  pcVar8 = "invalid extra intf desc len (%d)";
                  goto LAB_0010674c;
                }
                uVar10 = (uint)local_10;
                if ((int)uVar9 < (int)(uint)local_10) {
                  pcVar8 = "short extra intf desc read %d/%d";
                  goto LAB_0010677c;
                }
                if (((byte)(local_f - 4U) < 2) || ((byte)(local_f - 1U) < 2)) break;
                pvVar13 = (void *)((long)pvVar13 + (ulong)local_10);
                iVar14 = iVar14 + (uint)local_10;
                pcVar8 = extraout_x9;
                pbVar12 = extraout_x10;
              }
              iVar15 = (int)pvVar13 - (int)pvVar17;
              if (iVar15 != 0) {
                pvVar4 = malloc((long)iVar15);
                *(void **)((long)pvVar3 + 0x18) = pvVar4;
                if (pvVar4 == (void *)0x0) goto LAB_00106670;
                memcpy(pvVar4,pvVar17,(long)iVar15);
                *(int *)((long)pvVar3 + 0x20) = iVar15;
              }
              if (*(byte *)((long)pvVar3 + 4) != 0) {
                pvVar17 = calloc((ulong)*(byte *)((long)pvVar3 + 4),0x20);
                *(void **)((long)pvVar3 + 0x10) = pvVar17;
                if (pvVar17 == (void *)0x0) goto LAB_00106670;
                for (iVar15 = 0; iVar15 < (int)(uint)*(byte *)((long)pvVar3 + 4);
                    iVar15 = iVar15 + 1) {
                  if ((int)uVar9 < 2) {
                    FUN_0010480c(param_1,1,"parse_endpoint","short endpoint descriptor read %d/%d",
                                 uVar9,2);
                    goto LAB_001068ec;
                  }
                  FUN_00106344(pvVar13,"bb",&local_8,0);
                  if (local_7 != 5) {
                    pcVar8 = "unexpected descriptor %x (expected %x)";
                    uVar10 = 5;
                    uVar6 = 1;
                    uVar16 = (uint)local_7;
LAB_00106958:
                    FUN_0010480c(param_1,uVar6,"parse_endpoint",pcVar8,uVar16,uVar10);
LAB_00106960:
                    local_40 = (undefined1)iVar15;
                    *(undefined1 *)((long)pvVar3 + 4) = local_40;
                    break;
                  }
                  uVar10 = (uint)local_8;
                  if ((int)uVar9 < (int)(uint)local_8) {
                    pcVar8 = "short endpoint descriptor read %d/%d";
                    uVar6 = 2;
                    uVar16 = uVar9;
                    goto LAB_00106958;
                  }
                  if (local_8 < 9) {
                    if (local_8 < 7) {
                      pcVar8 = "invalid endpoint bLength (%d)";
LAB_00106a64:
                      pcVar7 = "parse_endpoint";
                      goto LAB_00106758;
                    }
                    pcVar8 = "bbbbwb";
                  }
                  else {
                    pcVar8 = "bbbbwbbb";
                  }
                  FUN_00106344(pvVar13,pcVar8,pvVar17,param_4);
                  uVar16 = (uint)local_8;
                  pvVar4 = (void *)((long)pvVar13 + (ulong)local_8);
                  pvVar5 = pvVar4;
                  for (iVar11 = uVar9 - local_8; 1 < iVar11; iVar11 = iVar11 - (uint)local_8) {
                    FUN_00106344(pvVar5,extraout_x9_00 + 0xa9a,&local_8,0);
                    uVar10 = (uint)local_8;
                    if (local_8 < 2) {
                      pcVar8 = "invalid extra ep desc len (%d)";
                      goto LAB_00106a64;
                    }
                    if (iVar11 < (int)(uint)local_8) {
                      FUN_0010480c(param_1,2,"parse_endpoint","short extra ep desc read %d/%d",
                                   iVar11,(uint)local_8);
                      goto LAB_00106a9c;
                    }
                    if (((byte)(local_7 - 4) < 2) || ((byte)(local_7 - 1) < 2)) break;
                    FUN_0010480c(0,4,"parse_endpoint","skipping descriptor %x");
                    uVar16 = uVar16 + local_8;
                    pvVar5 = (void *)((long)pvVar5 + (ulong)local_8);
                  }
                  iVar11 = (int)pvVar5 - (int)pvVar4;
                  if (iVar11 == 0) {
                    *(undefined8 *)((long)pvVar17 + 0x10) = 0;
                    *(undefined4 *)((long)pvVar17 + 0x18) = 0;
                  }
                  else {
                    pvVar5 = malloc((long)iVar11);
                    *(void **)((long)pvVar17 + 0x10) = pvVar5;
                    if (pvVar5 == (void *)0x0) {
                      *(undefined4 *)((long)pvVar17 + 0x18) = 0;
                      goto LAB_00106670;
                    }
                    memcpy(pvVar5,pvVar4,(long)iVar11);
                    *(int *)((long)pvVar17 + 0x18) = iVar11;
                  }
LAB_00106a9c:
                  pvVar17 = (void *)((long)pvVar17 + 0x20);
                  if (uVar16 == 0) goto LAB_00106960;
                  pvVar13 = (void *)((long)pvVar13 + (long)(int)uVar16);
                  iVar14 = iVar14 + uVar16;
                  uVar9 = uVar9 - uVar16;
                }
              }
              if ((((int)uVar9 < 9) || (*(char *)((long)pvVar13 + 1) != '\x04')) ||
                 (uVar16 = (uint)*(byte *)((long)pvVar13 + 2), uVar16 != local_54)) break;
            }
            puVar2 = puVar2 + 2;
            if (iVar14 == 0) {
              __ptr[4] = (byte)local_2c;
              break;
            }
            param_3 = param_3 - iVar14;
            pvVar13 = (void *)((long)local_28 + (long)iVar14);
          }
          if (-1 < (int)param_3) {
            if (param_3 != 0) {
LAB_001065e0:
              FUN_0010480c(param_1,2,"raw_desc_to_config","still %d bytes of descriptor data left",
                           param_3);
            }
            *param_5 = __ptr;
            return 0;
          }
        }
        goto LAB_00106494;
      }
      pcVar8 = "too many interfaces (%d)";
    }
    FUN_0010480c(param_1,1,"parse_configuration",pcVar8,__nmemb);
  }
  param_3 = 0xffffffff;
LAB_00106494:
  FUN_0010480c(param_1,1,"raw_desc_to_config","parse_configuration failed with error %d",param_3);
  free(__ptr);
  return param_3;
}

