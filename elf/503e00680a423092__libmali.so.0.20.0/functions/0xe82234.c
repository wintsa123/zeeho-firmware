// 功能：功能未能确认；可见对 LZCOUNT、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00e82234
// address: 0xe82234
// body: available
// range: 0xe82234-0xe83a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e82234(uint param_1,long *param_2,long *param_3)

{
  long *plVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  ulong *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  long lVar20;
  char cVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  undefined1 auVar27 [16];
  ulong *local_b0;
  uint local_a8;
  ulong *local_a0;
  uint local_98;
  ulong *local_90;
  uint local_88;
  uint uStack_84;
  ulong local_80 [16];
  
  puVar19 = (undefined8 *)*param_2;
  bVar2 = *(byte *)(puVar19 + 1);
  if (bVar2 != 0x10) {
    cVar5 = (char)param_2[2];
    if (cVar5 == '\t') {
      switch(param_1) {
      case 0xd:
      case 0xf:
      case 0x11:
      case 0x14:
      case 0x17:
      case 0x1e:
switchD_00e823cc_caseD_1e:
        if ((char)param_3[2] == '\t') {
          return param_2;
        }
switchD_00e823cc_caseD_d:
        plVar12 = (long *)FUN_00e992dc(puVar19,0,0);
        return plVar12;
      case 0x10:
        if ((char)param_3[2] == '\t') {
          return param_2;
        }
        if ((char)param_3[2] == '\r') {
          param_3 = param_3 + 3;
        }
        else {
LAB_00e827dc:
          if (*(char *)(*param_3 + 8) != '\x10') goto LAB_00e8253c;
          lVar11 = FUN_00e99134(param_3);
          if ((lVar11 == 0) || (*(char *)(lVar11 + 0x10) != '\r')) break;
          param_3 = (long *)(lVar11 + 0x18);
          puVar19 = (undefined8 *)*param_2;
        }
LAB_00e8280c:
        puVar18 = (undefined8 *)*param_3;
        if (0x40 < *(uint *)(param_3 + 1)) {
          puVar18 = (undefined8 *)*puVar18;
        }
        if (((ulong)puVar18 & 1) == 0) goto LAB_00e8253c;
        goto LAB_00e82948;
      case 0x12:
      case 0x13:
        if ((char)param_3[2] == '\t') goto LAB_00e82408;
        cVar5 = FUN_00e8e9b0(param_3);
        if (cVar5 != '\0') {
          return param_2;
        }
        if ((char)param_3[2] == '\r') {
          uVar10 = *(uint *)(param_3 + 4);
          if (uVar10 < 0x41) {
            lVar11 = param_3[3];
            if (lVar11 == 0) {
              return param_2;
            }
switchD_00e6a248_caseD_ca:
            if (lVar11 == 1) {
              return param_2;
            }
          }
          else {
            uVar8 = FUN_00fd9f6c(param_3 + 3);
            if (uVar10 == uVar8) {
              return param_2;
            }
LAB_00e837b8:
            iVar9 = FUN_00fd9f6c(param_3 + 3);
            if (iVar9 == uVar10 - 1) {
              return param_2;
            }
          }
        }
        else if (*(char *)(*param_3 + 8) == '\x10') {
          lVar11 = FUN_00e99134(param_3);
          if ((lVar11 == 0) || (*(char *)(lVar11 + 0x10) != '\r')) {
            cVar5 = FUN_00229a38(param_3);
          }
          else {
            uVar10 = *(uint *)(lVar11 + 0x20);
            if (uVar10 < 0x41) {
              cVar5 = *(long *)(lVar11 + 0x18) == 0;
            }
            else {
              uVar8 = FUN_00fd9f6c(lVar11 + 0x18);
              cVar5 = uVar10 == uVar8;
            }
          }
          if (cVar5 != '\0') {
            return param_2;
          }
          if ((char)param_3[2] == '\r') {
            uVar10 = *(uint *)(param_3 + 4);
            if (0x40 < uVar10) goto LAB_00e837b8;
            lVar11 = param_3[3];
            goto switchD_00e6a248_caseD_ca;
          }
          if (*(char *)(*param_3 + 8) == '\x10') {
            lVar11 = FUN_00e99134(param_3);
            if ((lVar11 == 0) || (*(char *)(lVar11 + 0x10) != '\r')) {
              bVar4 = false;
              iVar9 = 0;
              iVar3 = (int)*(undefined8 *)(*param_3 + 0x20);
              if (iVar3 != 0) {
                do {
                  lVar11 = FUN_00e98888(param_3,iVar9);
                  if (lVar11 == 0) goto LAB_00e82538;
                  if (*(char *)(lVar11 + 0x10) != '\t') {
                    if (*(char *)(lVar11 + 0x10) != '\r') goto LAB_00e82538;
                    uVar10 = *(uint *)(lVar11 + 0x20);
                    if (uVar10 < 0x41) {
                      bVar4 = *(long *)(lVar11 + 0x18) == 1;
                    }
                    else {
                      iVar7 = FUN_00fd9f6c(lVar11 + 0x18);
                      bVar4 = iVar7 == uVar10 - 1;
                    }
                    if (!bVar4) goto LAB_00e82538;
                    bVar4 = true;
                  }
                  iVar9 = iVar9 + 1;
                } while (iVar3 != iVar9);
              }
            }
            else {
              uVar10 = *(uint *)(lVar11 + 0x20);
              if (uVar10 < 0x41) {
                lVar11 = *(long *)(lVar11 + 0x18);
                goto switchD_00e6a248_caseD_ca;
              }
              iVar9 = FUN_00fd9f6c(lVar11 + 0x18);
              bVar4 = iVar9 == uVar10 - 1;
            }
LAB_00e827c0:
            if (bVar4) {
              return param_2;
            }
          }
        }
        break;
      case 0x15:
      case 0x16:
      case 0x18:
      case 0x19:
      case 0x1a:
        if ((char)param_3[2] == '\t') {
          return param_3;
        }
        cVar5 = FUN_00e8e9b0(param_3);
        if (cVar5 != '\0') {
          return param_2;
        }
        if ((char)param_3[2] == '\r') {
          uVar10 = *(uint *)(param_3 + 4);
          if (uVar10 < 0x41) {
            lVar11 = param_3[3];
joined_r0x00e832b8:
            if (lVar11 == 0) {
              return param_2;
            }
          }
          else {
            uVar8 = FUN_00fd9f6c(param_3 + 3);
            if (uVar10 == uVar8) {
              return param_2;
            }
          }
        }
        else if (*(char *)(*param_3 + 8) == '\x10') {
          lVar11 = FUN_00e99134(param_3);
          if ((lVar11 != 0) && (*(char *)(lVar11 + 0x10) == '\r')) {
            uVar10 = *(uint *)(lVar11 + 0x20);
            if (0x40 < uVar10) {
              uVar8 = FUN_00fd9f6c(lVar11 + 0x18);
              bVar4 = uVar10 == uVar8;
              goto LAB_00e827c0;
            }
            lVar11 = *(long *)(lVar11 + 0x18);
            goto joined_r0x00e832b8;
          }
          cVar5 = FUN_00229a38(param_3);
          if (cVar5 != '\0') {
            return param_2;
          }
        }
        break;
      case 0x1b:
        if ((char)param_3[2] == '\t') {
          return param_2;
        }
switchD_00e823cc_caseD_1b:
        plVar12 = (long *)FUN_00e98624(puVar19);
        return plVar12;
      case 0x1c:
        if ((char)param_3[2] == '\t') {
          return param_2;
        }
switchD_00e823cc_caseD_1c:
        plVar12 = (long *)FUN_00e983f4(puVar19);
        return plVar12;
      case 0x1d:
        if ((char)param_3[2] == '\t') goto switchD_00e823cc_caseD_1b;
      case 0xc:
      case 0xe:
switchD_00e823cc_caseD_c:
        plVar12 = (long *)FUN_00e939c8(puVar19);
        return plVar12;
      default:
        goto switchD_00e823e4_default;
      }
LAB_00e82538:
      puVar19 = (undefined8 *)*param_2;
LAB_00e8253c:
      plVar12 = (long *)FUN_00e98624(puVar19);
      return plVar12;
    }
    cVar21 = (char)param_3[2];
    if (cVar21 != '\t') goto joined_r0x00e82288;
    switch(param_1) {
    case 0xc:
    case 0xe:
    case 0x1d:
      goto switchD_00e823cc_caseD_c;
    case 0xd:
    case 0xf:
    case 0x11:
    case 0x14:
    case 0x17:
      goto switchD_00e823cc_caseD_d;
    case 0x10:
      if (cVar5 != '\r') goto LAB_00e827dc;
      param_3 = param_2 + 3;
      goto LAB_00e8280c;
    case 0x12:
    case 0x13:
    case 0x15:
    case 0x16:
    case 0x18:
    case 0x19:
    case 0x1a:
LAB_00e82408:
      return param_3;
    case 0x1b:
      goto switchD_00e823cc_caseD_1b;
    case 0x1c:
      goto switchD_00e823cc_caseD_1c;
    case 0x1e:
      goto switchD_00e823cc_caseD_1e;
    }
    goto switchD_00e823cc_default;
  }
switchD_00e823e4_default:
  cVar21 = (char)param_3[2];
joined_r0x00e82288:
  if (cVar21 != '\r') {
    cVar5 = (char)param_2[2];
switchD_00e823cc_default:
    if (cVar5 != '\r') goto LAB_00e82298;
    switch(param_1) {
    case 0xc:
    case 0xd:
    case 0x10:
    case 0x11:
    case 0x1b:
    case 0x1c:
    case 0x1d:
      plVar12 = (long *)FUN_00e9b02c(param_1,param_3,param_2,0,0);
      return plVar12;
    }
switchD_00e82f38_caseD_e:
    if (cVar21 == '\r') goto LAB_00e8248c;
    switch(param_1) {
    case 0x12:
    case 0x13:
    case 0x15:
    case 0x16:
    case 0x18:
    case 0x19:
    case 0x1a:
      goto LAB_00e8254c;
    }
    goto switchD_00e823a8_caseD_14;
  }
  switch(param_1) {
  case 0xc:
  case 0xe:
    uVar10 = *(uint *)(param_3 + 4);
    if (uVar10 < 0x41) {
      bVar4 = param_3[3] == 0;
    }
    else {
      uVar8 = FUN_00fd9f6c(param_3 + 3);
      bVar4 = uVar10 == uVar8;
    }
    break;
  default:
switchD_00e82460_caseD_d:
    cVar5 = (char)param_2[2];
    if (cVar5 == '\r') {
      cVar21 = (char)param_3[2];
      goto switchD_00e82f38_caseD_e;
    }
    goto LAB_00e82298;
  case 0x10:
    uVar10 = *(uint *)(param_3 + 4);
    if (uVar10 < 0x41) {
      if (param_3[3] == 0) {
        return param_3;
      }
      bVar4 = param_3[3] == 1;
    }
    else {
      uVar8 = FUN_00fd9f6c(param_3 + 3);
      if (uVar10 == uVar8) {
        return param_3;
      }
      bVar4 = uVar8 == uVar10 - 1;
    }
    break;
  case 0x12:
  case 0x13:
    uVar10 = *(uint *)(param_3 + 4);
    if (0x40 < uVar10) {
      uVar8 = FUN_00fd9f6c(param_3 + 3);
      if (uVar8 == uVar10 - 1) {
        return param_2;
      }
      goto LAB_00e82938;
    }
    lVar11 = param_3[3];
    if (lVar11 == 1) {
      return param_2;
    }
LAB_00e82f68:
    bVar4 = lVar11 == 0;
    goto LAB_00e82940;
  case 0x15:
  case 0x16:
    uVar10 = *(uint *)(param_3 + 4);
    if (uVar10 < 0x41) {
      lVar11 = param_3[3];
      if (lVar11 == 1) {
LAB_00e82aa4:
        plVar12 = (long *)FUN_00e98624(*param_3);
        return plVar12;
      }
      goto LAB_00e82f68;
    }
    uVar8 = FUN_00fd9f6c(param_3 + 3);
    if (uVar8 == uVar10 - 1) goto LAB_00e82aa4;
LAB_00e82938:
    bVar4 = uVar10 == uVar8;
LAB_00e82940:
    if (bVar4) {
      puVar19 = (undefined8 *)*param_3;
LAB_00e82948:
      plVar12 = (long *)FUN_00e939c8(puVar19);
      return plVar12;
    }
    goto LAB_00e82480;
  case 0x1a:
    cVar5 = (char)param_2[2];
    if (cVar5 == '\x05') {
      if (*(short *)((long)param_2 + 0x12) == 0x26) {
        plVar12 = (long *)FUN_00e9b170(param_2,param_3,0);
        return plVar12;
      }
      goto LAB_00e822a8;
    }
    if (cVar5 != '\r') goto LAB_00e82298;
    goto switchD_00e824b0_caseD_1a;
  case 0x1b:
    uVar10 = *(uint *)(param_3 + 4);
    plVar12 = param_3 + 3;
    if (uVar10 < 0x41) {
      if (param_3[3] == 0) {
        return param_3;
      }
      bVar4 = param_3[3] == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar10) & 0x3f);
    }
    else {
      uVar8 = FUN_00fd9f6c(plVar12);
      if (uVar10 == uVar8) {
        return param_3;
      }
      uVar8 = FUN_00fda17c(plVar12);
      bVar4 = uVar10 == uVar8;
    }
    if (bVar4) {
      return param_2;
    }
    cVar5 = (char)param_2[2];
    if (cVar5 == '\x05') {
      sVar6 = *(short *)((long)param_2 + 0x12);
      if (sVar6 == 0x26) {
        uVar10 = *(uint *)(*param_3 + 8) >> 8;
        uVar8 = FUN_00f04b50(*(undefined8 *)
                              param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3]);
        local_a8 = uVar10;
        if (uVar10 < 0x41) {
          local_b0 = (ulong *)0x0;
        }
        else {
          FUN_00fd8a88(&local_b0,0,0);
        }
        if (uVar8 == 0) {
LAB_00e837e4:
          local_98 = local_a8;
          if (local_a8 < 0x41) goto LAB_00e835b8;
          FUN_00fd8bd8(&local_a0,&local_b0);
          if (local_98 < 0x41) {
            goto LAB_00e835c0;
          }
          FUN_00fd925c(&local_a0,plVar12);
          uVar10 = local_98;
          local_88 = local_98;
          local_90 = local_a0;
          local_98 = 0;
          if (uVar10 < 0x41) goto LAB_00e835d0;
          cVar5 = FUN_00fd9568(&local_90,&local_b0);
          FUN_00e7f4a0(&local_90);
          if (0x40 < local_98) {
            FUN_00e7f4a0(&local_a0);
          }
        }
        else {
          if (0x40 < uVar8) {
            FUN_00fd9708(&local_b0,0,uVar8);
            goto LAB_00e837e4;
          }
          uVar25 = 0xffffffffffffffff >> ((ulong)(0x40 - uVar8) & 0x3f);
          if (0x40 < local_a8) {
            *local_b0 = *local_b0 | uVar25;
            goto LAB_00e837e4;
          }
          local_b0 = (ulong *)((ulong)local_b0 | uVar25);
LAB_00e835b8:
          local_a0 = local_b0;
LAB_00e835c0:
          local_90 = (ulong *)((ulong)local_a0 & param_3[3]);
LAB_00e835d0:
          cVar5 = local_90 == local_b0;
          local_a0 = local_90;
        }
        if (cVar5 != '\0') {
          if (local_a8 < 0x41) {
            return param_2;
          }
          FUN_00e7f4a0(&local_b0);
          return param_2;
        }
        if (local_a8 < 0x41) {
          sVar6 = *(short *)((long)param_2 + 0x12);
        }
        else {
          FUN_00e7f4a0(&local_b0);
          sVar6 = *(short *)((long)param_2 + 0x12);
        }
      }
      if ((sVar6 != 0x2e) ||
         (lVar11 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3],
         3 < *(byte *)(lVar11 + 0x10))) goto switchD_00e82460_caseD_d;
      uVar10 = FUN_00ec7ecc(lVar11);
      if (*(char *)(lVar11 + 0x10) == '\0') {
        if (uVar10 < 4) {
          uVar10 = 4;
        }
      }
      else if (uVar10 < 2) goto switchD_00e82460_caseD_d;
      uVar10 = 0x1f - (int)LZCOUNT(uVar10);
      local_a8 = *(uint *)(*param_3 + 8) >> 8;
      if (uVar10 < local_a8) {
        if (local_a8 < 0x41) {
          local_b0 = (ulong *)0x0;
        }
        else {
          FUN_00fd8a88(&local_b0,0,0);
        }
LAB_00e83470:
        uVar25 = 0xffffffffffffffff >> ((ulong)(0x40 - uVar10) & 0x3f);
        if (local_a8 < 0x41) {
          local_b0 = (ulong *)((ulong)local_b0 | uVar25);
        }
        else {
          *local_b0 = *local_b0 | uVar25;
        }
      }
      else {
        local_b0 = (ulong *)0x0;
        uVar10 = local_a8;
        if (local_a8 != 0) goto LAB_00e83470;
      }
      local_98 = *(uint *)(param_3 + 4);
      if (local_98 < 0x41) {
        puVar17 = (ulong *)param_3[3];
        local_a0 = puVar17;
LAB_00e834b4:
        local_90 = (ulong *)((ulong)local_a0 & (ulong)local_b0);
LAB_00e834c4:
        cVar5 = local_90 == puVar17;
        local_a0 = local_90;
      }
      else {
        FUN_00fd8bd8(&local_a0,plVar12);
        if (local_98 < 0x41) {
          puVar17 = (ulong *)param_3[3];
          goto LAB_00e834b4;
        }
        FUN_00fd925c(&local_a0,&local_b0);
        uVar10 = local_98;
        local_88 = local_98;
        local_90 = local_a0;
        local_98 = 0;
        if (uVar10 < 0x41) {
          puVar17 = (ulong *)param_3[3];
          goto LAB_00e834c4;
        }
        cVar5 = FUN_00fd9568(&local_90,plVar12);
        FUN_00e7f4a0(&local_90);
        if (0x40 < local_98) {
          FUN_00e7f4a0(&local_a0);
        }
      }
      if (cVar5 != '\0') {
        plVar12 = (long *)FUN_00e98624(*param_3);
        if (local_a8 < 0x41) {
          return plVar12;
        }
        FUN_00e7f4a0(&local_b0);
        return plVar12;
      }
      if (0x40 < local_a8) {
        FUN_00e7f4a0(&local_b0);
      }
      goto switchD_00e82460_caseD_d;
    }
    if (cVar5 != '\r') goto LAB_00e82298;
    goto switchD_00e824b0_caseD_1b;
  case 0x1c:
    uVar10 = *(uint *)(param_3 + 4);
    if (uVar10 < 0x41) {
      if (param_3[3] == 0) {
        return param_2;
      }
      bVar4 = param_3[3] == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar10) & 0x3f);
    }
    else {
      uVar8 = FUN_00fd9f6c(param_3 + 3);
      if (uVar10 == uVar8) {
        return param_2;
      }
      uVar8 = FUN_00fda17c(param_3 + 3);
      bVar4 = uVar10 == uVar8;
    }
    if (bVar4) {
      return param_3;
    }
    goto LAB_00e82480;
  case 0x1d:
    uVar10 = *(uint *)(param_3 + 4);
    if (uVar10 < 0x41) {
      bVar4 = param_3[3] == 0;
    }
    else {
      uVar8 = FUN_00fd9f6c(param_3 + 3);
      bVar4 = uVar10 == uVar8;
    }
    if (bVar4) {
      return param_2;
    }
    cVar5 = (char)param_2[2];
    if (cVar5 == '\x05') {
      if (*(ushort *)((long)param_2 + 0x12) - 0x34 < 2) {
        FUN_00e8f418(param_2);
        uVar13 = FUN_00ed5eb0();
        plVar12 = (long *)FUN_00e9ba8c(uVar13,param_2[((ulong)*(uint *)((long)param_2 + 0x14) &
                                                      0xfffffff) * -3],
                                       (param_2 +
                                       ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3)[3]
                                       ,0);
        return plVar12;
      }
      goto LAB_00e822a4;
    }
    if (cVar5 != '\r') goto LAB_00e82298;
    goto switchD_00e824b0_caseD_1d;
  }
  if (bVar4) {
    return param_2;
  }
LAB_00e82480:
  cVar5 = (char)param_2[2];
  if (cVar5 != '\r') {
LAB_00e82298:
    if (cVar5 == '\x0e') {
      cVar21 = (char)param_3[2];
      if (cVar21 != '\x0e') goto switchD_00e823a8_caseD_14;
      lVar11 = FUN_00fcdc28();
      if (param_2[4] == lVar11) {
        FUN_00fd3790(&local_88,param_2 + 4);
      }
      else {
        FUN_00fce17c(&local_88);
      }
      switch(param_1) {
      case 0xd:
        if (CONCAT44(uStack_84,local_88) == lVar11) {
          FUN_00fd4480(&local_88,param_3 + 4,0);
        }
        else {
          FUN_00fcf4c0();
        }
        break;
      default:
        lVar26 = CONCAT44(uStack_84,local_88);
        if (lVar26 == lVar11) {
          if (local_80[0] != 0) {
            uVar25 = local_80[0] + *(long *)(local_80[0] - 8) * 0x20;
            while (uVar24 = uVar25, local_80[0] != uVar25) {
              while (uVar25 = uVar24 - 0x20, lVar26 != *(long *)(uVar24 - 0x18)) {
                FUN_00fce240(uVar24 - 0x18);
                uVar24 = uVar25;
                if (local_80[0] == uVar25) goto LAB_00e83704;
              }
              lVar11 = *(long *)(uVar24 - 0x10);
              if (lVar11 != 0) {
                lVar22 = lVar11 + *(long *)(lVar11 + -8) * 0x20;
                while (lVar23 = lVar22, lVar11 != lVar22) {
                  while (lVar22 = lVar23 + -0x20, lVar26 != *(long *)(lVar23 + -0x18)) {
                    FUN_00fce240(lVar23 + -0x18);
                    lVar23 = lVar22;
                    if (lVar11 == lVar22) goto LAB_00e8374c;
                  }
                  lVar23 = *(long *)(lVar23 + -0x10);
                  if (lVar23 != 0) {
                    for (lVar20 = lVar23 + *(long *)(lVar23 + -8) * 0x20; lVar23 != lVar20;
                        lVar20 = lVar20 + -0x20) {
                      FUN_005deeac(lVar20 + -0x18);
                    }
                    operator_delete__((void *)(lVar23 + -8));
                  }
                }
LAB_00e8374c:
                operator_delete__((void *)(lVar11 + -8));
              }
            }
LAB_00e83704:
            operator_delete__((void *)(local_80[0] - 8));
            cVar5 = (char)param_2[2];
            goto LAB_00e822b0;
          }
        }
        else {
          FUN_00fce240(&local_88);
        }
        cVar5 = (char)param_2[2];
        goto LAB_00e822b0;
      case 0xf:
        if (CONCAT44(uStack_84,local_88) == lVar11) {
          FUN_00fd4494(&local_88,param_3 + 4,0);
        }
        else {
          FUN_00fcf4c8();
        }
        break;
      case 0x11:
        if (CONCAT44(uStack_84,local_88) == lVar11) {
          FUN_00fd4f04(&local_88,param_3 + 4,0);
        }
        else {
          FUN_00fcfd48();
        }
        break;
      case 0x14:
        if (CONCAT44(uStack_84,local_88) == lVar11) {
          FUN_00fd4ae4(&local_88,param_3 + 4,0);
        }
        else {
          FUN_00fcf4d0();
        }
        break;
      case 0x17:
        if (CONCAT44(uStack_84,local_88) == lVar11) {
          FUN_00fd4c28(&local_88,param_3 + 4);
        }
        else {
          FUN_00fd2da4();
        }
      }
      uVar13 = FUN_00f0e9b0(param_2);
      plVar12 = (long *)FUN_00e95ba0(uVar13,&local_90);
      if (lVar11 != CONCAT44(uStack_84,local_88)) {
        FUN_00fce240(&local_88);
        return plVar12;
      }
      if (local_80[0] == 0) {
        return plVar12;
      }
      uVar25 = local_80[0] + *(long *)(local_80[0] - 8) * 0x20;
      while (uVar24 = uVar25, local_80[0] != uVar25) {
        while (uVar25 = uVar24 - 0x20, lVar11 != *(long *)(uVar24 - 0x18)) {
          FUN_00fce240(uVar24 - 0x18);
          uVar24 = uVar25;
          if (local_80[0] == uVar25) goto LAB_00e8311c;
        }
        lVar26 = *(long *)(uVar24 - 0x10);
        if (lVar26 != 0) {
          lVar22 = lVar26 + *(long *)(lVar26 + -8) * 0x20;
          while (lVar23 = lVar22, lVar26 != lVar22) {
            while (lVar22 = lVar23 + -0x20, lVar11 != *(long *)(lVar23 + -0x18)) {
              FUN_00fce240(lVar23 + -0x18);
              lVar23 = lVar22;
              if (lVar26 == lVar22) goto LAB_00e83160;
            }
            lVar23 = *(long *)(lVar23 + -0x10);
            if (lVar23 != 0) {
              for (lVar20 = lVar23 + *(long *)(lVar23 + -8) * 0x20; lVar23 != lVar20;
                  lVar20 = lVar20 + -0x20) {
                FUN_005deeac(lVar20 + -0x18);
              }
              operator_delete__((void *)(lVar23 + -8));
            }
          }
LAB_00e83160:
          operator_delete__((void *)(lVar26 + -8));
        }
      }
LAB_00e8311c:
      operator_delete__((void *)(local_80[0] - 8));
      return plVar12;
    }
    puVar19 = (undefined8 *)*param_2;
LAB_00e822a4:
    bVar2 = *(byte *)(puVar19 + 1);
LAB_00e822a8:
    uStack_84 = (uint)bVar2;
    if (uStack_84 == 0x10) {
      local_88 = 0;
      local_90 = local_80;
      uVar13 = FUN_00f06fbc(*puVar19,0x20);
      uVar14 = puVar19[4];
      if ((int)uVar14 != 0) {
        lVar11 = 0;
        do {
          uVar15 = FUN_00e985c8(uVar13,lVar11,0);
          uVar16 = FUN_00e9baa4(param_2,uVar15,0);
          auVar27 = FUN_00e9baa4(param_3,uVar15,0);
          uVar15 = auVar27._0_8_;
          if ((param_1 - 0x15 < 2 || param_1 - 0x12 < 2) &&
             (cVar5 = FUN_00e8e9b0(uVar15,auVar27._8_8_,uVar15), cVar5 != '\0')) {
            plVar12 = (long *)FUN_00e939c8(puVar19);
            goto LAB_00e82678;
          }
          local_a0 = (ulong *)FUN_00e9b02c(param_1,uVar16,uVar15,0,0);
          if (uStack_84 <= local_88) {
            FUN_00ffe354(&local_90,local_80,0,8);
          }
          lVar11 = lVar11 + 1;
          local_90[local_88] = (ulong)local_a0;
          local_88 = local_88 + 1;
        } while ((int)uVar14 != (int)lVar11);
      }
      plVar12 = (long *)FUN_00e98150(local_90,local_88);
LAB_00e82678:
      if (local_90 == local_80) {
        return plVar12;
      }
      free(local_90);
      return plVar12;
    }
LAB_00e822b0:
    if (cVar5 == '\x05') {
      if (((((param_1 - 0xc & 0xfffffffb) == 0) || (param_1 - 0x1b < 3)) &&
          (param_1 == *(ushort *)((long)param_2 + 0x12))) &&
         ((lVar11 = FUN_00e9b02c(param_1,param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff
                                                 ) * -3 + 3],param_3,0,0),
          *(char *)(lVar11 + 0x10) != '\x05' || (param_1 != *(ushort *)(lVar11 + 0x12))))) {
        plVar12 = (long *)FUN_00e9b02c(param_1,param_2[((ulong)*(uint *)((long)param_2 + 0x14) &
                                                       0xfffffff) * -3],lVar11,0,0);
        return plVar12;
      }
      goto switchD_00e83658_caseD_e;
    }
    cVar21 = (char)param_3[2];
switchD_00e823a8_caseD_14:
    if (cVar21 == '\x05') {
      switch(param_1) {
      case 0xc:
      case 0xd:
      case 0x10:
      case 0x11:
      case 0x1b:
      case 0x1c:
      case 0x1d:
        plVar12 = (long *)FUN_00e82234(param_1,param_3,param_2);
        return plVar12;
      }
    }
switchD_00e83658_caseD_e:
    cVar5 = FUN_00f04408(*param_2,1);
    if (cVar5 != '\0') {
      switch(param_1) {
      case 0xc:
      case 0xe:
        plVar12 = (long *)FUN_00e9b2dc(param_2,param_3);
        return plVar12;
      case 0x10:
        plVar12 = (long *)FUN_00e9b2bc(param_2,param_3);
        return plVar12;
      case 0x12:
      case 0x13:
      case 0x18:
      case 0x19:
      case 0x1a:
        return param_2;
      case 0x15:
      case 0x16:
        FUN_00f0e9b0(param_2);
        plVar12 = (long *)FUN_00e95738();
        return plVar12;
      }
    }
    return (long *)0x0;
  }
LAB_00e8248c:
  plVar12 = param_2 + 3;
  plVar1 = param_3 + 3;
  switch(param_1) {
  case 0xc:
    uVar13 = FUN_00f0e9b0(param_2);
    local_98 = *(uint *)(param_2 + 4);
    if (local_98 < 0x41) {
      local_a0 = (ulong *)param_2[3];
    }
    else {
      FUN_00fd8bd8(&local_a0,plVar12);
    }
    FUN_00fd8f54(&local_a0,plVar1);
    goto LAB_00e82df4;
  default:
    switch(param_1) {
    case 0x12:
    case 0x13:
    case 0x15:
    case 0x16:
    case 0x18:
    case 0x19:
    case 0x1a:
      cVar21 = '\r';
LAB_00e8254c:
      uVar10 = *(uint *)(param_2 + 4);
      if (uVar10 < 0x41) {
        if (param_2[3] == 0) {
          return param_2;
        }
      }
      else {
        uVar8 = FUN_00fd9f6c(param_2 + 3);
        if (uVar10 == uVar8) {
          return param_2;
        }
      }
      break;
    default:
    }
    goto switchD_00e823a8_caseD_14;
  case 0xe:
    uVar13 = FUN_00f0e9b0(param_2);
    local_98 = *(uint *)(param_2 + 4);
    if (local_98 < 0x41) {
      local_a0 = (ulong *)param_2[3];
    }
    else {
      FUN_00fd8bd8(&local_a0,plVar12);
    }
    FUN_00fd90d4(&local_a0,plVar1);
LAB_00e82df4:
    local_88 = local_98;
    goto LAB_00e828e4;
  case 0x10:
    uVar13 = FUN_00f0e9b0(param_2);
    FUN_00fdd888(&local_90,plVar12,plVar1);
    break;
  case 0x12:
    uVar13 = FUN_00f0e9b0(param_2);
    FUN_00fdad98(&local_90,plVar12,plVar1);
    break;
  case 0x13:
    uVar10 = *(uint *)(param_3 + 4);
    if (uVar10 < 0x41) {
      bVar4 = param_3[3] == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar10) & 0x3f);
    }
    else {
      uVar8 = FUN_00fda17c(plVar1);
      bVar4 = uVar10 == uVar8;
    }
    if (bVar4) {
      uVar10 = *(uint *)(param_2 + 4);
      if (uVar10 < 0x41) {
        if (param_2[3] == 1L << ((ulong)(uVar10 - 1) & 0x3f)) goto LAB_00e829e8;
      }
      else {
        uVar10 = uVar10 - 1;
        if (((1L << (ulong)(uVar10 & 0x3f) & *(ulong *)(param_2[3] + (ulong)(uVar10 >> 6) * 8)) != 0
            ) && (uVar8 = FUN_00fda110(plVar12), uVar10 == uVar8)) goto LAB_00e829e8;
      }
    }
    uVar13 = FUN_00f0e9b0(param_2);
    FUN_00fdb0d0(&local_90,plVar12,plVar1);
    break;
  case 0x15:
    uVar13 = FUN_00f0e9b0(param_2);
    FUN_00fdb3c8(&local_90,plVar12,plVar1);
    break;
  case 0x16:
    uVar10 = *(uint *)(param_3 + 4);
    if (uVar10 < 0x41) {
      bVar4 = param_3[3] == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar10) & 0x3f);
    }
    else {
      uVar8 = FUN_00fda17c(plVar1);
      bVar4 = uVar10 == uVar8;
    }
    if (bVar4) {
      uVar10 = *(uint *)(param_2 + 4);
      if (uVar10 < 0x41) {
        if (param_2[3] == 1L << ((ulong)(uVar10 - 1) & 0x3f)) goto LAB_00e829e8;
      }
      else {
        uVar10 = uVar10 - 1;
        if (((1L << (ulong)(uVar10 & 0x3f) & *(ulong *)(param_2[3] + (ulong)(uVar10 >> 6) * 8)) != 0
            ) && (uVar8 = FUN_00fda110(plVar12), uVar10 == uVar8)) goto LAB_00e829e8;
      }
    }
    uVar13 = FUN_00f0e9b0(param_2);
    FUN_00fdba9c(&local_90,plVar12,plVar1);
    break;
  case 0x18:
    uVar10 = *(uint *)(param_3 + 4);
    uVar8 = *(uint *)(param_2 + 4);
    if (uVar10 < 0x41) {
      uVar25 = param_3[3];
    }
    else {
      iVar9 = FUN_00fd9f6c(plVar1);
      if (0x40 < uVar10 - iVar9) goto LAB_00e829e8;
      uVar25 = *(ulong *)param_3[3];
    }
    if (uVar8 <= uVar25) {
LAB_00e829e8:
      plVar12 = (long *)FUN_00e939c8(*param_2);
      return plVar12;
    }
    uVar13 = FUN_00f0e9b0(param_2);
    local_88 = *(uint *)(param_2 + 4);
    if (local_88 < 0x41) {
      local_90 = (ulong *)param_2[3];
    }
    else {
      FUN_00fd8bd8(&local_90,plVar12);
    }
    FUN_00fde1d0(&local_90,plVar1);
    break;
  case 0x19:
    uVar10 = *(uint *)(param_3 + 4);
    uVar8 = *(uint *)(param_2 + 4);
    if (uVar10 < 0x41) {
      uVar25 = param_3[3];
    }
    else {
      iVar9 = FUN_00fd9f6c(plVar1);
      if (0x40 < uVar10 - iVar9) goto LAB_00e829e8;
      uVar25 = *(ulong *)param_3[3];
    }
    if (uVar8 <= uVar25) goto LAB_00e829e8;
    uVar13 = FUN_00f0e9b0(param_2);
    local_88 = *(uint *)(param_2 + 4);
    if (local_88 < 0x41) {
      local_90 = (ulong *)param_2[3];
    }
    else {
      FUN_00fd8bd8(&local_90,plVar12);
    }
    FUN_00fe0938(&local_90,plVar1);
    break;
  case 0x1a:
switchD_00e824b0_caseD_1a:
    uVar10 = *(uint *)(param_3 + 4);
    uVar8 = *(uint *)(param_2 + 4);
    if (uVar10 < 0x41) {
      uVar25 = param_3[3];
    }
    else {
      iVar9 = FUN_00fd9f6c(param_3 + 3);
      if (0x40 < uVar10 - iVar9) goto LAB_00e829e8;
      uVar25 = *(ulong *)param_3[3];
    }
    if (uVar8 <= uVar25) goto LAB_00e829e8;
    uVar13 = FUN_00f0e9b0(param_2);
    local_88 = *(uint *)(param_2 + 4);
    if (local_88 < 0x41) {
      local_90 = (ulong *)param_2[3];
    }
    else {
      FUN_00fd8bd8(&local_90,param_2 + 3);
    }
    FUN_00fda810(&local_90,param_3 + 3);
    break;
  case 0x1b:
switchD_00e824b0_caseD_1b:
    uVar13 = FUN_00f0e9b0(param_2);
    local_98 = *(uint *)(param_2 + 4);
    if (local_98 < 0x41) {
      local_a0 = (ulong *)param_2[3];
    }
    else {
      FUN_00fd8bd8(&local_a0,param_2 + 3);
      if (0x40 < local_98) {
        FUN_00fd925c(&local_a0,param_3 + 3);
        local_88 = local_98;
        goto LAB_00e828e4;
      }
    }
    local_a0 = (ulong *)((ulong)local_a0 & param_3[3]);
    local_88 = local_98;
    goto LAB_00e828e4;
  case 0x1c:
    uVar13 = FUN_00f0e9b0(param_2);
    local_98 = *(uint *)(param_2 + 4);
    if (local_98 < 0x41) {
      local_a0 = (ulong *)param_2[3];
    }
    else {
      FUN_00fd8bd8(&local_a0,plVar12);
      if (0x40 < local_98) {
        FUN_00fd9360(&local_a0,plVar1);
        local_88 = local_98;
        goto LAB_00e828e4;
      }
    }
    local_a0 = (ulong *)((ulong)local_a0 | param_3[3]);
    local_88 = local_98;
    goto LAB_00e828e4;
  case 0x1d:
switchD_00e824b0_caseD_1d:
    uVar13 = FUN_00f0e9b0(param_2);
    local_98 = *(uint *)(param_2 + 4);
    if (local_98 < 0x41) {
      local_a0 = (ulong *)param_2[3];
    }
    else {
      FUN_00fd8bd8(&local_a0,param_2 + 3);
      if (0x40 < local_98) {
        FUN_00fd9464(&local_a0,param_3 + 3);
        local_88 = local_98;
        goto LAB_00e828e4;
      }
    }
    local_a0 = (ulong *)((ulong)local_a0 ^ param_3[3]);
    local_88 = local_98;
LAB_00e828e4:
    local_98 = 0;
    local_90 = local_a0;
    plVar12 = (long *)FUN_00e954ac(uVar13,&local_90);
    if ((0x40 < local_88) && (local_90 != (ulong *)0x0)) {
      operator_delete__(local_90);
    }
    if (local_98 < 0x41) {
      return plVar12;
    }
    if (local_a0 == (ulong *)0x0) {
      return plVar12;
    }
    operator_delete__(local_a0);
    return plVar12;
  }
  plVar12 = (long *)FUN_00e954ac(uVar13,&local_90);
  if ((0x40 < local_88) && (local_90 != (ulong *)0x0)) {
    operator_delete__(local_90);
  }
  return plVar12;
}

