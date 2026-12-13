// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_008a6c00
// address: 0x8a6c00
// body: available
// range: 0x8a6c00-0x8a7467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_008a6c00(long *param_1,long param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  undefined8 uVar7;
  code *pcVar8;
  char cVar9;
  undefined1 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 *puVar14;
  undefined8 extraout_x1;
  ulong uVar15;
  ulong *puVar16;
  long lVar17;
  ulong uVar18;
  ulong *puVar19;
  int iVar20;
  ulong *puVar21;
  ulong *puVar22;
  int iVar23;
  ulong uVar24;
  long lVar25;
  ulong *puVar26;
  void *local_80;
  uint local_78;
  void *local_70;
  uint local_68;
  void *local_60;
  uint local_58;
  undefined **local_50;
  undefined8 local_48;
  long local_40;
  long *local_38;
  long local_30;
  undefined8 local_28;
  long local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  long local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  lVar25 = (param_3 & 0xffffffff) * 0x10;
  cVar9 = *(char *)(*(long *)(param_2 + 0x28) + lVar25);
  local_48 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar25 + 8);
  local_30 = CONCAT71(local_30._1_7_,cVar9);
  local_28 = local_48;
  if (cVar9 == '\0') {
    cVar9 = FUN_00b44b3c(&local_30);
    if (cVar9 == '\0') {
      local_50 = (undefined **)((ulong)local_50 & 0xffffffffffffff00);
    }
    else {
      cVar9 = FUN_00b45f20(&local_30);
      local_50 = (undefined **)CONCAT71(local_50._1_7_,cVar9);
      local_48 = extraout_x1;
      if (cVar9 != '\0') goto LAB_008a6c60;
    }
    local_78 = FUN_00b44b5c(&local_50);
  }
  else {
    if ((byte)(cVar9 - 0xeU) < 0x69) {
      switch(cVar9) {
      case '\x19':
      case '\x1a':
      case '\x1b':
      case '\x1c':
      case '\x1d':
      case '\x1e':
      case '\x1f':
      case ' ':
      case '!':
      case '\"':
      case 'B':
      case 'C':
      case 'D':
      case 'E':
      case 'F':
      case 'G':
        uVar10 = 3;
        break;
      case '#':
      case '$':
      case '%':
      case '&':
      case '\'':
      case '(':
      case ')':
      case '*':
      case '+':
      case 'H':
      case 'I':
      case 'J':
      case 'K':
      case 'L':
      case 'M':
        uVar10 = 4;
        break;
      case ',':
      case '-':
      case '.':
      case '/':
      case '0':
      case '1':
      case '2':
      case '3':
      case 'N':
      case 'O':
      case 'P':
      case 'Q':
      case 'R':
      case 'S':
        uVar10 = 5;
        break;
      case '4':
      case '5':
      case '6':
      case '7':
      case '8':
      case '9':
      case ':':
      case 'T':
      case 'U':
      case 'V':
      case 'W':
      case 'X':
      case 'Y':
        uVar10 = 6;
        break;
      case ';':
        uVar10 = 7;
        break;
      default:
        uVar10 = 2;
        break;
      case 'Z':
      case '[':
      case '\\':
      case ']':
      case '^':
      case 'k':
      case 'l':
      case 'm':
        uVar10 = 8;
        break;
      case '_':
      case '`':
      case 'a':
      case 'b':
      case 'c':
      case 'd':
      case 'n':
      case 'o':
      case 'p':
      case 'q':
      case 'r':
        uVar10 = 9;
        break;
      case 'e':
      case 'f':
      case 'g':
      case 'h':
      case 'i':
      case 'j':
      case 's':
      case 't':
      case 'u':
      case 'v':
        uVar10 = 10;
      }
      local_50 = (undefined **)CONCAT71(local_50._1_7_,uVar10);
      local_48 = 0;
    }
    else {
      local_50 = (undefined **)CONCAT71(local_50._1_7_,cVar9);
    }
LAB_008a6c60:
    local_78 = FUN_005c814c(&local_50);
  }
  if (local_78 < 0x41) {
    local_80 = (void *)(0xffffffffffffffff >> (-local_78 & 0x3f));
  }
  else {
    FUN_00fd8a88(&local_80,0xffffffffffffffff,1);
  }
  local_30 = *param_1;
  local_28._0_2_ = CONCAT11((char)param_1[3],*(undefined1 *)((long)param_1 + 0x19));
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_68 = 1;
  local_70 = (void *)0x0;
  local_58 = 1;
  local_60 = (void *)0x0;
  cVar9 = FUN_0084f9c0(param_1[1],param_2,param_3,&local_80,&local_70,&local_30,0,0);
  if (cVar9 != '\0') {
    FUN_0087c148(param_1,param_2);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(0x13ba838,0x10);
      if (bVar5) {
        cVar4 = ExclusiveMonitorsStatus();
        DAT_013ba838 = DAT_013ba838 + 1;
      }
    } while (cVar4 != '\0');
    if (DAT_013ba83c == '\0') {
      FUN_01002ae4();
    }
    local_40 = *param_1;
    local_48 = *(undefined8 *)(local_40 + 0x280);
    *(undefined ****)(local_40 + 0x280) = &local_50;
    local_50 = &PTR_LAB_013a4e40;
    local_38 = param_1;
    FUN_007ecae0(*param_1,local_20,CONCAT44(uStack_14,local_18),local_10,CONCAT44(uStack_4,local_8))
    ;
    FUN_0087c148(param_1,local_10);
    lVar25 = *(long *)(local_10 + 0x30);
    if (lVar25 != 0) {
      do {
        uVar24 = *(ulong *)(lVar25 + 0x10);
        if (*(short *)(uVar24 + 0x18) != 0xe4) {
          uVar12 = *(uint *)(param_1 + 0x48);
          lVar6 = param_1[5];
          puVar26 = (ulong *)param_1[0x46];
          uVar13 = (uint)uVar24;
          if (uVar12 == 0) {
LAB_008a6ea8:
            uVar11 = uVar12 * 2 - 1;
            uVar11 = uVar11 | uVar11 >> 1;
            uVar11 = uVar11 | uVar11 >> 2;
            uVar11 = uVar11 | uVar11 >> 4;
            uVar11 = uVar11 | uVar11 >> 8;
            uVar11 = (uVar11 | uVar11 >> 0x10) + 1;
            if (uVar11 < 0x40) {
              uVar11 = 0x40;
            }
            *(uint *)(param_1 + 0x48) = uVar11;
            puVar14 = operator_new((ulong)uVar11 << 4);
            param_1[0x46] = (long)puVar14;
            if (puVar26 == (ulong *)0x0) {
              uVar12 = *(uint *)(param_1 + 0x48);
              *(undefined4 *)(param_1 + 0x47) = 0;
              *(undefined4 *)((long)param_1 + 0x23c) = 0;
              puVar3 = puVar14 + (ulong)uVar12 * 2;
              if (puVar14 != puVar3) {
                do {
                  if (puVar14 != (undefined8 *)0x0) {
                    *puVar14 = 0xfffffffffffffff8;
                  }
                  puVar14 = puVar14 + 2;
                } while (puVar3 != puVar14);
                goto LAB_008a7190;
              }
              iVar23 = 1;
            }
            else {
              *(undefined4 *)(param_1 + 0x47) = 0;
              *(undefined4 *)((long)param_1 + 0x23c) = 0;
              puVar3 = puVar14 + (ulong)*(uint *)(param_1 + 0x48) * 2;
              while( true ) {
                puVar16 = puVar26;
                uVar7 = uRam0000000000000000;
                if (puVar14 == puVar3) break;
                if (puVar14 != (undefined8 *)0x0) {
                  *puVar14 = 0xfffffffffffffff8;
                }
                puVar14 = puVar14 + 2;
              }
              for (; puVar16 != puVar26 + (ulong)uVar12 * 2; puVar16 = puVar16 + 2) {
                uRam0000000000000000 = *puVar16;
                if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                   (uRam0000000000000000 != 0xfffffffffffffff0)) {
                  lVar17 = param_1[0x46];
                  if ((int)param_1[0x48] == 0) {
                    /* WARNING: Does not return */
                    pcVar8 = (code *)SoftwareBreakpoint(1000,0x8a6f9c);
                    (*pcVar8)();
                  }
                  uVar11 = (int)param_1[0x48] - 1;
                  uVar15 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                   (uint)uRam0000000000000000 >> 9) & uVar11);
                  puVar19 = (ulong *)(lVar17 + uVar15 * 0x10);
                  uVar18 = *(ulong *)(lVar17 + uVar15 * 0x10);
                  puVar22 = puVar19;
                  if ((uRam0000000000000000 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
                    iVar23 = 1;
                    puVar21 = (ulong *)0x0;
                    do {
                      if ((puVar21 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                        puVar21 = puVar19;
                      }
                      uVar1 = (int)uVar15 + iVar23;
                      iVar23 = iVar23 + 1;
                      uVar15 = (ulong)(uVar1 & uVar11);
                      puVar19 = (ulong *)(lVar17 + uVar15 * 0x10);
                      uVar18 = *(ulong *)(lVar17 + uVar15 * 0x10);
                      puVar22 = puVar19;
                      if (uRam0000000000000000 == uVar18) goto LAB_008a6f4c;
                    } while (uVar18 != 0xfffffffffffffff8);
                    puVar22 = puVar21;
                    if (puVar21 == (ulong *)0x0) {
                      puVar22 = puVar19;
                    }
                  }
LAB_008a6f4c:
                  *puVar22 = uRam0000000000000000;
                  uRam0000000000000000 = uVar7;
                  *(int *)(puVar22 + 1) = (int)puVar16[1];
                  *(int *)(param_1 + 0x47) = (int)param_1[0x47] + 1;
                  uVar7 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar7;
                uVar7 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar7;
              operator_delete(puVar26);
LAB_008a7190:
              puVar14 = (undefined8 *)param_1[0x46];
              uVar12 = *(uint *)(param_1 + 0x48);
              iVar23 = (int)param_1[0x47] + 1;
            }
            if (uVar12 == 0) {
LAB_008a7218:
              *(int *)(param_1 + 0x47) = iVar23;
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(1000,0x8a7228);
              (*pcVar8)();
            }
            uVar15 = (ulong)(uVar12 - 1 & (uVar13 >> 4 ^ uVar13 >> 9));
            puVar16 = puVar14 + uVar15 * 2;
            uVar18 = puVar14[uVar15 * 2];
            if ((uVar24 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
              iVar20 = 1;
              puVar26 = (ulong *)0x0;
              do {
                if ((puVar26 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                  puVar26 = puVar16;
                }
                uVar13 = (int)uVar15 + iVar20;
                iVar20 = iVar20 + 1;
                uVar15 = (ulong)(uVar13 & uVar12 - 1);
                puVar16 = puVar14 + uVar15 * 2;
                uVar18 = puVar14[uVar15 * 2];
                if (uVar24 == uVar18) goto LAB_008a702c;
              } while (uVar18 != 0xfffffffffffffff8);
              if (puVar26 != (ulong *)0x0) {
                puVar16 = puVar26;
              }
            }
          }
          else {
            uVar1 = uVar12 - 1;
            uVar11 = (uint)(uVar24 >> 4) & 0xfffffff ^ uVar13 >> 9;
            uVar18 = (ulong)(uVar11 & uVar1);
            puVar16 = puVar26 + uVar18 * 2;
            uVar15 = puVar26[uVar18 * 2];
            if (uVar24 == uVar15) goto LAB_008a6e7c;
            if (uVar15 != 0xfffffffffffffff8) {
              iVar23 = 1;
              puVar22 = (ulong *)0x0;
              puVar19 = puVar16;
              do {
                if ((puVar22 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                  puVar22 = puVar19;
                }
                uVar2 = (int)uVar18 + iVar23;
                iVar23 = iVar23 + 1;
                uVar18 = (ulong)(uVar2 & uVar1);
                puVar19 = puVar26 + uVar18 * 2;
                uVar15 = puVar26[uVar18 * 2];
                if (uVar24 == uVar15) goto LAB_008a6e7c;
              } while (uVar15 != 0xfffffffffffffff8);
              puVar16 = puVar22;
              if (puVar22 == (ulong *)0x0) {
                puVar16 = puVar19;
              }
            }
            iVar23 = (int)param_1[0x47] + 1;
            if (uVar12 * 3 <= (uint)(iVar23 * 4)) goto LAB_008a6ea8;
            if ((uVar12 - *(int *)((long)param_1 + 0x23c)) - iVar23 <= uVar12 >> 3) {
              uVar1 = uVar1 | uVar1 >> 1;
              uVar1 = uVar1 | uVar1 >> 2;
              uVar1 = uVar1 | uVar1 >> 4;
              uVar1 = uVar1 | uVar1 >> 8;
              uVar13 = (uVar1 | uVar1 >> 0x10) + 1;
              if (uVar13 < 0x40) {
                uVar13 = 0x40;
              }
              *(uint *)(param_1 + 0x48) = uVar13;
              puVar14 = operator_new((ulong)uVar13 << 4);
              *(undefined4 *)(param_1 + 0x47) = 0;
              param_1[0x46] = (long)puVar14;
              *(undefined4 *)((long)param_1 + 0x23c) = 0;
              uVar13 = *(uint *)(param_1 + 0x48);
              if (puVar26 == (ulong *)0x0) {
                puVar3 = puVar14 + (ulong)uVar13 * 2;
                if (puVar14 != puVar3) {
                  do {
                    if (puVar14 != (undefined8 *)0x0) {
                      *puVar14 = 0xfffffffffffffff8;
                    }
                    puVar14 = puVar14 + 2;
                  } while (puVar3 != puVar14);
                  goto LAB_008a7230;
                }
                iVar23 = 1;
              }
              else {
                puVar3 = puVar14 + (ulong)uVar13 * 2;
                while( true ) {
                  puVar16 = puVar26;
                  uVar7 = uRam0000000000000000;
                  if (puVar14 == puVar3) break;
                  if (puVar14 != (undefined8 *)0x0) {
                    *puVar14 = 0xfffffffffffffff8;
                  }
                  puVar14 = puVar14 + 2;
                }
                for (; puVar16 != puVar26 + (ulong)uVar12 * 2; puVar16 = puVar16 + 2) {
                  uRam0000000000000000 = *puVar16;
                  if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                     (uRam0000000000000000 != 0xfffffffffffffff0)) {
                    lVar17 = param_1[0x46];
                    if ((int)param_1[0x48] == 0) {
                    /* WARNING: Does not return */
                      pcVar8 = (code *)SoftwareBreakpoint(1000,0x8a7188);
                      (*pcVar8)();
                    }
                    uVar13 = (int)param_1[0x48] - 1;
                    uVar15 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                     (uint)uRam0000000000000000 >> 9) & uVar13);
                    puVar19 = (ulong *)(lVar17 + uVar15 * 0x10);
                    uVar18 = *(ulong *)(lVar17 + uVar15 * 0x10);
                    if ((uRam0000000000000000 != uVar18) && (uVar18 != 0xfffffffffffffff8)) {
                      iVar23 = 1;
                      puVar22 = (ulong *)0x0;
                      do {
                        if ((puVar22 == (ulong *)0x0) && (uVar18 == 0xfffffffffffffff0)) {
                          puVar22 = puVar19;
                        }
                        uVar1 = (int)uVar15 + iVar23;
                        iVar23 = iVar23 + 1;
                        uVar15 = (ulong)(uVar1 & uVar13);
                        puVar19 = (ulong *)(lVar17 + uVar15 * 0x10);
                        uVar18 = *(ulong *)(lVar17 + uVar15 * 0x10);
                        if (uRam0000000000000000 == uVar18) goto LAB_008a7138;
                      } while (uVar18 != 0xfffffffffffffff8);
                      if (puVar22 != (ulong *)0x0) {
                        puVar19 = puVar22;
                      }
                    }
LAB_008a7138:
                    *puVar19 = uRam0000000000000000;
                    uRam0000000000000000 = uVar7;
                    *(int *)(puVar19 + 1) = (int)puVar16[1];
                    *(int *)(param_1 + 0x47) = (int)param_1[0x47] + 1;
                    uVar7 = uRam0000000000000000;
                  }
                  uRam0000000000000000 = uVar7;
                  uVar7 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar7;
                operator_delete(puVar26);
LAB_008a7230:
                puVar14 = (undefined8 *)param_1[0x46];
                uVar13 = *(uint *)(param_1 + 0x48);
                iVar23 = (int)param_1[0x47] + 1;
              }
              if (uVar13 == 0) goto LAB_008a7218;
              uVar18 = (ulong)(uVar13 - 1 & uVar11);
              puVar26 = puVar14 + uVar18 * 2;
              uVar15 = puVar14[uVar18 * 2];
              puVar16 = puVar26;
              if ((uVar24 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
                iVar20 = 1;
                puVar19 = (ulong *)0x0;
                do {
                  if ((puVar19 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                    puVar19 = puVar26;
                  }
                  uVar12 = (int)uVar18 + iVar20;
                  iVar20 = iVar20 + 1;
                  uVar18 = (ulong)(uVar12 & uVar13 - 1);
                  puVar26 = puVar14 + uVar18 * 2;
                  uVar15 = puVar14[uVar18 * 2];
                  puVar16 = puVar26;
                  if (uVar24 == uVar15) goto LAB_008a702c;
                } while (uVar15 != 0xfffffffffffffff8);
                puVar16 = puVar19;
                if (puVar19 == (ulong *)0x0) {
                  puVar16 = puVar26;
                }
              }
            }
          }
LAB_008a702c:
          *(int *)(param_1 + 0x47) = iVar23;
          if (*puVar16 != 0xfffffffffffffff8) {
            *(int *)((long)param_1 + 0x23c) = *(int *)((long)param_1 + 0x23c) + -1;
          }
          *puVar16 = uVar24;
          *(int *)(puVar16 + 1) = (int)lVar6;
          uVar12 = *(uint *)(param_1 + 5);
          if (*(uint *)((long)param_1 + 0x2c) <= uVar12) {
            FUN_00ffe354(param_1 + 4,param_1 + 6,0,8);
            uVar12 = *(uint *)(param_1 + 5);
          }
          *(ulong *)(param_1[4] + (ulong)uVar12 * 8) = uVar24;
          *(int *)(param_1 + 5) = (int)param_1[5] + 1;
        }
LAB_008a6e7c:
        lVar25 = *(long *)(lVar25 + 0x20);
      } while (lVar25 != 0);
    }
    if (*(long *)(local_20 + 0x30) == 0) {
      FUN_0087d5a0(param_1);
    }
    *(undefined8 *)(local_40 + 0x280) = local_48;
  }
  if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
    operator_delete__(local_60);
  }
  if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
    operator_delete__(local_70);
  }
  if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
    operator_delete__(local_80);
  }
  return cVar9;
}

