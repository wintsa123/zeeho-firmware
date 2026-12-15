// 功能：功能未能确认；可见对 strlen、entry 的调用。
// rea decompile_all
// name: FUN_00290260
// address: 0x290260
// body: available
// range: 0x290260-0x290e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x29041c to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x290d0c to 0x209f00 entry (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00290260(undefined8 param_1,long param_2,char param_3)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  size_t sVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  uint *puVar19;
  int iVar20;
  ulong uVar21;
  char *__s;
  char *pcVar22;
  long local_78;
  uint local_70;
  uint local_50;
  long *local_18;
  undefined8 local_10;
  undefined4 local_8;
  undefined2 local_4;
  undefined1 local_2;
  
  *(undefined1 *)(param_2 + 0xc1) = 0;
  *(undefined1 *)(param_2 + 0xc0) = 1;
  *(undefined8 *)(param_2 + 200) = 0;
  *(undefined4 *)(param_2 + 0xd0) = 0;
  if (*(long *)(param_2 + 0x28) == 0) {
    bVar2 = true;
LAB_002902b4:
    if (*(long *)(param_2 + 0x30) != 0) {
      if (*(char *)(*(long *)(param_2 + 0x30) + 0x48) == '\0') goto LAB_00290bcc;
      bVar2 = false;
    }
    if (*(long *)(param_2 + 0x38) != 0) {
      if (*(char *)(*(long *)(param_2 + 0x38) + 0x48) == '\0') goto LAB_00290bcc;
      bVar2 = false;
    }
    if (*(long *)(param_2 + 0x40) != 0) {
      if (*(char *)(*(long *)(param_2 + 0x40) + 0x48) == '\0') goto LAB_00290bcc;
      bVar2 = false;
    }
    if (*(long *)(param_2 + 0x48) == 0) {
      lVar8 = *(long *)(param_2 + 0x50);
      if (lVar8 == 0) {
        if (bVar2) {
          *(undefined1 *)(param_2 + 0xc0) = 0;
          return;
        }
      }
      else {
LAB_0029031c:
        if (*(char *)(lVar8 + 0x48) == '\0') goto LAB_00290bcc;
      }
    }
    else {
      if (*(char *)(*(long *)(param_2 + 0x48) + 0x48) == '\0') goto LAB_00290bcc;
      lVar8 = *(long *)(param_2 + 0x50);
      if (lVar8 != 0) goto LAB_0029031c;
    }
    iVar20 = 2;
    local_18 = (long *)(param_2 + 0x60);
    plVar13 = local_18;
    for (iVar4 = 1; (lVar8 = *plVar13, lVar8 == 0 || (iVar4 == 6)); iVar4 = iVar4 + 1) {
LAB_00290428:
      if (iVar20 == 7) goto LAB_002904d0;
LAB_00290430:
      plVar13 = plVar13 + 1;
      iVar20 = iVar20 + 1;
    }
    if (iVar4 == 1) {
      lVar15 = *(long *)(param_2 + 0x68);
      bVar2 = true;
      if (lVar15 != lVar8) {
LAB_00290484:
        if (lVar15 != 0) {
          bVar2 = false;
        }
        if (*(long *)(*(long *)(lVar8 + 0x260) + 0x10) == 0) {
LAB_00290498:
          if (iVar4 == 3) goto LAB_002904a4;
          lVar15 = *(long *)(param_2 + 0x70);
          if (lVar15 != lVar8) goto LAB_00290390;
LAB_002903a4:
          if (iVar4 == 4) goto LAB_002903ac;
          goto LAB_0029078c;
        }
        goto LAB_002903cc;
      }
      lVar15 = *(long *)(param_2 + 0x70);
      if (lVar15 != lVar8) {
LAB_00290390:
        if (lVar15 != 0) {
          bVar2 = false;
        }
        if (*(long *)(*(long *)(lVar8 + 0x260) + 0x18) == 0) goto LAB_002903a4;
        goto LAB_002903cc;
      }
LAB_0029078c:
      lVar15 = *(long *)(param_2 + 0x78);
      if (lVar15 != lVar8) goto LAB_002904b0;
LAB_002904c4:
      if (iVar4 != 5) goto LAB_002903ac;
      if (!bVar2) goto LAB_00290430;
    }
    else {
      if (*(long *)(param_2 + 0x60) != lVar8) {
        bVar2 = *(long *)(param_2 + 0x60) == 0;
        if (*(long *)(*(long *)(lVar8 + 0x260) + 8) == 0) goto LAB_00290378;
        goto LAB_002903cc;
      }
      bVar2 = true;
LAB_00290378:
      if (iVar4 != 2) {
        lVar15 = *(long *)(param_2 + 0x68);
        if (lVar15 != lVar8) goto LAB_00290484;
        goto LAB_00290498;
      }
      lVar15 = *(long *)(param_2 + 0x70);
      if (lVar15 != lVar8) goto LAB_00290390;
LAB_002904a4:
      lVar15 = *(long *)(param_2 + 0x78);
      if (lVar15 != lVar8) {
LAB_002904b0:
        if (lVar15 != 0) {
          bVar2 = false;
        }
        if (*(long *)(*(long *)(lVar8 + 0x260) + 0x20) == 0) goto LAB_002904c4;
LAB_002903cc:
        *(undefined1 *)(param_2 + 0xc0) = 0;
        uVar9 = FUN_002b8d60(0x119);
        *(undefined8 *)(param_2 + 200) = uVar9;
        iVar4 = FUN_0053e920(uVar9,0x400);
        *(int *)(param_2 + 0xd0) = iVar4 + 1;
        if (param_3 == '\0') {
          return;
        }
        uVar9 = 0x119;
        goto LAB_002903fc;
      }
LAB_002903ac:
      if (*(long *)(param_2 + 0x80) != lVar8) {
        lVar8 = *(long *)(*(long *)(lVar8 + 0x260) + 0x28);
        if (*(long *)(param_2 + 0x80) == 0) {
          if (lVar8 == 0) goto LAB_00290424;
        }
        else if (lVar8 == 0) goto LAB_00290428;
        goto LAB_002903cc;
      }
LAB_00290424:
      if (!bVar2) goto LAB_00290428;
    }
LAB_002904d0:
    local_70 = 1;
    lVar8 = param_2 + 8;
    lVar15 = *(long *)(param_2 + 0x28);
    if (lVar15 == 0) goto LAB_00290b34;
    while (uVar5 = local_70 + 1, uVar5 != 6) {
      lVar10 = *(long *)(param_2 + (ulong)uVar5 * 8 + 0x20);
      if (lVar10 == 0) {
        local_50 = local_70 + 2;
        if (local_50 == 6) break;
        lVar10 = *(long *)(param_2 + (ulong)local_50 * 8 + 0x20);
        if (lVar10 == 0) {
          local_50 = local_70 + 3;
          if (local_50 == 6) break;
          lVar10 = *(long *)(param_2 + (ulong)local_50 * 8 + 0x20);
          if (lVar10 == 0) {
            local_50 = local_70 + 4;
            if (local_50 == 6) break;
            lVar10 = *(long *)(param_2 + (ulong)local_50 * 8 + 0x20);
            if (lVar10 == 0) {
              if ((local_70 != 0) || (lVar10 = *(long *)(param_2 + 0x48), lVar10 == 0)) break;
              local_50 = 5;
            }
          }
        }
      }
      else {
        local_50 = uVar5;
      }
      if (lVar15 == lVar10) {
        local_70 = uVar5;
      }
      else {
        local_10 = 0;
        local_8 = 0;
        local_4 = 0;
        local_2 = 0;
        lVar15 = *(long *)(*(long *)(param_2 + (ulong)local_50 * 8 + 0x58) + 0x30);
        lVar8 = *(long *)(*(long *)(*(long *)(*(long *)(lVar8 + 0x58) + 0x30) + 0x10) + 1000);
        lVar10 = *(long *)(*(long *)(lVar15 + 0x10) + 1000);
        if ((*(uint *)(lVar8 + 0x1f8) < *(uint *)(lVar10 + 0x1b8)) ||
           (*(uint *)(lVar10 + 0x1b8) < *(uint *)(lVar8 + 0x1f8) - *(int *)(lVar8 + 600))) {
          *(undefined1 *)(param_2 + 0xc0) = 0;
          uVar9 = FUN_002b8d60(0x11f);
          *(undefined8 *)(param_2 + 200) = uVar9;
          iVar4 = FUN_0053e920(uVar9,0x400);
          *(int *)(param_2 + 0xd0) = iVar4 + 1;
          uVar9 = 0x11f;
          goto joined_r0x00290d64;
        }
        iVar4 = *(int *)(lVar10 + 0x1a0);
        iVar20 = *(int *)(lVar8 + 0x1e0);
        if (iVar20 != 0) {
          local_78 = 0;
          uVar18 = (ulong)(iVar4 - 1) + 1;
LAB_00290888:
          lVar17 = *(long *)(*(long *)(lVar8 + 0x1e8) + local_78);
          __s = *(char **)(lVar17 + 0x50);
          sVar12 = strlen(__s);
          if (((((uint)sVar12 < 3) || (*__s != 'g')) || (__s[1] != 'l')) || (__s[2] != '_')) {
            if ((((local_70 - 3 < 2 || local_70 == 1) && (local_50 == 5)) &&
                ((iVar6 = *(int *)(lVar17 + 0x78), local_70 == 3 ||
                 ((local_70 == 4 || (local_70 == 1)))))) && (*(int *)(lVar17 + 0x74) != 0)) {
              uVar5 = 0;
              do {
                uVar1 = uVar5 + iVar6;
                uVar5 = uVar5 + 1;
                lVar16 = 0;
                if (uVar1 < *(uint *)(lVar8 + 0x200)) {
                  lVar16 = *(long *)(lVar8 + 0x208) + (ulong)uVar1 * 0x48;
                }
                uVar7 = FUN_00373720(lVar16,local_70);
                cVar3 = FUN_0037c8c0(lVar8 + 600,uVar7);
                if (cVar3 != '\0') goto joined_r0x00290b08;
              } while (uVar5 < *(uint *)(lVar17 + 0x74));
            }
            if (iVar4 != 0) {
              lVar16 = 0;
              uVar14 = 0;
              if (*(int *)(lVar17 + 0x5c) != -1) {
                do {
                  uVar21 = uVar14 & 0xffffffff;
                  if (*(char *)((long)&local_10 + uVar14) != '\x01') {
                    lVar11 = *(long *)(*(long *)(lVar10 + 0x1a8) + lVar16);
                    pcVar22 = *(char **)(lVar11 + 0x50);
                    sVar12 = strlen(pcVar22);
                    if (((((uint)sVar12 < 3) || (*pcVar22 != 'g')) || (pcVar22[1] != 'l')) ||
                       (pcVar22[2] != '_')) {
                      if (*(int *)(lVar11 + 0x5c) == -1) goto LAB_00290988;
                      if ((*(int *)(lVar11 + 0x5c) == *(int *)(lVar17 + 0x5c)) ||
                         (iVar6 = FUN_0053e6a0(__s,pcVar22,0x400), iVar6 == 0)) goto LAB_00290b44;
                    }
                    else {
                      *(undefined1 *)((long)&local_10 + uVar14) = 1;
                    }
                  }
                  lVar16 = lVar16 + 8;
                  uVar14 = uVar14 + 1;
                  if (uVar14 == uVar18) goto LAB_00290988;
                } while( true );
              }
              do {
                uVar21 = uVar14 & 0xffffffff;
                if (*(char *)((long)&local_10 + uVar14) != '\x01') {
                  lVar11 = *(long *)(*(long *)(lVar10 + 0x1a8) + lVar16);
                  pcVar22 = *(char **)(lVar11 + 0x50);
                  sVar12 = strlen(pcVar22);
                  if ((((uint)sVar12 < 3) || (*pcVar22 != 'g')) ||
                     ((pcVar22[1] != 'l' || (pcVar22[2] != '_')))) {
                    if (*(int *)(lVar11 + 0x5c) != -1) break;
                    iVar6 = FUN_0053e6a0(__s,pcVar22,0x400);
                    if (iVar6 == 0) goto LAB_00290b44;
                  }
                  else {
                    *(undefined1 *)((long)&local_10 + uVar14) = 1;
                  }
                }
                uVar14 = uVar14 + 1;
                lVar16 = lVar16 + 8;
                if (uVar14 == uVar18) break;
              } while( true );
            }
            goto LAB_00290988;
          }
          goto joined_r0x00290b08;
        }
LAB_00290b0c:
        local_70 = local_50;
      }
      while( true ) {
        if (5 < local_70) goto LAB_00290580;
        lVar8 = param_2 + (ulong)local_70 * 8;
        lVar15 = *(long *)(lVar8 + 0x20);
        if (lVar15 != 0) break;
LAB_00290b34:
        local_70 = local_70 + 1;
      }
    }
LAB_00290580:
    lVar8 = *(long *)(param_2 + 0x60);
    if (lVar8 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)(*(long *)(*(long *)(*(long *)(lVar8 + 0x30) + 0x10) + 1000) + 0x98);
    }
    lVar15 = *(long *)(param_2 + 0x68);
    if (lVar15 != 0) {
      uVar5 = uVar5 + *(int *)(*(long *)(*(long *)(*(long *)(lVar15 + 0x30) + 0x10) + 1000) + 0x98);
    }
    lVar10 = *(long *)(param_2 + 0x70);
    if (lVar10 != 0) {
      uVar5 = uVar5 + *(int *)(*(long *)(*(long *)(*(long *)(lVar10 + 0x30) + 0x10) + 1000) + 0x98);
    }
    lVar17 = *(long *)(param_2 + 0x78);
    if (lVar17 != 0) {
      uVar5 = uVar5 + *(int *)(*(long *)(*(long *)(*(long *)(lVar17 + 0x30) + 0x10) + 1000) + 0x98);
    }
    lVar16 = *(long *)(param_2 + 0x80);
    if (lVar16 != 0) {
      uVar5 = uVar5 + *(int *)(*(long *)(*(long *)(*(long *)(lVar16 + 0x30) + 0x10) + 1000) + 0x98);
    }
    if (uVar5 < 0x61) {
      if (param_3 != '\0') {
        uVar18 = 2;
        do {
          if (*local_18 != 0) {
            uVar14 = uVar18;
            do {
              lVar11 = *(long *)(param_2 + uVar14 * 8 + 0x58);
              if ((lVar11 != 0) && ((int)uVar14 != 6)) {
                puVar19 = (uint *)(*local_18 + 0xe8);
                iVar4 = 0;
                iVar20 = 1;
                uVar5 = *puVar19;
LAB_00290734:
                if (((uVar5 & *(uint *)(lVar11 + 0xec)) == 0) &&
                   ((uVar5 & *(uint *)(lVar11 + 0xf0)) == 0)) {
LAB_002906a8:
                  if ((uVar5 & *(uint *)(lVar11 + 0xf4)) == 0) {
                    if (iVar4 == 4) {
                      if (((uVar5 & *(uint *)(lVar11 + 0xfc)) == 0) &&
                         ((uVar5 & *(uint *)(lVar11 + 0x100)) == 0)) goto LAB_002906f8;
                    }
                    else {
LAB_002906bc:
                      if ((uVar5 & *(uint *)(lVar11 + 0xf8)) == 0) {
                        if (iVar4 == 5) {
                          if ((uVar5 & *(uint *)(lVar11 + 0x100)) == 0) {
LAB_00290e38:
                            if ((uVar5 & *(uint *)(lVar11 + 0x104)) == 0) goto LAB_0029070c;
                          }
                        }
                        else {
                          while ((uVar5 & *(uint *)(lVar11 + 0xfc)) == 0) {
                            if (iVar4 == 6) goto LAB_00290e38;
                            while( true ) {
                              if ((uVar5 & *(uint *)(lVar11 + 0x100)) != 0) goto LAB_0029074c;
                              if (iVar4 == 7) {
                                if ((uVar5 & *(uint *)(lVar11 + 0x108)) != 0) goto LAB_0029074c;
                              }
                              else {
LAB_002906f8:
                                if ((uVar5 & *(uint *)(lVar11 + 0x104)) != 0) goto LAB_0029074c;
                                if (iVar4 == 8) goto LAB_00290c18;
LAB_0029070c:
                                if ((uVar5 & *(uint *)(lVar11 + 0x108)) != 0) goto LAB_0029074c;
                                if (iVar20 == 9) goto LAB_00290c18;
                              }
                              puVar19 = puVar19 + 1;
                              iVar4 = iVar4 + 1;
                              iVar20 = iVar20 + 1;
                              uVar5 = *puVar19;
                              if (iVar4 == 0) goto LAB_00290734;
                              if ((uVar5 & *(uint *)(lVar11 + 0xe8)) != 0) goto LAB_0029074c;
                              if (iVar4 == 1) {
                                if (((uVar5 & *(uint *)(lVar11 + 0xf0)) != 0) ||
                                   ((uVar5 & *(uint *)(lVar11 + 0xf4)) != 0)) goto LAB_0029074c;
                                goto LAB_002906bc;
                              }
                              if ((uVar5 & *(uint *)(lVar11 + 0xec)) != 0) goto LAB_0029074c;
                              if (iVar4 == 2) break;
                              if ((uVar5 & *(uint *)(lVar11 + 0xf0)) != 0) goto LAB_0029074c;
                              if (iVar4 != 3) goto LAB_002906a8;
                              if (((uVar5 & *(uint *)(lVar11 + 0xf8)) != 0) ||
                                 ((uVar5 & *(uint *)(lVar11 + 0xfc)) != 0)) goto LAB_0029074c;
                            }
                            if (((uVar5 & *(uint *)(lVar11 + 0xf4)) != 0) ||
                               ((uVar5 & *(uint *)(lVar11 + 0xf8)) != 0)) break;
                          }
                        }
                      }
                    }
                  }
                }
LAB_0029074c:
                *(undefined1 *)(param_2 + 0xc0) = 0;
                uVar9 = FUN_002b8d60(0x122);
                *(undefined8 *)(param_2 + 200) = uVar9;
                iVar4 = FUN_0053e920(uVar9,0x400);
                uVar9 = 0x122;
                *(int *)(param_2 + 0xd0) = iVar4 + 1;
                goto LAB_002903fc;
              }
LAB_00290c18:
              uVar5 = (int)uVar14 + 1;
              uVar14 = (ulong)uVar5;
            } while (uVar5 != 7);
          }
          uVar5 = (int)uVar18 + 1;
          uVar18 = (ulong)uVar5;
          local_18 = local_18 + 1;
        } while (uVar5 != 7);
      }
      if (lVar8 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(uint *)(*(long *)(*(long *)(*(long *)(lVar8 + 0x30) + 0x10) + 1000) + 0x118);
      }
      if (lVar15 != 0) {
        uVar5 = uVar5 + *(int *)(*(long *)(*(long *)(*(long *)(lVar15 + 0x30) + 0x10) + 1000) +
                                0x118);
      }
      if (lVar10 != 0) {
        uVar5 = uVar5 + *(int *)(*(long *)(*(long *)(*(long *)(lVar10 + 0x30) + 0x10) + 1000) +
                                0x118);
      }
      if (lVar17 != 0) {
        uVar5 = uVar5 + *(int *)(*(long *)(*(long *)(*(long *)(lVar17 + 0x30) + 0x10) + 1000) +
                                0x118);
      }
      if (lVar16 != 0) {
        uVar5 = uVar5 + *(int *)(*(long *)(*(long *)(*(long *)(lVar16 + 0x30) + 0x10) + 1000) +
                                0x118);
      }
      uVar9 = 0x123;
      if (uVar5 < 0x24) {
        if (*(long *)(param_2 + 0x30) == 0) {
          if (*(long *)(param_2 + 0x38) != 0) {
            uVar9 = 0x11c;
            goto LAB_00290cf0;
          }
          if (*(long *)(param_2 + 0x28) != 0) {
            return;
          }
          if (*(long *)(param_2 + 0x40) == 0) {
            return;
          }
        }
        else {
          uVar9 = 0x11d;
          if (*(long *)(param_2 + 0x38) == 0) goto LAB_00290cf0;
          if (*(long *)(param_2 + 0x28) != 0) {
            return;
          }
        }
        uVar9 = 0x11a;
      }
LAB_00290cf0:
      entry(param_1,param_2,param_3,uVar9);
      return;
    }
    *(undefined1 *)(param_2 + 0xc0) = 0;
    uVar9 = FUN_002b8d60(0x121);
    *(undefined8 *)(param_2 + 200) = uVar9;
    iVar4 = FUN_0053e920(uVar9,0x400);
    *(int *)(param_2 + 0xd0) = iVar4 + 1;
    uVar9 = 0x121;
joined_r0x00290d64:
    if (param_3 == '\0') {
      return;
    }
  }
  else {
    if (*(char *)(*(long *)(param_2 + 0x28) + 0x48) != '\0') {
      bVar2 = false;
      goto LAB_002902b4;
    }
LAB_00290bcc:
    *(undefined1 *)(param_2 + 0xc0) = 0;
    uVar9 = FUN_002b8d60(0x118);
    *(undefined8 *)(param_2 + 200) = uVar9;
    iVar4 = FUN_0053e920(uVar9,0x400);
    *(int *)(param_2 + 0xd0) = iVar4 + 1;
    uVar9 = 0x118;
    if (param_3 == '\0') {
      return;
    }
  }
LAB_002903fc:
  FUN_002b8d80(param_1,3,uVar9);
  return;
LAB_00290b44:
  uVar7 = *(undefined4 *)(*(long *)(lVar15 + 0x10) + 0x10);
  *(undefined1 *)((long)&local_10 + uVar21) = 1;
  cVar3 = FUN_003694a0(lVar11,lVar17,uVar7);
  if (cVar3 == '\0') {
LAB_00290988:
    *(undefined1 *)(param_2 + 0xc0) = 0;
    uVar9 = FUN_002b8d60(0x120);
    *(undefined8 *)(param_2 + 200) = uVar9;
    iVar4 = FUN_0053e920(uVar9,0x400);
    *(int *)(param_2 + 0xd0) = iVar4 + 1;
    if (param_3 == '\0') {
      return;
    }
    uVar9 = 0x120;
    goto LAB_002903fc;
  }
joined_r0x00290b08:
  local_78 = local_78 + 8;
  if (local_78 == ((ulong)(iVar20 - 1) + 1) * 8) goto LAB_00290b0c;
  goto LAB_00290888;
}

