// 功能：功能未能确认；可见对 usbi_parse_descriptor、usbi_log 的调用。
// rea decompile_all
// name: FUN_0010852c
// address: 0x10852c
// body: available
// range: 0x10852c-0x10852f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0010852c(undefined8 param_1,long param_2,uint param_3,undefined4 param_4,
                 undefined8 *param_5)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *__ptr;
  long *plVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  void *pvVar12;
  void *pvVar13;
  long lVar14;
  void *pvVar15;
  uint uVar16;
  int iStack_80;
  int iStack_44;
  int iStack_30;
  uint uStack_2c;
  byte bStack_18;
  char cStack_17;
  byte bStack_10;
  char cStack_f;
  byte bStack_8;
  char cStack_7;
  
  __ptr = malloc(0x28);
  if (__ptr == (byte *)0x0) {
    return 0xfffffff5;
  }
  if ((int)param_3 < 9) {
    uVar16 = 9;
LAB_00108e30:
    pcVar8 = "short config descriptor read %d/%d";
    uVar9 = param_3;
  }
  else {
    usbi_parse_descriptor(param_2,"bbwbbbbb",__ptr,param_4);
    uVar9 = (uint)__ptr[1];
    if (__ptr[1] == 2) {
      bVar1 = *__ptr;
      if (bVar1 < 9) {
        param_3 = 0xffffffff;
        usbi_log(param_1,1,"parse_configuration","invalid config bLength (%d)",(uint)bVar1);
        goto LAB_001088d0;
      }
      uVar16 = (uint)bVar1;
      if ((int)(uint)bVar1 <= (int)param_3) {
        bVar2 = __ptr[4];
        if (bVar2 < 0x21) {
          plVar4 = calloc((ulong)bVar2,0x10);
          *(long **)(__ptr + 0x10) = plVar4;
          if (plVar4 == (long *)0x0) {
            param_3 = 0xfffffff5;
          }
          else {
            pvVar12 = (void *)(param_2 + (ulong)bVar1);
            param_3 = param_3 - uVar16;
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
            if (bVar2 != 0) {
              iStack_30 = 0;
              do {
                if ((int)param_3 < 2) {
LAB_00108c44:
                  *(undefined4 *)(plVar4 + 1) = 0;
LAB_00108c48:
                  __ptr[4] = (byte)iStack_30;
                  break;
                }
                pvVar13 = pvVar12;
                do {
                  usbi_parse_descriptor(pvVar13,&DAT_00112d08,&bStack_18,0);
                  if (bStack_18 < 2) {
                    param_3 = 0xffffffff;
                    usbi_log(param_1,1,"parse_configuration","invalid extra config desc len (%d)");
                    goto LAB_001088b8;
                  }
                  if ((int)param_3 < (int)(uint)bStack_18) {
                    usbi_log(param_1,2,"parse_configuration","short extra config desc read %d/%d",
                             param_3,(uint)bStack_18);
                    __ptr[4] = (byte)iStack_30;
                    goto LAB_0010894c;
                  }
                  if ((byte)(cStack_17 - 4U) < 2 || (cStack_17 == '\x01' || cStack_17 == '\x02')) {
                    iVar10 = (int)pvVar13 - (int)pvVar12;
                    if (iVar10 != 0) goto LAB_001086c8;
                    goto LAB_001086d4;
                  }
                  usbi_log(0,4,"parse_configuration","skipping descriptor 0x%x",cStack_17);
                  param_3 = param_3 - bStack_18;
                  pvVar13 = (void *)((long)pvVar13 + (ulong)bStack_18);
                } while (1 < (int)param_3);
                iVar10 = (int)pvVar13 - (int)pvVar12;
                if (iVar10 == 0) goto LAB_00108c44;
LAB_001086c8:
                if (*(int *)(__ptr + 0x20) == 0) {
                  pvVar15 = malloc((long)iVar10);
                  *(void **)(__ptr + 0x18) = pvVar15;
                  if (pvVar15 == (void *)0x0) {
                    param_3 = 0xfffffff5;
LAB_001088b8:
                    FUN_001083e8(__ptr);
                    goto LAB_001088d0;
                  }
                  memcpy(pvVar15,pvVar12,(long)iVar10);
                  *(int *)(__ptr + 0x20) = iVar10;
                }
LAB_001086d4:
                *(undefined4 *)(plVar4 + 1) = 0;
                if ((int)param_3 < 9) goto LAB_00108c48;
                pvVar15 = (void *)*plVar4;
                uStack_2c = 0xffffffff;
                iVar10 = 0;
                pvVar5 = realloc(pvVar15,0x28);
                pvVar12 = pvVar13;
                uVar16 = param_3;
joined_r0x0010871c:
                if (pvVar5 == (void *)0x0) {
                  param_3 = 0xfffffff5;
                  free(pvVar15);
LAB_0010888c:
                  lVar14 = *plVar4;
joined_r0x001089c8:
                  if (lVar14 != 0) {
                    FUN_00108318(plVar4);
                  }
                  goto LAB_001088b8;
                }
                *plVar4 = (long)pvVar5;
                lVar14 = (long)(int)plVar4[1] * 0x28;
                pvVar15 = (void *)((long)pvVar5 + lVar14);
                usbi_parse_descriptor(pvVar12,"bbbbbbbbb",pvVar15,0);
                if (*(char *)((long)pvVar15 + 1) == '\x04') {
                  bVar1 = *(byte *)((long)pvVar5 + lVar14);
                  uVar9 = (uint)bVar1;
                  if (bVar1 < 9) {
                    pcVar8 = "invalid interface bLength (%d)";
LAB_001089b0:
                    param_3 = 0xffffffff;
                    usbi_log(param_1,1,"parse_interface",pcVar8,uVar9);
                    lVar14 = *plVar4;
                    goto joined_r0x001089c8;
                  }
                  uVar3 = (uint)bVar1;
                  if (uVar3 != uVar16 && (int)uVar16 <= (int)uVar9) {
                    usbi_log(param_1,2,"parse_interface","short intf descriptor read %d/%d",uVar16);
                    goto joined_r0x00108e04;
                  }
                  uVar9 = (uint)*(byte *)((long)pvVar15 + 4);
                  if (0x20 < *(byte *)((long)pvVar15 + 4)) {
                    pcVar8 = "too many endpoints (%d)";
                    goto LAB_001089b0;
                  }
                  *(int *)(plVar4 + 1) = (int)plVar4[1] + 1;
                  *(undefined8 *)((long)pvVar15 + 0x10) = 0;
                  *(undefined8 *)((long)pvVar15 + 0x18) = 0;
                  *(undefined4 *)((long)pvVar15 + 0x20) = 0;
                  if (uStack_2c == 0xffffffff) {
                    uStack_2c = (uint)*(byte *)((long)pvVar15 + 2);
                  }
                  uVar16 = uVar16 - uVar3;
                  pvVar5 = (void *)((long)pvVar12 + (ulong)bVar1);
                  iVar10 = iVar10 + uVar3;
                  pvVar12 = pvVar5;
                  if (1 < (int)uVar16) {
                    do {
                      usbi_parse_descriptor(pvVar12,&DAT_00112d08,&bStack_10,0);
                      uVar9 = (uint)bStack_10;
                      if (uVar9 < 2) {
                        pcVar8 = "invalid extra intf desc len (%d)";
                        goto LAB_001089b0;
                      }
                      if ((int)uVar16 < (int)uVar9) {
                        usbi_log(param_1,2,"parse_interface","short extra intf desc read %d/%d",
                                 uVar16);
                        goto LAB_00108a00;
                      }
                      if ((byte)(cStack_f - 4U) < 2 || (cStack_f == '\x01' || cStack_f == '\x02'))
                      break;
                      uVar16 = uVar16 - uVar9;
                      pvVar12 = (void *)((long)pvVar12 + (ulong)bStack_10);
                      iVar10 = iVar10 + uVar9;
                    } while (1 < (int)uVar16);
                    iVar11 = (int)pvVar12 - (int)pvVar5;
                    if (iVar11 == 0) goto LAB_00108828;
                    pvVar6 = malloc((long)iVar11);
                    *(void **)((long)pvVar15 + 0x18) = pvVar6;
                    if (pvVar6 != (void *)0x0) {
                      memcpy(pvVar6,pvVar5,(long)iVar11);
                      *(int *)((long)pvVar15 + 0x20) = iVar11;
                      bVar1 = *(byte *)((long)pvVar15 + 4);
                      goto joined_r0x0010882c;
                    }
LAB_00108ea4:
                    param_3 = 0xfffffff5;
                    goto LAB_0010888c;
                  }
LAB_00108828:
                  bVar1 = *(byte *)((long)pvVar15 + 4);
joined_r0x0010882c:
                  if (bVar1 != 0) {
                    pvVar5 = calloc((ulong)bVar1,0x20);
                    *(void **)((long)pvVar15 + 0x10) = pvVar5;
                    if (pvVar5 == (void *)0x0) goto LAB_00108ea4;
                    if ((int)uVar16 < 2) {
LAB_00108c08:
                      param_3 = 0xffffffff;
                      usbi_log(param_1,1,"parse_endpoint","short endpoint descriptor read %d/%d",
                               uVar16,2);
                      goto LAB_0010888c;
                    }
                    iStack_44 = 0;
                    while (usbi_parse_descriptor(pvVar12,&DAT_00112d08,&bStack_8,0),
                          cStack_7 == '\x05') {
                      if ((int)uVar16 < (int)(uint)bStack_8) {
                        usbi_log(param_1,2,"parse_endpoint","short endpoint descriptor read %d/%d",
                                 uVar16);
                        goto LAB_00108cb4;
                      }
                      if (bStack_8 < 9) {
                        if (bStack_8 < 7) {
                          uVar9 = (uint)bStack_8;
                          pcVar8 = "invalid endpoint bLength (%d)";
LAB_00108d40:
                          param_3 = 0xffffffff;
                          usbi_log(param_1,1,"parse_endpoint",pcVar8,uVar9);
                          goto LAB_0010888c;
                        }
                        usbi_parse_descriptor(pvVar12,"bbbbwb",pvVar5,param_4);
                      }
                      else {
                        usbi_parse_descriptor(pvVar12,"bbbbwbbb",pvVar5,param_4);
                      }
                      uVar3 = (uint)bStack_8;
                      iVar11 = uVar16 - uVar3;
                      pvVar6 = (void *)((long)pvVar12 + (ulong)bStack_8);
                      if (iVar11 < 2) {
LAB_00108bc0:
                        *(undefined8 *)((long)pvVar5 + 0x10) = 0;
                        *(undefined4 *)((long)pvVar5 + 0x18) = 0;
                      }
                      else {
                        pvVar7 = pvVar6;
                        do {
                          usbi_parse_descriptor(pvVar7,&DAT_00112d08,&bStack_8,0);
                          uVar9 = (uint)bStack_8;
                          if (bStack_8 < 2) {
                            pcVar8 = "invalid extra ep desc len (%d)";
                            goto LAB_00108d40;
                          }
                          if (iVar11 < (int)uVar9) {
                            usbi_log(param_1,2,"parse_endpoint","short extra ep desc read %d/%d",
                                     iVar11);
                            goto LAB_00108bc8;
                          }
                          if ((byte)(cStack_7 - 4U) < 2 ||
                              (cStack_7 == '\x01' || cStack_7 == '\x02')) break;
                          usbi_log(0,4,"parse_endpoint","skipping descriptor %x",cStack_7);
                          iVar11 = iVar11 - (uint)bStack_8;
                          uVar3 = uVar3 + bStack_8;
                          pvVar7 = (void *)((long)pvVar7 + (ulong)bStack_8);
                        } while (1 < iVar11);
                        iStack_80 = (int)pvVar6;
                        iStack_80 = (int)pvVar7 - iStack_80;
                        if (iStack_80 == 0) goto LAB_00108bc0;
                        pvVar7 = malloc((long)iStack_80);
                        *(void **)((long)pvVar5 + 0x10) = pvVar7;
                        if (pvVar7 == (void *)0x0) {
                          *(undefined4 *)((long)pvVar5 + 0x18) = 0;
                          param_3 = 0xfffffff5;
                          goto LAB_0010888c;
                        }
                        memcpy(pvVar7,pvVar6,(long)iStack_80);
                        *(int *)((long)pvVar5 + 0x18) = iStack_80;
                      }
LAB_00108bc8:
                      if (uVar3 == 0) goto LAB_00108cb4;
                      pvVar12 = (void *)((long)pvVar12 + (long)(int)uVar3);
                      iVar10 = iVar10 + uVar3;
                      uVar16 = uVar16 - uVar3;
                      iStack_44 = iStack_44 + 1;
                      if ((int)(uint)*(byte *)((long)pvVar15 + 4) <= iStack_44) goto LAB_00108830;
                      pvVar5 = (void *)((long)pvVar5 + 0x20);
                      if ((int)uVar16 < 2) goto LAB_00108c08;
                    }
                    usbi_log(param_1,1,"parse_endpoint","unexpected descriptor %x (expected %x)",
                             cStack_7,5);
LAB_00108cb4:
                    *(undefined1 *)((long)pvVar15 + 4) = (undefined1)iStack_44;
                  }
LAB_00108830:
                  if ((((int)uVar16 < 9) || (*(char *)((long)pvVar12 + 1) != '\x04')) ||
                     (*(byte *)((long)pvVar12 + 2) != uStack_2c)) goto LAB_00108a00;
                  pvVar15 = (void *)*plVar4;
                  pvVar5 = realloc(pvVar15,(long)((int)plVar4[1] + 1) * 0x28);
                  goto joined_r0x0010871c;
                }
                usbi_log(param_1,1,"parse_interface","unexpected descriptor %x (expected %x)",
                         *(char *)((long)pvVar15 + 1),4);
joined_r0x00108e04:
                if (iVar10 == 0) goto LAB_00108c48;
LAB_00108a00:
                pvVar12 = (void *)((long)pvVar13 + (long)iVar10);
                param_3 = param_3 - iVar10;
                plVar4 = plVar4 + 2;
                iStack_30 = iStack_30 + 1;
              } while (iStack_30 < (int)(uint)__ptr[4]);
            }
            if (-1 < (int)param_3) {
              if (param_3 != 0) {
LAB_0010894c:
                usbi_log(param_1,2,"raw_desc_to_config","still %d bytes of descriptor data left",
                         param_3);
              }
              *param_5 = __ptr;
              return 0;
            }
          }
        }
        else {
          param_3 = 0xffffffff;
          usbi_log(param_1,1,"parse_configuration","too many interfaces (%d)",bVar2);
        }
        goto LAB_001088d0;
      }
      goto LAB_00108e30;
    }
    uVar16 = 2;
    pcVar8 = "unexpected descriptor %x (expected %x)";
  }
  param_3 = 0xffffffff;
  usbi_log(param_1,1,"parse_configuration",pcVar8,uVar9,uVar16);
LAB_001088d0:
  usbi_log(param_1,1,"raw_desc_to_config","parse_configuration failed with error %d",param_3);
  free(__ptr);
  return param_3;
}

