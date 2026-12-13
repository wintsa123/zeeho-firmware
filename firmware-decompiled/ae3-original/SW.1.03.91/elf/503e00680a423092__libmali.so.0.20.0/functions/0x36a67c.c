// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0036a67c
// address: 0x36a67c
// body: available
// range: 0x36a67c-0x36a67f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0036a67c(long param_1,uint *param_2,undefined8 param_3,uint param_4,uint *param_5,
                long param_6,undefined8 param_7)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  long lVar7;
  undefined8 uVar8;
  char *pcVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  long lStack_40;
  int iStack_c;
  long lStack_8;
  
  if (param_5 == (uint *)0x0) {
    *param_2 = 0;
    param_2[10] = 0;
    return 0;
  }
  uVar14 = *param_5;
  *param_2 = uVar14;
  param_2[10] = param_5[4];
  param_2[0xb] = param_4;
  if (uVar14 == 0) {
    return 0;
  }
  param_1 = param_1 + 0x84f90;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  pvVar6 = (void *)FUN_003a45c0(param_1,(ulong)uVar14 << 3);
  *(void **)(param_2 + 2) = pvVar6;
  if (pvVar6 != (void *)0x0) {
    memset(pvVar6,0,(ulong)*param_2 << 3);
    pvVar6 = (void *)FUN_003a45c0(param_1,(ulong)*param_2 << 2);
    *(void **)(param_2 + 4) = pvVar6;
    if (pvVar6 != (void *)0x0) {
      memset(pvVar6,0,(ulong)*param_2 << 2);
      pvVar6 = (void *)FUN_003a45c0(param_1,(ulong)*param_2 << 2);
      *(void **)(param_2 + 6) = pvVar6;
      if (pvVar6 != (void *)0x0) {
        memset(pvVar6,0,(ulong)*param_2 << 2);
        pvVar6 = (void *)FUN_003a45c0(param_1,(ulong)*param_2 << 3);
        *(void **)(param_2 + 8) = pvVar6;
        if (pvVar6 != (void *)0x0) {
          memset(pvVar6,0,(ulong)*param_2 << 3);
          if (*param_2 == 0) {
LAB_0036af5c:
            uVar5 = 0;
            if (param_6 == 0) {
              return 0;
            }
LAB_0036af68:
            iVar3 = 0;
          }
          else {
            uVar11 = 0;
            do {
              lVar7 = FUN_0053e920(*(undefined8 *)(*(long *)(param_5 + 2) + uVar11 * 8),0x400);
              lVar13 = *(long *)(param_2 + 2);
              uVar8 = FUN_003a45c0(param_1,lVar7 + 1U);
              *(undefined8 *)(lVar13 + uVar11 * 8) = uVar8;
              pvVar6 = *(void **)(*(long *)(param_2 + 2) + uVar11 * 8);
              if (pvVar6 == (void *)0x0) {
                iVar3 = 2;
                goto LAB_0036a818;
              }
              lVar13 = uVar11 * 8;
              uVar14 = (int)uVar11 + 1;
              uVar11 = (ulong)uVar14;
              memcpy(pvVar6,*(void **)(*(long *)(param_5 + 2) + lVar13),lVar7 + 1U);
            } while (uVar14 < *param_2);
            if (*param_2 != 0) {
              bVar2 = true;
              uVar14 = 0;
              do {
                while( true ) {
                  uVar11 = (ulong)uVar14;
                  uVar8 = *(undefined8 *)(*(long *)(param_2 + 2) + (ulong)uVar14 * 8);
                  iStack_c = -1;
                  lStack_8 = 0;
                  iVar3 = FUN_0053e6a0(uVar8,"gl_Position",0x400);
                  if (iVar3 != 0) break;
                  lVar7 = FUN_0037e240(param_3,"gl_mali_XFB_Position",0,0,&iStack_c,&lStack_8);
                  if (lVar7 != 0) {
                    iVar3 = *(int *)(lStack_8 + (ulong)param_2[0xb] * 4);
                    if (iVar3 == -1) {
                      iStack_c = -1;
                    }
                    else if (iStack_c != -1) {
                      iStack_c = iVar3 + iStack_c;
                    }
                    *(undefined4 *)(lVar7 + 0x44) = 0x46;
                    goto LAB_0036a8e0;
                  }
LAB_0036abb0:
                  bVar2 = false;
                  *(undefined8 *)(*(long *)(param_2 + 8) + uVar11 * 8) = 0;
                  *(int *)(*(long *)(param_2 + 4) + uVar11 * 4) = iStack_c;
                  *(int *)(*(long *)(param_2 + 6) + uVar11 * 4) = iStack_c;
LAB_0036a910:
                  uVar5 = *param_2;
                  uVar14 = uVar14 + 1;
                  if (uVar5 <= uVar14) goto LAB_0036a9ec;
                }
                iVar3 = FUN_0053e6a0(uVar8,"gl_PointSize",0x400);
                if (iVar3 != 0) {
                  lVar7 = FUN_0037e240(param_3,*(undefined8 *)(*(long *)(param_2 + 2) + uVar11 * 8),
                                       0,0,&iStack_c,&lStack_8);
                  if (lVar7 != 0) {
                    iVar3 = *(int *)(lStack_8 + (ulong)param_2[0xb] * 4);
                    if (iVar3 == -1) {
                      iStack_c = -1;
                    }
                    else if (iStack_c != -1) {
                      iStack_c = iVar3 + iStack_c;
                    }
                    goto LAB_0036a8e0;
                  }
                  goto LAB_0036abb0;
                }
                lVar7 = FUN_0037e240(param_3,"gl_mali_XFB_PointSize",0,0,&iStack_c,&lStack_8);
                if (lVar7 == 0) goto LAB_0036abb0;
                iVar3 = *(int *)(lStack_8 + (ulong)param_2[0xb] * 4);
                if (iVar3 == -1) {
                  iStack_c = -1;
                }
                else if (iStack_c != -1) {
                  iStack_c = iVar3 + iStack_c;
                }
                *(undefined4 *)(lVar7 + 0x44) = 0x47;
LAB_0036a8e0:
                *(long *)(*(long *)(param_2 + 8) + uVar11 * 8) = lVar7;
                *(int *)(*(long *)(param_2 + 4) + uVar11 * 4) = iStack_c;
                *(int *)(*(long *)(param_2 + 6) + uVar11 * 4) = iStack_c;
                if ((1 < *(int *)(lVar7 + 0x3c) - 7U) ||
                   (*(int *)(*(long *)(param_2 + 4) + uVar11 * 4) == -1)) goto LAB_0036a910;
                uVar14 = uVar14 + 1;
                *(int *)(*(long *)(param_2 + 6) + uVar11 * 4) =
                     *(int *)(*(long *)(param_2 + 6) + uVar11 * 4) + *(int *)(lVar7 + 0x74) + -1;
                uVar5 = *param_2;
              } while (uVar14 < uVar5);
LAB_0036a9ec:
              if (bVar2) {
                if (uVar5 != 0) {
                  uVar11 = 0;
LAB_0036aed4:
                  lVar7 = *(long *)(*(long *)(param_2 + 8) + uVar11 * 8);
                  if (lVar7 != 0) {
LAB_0036aee0:
                    *(undefined4 *)(lVar7 + 0x70) = 1;
                    *(uint *)(lVar7 + 0x80) = *(int *)(lVar7 + 0x80) + 3U & 0xfffffffc;
                    switch(*(undefined4 *)(lVar7 + 0x3c)) {
                    case 1:
                    case 2:
                    case 4:
                      *(undefined4 *)(lVar7 + 0x18) = 2;
                      uVar5 = *param_2;
                      break;
                    default:
                      goto switchD_0036af24_caseD_3;
                    case 7:
                      *(undefined4 *)(lVar7 + 0x28) = 2;
                      uVar5 = *param_2;
                      break;
                    case 8:
                      goto switchD_0036af24_caseD_8;
                    }
                  }
                  goto LAB_0036af08;
                }
                goto LAB_0036af5c;
              }
LAB_0036a9f4:
              if (param_6 == 0) {
                return 0;
              }
              if (uVar5 != 0) {
                uVar14 = 1;
                uVar11 = 0;
                lVar7 = **(long **)(param_2 + 8);
                lStack_40 = 0;
                iVar3 = 0;
                if (lVar7 == 0) goto LAB_0036ab40;
LAB_0036aa50:
                if (((uint)*(byte *)(lVar7 + 0x87) & 1 << (ulong)(param_4 & 0x1f)) == 0) {
                  switch(param_4) {
                  case 0:
                    iVar3 = 3;
                    FUN_00377340(param_7,"",
                                 "Variable specified in the transform feedback varyings array is not declared as an output in the %s shader."
                                 ,"compute");
                    uVar5 = *param_2;
                    goto LAB_0036aa84;
                  case 1:
                    pcVar9 = "vertex";
                    break;
                  case 2:
                    pcVar9 = "tessellation control";
                    break;
                  case 3:
                    pcVar9 = "tessellation evaluation";
                    break;
                  case 4:
                    pcVar9 = "geometry";
                    break;
                  case 5:
                    pcVar9 = "fragment";
                    break;
                  default:
                    pcVar9 = "";
                  }
                  iVar3 = 3;
                  FUN_00377340(param_7,"",
                               "Variable specified in the transform feedback varyings array is not declared as an output in the %s shader."
                               ,pcVar9);
                  uVar5 = *param_2;
                }
                else if (*(int *)(lVar7 + 0x3c) == 6) {
                  lVar13 = *(long *)(param_2 + 2);
                  pcVar9 = 
                  "Variable %s specified in the transform feedback varying array is of type struct.\nStruct members must be specified individually."
                  ;
LAB_0036ad80:
                  iVar3 = 3;
                  FUN_00377340(param_7,"",pcVar9,*(undefined8 *)(lVar13 + uVar11 * 8));
                  uVar5 = *param_2;
                }
                else if (*(int *)(lVar7 + 0x3c) == 8) {
                  lVar13 = thunk_FUN_00385528(lVar7);
                  if (*(int *)(lVar13 + 0x3c) == 6) {
                    lVar13 = *(long *)(param_2 + 2);
                    pcVar9 = 
                    "Variable %s specified in the transform feedback varying array is of type array of struct.\nStruct members of array elements must be specified individually."
                    ;
                    goto LAB_0036ad80;
                  }
                  uVar5 = *param_2;
                }
LAB_0036aa84:
                lVar13 = *(long *)(param_2 + 4);
                lVar12 = uVar11 * 4;
                iVar4 = *(int *)(lVar13 + uVar11 * 4);
                if (iVar4 == -1) goto LAB_0036ab14;
                if (uVar14 < uVar5) {
                  uVar10 = uVar14;
                  do {
                    if (*(int *)(lVar13 + (ulong)uVar10 * 4) == iVar4) {
                      iVar3 = 3;
                      FUN_00377340(param_7,"",
                                   "More than one entry in the transform feedback varying array refers to the same output variable %s."
                                   ,*(undefined8 *)(*(long *)(param_2 + 2) + lStack_40));
                      uVar5 = *param_2;
                      if (uVar5 <= uVar10 + 1) goto LAB_0036ab08;
                    }
                    else if (uVar5 <= uVar10 + 1) goto LAB_0036ab08;
                    uVar10 = uVar10 + 1;
                    lVar13 = *(long *)(param_2 + 4);
                    iVar4 = *(int *)(lVar13 + lVar12);
                  } while( true );
                }
                if (*(int *)(lVar7 + 0x3c) == 8) goto LAB_0036acc8;
LAB_0036ac0c:
                if (iVar3 == 3) goto LAB_0036a818;
                goto LAB_0036ac14;
              }
              goto LAB_0036af68;
            }
            iVar3 = 0;
            uVar5 = 0;
            if (param_6 == 0) {
              return 0;
            }
          }
LAB_0036ac14:
          if (param_2[10] == 0) {
            if (*param_2 != 0) {
              uVar14 = 0;
              uVar11 = 0;
              do {
                lVar7 = uVar11 * 8;
                uVar5 = (int)uVar11 + 1;
                uVar11 = (ulong)uVar5;
                iVar4 = FUN_00384500(*(undefined8 *)(*(long *)(param_2 + 8) + lVar7));
                uVar14 = uVar14 + iVar4;
              } while (uVar5 < *param_2);
              if (*(uint *)(param_6 + 0x158) < uVar14) {
                iVar3 = 3;
                FUN_00377340(param_7,"",
                             "The total number of components to capture is %u and is greater than theconstant GL_MAX_TRANSFORM_FEEDBACK_INTERLEAVED_COMPONENTS = %u."
                             ,uVar14);
                goto LAB_0036a818;
              }
            }
          }
          else if (param_2[10] == 1) {
            if (*(uint *)(param_6 + 0x15c) < uVar5) {
              iVar3 = 3;
              FUN_00377340(param_7,"",
                           "The number of variables specified in varyings is %u and is greater than the constant GL_MAX_TRANSFORM_FEEDBACK_SEPARATE_ATTRIBS = %u."
                          );
              if (*param_2 == 0) goto LAB_0036a818;
            }
            else if (*param_2 == 0) goto LAB_0036ae24;
            uVar14 = 0;
            do {
              uVar5 = FUN_00384500(*(undefined8 *)(*(long *)(param_2 + 8) + (ulong)uVar14 * 8));
              if (*(uint *)(param_6 + 0x160) < uVar5) {
                iVar3 = 3;
                FUN_00377340(param_7,"",
                             "The number of components to capture in any output in varyings is %u and is greater than the constant GL_MAX_TRANSFORM_FEEDBACK_SEPARATE_COMPONENTS = %u."
                             ,uVar5);
              }
              uVar14 = uVar14 + 1;
            } while (uVar14 < *param_2);
          }
LAB_0036ae24:
          if (iVar3 == 0) {
            return 0;
          }
          goto LAB_0036a818;
        }
      }
    }
  }
  iVar3 = 2;
  FUN_0037f140(param_2);
LAB_0036a818:
  FUN_0037f140(param_2);
  return iVar3;
switchD_0036af24_caseD_8:
  lVar7 = *(long *)(lVar7 + 0x18);
  if (lVar7 == 0) goto switchD_0036af24_caseD_3;
  goto LAB_0036aee0;
switchD_0036af24_caseD_3:
  uVar5 = *param_2;
LAB_0036af08:
  uVar14 = (int)uVar11 + 1;
  uVar11 = (ulong)uVar14;
  if (uVar5 <= uVar14) goto LAB_0036a9f4;
  goto LAB_0036aed4;
LAB_0036ab08:
  if (*(int *)(lVar7 + 0x3c) == 8) {
LAB_0036acc8:
    if (uVar5 == 0) goto LAB_0036ac0c;
    uVar10 = 0;
    do {
      if ((uint)uVar11 != uVar10) {
        uVar1 = *(uint *)(*(long *)(param_2 + 4) + (ulong)uVar10 * 4);
        if ((*(uint *)(*(long *)(param_2 + 4) + lVar12) <= uVar1) &&
           (uVar1 <= *(uint *)(*(long *)(param_2 + 6) + lVar12))) {
          iVar3 = 3;
          FUN_00377340(param_7,"",
                       "An entry of the transform feedback varying array is an element of an array which is already captured: %s iscontained in %s."
                       ,*(undefined8 *)(*(long *)(param_2 + 2) + (ulong)uVar10 * 8),
                       *(undefined8 *)(*(long *)(param_2 + 2) + lStack_40));
          uVar5 = *param_2;
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar5);
  }
LAB_0036ab14:
  uVar10 = uVar14;
  if (uVar5 <= uVar14) goto LAB_0036ac0c;
  while( true ) {
    uVar14 = uVar10 + 1;
    uVar11 = (ulong)uVar10;
    lVar7 = *(long *)(*(long *)(param_2 + 8) + uVar11 * 8);
    lStack_40 = uVar11 << 3;
    if (lVar7 != 0) break;
LAB_0036ab40:
    pcVar9 = "";
    switch(param_4) {
    case 0:
      pcVar9 = "compute";
      break;
    case 1:
      pcVar9 = "vertex";
      break;
    case 2:
      pcVar9 = "tessellation control";
      break;
    case 3:
      pcVar9 = "tessellation evaluation";
      break;
    case 4:
      pcVar9 = "geometry";
      break;
    case 5:
      pcVar9 = "fragment";
    }
    iVar3 = 3;
    FUN_00377340(param_7,"",
                 "Variable specified in the transform feedback varyings array is not declared as an output in the %s shader."
                 ,pcVar9);
    uVar5 = *param_2;
    uVar10 = uVar14;
    if (uVar5 <= uVar14) goto LAB_0036ac0c;
  }
  goto LAB_0036aa50;
}

