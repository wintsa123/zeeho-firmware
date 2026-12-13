// 功能：功能未能确认；根据 bVar3 分派处理分支。
// rea decompile_all
// name: FUN_00769d74
// address: 0x769d74
// body: available
// range: 0x769d74-0x76aa43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

char FUN_00769d74(long param_1,long *param_2,undefined4 *param_3,uint param_4,ulong param_5)

{
  bool bVar1;
  long *plVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  undefined8 uVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  long *plVar14;
  undefined4 local_4;
  
  uVar12 = (ulong)param_4;
  iVar5 = *(int *)(param_1 + 0x2c);
  iVar9 = (int)param_5;
  if ((iVar5 == 1) && (param_4 != 0 || iVar9 != 0)) {
    return '\0';
  }
  bVar3 = *(byte *)(param_2 + 2);
  if (bVar3 < 0x11) {
    cVar4 = *(char *)(param_1 + 0x28);
    if (cVar4 == '\0') {
      return '\0';
    }
    if (*(char *)(*param_2 + 8) == '\x10') {
      if ((bVar3 & 0xfb) != 8) {
        return '\0';
      }
      lVar8 = FUN_00e98888(param_2,uVar12);
      param_5 = param_5 & 0xffffffff;
      if (*(char *)(lVar8 + 0x10) != '\t') {
        if (*(char *)(lVar8 + 0x10) != '\x0e') {
          return '\0';
        }
        param_3[(long)iVar9 * 6] = 2;
        if (*(char *)(lVar8 + 0x10) != '\x0e') {
          lVar8 = 0;
        }
        *(long *)(param_3 + (long)iVar9 * 6 + 2) = lVar8;
        return cVar4;
      }
    }
    else if (bVar3 != 9) {
      if (bVar3 != 0xe) {
        return '\0';
      }
      param_3[(long)iVar9 * 6] = 2;
      if ((char)param_2[2] != '\x0e') {
        param_2 = (long *)0x0;
      }
      *(long **)(param_3 + (long)iVar9 * 6 + 2) = param_2;
      return cVar4;
    }
    param_3[(long)(int)param_5 * 6] = 1;
    return cVar4;
  }
  if (bVar3 < 0x18) {
    return '\0';
  }
  switch(bVar3) {
  case 0x48:
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      param_2 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      param_2 = (long *)param_2[-1];
    }
    cVar4 = FUN_00769d74(param_1,*param_2,param_3,uVar12);
    return cVar4;
  case 0x4f:
    if (((bVar3 == 0x4f) && (lVar8 = param_2[-3], lVar8 != 0)) &&
       ((*(char *)(lVar8 + 0x10) == '\0' && ((*(byte *)(lVar8 + 0x21) >> 5 & 1) != 0)))) {
      uVar6 = *(uint *)(lVar8 + 0x24);
      if (uVar6 != 0x5a5) {
        if (uVar6 < 0x5a6) {
          if (1 < uVar6 - 0x59b) {
            return '\0';
          }
        }
        else if (((uVar6 != 0x60a) && (uVar6 != 0x642)) && (uVar6 != 0x5fe)) {
          return '\0';
        }
      }
      lVar8 = FUN_00769be4(param_1 + 0x29,param_2,0,&local_4);
      if (lVar8 != 0) {
        lVar13 = (long)iVar9;
        param_3[lVar13 * 6] = 3;
        *(long *)(param_3 + lVar13 * 6 + 2) = lVar8;
        param_3[lVar13 * 6 + 4] = param_4;
        param_3[lVar13 * 6 + 5] = local_4;
        return '\x01';
      }
    }
    break;
  case 0x54:
    lVar8 = param_2[-3];
    lVar13 = param_2[-6];
    if (*(char *)(lVar8 + 0x10) == '\r') {
      if (*(uint *)(lVar8 + 0x20) < 0x41) {
        uVar10 = *(undefined8 *)(lVar8 + 0x18);
      }
      else {
        uVar10 = **(undefined8 **)(lVar8 + 0x18);
      }
LAB_0076a008:
      cVar4 = FUN_00769d74(param_1,lVar13,param_3,uVar10,param_5);
      return cVar4;
    }
    break;
  case 0x55:
    lVar8 = param_2[-3];
    if (*(char *)(lVar8 + 0x10) != '\r') {
      return '\0';
    }
    if (*(uint *)(lVar8 + 0x20) < 0x41) {
      uVar6 = (uint)*(undefined8 *)(lVar8 + 0x18);
    }
    else {
      uVar6 = (uint)**(undefined8 **)(lVar8 + 0x18);
    }
    plVar14 = (long *)param_2[-9];
    if (param_4 == uVar6) {
      uVar12 = 0;
      plVar14 = (long *)param_2[-6];
    }
    iVar11 = (int)uVar12;
    if ((iVar5 == 1) && (iVar11 != 0 || iVar9 != 0)) {
      return '\0';
    }
    bVar3 = *(byte *)(plVar14 + 2);
    if (bVar3 < 0x11) {
      if (*(char *)(param_1 + 0x28) == '\0') {
        return '\0';
      }
      if (*(char *)(*plVar14 + 8) != '\x10') {
        if (bVar3 != 9) {
          if (bVar3 != 0xe) {
            return '\0';
          }
          param_3[(long)iVar9 * 6] = 2;
          if ((char)plVar14[2] != '\x0e') {
            plVar14 = (long *)0x0;
          }
          *(long **)(param_3 + (long)iVar9 * 6 + 2) = plVar14;
          return '\x01';
        }
        goto LAB_0076a488;
      }
      if ((bVar3 & 0xfb) != 8) {
        return '\0';
      }
LAB_0076a4c0:
      lVar8 = FUN_00e98888(plVar14,uVar12);
      param_5 = param_5 & 0xffffffff;
      if (*(char *)(lVar8 + 0x10) != '\t') {
        if (*(char *)(lVar8 + 0x10) != '\x0e') {
          return '\0';
        }
        param_3[(long)iVar9 * 6] = 2;
        if (*(char *)(lVar8 + 0x10) != '\x0e') {
          lVar8 = 0;
        }
        *(long *)(param_3 + (long)iVar9 * 6 + 2) = lVar8;
        return '\x01';
      }
LAB_0076a488:
      param_3[(long)(int)param_5 * 6] = 1;
      return '\x01';
    }
    if (bVar3 < 0x18) {
      return '\0';
    }
    switch(bVar3) {
    case 0x48:
      if ((*(byte *)((long)plVar14 + 0x17) >> 6 & 1) == 0) {
        lVar13 = plVar14[((ulong)*(uint *)((long)plVar14 + 0x14) & 0xfffffff) * -3];
      }
      else {
        lVar13 = *(long *)plVar14[-1];
      }
      goto LAB_0076a23c;
    default:
      goto switchD_0076a7f0_caseD_49;
    case 0x4f:
      if (bVar3 != 0x4f) {
        return '\0';
      }
      lVar8 = plVar14[-3];
      if (lVar8 == 0) {
        return '\0';
      }
      if (*(char *)(lVar8 + 0x10) != '\0') {
        return '\0';
      }
      if ((*(byte *)(lVar8 + 0x21) >> 5 & 1) == 0) {
        return '\0';
      }
      uVar6 = *(uint *)(lVar8 + 0x24);
      if (uVar6 == 0x5a5) {
LAB_0076a2e8:
        lVar8 = FUN_00769be4(param_1 + 0x29,plVar14,0,&local_4);
        if (lVar8 != 0) {
          cVar4 = '\x01';
          lVar13 = (long)iVar9;
          param_3[lVar13 * 6] = 3;
          *(long *)(param_3 + lVar13 * 6 + 2) = lVar8;
          param_3[lVar13 * 6 + 4] = iVar11;
          param_3[lVar13 * 6 + 5] = local_4;
          break;
        }
      }
      else if (uVar6 < 0x5a6) {
        if (uVar6 - 0x59b < 2) goto LAB_0076a2e8;
      }
      else if (((uVar6 == 0x60a) || (uVar6 == 0x642)) || (uVar6 == 0x5fe)) goto LAB_0076a2e8;
LAB_0076a2c4:
      cVar4 = '\0';
      break;
    case 0x54:
      lVar8 = plVar14[-3];
      lVar13 = plVar14[-6];
      cVar4 = *(char *)(lVar8 + 0x10);
joined_r0x0076a3fc:
      if (cVar4 != '\r') {
        return '\0';
      }
      if (*(uint *)(lVar8 + 0x20) < 0x41) {
        uVar12 = *(ulong *)(lVar8 + 0x18);
      }
      else {
        uVar12 = **(ulong **)(lVar8 + 0x18);
      }
LAB_0076a23c:
      cVar4 = FUN_00769d74(param_1,lVar13,param_3,uVar12);
      break;
    case 0x55:
      lVar8 = plVar14[-3];
      plVar2 = plVar14 + -6;
      if (*(char *)(lVar8 + 0x10) != '\r') {
        return '\0';
      }
      if (*(uint *)(lVar8 + 0x20) < 0x41) {
        iVar7 = (int)*(undefined8 *)(lVar8 + 0x18);
      }
      else {
        iVar7 = (int)**(undefined8 **)(lVar8 + 0x18);
      }
      plVar14 = (long *)plVar14[-9];
      if (iVar11 == iVar7) {
        uVar12 = 0;
        plVar14 = (long *)*plVar2;
      }
      iVar11 = (int)uVar12;
      if ((iVar5 == 1) && (iVar11 != 0 || iVar9 != 0)) {
        return '\0';
      }
      bVar3 = *(byte *)(plVar14 + 2);
      if (bVar3 < 0x11) {
        if (*(char *)(param_1 + 0x28) == '\0') {
          return '\0';
        }
        if (*(char *)(*plVar14 + 8) != '\x10') {
          if (bVar3 != 9) {
            if (bVar3 != 0xe) {
              return '\0';
            }
            param_3[(long)iVar9 * 6] = 2;
            if ((char)plVar14[2] != '\x0e') {
              plVar14 = (long *)0x0;
            }
            *(long **)(param_3 + (long)iVar9 * 6 + 2) = plVar14;
            return '\x01';
          }
          goto LAB_0076a488;
        }
        if ((bVar3 & 0xfb) != 8) {
          return '\0';
        }
        goto LAB_0076a4c0;
      }
      if (bVar3 < 0x18) {
        return '\0';
      }
      switch(bVar3) {
      case 0x48:
        if ((*(byte *)((long)plVar14 + 0x17) >> 6 & 1) == 0) {
          lVar13 = plVar14[((ulong)*(uint *)((long)plVar14 + 0x14) & 0xfffffff) * -3];
        }
        else {
          lVar13 = *(long *)plVar14[-1];
        }
        goto LAB_0076a23c;
      default:
        goto switchD_0076a7f0_caseD_49;
      case 0x4f:
        if (bVar3 != 0x4f) {
          return '\0';
        }
        lVar8 = plVar14[-3];
        if (lVar8 == 0) {
          return '\0';
        }
        if (*(char *)(lVar8 + 0x10) != '\0') {
          return '\0';
        }
        if ((*(byte *)(lVar8 + 0x21) >> 5 & 1) == 0) {
          return '\0';
        }
        uVar6 = *(uint *)(lVar8 + 0x24);
        if (uVar6 != 0x5a5) {
          if (uVar6 < 0x5a6) {
            if (1 < uVar6 - 0x59b) {
              cVar4 = '\0';
              break;
            }
          }
          else if (((uVar6 != 0x60a) && (uVar6 != 0x642)) && (uVar6 != 0x5fe)) goto LAB_0076a2c4;
        }
        goto LAB_0076a2e8;
      case 0x54:
        lVar8 = plVar14[-3];
        lVar13 = plVar14[-6];
        cVar4 = *(char *)(lVar8 + 0x10);
        goto joined_r0x0076a3fc;
      case 0x55:
        cVar4 = FUN_0076af28(param_1,plVar14,param_3,uVar12,param_5,1);
        break;
      case 0x56:
        if (*(char *)(param_1 + 0x2b) == '\0') {
          if (iVar11 != 0 || iVar9 != 0) {
            return '\0';
          }
          iVar5 = FUN_00ed3928(plVar14[-3],0);
          if (iVar5 == -1) {
            return '\0';
          }
          uVar10 = *(undefined8 *)(*(long *)plVar14[-9] + 0x20);
          iVar5 = FUN_00ed3928(plVar14[-3],0);
          iVar9 = (int)uVar10;
          bVar1 = iVar9 <= iVar5;
          if (bVar1) {
            lVar8 = plVar14[-6];
          }
          else {
            lVar8 = plVar14[-9];
          }
          iVar5 = FUN_00ed3928(plVar14[-3],0);
          if (iVar5 == -1) {
            return '\0';
          }
          if (iVar9 <= iVar5) goto LAB_0076a770;
          goto joined_r0x0076a688;
        }
        lVar8 = plVar14[-9];
        lVar13 = plVar14[-6];
        uVar10 = *(undefined8 *)(*(long *)plVar14[-3] + 0x20);
        iVar5 = FUN_00ed3928((long *)plVar14[-3],uVar12);
        if (iVar5 == -1) {
          param_3[(long)iVar9 * 6] = 1;
          return '\0';
        }
        iVar9 = (int)uVar10;
        if (iVar9 <= iVar5) {
          iVar5 = iVar5 - iVar9;
          lVar8 = lVar13;
        }
        cVar4 = FUN_00769d74(param_1,lVar8,param_3,iVar5);
      }
      break;
    case 0x56:
      if (*(char *)(param_1 + 0x2b) == '\0') {
        if (iVar11 != 0 || iVar9 != 0) {
          return '\0';
        }
        iVar5 = FUN_00ed3928(plVar14[-3],0);
        if (iVar5 == -1) {
          return '\0';
        }
        uVar10 = *(undefined8 *)(*(long *)plVar14[-9] + 0x20);
        iVar5 = FUN_00ed3928(plVar14[-3],0);
        iVar9 = (int)uVar10;
        bVar1 = iVar9 <= iVar5;
        if (bVar1) {
          lVar8 = plVar14[-6];
        }
        else {
          lVar8 = plVar14[-9];
        }
        iVar5 = FUN_00ed3928(plVar14[-3],0);
        if (iVar5 == -1) {
          return '\0';
        }
        if (iVar5 < iVar9) {
joined_r0x0076a688:
          if (bVar1) {
            return '\0';
          }
        }
        else {
LAB_0076a770:
          iVar5 = iVar5 - iVar9;
          if (!bVar1) {
            return '\0';
          }
        }
        if (iVar5 != 0) {
          return '\0';
        }
        cVar4 = FUN_0076aa44(param_1,lVar8,param_3,0,0,1);
      }
      else {
        lVar8 = plVar14[-9];
        lVar13 = plVar14[-6];
        uVar10 = *(undefined8 *)(*(long *)plVar14[-3] + 0x20);
        iVar5 = FUN_00ed3928((long *)plVar14[-3],uVar12);
        if (iVar5 == -1) {
          param_3[(long)iVar9 * 6] = 1;
          return '\0';
        }
        iVar9 = (int)uVar10;
        if (iVar9 <= iVar5) {
          iVar5 = iVar5 - iVar9;
          lVar8 = lVar13;
        }
        cVar4 = FUN_00769d74(param_1,lVar8,param_3,iVar5);
      }
    }
    if (cVar4 != '\0') {
      return '\x01';
    }
    break;
  case 0x56:
    if (*(char *)(param_1 + 0x2b) != '\0') {
      lVar8 = param_2[-9];
      lVar13 = param_2[-6];
      uVar10 = *(undefined8 *)(*(long *)param_2[-3] + 0x20);
      iVar5 = FUN_00ed3928((long *)param_2[-3],uVar12);
      if (iVar5 == -1) {
        param_3[(long)iVar9 * 6] = 1;
        return '\0';
      }
      iVar9 = (int)uVar10;
      if (iVar9 <= iVar5) {
        iVar5 = iVar5 - iVar9;
        lVar8 = lVar13;
      }
      cVar4 = FUN_00769d74(param_1,lVar8,param_3,iVar5);
      return cVar4;
    }
    if ((param_4 == 0 && iVar9 == 0) && (iVar5 = FUN_00ed3928(param_2[-3],0), iVar5 != -1)) {
      uVar10 = *(undefined8 *)(*(long *)param_2[-9] + 0x20);
      iVar5 = FUN_00ed3928(param_2[-3],0);
      iVar9 = (int)uVar10;
      bVar1 = iVar9 <= iVar5;
      if (bVar1) {
        plVar14 = (long *)param_2[-6];
      }
      else {
        plVar14 = (long *)param_2[-9];
      }
      iVar5 = FUN_00ed3928(param_2[-3],0);
      if (iVar5 != -1) {
        if (iVar5 < iVar9) {
          if (bVar1) {
            return '\0';
          }
        }
        else {
          iVar5 = iVar5 - iVar9;
          if (!bVar1) {
            return '\0';
          }
        }
        if (iVar5 == 0) {
          bVar3 = *(byte *)(plVar14 + 2);
          if (bVar3 < 0x11) {
            cVar4 = *(char *)(param_1 + 0x28);
            if (cVar4 != '\0') {
              if (*(char *)(*plVar14 + 8) == '\x10') {
                if ((bVar3 & 0xfb) == 8) {
                  lVar8 = FUN_00e98888(plVar14,0);
                  if (*(char *)(lVar8 + 0x10) == '\t') goto LAB_0076a864;
                  if (*(char *)(lVar8 + 0x10) == '\x0e') {
                    *param_3 = 2;
                    if (*(char *)(lVar8 + 0x10) != '\x0e') {
                      lVar8 = 0;
                    }
                    *(long *)(param_3 + 2) = lVar8;
                    return cVar4;
                  }
                }
              }
              else {
                if (bVar3 == 9) {
LAB_0076a864:
                  *param_3 = 1;
                  return cVar4;
                }
                if (bVar3 == 0xe) {
                  *param_3 = 2;
                  if ((char)plVar14[2] != '\x0e') {
                    plVar14 = (long *)0x0;
                  }
                  *(long **)(param_3 + 2) = plVar14;
                  return cVar4;
                }
              }
            }
          }
          else if (0x17 < bVar3) {
            cVar4 = '\0';
            switch(bVar3) {
            case 0x48:
              if ((*(byte *)((long)plVar14 + 0x17) >> 6 & 1) == 0) {
                plVar14 = plVar14 + ((ulong)*(uint *)((long)plVar14 + 0x14) & 0xfffffff) * -3;
              }
              else {
                plVar14 = (long *)plVar14[-1];
              }
              cVar4 = FUN_0076aa44(param_1,*plVar14,param_3,0,0,1);
              return cVar4;
            default:
              return '\0';
            case 0x4f:
              if ((((bVar3 == 0x4f) && (lVar8 = plVar14[-3], lVar8 != 0)) &&
                  (*(char *)(lVar8 + 0x10) == '\0')) && ((*(byte *)(lVar8 + 0x21) >> 5 & 1) != 0)) {
                uVar6 = *(uint *)(lVar8 + 0x24);
                if (uVar6 != 0x5a5) {
                  if (uVar6 < 0x5a6) {
                    if (1 < uVar6 - 0x59b) {
                      return '\0';
                    }
                  }
                  else if (((uVar6 != 0x60a) && (uVar6 != 0x642)) && (uVar6 != 0x5fe)) {
                    return '\0';
                  }
                }
                lVar8 = FUN_00769be4(param_1 + 0x29,plVar14,0,&local_4);
                if (lVar8 != 0) {
                  *(long *)(param_3 + 2) = lVar8;
                  *param_3 = 3;
                  param_3[4] = 0;
                  param_3[5] = local_4;
                  return '\x01';
                }
              }
              break;
            case 0x54:
              lVar8 = plVar14[-3];
              lVar13 = plVar14[-6];
              if (*(char *)(lVar8 + 0x10) == '\r') {
                if (*(uint *)(lVar8 + 0x20) < 0x41) {
                  uVar10 = *(undefined8 *)(lVar8 + 0x18);
                  param_5 = 0;
                }
                else {
                  param_5 = 0;
                  uVar10 = **(undefined8 **)(lVar8 + 0x18);
                }
                goto LAB_0076a008;
              }
              break;
            case 0x55:
              cVar4 = FUN_0076af28(param_1,plVar14,param_3,0,0,1);
              return cVar4;
            case 0x56:
              if (*(char *)(param_1 + 0x2b) == '\0') {
                cVar4 = FUN_0076ae00(param_1,plVar14,param_3,0,0,1);
                return cVar4;
              }
              lVar8 = plVar14[-9];
              lVar13 = plVar14[-6];
              uVar10 = *(undefined8 *)(*(long *)plVar14[-3] + 0x20);
              iVar5 = FUN_00ed3928((long *)plVar14[-3],0);
              if (iVar5 != -1) {
                iVar9 = (int)uVar10;
                if (iVar9 <= iVar5) {
                  iVar5 = iVar5 - iVar9;
                  lVar8 = lVar13;
                }
                cVar4 = FUN_00769d74(param_1,lVar8,param_3,iVar5,0);
                return cVar4;
              }
              goto LAB_0076a864;
            }
          }
        }
      }
    }
  }
switchD_0076a7f0_caseD_49:
  return '\0';
}

