// 功能：功能未能确认；根据 (char)plVar8[2] 分派处理分支。
// rea decompile_all
// name: FUN_00d74c54
// address: 0xd74c54
// body: available
// range: 0xd74c54-0xd7591f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d74c54(long param_1,long *param_2,int param_3)

{
  uint uVar1;
  ulong uVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  char extraout_w1;
  uint uVar13;
  long lVar14;
  long *plVar15;
  long lVar16;
  int iVar17;
  long lVar18;
  long *plVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [12];
  undefined1 *local_1d0;
  uint local_1c8;
  uint local_1c4;
  undefined1 auStack_1c0 [160];
  long *local_120;
  long *local_118;
  uint local_110;
  uint local_10c;
  int local_108;
  long local_100 [32];
  
  lVar16 = *(long *)(param_1 + 8);
  local_120 = local_100;
  local_1c8 = 0;
  local_1c4 = 0x14;
  local_110 = 0x20;
  local_10c = 0;
  local_108 = 0;
  local_1d0 = auStack_1c0;
  local_118 = local_120;
  if (lVar16 != 0) {
    if (param_3 != 0) {
      iVar17 = 1;
      do {
        plVar8 = local_120 + local_10c;
        if (plVar8 == local_120) {
LAB_00d75398:
          if (local_110 <= local_10c) break;
          *plVar8 = lVar16;
          uVar13 = 1;
          plVar15 = local_120 + local_10c;
          local_10c = local_10c + 1;
          goto LAB_00d74cf0;
        }
        plVar15 = (long *)0x0;
        lVar14 = *local_120;
        plVar19 = local_120;
        while (lVar16 != lVar14) {
          if (lVar14 == -2) {
            plVar15 = plVar19;
          }
          plVar19 = plVar19 + 1;
          if (plVar8 == plVar19) {
            if (plVar15 != (long *)0x0) {
              *plVar15 = lVar16;
              uVar13 = 1;
              local_108 = local_108 + -1;
              goto LAB_00d74cf0;
            }
            goto LAB_00d75398;
          }
          lVar14 = *plVar19;
        }
        uVar13 = 0;
        plVar15 = plVar19;
LAB_00d74d04:
        if ((plVar8 == plVar15) || (1 < *plVar15 + 2U)) {
LAB_00d74d1c:
          if (uVar13 == 0) goto LAB_00d74d20;
LAB_00d74dd0:
          cVar5 = (**(code **)(*param_2 + 0x18))(param_2,lVar16);
          if (cVar5 == '\0') goto LAB_00d74d20;
          if (local_1c4 <= local_1c8) {
            FUN_00ffe354(&local_1d0,auStack_1c0,0,8);
          }
          *(long *)(local_1d0 + (ulong)local_1c8 * 8) = lVar16;
          local_1c8 = local_1c8 + 1;
          lVar16 = *(long *)(lVar16 + 8);
        }
        else {
          do {
            plVar15 = plVar15 + 1;
            if (plVar15 == plVar8) goto LAB_00d74d1c;
          } while (*plVar15 + 2U < 2);
          if (uVar13 != 0) goto LAB_00d74dd0;
LAB_00d74d20:
          lVar16 = *(long *)(lVar16 + 8);
        }
        if (lVar16 == 0) {
          uVar13 = local_1c8;
          goto LAB_00d74e44;
        }
        iVar17 = iVar17 + 1;
        if (iVar17 == param_3 + 1) goto LAB_00d74ef8;
      } while (local_120 == local_118);
      auVar21 = FUN_00ffdf30(&local_120,lVar16);
      plVar15 = auVar21._0_8_;
      uVar13 = auVar21._8_4_ & 0xff;
LAB_00d74cf0:
      if (local_118 == local_120) {
        plVar8 = local_120 + local_10c;
      }
      else {
        plVar8 = local_118 + local_110;
      }
      goto LAB_00d74d04;
    }
LAB_00d74ef8:
    (**(code **)(*param_2 + 0x10))(param_2);
  }
  uVar13 = local_1c8;
LAB_00d74e44:
  uVar7 = uVar13;
joined_r0x00d74e44:
  if (uVar7 == 0) goto LAB_00d74ea4;
  uVar13 = uVar7 - 1;
  plVar19 = *(long **)(local_1d0 + (ulong)uVar7 * 8 + -8);
  local_1c8 = uVar13;
  plVar8 = (long *)FUN_00f0b6b8(plVar19);
  lVar16 = *plVar19;
  switch((char)plVar8[2]) {
  case '\x1d':
  case 'O':
    plVar15 = plVar8 + 7;
    cVar5 = FUN_00e784cc(plVar15,0xffffffff,0x24);
    if (cVar5 == '\0') {
      if (*(char *)((long)plVar8 + 0x17) < '\0') {
        lVar14 = FUN_00f0bbd4(plVar8);
        if (*(char *)((long)plVar8 + 0x17) < '\0') {
          auVar20 = FUN_00f0bbd4(plVar8);
          lVar18 = auVar20._0_8_ + auVar20._8_8_;
        }
        else {
          lVar18 = 0;
        }
        if ((int)(lVar18 - lVar14 >> 4) == 0) goto LAB_00d75578;
      }
      else {
LAB_00d75578:
        cVar5 = FUN_00ed17cc(plVar8,0x24);
        if (cVar5 != '\0') goto LAB_00d7512c;
      }
      cVar5 = FUN_00e784cc(plVar15,0xffffffff,0x25);
      if (cVar5 != '\0') goto LAB_00d7512c;
      if (*(char *)((long)plVar8 + 0x17) < '\0') {
        plVar11 = (long *)FUN_00f0bbd4(plVar8);
        plVar9 = (long *)0x0;
        if (*(char *)((long)plVar8 + 0x17) < '\0') {
          auVar20 = FUN_00f0bbd4(plVar8);
          plVar9 = (long *)(auVar20._0_8_ + auVar20._8_8_);
        }
        if (plVar11 == plVar9) goto LAB_00d755ac;
        uVar13 = *(uint *)(*plVar11 + 8);
        while (uVar13 < 2) {
          plVar11 = plVar11 + 2;
          if (plVar11 == plVar9) goto LAB_00d755ac;
          uVar13 = *(uint *)(*plVar11 + 8);
        }
      }
      else {
LAB_00d755ac:
        cVar5 = FUN_00ed17cc(plVar8,0x25);
        if (cVar5 != '\0') goto LAB_00d7512c;
      }
LAB_00d75150:
      cVar5 = FUN_00e4320c(plVar8);
    }
    else {
LAB_00d7512c:
      cVar5 = FUN_00e784cc(plVar15,0xffffffff,0x1e);
      if ((cVar5 != '\0') || (cVar5 = FUN_00ed17cc(plVar8,0x1e), cVar5 != '\0')) {
        uVar7 = local_1c8;
        if (*(char *)(*plVar8 + 8) != '\0') goto LAB_00d75150;
        goto joined_r0x00d74e44;
      }
      cVar5 = FUN_00e4320c(plVar8);
    }
    if (cVar5 == '\0') {
      cVar5 = (char)plVar8[2];
      if (cVar5 == 'O') {
        lVar14 = plVar8[-3];
        if ((((lVar14 == 0) || (*(char *)(lVar14 + 0x10) != '\0')) ||
            ((*(byte *)(lVar14 + 0x21) >> 5 & 1) == 0)) ||
           (((iVar17 = *(int *)(lVar14 + 0x24), iVar17 != 0x90 && (iVar17 != 0x92)) &&
            (iVar17 != 0x8e)))) {
          lVar14 = ((ulong)*(uint *)((long)plVar8 + 0x14) & 0xfffffff) * 0x18;
        }
        else {
          uVar2 = (ulong)*(uint *)((long)plVar8 + 0x14) & 0xfffffff;
          lVar14 = uVar2 * 0x18;
          lVar18 = plVar8[uVar2 * -3 + 9];
          uVar13 = *(uint *)(lVar18 + 0x20);
          if (uVar13 < 0x41) {
            bVar4 = *(long *)(lVar18 + 0x18) == 0;
          }
          else {
            uVar7 = FUN_00fd9f6c(lVar18 + 0x18);
            bVar4 = uVar13 == uVar7;
          }
          if (!bVar4) {
            cVar5 = (**(code **)(*param_2 + 0x20))(param_2,plVar19);
            if (cVar5 != '\0') goto LAB_00d74ea4;
            uVar13 = *(uint *)((long)plVar8 + 0x14);
            cVar5 = (char)plVar8[2];
            goto LAB_00d75178;
          }
        }
LAB_00d75604:
        lVar18 = -0x18;
      }
      else {
        uVar13 = *(uint *)((long)plVar8 + 0x14);
LAB_00d75178:
        lVar14 = ((ulong)uVar13 & 0xfffffff) * 0x18;
        lVar18 = -0x48;
        if (cVar5 != '\x1d') goto LAB_00d75604;
      }
      uVar13 = 1;
      for (plVar15 = (long *)((long)plVar8 - lVar14); uVar7 = local_1c8,
          plVar15 != (long *)((long)plVar8 + lVar18); plVar15 = plVar15 + 3) {
        if (lVar16 == *plVar15) {
          uVar7 = uVar13 - 1;
          if (uVar13 == 0) {
            cVar5 = FUN_00ed1710(plVar8,0x16);
LAB_00d75644:
            if (cVar5 != '\0') goto LAB_00d751a0;
          }
          else {
            lVar14 = -0x48;
            if ((char)plVar8[2] != '\x1d') {
              lVar14 = -0x18;
            }
            if (*(char *)((long)plVar8 + 0x17) < '\0') {
              lVar10 = FUN_00f0bbd4(plVar8);
              if (*(char *)((long)plVar8 + 0x17) < '\0') {
                auVar20 = FUN_00f0bbd4(plVar8);
                lVar12 = auVar20._0_8_ + auVar20._8_8_;
              }
              else {
                lVar12 = 0;
              }
              if ((int)(lVar12 - lVar10 >> 4) != 0) {
                if (-1 < *(char *)((long)plVar8 + 0x17)) {
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(1000,0xd756d4);
                  (*pcVar3)();
                }
                lVar10 = FUN_00f0bbd4(plVar8);
                iVar17 = *(int *)(lVar10 + 8);
                if (-1 < *(char *)((long)plVar8 + 0x17)) {
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(1000,0xd758f0);
                  (*pcVar3)();
                }
                auVar20 = FUN_00f0bbd4(plVar8);
                lVar14 = lVar14 + (ulong)(uint)(*(int *)(auVar20._0_8_ + auVar20._8_8_ + -4) -
                                               iVar17) * -0x18;
              }
            }
            if (uVar13 < (int)((long)(lVar14 + ((ulong)*(uint *)((long)plVar8 + 0x14) & 0xfffffff) *
                                               0x18) >> 3) * -0x55555555 + 1U) {
              cVar5 = FUN_00ed1770(plVar8,uVar7,0x16);
              goto LAB_00d75644;
            }
            plVar9 = (long *)FUN_00f0bbd4(plVar8);
            if (*(char *)((long)plVar8 + 0x17) < '\0') {
              FUN_00f0bbd4(plVar8);
            }
            for (; (uVar1 = *(uint *)(plVar9 + 1), uVar7 < uVar1 ||
                   (*(uint *)((long)plVar9 + 0xc) <= uVar7)); plVar9 = plVar9 + 2) {
            }
            if (*(int *)(*plVar9 + 8) == 0) {
              cVar5 = *(char *)(*(long *)plVar8[(ulong)(uVar7 - uVar1) * 3 +
                                                ((ulong)*(uint *)((long)plVar8 + 0x14) & 0xfffffff)
                                                * -3 + (ulong)uVar1 * 3] + 8) == '\x0f';
              goto LAB_00d75644;
            }
          }
          cVar5 = (**(code **)(*param_2 + 0x20))(param_2,plVar19);
          if (cVar5 != '\0') goto LAB_00d74ea4;
        }
LAB_00d751a0:
        uVar13 = uVar13 + 1;
      }
    }
    else {
      lVar16 = plVar8[1];
      uVar7 = local_1c8;
      if (lVar16 != 0) {
        iVar17 = 1;
        if (param_3 != 0) {
          if (local_120 == local_118) goto LAB_00d75484;
LAB_00d7541c:
          plVar8 = (long *)FUN_00ffdf30(&local_120,lVar16);
          cVar6 = extraout_w1;
LAB_00d75430:
          do {
            if (local_120 == local_118) {
              plVar19 = local_120 + local_10c;
            }
            else {
              plVar19 = local_118 + local_110;
            }
            while( true ) {
              for (; (plVar19 != plVar8 && (*plVar8 + 2U < 2)); plVar8 = plVar8 + 1) {
              }
              if ((cVar6 != '\0') &&
                 (cVar6 = (**(code **)(*param_2 + 0x18))(param_2,lVar16), cVar6 != '\0')) {
                if (local_1c4 <= local_1c8) {
                  FUN_00ffe354(&local_1d0,auStack_1c0,0,8);
                }
                *(long *)(local_1d0 + (ulong)local_1c8 * 8) = lVar16;
                local_1c8 = local_1c8 + 1;
              }
              lVar16 = *(long *)(lVar16 + 8);
              uVar7 = local_1c8;
              if (lVar16 == 0) goto joined_r0x00d74e44;
              iVar17 = iVar17 + 1;
              if (iVar17 == param_3 + 1) goto LAB_00d75050;
              if (local_120 != local_118) goto LAB_00d7541c;
LAB_00d75484:
              plVar19 = local_120 + local_10c;
              cVar6 = cVar5;
              if (local_120 == plVar19) break;
              plVar8 = (long *)0x0;
              lVar14 = *local_120;
              plVar15 = local_120;
              while (lVar16 != lVar14) {
                if (lVar14 == -2) {
                  plVar8 = plVar15;
                }
                plVar15 = plVar15 + 1;
                if (plVar19 == plVar15) {
                  if (plVar8 == (long *)0x0) goto LAB_00d75820;
                  *plVar8 = lVar16;
                  local_108 = local_108 + -1;
                  goto LAB_00d75430;
                }
                lVar14 = *plVar15;
              }
              cVar6 = '\0';
              plVar8 = plVar15;
            }
LAB_00d75820:
            if (local_110 <= local_10c) goto LAB_00d7541c;
            *plVar19 = lVar16;
            plVar8 = local_120 + local_10c;
            local_10c = local_10c + 1;
          } while( true );
        }
        goto LAB_00d75050;
      }
    }
    goto joined_r0x00d74e44;
  default:
    break;
  case '7':
    if ((*(ushort *)((long)plVar8 + 0x12) & 1) == 0) goto LAB_00d74e44;
    break;
  case '8':
    if ((*(byte *)((long)plVar8 + 0x17) >> 6 & 1) == 0) {
      plVar15 = plVar8 + ((ulong)*(uint *)((long)plVar8 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar15 = (long *)plVar8[-1];
    }
    lVar14 = *plVar15;
    goto joined_r0x00d74f54;
  case '9':
  case 'H':
  case 'I':
  case 'N':
  case 'P':
    goto switchD_00d74f3c_caseD_39;
  case ';':
    if (lVar16 != plVar8[-6]) goto switchD_00d74f3c_caseD_3c;
    break;
  case '<':
switchD_00d74f3c_caseD_3c:
    lVar14 = plVar8[-3];
joined_r0x00d74f54:
    if ((lVar16 != lVar14) && ((*(ushort *)((long)plVar8 + 0x12) & 1) == 0))
    goto switchD_00d74f3c_caseD_53;
    break;
  case 'L':
    if ((*(byte *)((long)plVar8 + 0x17) >> 6 & 1) != 0) {
      plVar15 = (long *)plVar8[-1];
      if (((char)((long *)plVar15[3])[2] == '\x0f') &&
         (*(uint *)(*(long *)plVar15[3] + 8) >> 8 == 0)) goto LAB_00d75368;
      goto LAB_00d752f0;
    }
    plVar15 = plVar8 + ((ulong)*(uint *)((long)plVar8 + 0x14) & 0xfffffff) * -3;
    if ((char)((long *)plVar15[3])[2] == '\x0f') {
      if (*(uint *)(*(long *)plVar15[3] + 8) >> 8 == 0) goto LAB_00d75368;
      plVar15 = plVar8 + ((ulong)*(uint *)((long)plVar8 + 0x14) & 0xfffffff) * -3;
    }
    goto LAB_00d74f94;
  case 'S':
    goto switchD_00d74f3c_caseD_53;
  }
  goto switchD_00d74f3c_caseD_1e;
LAB_00d75368:
  FUN_00f0cba0(lVar16);
  cVar5 = FUN_00d3d470();
  uVar7 = local_1c8;
  if (cVar5 != '\0') goto joined_r0x00d74e44;
  if ((*(byte *)((long)plVar8 + 0x17) >> 6 & 1) == 0) {
    plVar15 = plVar8 + ((ulong)*(uint *)((long)plVar8 + 0x14) & 0xfffffff) * -3;
LAB_00d74f94:
    lVar14 = *plVar15;
  }
  else {
    plVar15 = (long *)plVar8[-1];
LAB_00d752f0:
    lVar14 = *plVar15;
  }
  if ((*(char *)(plVar15[(ulong)(lVar16 == lVar14) * 3] + 0x10) == '7') &&
     (uVar7 = local_1c8,
     *(char *)(*(long *)(plVar15[(ulong)(lVar16 == lVar14) * 3] + -0x18) + 0x10) == '\x03'))
  goto joined_r0x00d74e44;
switchD_00d74f3c_caseD_1e:
  cVar5 = (**(code **)(*param_2 + 0x20))(param_2,plVar19);
  uVar7 = local_1c8;
  if (cVar5 != '\0') {
LAB_00d74ea4:
    if (local_120 != local_118) {
      free(local_118);
    }
    if (local_1d0 != auStack_1c0) {
      free(local_1d0);
    }
    return;
  }
  goto joined_r0x00d74e44;
switchD_00d74f3c_caseD_39:
  lVar16 = plVar8[1];
  if (lVar16 != 0) {
    iVar17 = 1;
    if (param_3 != 0) {
      do {
        if (local_120 == local_118) {
          plVar8 = local_120 + local_10c;
          if (local_120 == plVar8) {
LAB_00d75304:
            if (local_110 <= local_10c) goto LAB_00d74ff8;
            *plVar8 = lVar16;
            uVar13 = 1;
            plVar15 = local_120 + local_10c;
            local_10c = local_10c + 1;
            goto LAB_00d7500c;
          }
          plVar15 = (long *)0x0;
          lVar14 = *local_120;
          plVar19 = local_120;
          while (lVar16 != lVar14) {
            if (lVar14 == -2) {
              plVar15 = plVar19;
            }
            plVar19 = plVar19 + 1;
            if (plVar8 == plVar19) {
              if (plVar15 == (long *)0x0) goto LAB_00d75304;
              *plVar15 = lVar16;
              uVar13 = 1;
              local_108 = local_108 + -1;
              goto LAB_00d7500c;
            }
            lVar14 = *plVar19;
          }
          uVar13 = 0;
        }
        else {
LAB_00d74ff8:
          auVar21 = FUN_00ffdf30(&local_120,lVar16);
          plVar15 = auVar21._0_8_;
          uVar13 = auVar21._8_4_ & 0xff;
LAB_00d7500c:
          plVar19 = plVar15;
          if (local_120 == local_118) {
            plVar8 = local_120 + local_10c;
          }
          else {
            plVar8 = local_118 + local_110;
          }
        }
        if (plVar8 != plVar19) {
          lVar14 = *plVar19;
          while ((lVar14 + 2U < 2 && (plVar19 = plVar19 + 1, plVar19 != plVar8))) {
            lVar14 = *plVar19;
          }
        }
        if ((uVar13 != 0) && (cVar5 = (**(code **)(*param_2 + 0x18))(param_2,lVar16), cVar5 != '\0')
           ) {
          if (local_1c4 <= local_1c8) {
            FUN_00ffe354(&local_1d0,auStack_1c0,0,8);
          }
          *(long *)(local_1d0 + (ulong)local_1c8 * 8) = lVar16;
          local_1c8 = local_1c8 + 1;
        }
        lVar16 = *(long *)(lVar16 + 8);
        uVar7 = local_1c8;
        if (lVar16 == 0) goto joined_r0x00d74e44;
        iVar17 = iVar17 + 1;
        if (iVar17 == param_3 + 1) break;
      } while( true );
    }
LAB_00d75050:
    (**(code **)(*param_2 + 0x10))(param_2);
    uVar13 = local_1c8;
    goto LAB_00d74e44;
  }
switchD_00d74f3c_caseD_53:
  goto LAB_00d74e44;
}

