// 功能：功能未能确认；可见对 std::string::string、std::string::append 的调用。
// rea decompile_all
// name: FUN_0076cc9c
// address: 0x76cc9c
// body: available
// range: 0x76cc9c-0x76ef73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0076ecd4) */
/* WARNING: Removing unreachable block (ram,0x0076ecc4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0076cc9c(long param_1,long param_2)

{
  int *piVar1;
  uint *puVar2;
  ulong *puVar3;
  long *plVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  long lVar9;
  undefined8 *puVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  string *psVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  long lVar19;
  undefined8 *puVar20;
  ulong uVar21;
  code *pcVar22;
  string *psVar23;
  undefined8 *puVar24;
  ulong uVar25;
  string *psVar26;
  string *psVar27;
  undefined8 uVar28;
  ulong uVar29;
  uint *puVar30;
  ulong *puVar31;
  string *psVar32;
  ulong *puVar33;
  undefined8 *puVar34;
  undefined1 auVar35 [16];
  long local_260;
  undefined1 *local_220;
  undefined8 local_218;
  long local_210;
  ulong **local_208;
  undefined **local_200;
  ulong local_1f8;
  undefined8 local_1f0;
  ulong local_1e8;
  string *local_1e0;
  undefined **local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  long local_1c0;
  undefined8 local_1b8;
  undefined **local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  long local_198;
  undefined8 local_190;
  undefined **local_188;
  ulong local_180;
  undefined8 local_178;
  code *local_170;
  undefined8 local_168;
  ulong *local_160;
  uint local_158;
  undefined4 local_154;
  ulong local_150 [4];
  string *local_130;
  int local_128;
  int local_124;
  uint local_120;
  long *local_118;
  uint local_108;
  char local_100;
  undefined1 local_f7;
  undefined1 *local_f0;
  uint local_e8;
  uint local_e4;
  undefined1 auStack_e0 [64];
  undefined1 *local_a0;
  uint local_98;
  uint local_94;
  undefined1 auStack_90 [64];
  string *local_50;
  undefined8 local_48;
  code *local_40;
  code *local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  FUN_00ec4f80(param_2);
  FUN_00ed90f4();
  lVar9 = FUN_00efcee8(param_2,"function_metadata",0x11);
  if ((lVar9 == 0) ||
     (lVar9 = *(long *)(*(long *)(lVar9 + (ulong)*(uint *)(lVar9 + 8) * -8) + 0x10), lVar9 == 0)) {
    lVar9 = 0;
  }
  else if (((ulong)*(uint *)(lVar9 + 0x38) & *(ulong *)(param_1 + 0x28)) != 0) {
    return 0;
  }
  puVar10 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar10 == (code *)&LAB_005ce910) {
    puVar24 = (undefined8 *)puVar10[1];
    if (puVar24 == (undefined8 *)puVar10[2]) {
LAB_0076cd94:
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0x76cda0);
      (*pcVar5)();
    }
    if ((undefined *)*puVar24 != &DAT_013eff40) {
      do {
        puVar24 = puVar24 + 2;
        if ((undefined8 *)puVar10[2] == puVar24) goto LAB_0076cd94;
      } while ((undefined *)*puVar24 != &DAT_013eff40);
    }
    plVar11 = (long *)puVar24[1];
  }
  else {
    plVar11 = (long *)(**(code **)*puVar10)(puVar10,&DAT_013eff40);
  }
  lVar12 = (**(code **)(*plVar11 + 0x60))(plVar11,&DAT_013eff40);
  pcVar5 = *(code **)(**(long **)(lVar12 + 0x78) + 0x60);
  if (pcVar5 == (code *)&LAB_0061a36c) {
    *(undefined8 *)(param_1 + 0x30) = 0;
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0x76cde0);
    (*pcVar5)();
  }
  lVar12 = (*pcVar5)();
  *(long *)(param_1 + 0x30) = lVar12;
  local_218 = *(undefined8 *)(param_1 + 0x28);
  local_160 = local_150;
  *(undefined1 *)(param_1 + 0x38) = *(undefined1 *)(lVar12 + 0x38);
  local_a0 = (undefined1 *)CONCAT44(local_a0._4_4_,0x661);
  puVar10 = *(undefined8 **)(param_2 + 0x28);
  local_154 = 4;
  local_158 = 0;
  local_40 = (code *)0x0;
  local_210 = param_2;
  local_50 = operator_new(0x18);
  *(ulong ***)((long)local_50 + 0x10) = &local_160;
  *(undefined8 *)local_50 = local_218;
  *(long *)((long)local_50 + 8) = local_210;
  local_38 = FUN_0076c918;
  local_40 = FUN_0076c884;
  local_208 = &local_160;
  FUN_0076cad0(puVar10,&local_a0,1,(allocator *)&local_50);
  if (local_40 != (code *)0x0) {
    (*local_40)((allocator *)&local_50,(allocator *)&local_50,3);
  }
  *(bool *)(param_1 + 0x20c) = local_158 != 0;
  FUN_00ed90f4(*puVar10);
  local_40 = (code *)CONCAT62(local_40._2_6_,0x100);
  local_50 = (string *)0x11ad788;
  local_40 = (code *)CONCAT71(local_40._1_7_,3);
  lVar12 = FUN_00efdacc(puVar10,(allocator *)&local_50);
  if (lVar12 == 0) {
LAB_0076d020:
    local_94 = 8;
    local_98 = 0;
    local_a0 = auStack_90;
    local_e4 = 8;
    local_e8 = 0;
    local_f0 = auStack_e0;
    if ((lVar9 == 0) || (lVar9 = *(long *)(lVar9 + 0x78), lVar9 == 0)) goto LAB_0076cf80;
    puVar30 = *(uint **)(lVar9 + 0x10);
    puVar2 = puVar30 + *(uint *)(lVar9 + 8);
    if (puVar30 == puVar2) goto LAB_0076cf80;
    do {
      while (local_50 = (string *)(ulong)*puVar30,
            ((ulong)local_50 & *(ulong *)(param_1 + 0x28)) == 0) {
        if (local_e4 <= local_e8) {
          FUN_00ffe354(&local_f0,auStack_e0,0,8);
        }
        puVar30 = puVar30 + 1;
        *(string **)(local_f0 + (ulong)local_e8 * 8) = local_50;
        local_e8 = local_e8 + 1;
        if (puVar2 == puVar30) goto LAB_0076d0d0;
      }
      if (local_94 <= local_98) {
        FUN_00ffe354(&local_a0,auStack_90,0,8);
      }
      puVar30 = puVar30 + 1;
      *(string **)(local_a0 + (ulong)local_98 * 8) = local_50;
      local_98 = local_98 + 1;
    } while (puVar2 != puVar30);
LAB_0076d0d0:
    if (local_98 == 0) goto LAB_0076cf80;
    if (*(char *)(param_1 + 0x38) == '\0') {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x148) = 0;
      *(undefined4 *)(param_1 + 0x1a8) = 0;
      *(undefined4 *)(param_1 + 0x200) = 0;
      *(undefined4 *)(param_1 + 0x204) = 0;
      lVar9 = *(long *)(param_2 + 0x50);
      if (lVar9 != param_2 + 0x48) {
LAB_0076d110:
        local_260 = param_2 + 0x48;
        do {
          if (lVar9 == 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0x76d6c0);
            (*pcVar5)();
          }
          for (lVar12 = *(long *)(lVar9 + 0x18); lVar12 != lVar9 + 0x10;
              lVar12 = *(long *)(lVar12 + 8)) {
            if (lVar12 == 0) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1000,0x76d45c);
              (*pcVar5)();
            }
            cVar7 = *(char *)(lVar12 + -8);
            psVar32 = (string *)(lVar12 + -0x18);
            if (cVar7 == 'O') {
              lVar13 = *(long *)(lVar12 + -0x30);
              if (lVar13 != 0) {
                if ((((*(char *)(lVar13 + 0x10) == '\0') &&
                     ((*(byte *)(lVar13 + 0x21) >> 5 & 1) != 0)) &&
                    (uVar18 = *(uint *)(lVar13 + 0x24), 0x5ad < uVar18)) &&
                   ((uVar18 < 0x5b2 || (uVar18 == 0x5b6)))) {
                  uVar29 = (ulong)*(uint *)(lVar12 + -4) & 0xfffffff;
                  lVar13 = uVar29 * 0x18;
                  psVar15 = psVar32 + uVar29 * -0x18;
                  lVar19 = *(long *)psVar15;
                  if (*(uint *)(lVar19 + 0x20) < 0x41) {
                    uVar18 = (uint)*(undefined8 *)(lVar19 + 0x18);
                  }
                  else {
                    uVar18 = (uint)**(undefined8 **)(lVar19 + 0x18);
                  }
                  local_50 = psVar32;
                  if ((uVar18 & 0xffff) == 2) {
                    if (*(char *)(lVar12 + -1) < '\0') {
                      lVar13 = FUN_00f0bbd4(psVar32);
                      if (*(char *)(lVar12 + -1) < '\0') {
                        auVar35 = FUN_00f0bbd4(psVar32);
                        if ((int)((auVar35._0_8_ + auVar35._8_8_) - lVar13 >> 4) != 0) {
                          if (*(char *)(lVar12 + -1) < '\0') {
                            lVar13 = FUN_00f0bbd4(psVar32);
                            iVar8 = *(int *)(lVar13 + 8);
                            if (*(char *)(lVar12 + -1) < '\0') {
                              auVar35 = FUN_00f0bbd4(psVar32);
                              uVar29 = (ulong)*(uint *)(lVar12 + -4) & 0xfffffff;
                              lVar13 = uVar29 * 0x18;
                              lVar19 = (ulong)(uint)(*(int *)(auVar35._0_8_ + auVar35._8_8_ + -4) -
                                                    iVar8) * -0x18 + -0x18;
                              psVar15 = psVar32 + uVar29 * -0x18;
                              goto LAB_0076d4d0;
                            }
                            goto LAB_0076d7d4;
                          }
                          goto LAB_0076d734;
                        }
                      }
                      else if ((int)(-lVar13 >> 4) != 0) goto LAB_0076d734;
                      lVar19 = -0x18;
                      uVar29 = (ulong)*(uint *)(lVar12 + -4) & 0xfffffff;
                      lVar13 = uVar29 * 0x18;
                      psVar15 = psVar32 + uVar29 * -0x18;
                    }
                    else {
                      lVar19 = -0x18;
                    }
LAB_0076d4d0:
                    if (((*(char *)(*(long *)(psVar32 +
                                             ((ulong)((int)((long)(psVar32 +
                                                                  (lVar19 - (long)psVar15)) >> 3) *
                                                      -0x55555555 - 2) * 0x18 - lVar13)) + 0x10) ==
                          'O') && (lVar13 = *(long *)(*(long *)(psVar32 +
                                                               ((ulong)((int)((long)(psVar32 +
                                                                                    (lVar19 - (long)
                                                  psVar15)) >> 3) * -0x55555555 - 2) * 0x18 - lVar13
                                                  )) + -0x18), lVar13 != 0)) &&
                       (*(char *)(lVar13 + 0x10) == '\0')) {
                      if ((*(byte *)(lVar13 + 0x21) >> 5 & 1) == 0) {
                        cVar7 = *(char *)(lVar12 + -8);
                        if (cVar7 != 'O') goto LAB_0076d15c;
                        lVar13 = *(long *)(lVar12 + -0x30);
                        goto LAB_0076d510;
                      }
                      if (*(int *)(lVar13 + 0x24) == 0x57c) {
                        uVar18 = *(uint *)(param_1 + 0x1a8);
                        if (*(uint *)(param_1 + 0x1ac) <= uVar18) {
                          FUN_00ffe354(param_1 + 0x1a0,param_1 + 0x1b0,0,8);
                          uVar18 = *(uint *)(param_1 + 0x1a8);
                        }
                        *(string **)(*(long *)(param_1 + 0x1a0) + (ulong)uVar18 * 8) = local_50;
                        *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
                      }
                    }
                    cVar7 = *(char *)(lVar12 + -8);
                    if (cVar7 != 'O') goto LAB_0076d15c;
                  }
                  lVar13 = *(long *)(lVar12 + -0x30);
                }
LAB_0076d510:
                if (((((lVar13 != 0) && (*(char *)(lVar13 + 0x10) == '\0')) &&
                     ((*(byte *)(lVar13 + 0x21) >> 5 & 1) != 0)) &&
                    ((*(int *)(lVar13 + 0x24) == 0x657 || (*(int *)(lVar13 + 0x24) == 0x658)))) &&
                   (cVar7 = FUN_0070bebc(psVar32), cVar7 != '\0')) {
                  uVar18 = *(uint *)(param_1 + 0x148);
                  local_50 = psVar32;
                  if (*(uint *)(param_1 + 0x14c) <= uVar18) {
                    FUN_00ffe354(param_1 + 0x140,param_1 + 0x150,0,8);
                    uVar18 = *(uint *)(param_1 + 0x148);
                  }
                  *(string **)(*(long *)(param_1 + 0x140) + (ulong)uVar18 * 8) = local_50;
                  *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + 1;
                  cVar7 = FUN_0070bae0(psVar32,4,(allocator *)&local_50);
                  if (cVar7 != '\0') {
                    uVar18 = *(uint *)(param_1 + 0x48);
                    if (*(uint *)(param_1 + 0x4c) <= uVar18) {
                      FUN_00ffe354(param_1 + 0x40,param_1 + 0x50,0,0x18);
                      uVar18 = *(uint *)(param_1 + 0x48);
                    }
                    puVar10 = (undefined8 *)(*(long *)(param_1 + 0x40) + (ulong)uVar18 * 0x18);
                    *puVar10 = local_50;
                    puVar10[1] = local_48;
                    puVar10[2] = local_40;
                    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
                  }
                }
              }
              cVar7 = *(char *)(lVar12 + -8);
              if (cVar7 != '7') {
                if (cVar7 != 'O') goto LAB_0076d164;
                lVar13 = *(long *)(lVar12 + -0x30);
                if ((lVar13 == 0) || (*(char *)(lVar13 + 0x10) != '\0')) goto LAB_0076d16c;
                if ((((*(byte *)(lVar13 + 0x21) >> 5 & 1) != 0) &&
                    (uVar18 = *(uint *)(lVar13 + 0x24), 0x5ad < uVar18)) &&
                   ((uVar18 < 0x5b2 || (uVar18 == 0x5b6)))) goto switchD_0076d6d0_caseD_5ca;
                if ((*(byte *)(lVar13 + 0x21) >> 5 & 1) != 0) {
                  switch(*(undefined4 *)(lVar13 + 0x24)) {
                  case 0x5ca:
                  case 0x5cb:
                  case 0x5cc:
                  case 0x5cd:
                  case 0x5ce:
                  case 0x5cf:
                  case 0x5d4:
                  case 0x5d5:
                  case 0x5d6:
                  case 0x5d7:
                  case 0x5d8:
                  case 0x5d9:
                  case 0x5dc:
                  case 0x5dd:
                  case 0x5de:
                  case 0x5df:
                    goto switchD_0076d6d0_caseD_5ca;
                  }
                }
                if ((*(byte *)(lVar13 + 0x21) >> 5 & 1) == 0) {
LAB_0076d5cc:
                  if (((((*(byte *)(lVar13 + 0x21) >> 5 & 1) == 0) ||
                       (1 < *(int *)(lVar13 + 0x24) - 0x5a9U)) &&
                      (((*(byte *)(lVar13 + 0x21) >> 5 & 1) == 0 ||
                       ((*(int *)(lVar13 + 0x24) != 0x635 && (*(int *)(lVar13 + 0x24) != 0x651))))))
                     && (((*(byte *)(lVar13 + 0x21) >> 5 & 1) == 0 ||
                         ((*(int *)(lVar13 + 0x24) != 0x657 && (*(int *)(lVar13 + 0x24) != 0x658))))
                        )) goto LAB_0076d16c;
                }
                else {
                  uVar18 = *(uint *)(lVar13 + 0x24);
                  if (uVar18 < 0x5a5) {
                    if ((uVar18 < 0x5a2) && (uVar18 != 0x5a0)) goto LAB_0076d5cc;
                  }
                  else if (3 < uVar18 - 0x604) goto LAB_0076d5cc;
                }
              }
switchD_0076d6d0_caseD_5ca:
              *(int *)(param_1 + 0x200) = *(int *)(param_1 + 0x200) + 1;
            }
            else {
LAB_0076d15c:
              if (cVar7 == '7') goto switchD_0076d6d0_caseD_5ca;
LAB_0076d164:
              if (cVar7 == '8') goto switchD_0076d6d0_caseD_5ca;
            }
LAB_0076d16c:
            *(int *)(param_1 + 0x204) = *(int *)(param_1 + 0x204) + 1;
          }
          lVar9 = *(long *)(lVar9 + 8);
        } while (local_260 != lVar9);
        if (*(char *)(param_1 + 0x38) != '\0') goto LAB_0076d218;
      }
      if (*(char *)(param_1 + 0x20c) == '\0') {
        uVar18 = *(uint *)(param_1 + 0x1a8);
        if (uVar18 != 0) {
          uVar16 = *(uint *)(param_1 + 0x48);
          lVar9 = *(long *)(param_1 + 0x30);
          if (uVar16 == 0) {
            if (*(char *)(lVar9 + 0x41) == '\0') goto LAB_0076d44c;
            iVar8 = *(int *)(param_1 + 0x200);
            iVar17 = (*(int *)(param_1 + 0x204) - iVar8) - uVar18;
            if (uVar18 < 3) {
              if (0x50 < (uint)(iVar17 + iVar8 * 5)) {
                uVar28 = 0;
                goto LAB_0076cf8c;
              }
              goto LAB_0076d218;
            }
            bVar6 = false;
LAB_0076d1f0:
            iVar8 = iVar8 + (uVar18 - 2);
LAB_0076d1f8:
            if (2 < uVar16) {
              iVar8 = iVar8 + (uVar16 - 2);
            }
            if ((uint)(iVar8 * 5 + iVar17) < 0x51) goto LAB_0076d218;
          }
          else {
            if (*(char *)(lVar9 + 0x16) == '\0') {
              if (*(char *)(lVar9 + 0x41) == '\0') goto LAB_0076d218;
              bVar6 = true;
LAB_0076d1d4:
              iVar8 = *(int *)(param_1 + 0x200);
              iVar17 = ((*(int *)(param_1 + 0x204) - iVar8) - uVar18) - uVar16;
              if (2 < uVar18) goto LAB_0076d1f0;
              goto LAB_0076d1f8;
            }
            bVar6 = uVar16 != *(uint *)(param_1 + 0x148);
            if (*(char *)(lVar9 + 0x41) != '\0') goto LAB_0076d1d4;
          }
          if (bVar6) goto LAB_0076d218;
        }
LAB_0076d44c:
        uVar28 = 0;
        goto LAB_0076cf8c;
      }
    }
    else {
      if (*(char *)(param_1 + 0x20c) == '\0') goto LAB_0076d44c;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x148) = 0;
      *(undefined4 *)(param_1 + 0x1a8) = 0;
      *(undefined4 *)(param_1 + 0x200) = 0;
      *(undefined4 *)(param_1 + 0x204) = 0;
      lVar9 = *(long *)(param_2 + 0x50);
      if (lVar9 != param_2 + 0x48) goto LAB_0076d110;
    }
LAB_0076d218:
    auVar35 = FUN_00f0c9c8(param_2);
    if (auVar35._0_8_ == (char *)0x0) {
      local_220 = &DAT_0140e830;
    }
    else {
      std::string::string((string *)&local_220,auVar35._0_8_,auVar35._8_8_,(allocator *)&local_50);
    }
    std::string::string((string *)&local_130,(string *)&local_220);
    std::string::append((string *)&local_130,"__perfragment",0xd);
    local_40 = (code *)CONCAT62(local_40._2_6_,0x100);
    local_40 = (code *)CONCAT71(local_40._1_7_,4);
    local_50 = (string *)&local_130;
    FUN_00f115ec(param_2,(allocator *)&local_50,1);
    if ((allocator *)(local_130 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      psVar32 = local_130 + -8;
      do {
        iVar8 = *(int *)psVar32;
        cVar7 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(psVar32,0x10);
        if (bVar6) {
          *(int *)psVar32 = iVar8 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_130 + -0x18));
      }
    }
    if (local_e8 != 0) {
      local_120 = 0x80;
      psVar32 = operator_new(0x2000);
      psVar15 = psVar32 + (ulong)local_120 * 0x40;
      local_128 = 0;
      local_124 = 0;
      local_48 = 2;
      local_40 = (code *)0x0;
      local_38 = (code *)0xfffffffffffffff8;
      local_50 = (string *)&PTR_LAB_0139fd10;
      local_30 = 0;
      local_130 = psVar32;
      for (; psVar32 != psVar15; psVar32 = psVar32 + 0x40) {
        if (psVar32 != (string *)0x0) {
          *(undefined8 *)(psVar32 + 0x10) = 0;
          *(ulong *)(psVar32 + 8) = local_48 & 6;
          *(code **)(psVar32 + 0x18) = local_38;
          if ((local_38 != (code *)0x0 && local_38 != (code *)0xfffffffffffffff8) &&
             (local_38 != (code *)0xfffffffffffffff0)) {
            FUN_00f0e9ec(psVar32 + 8,local_48 & 0xfffffffffffffff8);
          }
          *(undefined ***)psVar32 = &PTR_LAB_0139fd10;
          *(undefined8 *)(psVar32 + 0x20) = local_30;
        }
      }
      local_50 = (string *)&PTR_LAB_01395280;
      if ((local_38 != (code *)0x0 && local_38 != (code *)0xfffffffffffffff8) &&
         (local_38 != (code *)0xfffffffffffffff0)) {
        FUN_00f0f6e0(&local_48);
      }
      local_f7 = 1;
      local_100 = '\0';
      uVar28 = FUN_00cc8620(param_2,(string *)&local_130,0);
      FUN_007061bc(param_2,uVar28,*(undefined8 *)(param_2 + 0x28));
      FUN_00ec4f80(uVar28);
      puVar10 = (undefined8 *)FUN_00ed90f4();
      lVar9 = FUN_00efcee8(uVar28,"function_metadata",0x11);
      if (lVar9 == 0) {
        lVar9 = 0;
      }
      else {
        lVar9 = *(long *)(*(long *)(lVar9 + (ulong)*(uint *)(lVar9 + 8) * -8) + 0x10);
      }
      local_50 = (string *)&local_40;
      local_48 = 0x800000000;
      if (local_e8 == 0) {
        lVar12 = *(long *)(lVar9 + 0x78);
        uVar18 = 0;
      }
      else {
        FUN_006701c0((allocator *)&local_50,&local_f0);
        uVar18 = (uint)local_48;
        lVar12 = *(long *)(lVar9 + 0x78);
        if (*(uint *)(lVar12 + 8) < (uint)local_48) {
          uVar14 = FUN_0102a4f4(*puVar10,(local_48 & 0xffffffff) << 2);
          *(undefined8 *)(lVar12 + 0x10) = uVar14;
          lVar12 = *(long *)(lVar9 + 0x78);
        }
      }
      *(uint *)(lVar12 + 8) = uVar18;
      lVar12 = 0;
      for (psVar32 = local_50; psVar32 != (string *)((long)local_50 + (local_48 & 0xffffffff) * 8);
          psVar32 = (string *)((long)psVar32 + 8)) {
        *(int *)(*(long *)(*(long *)(lVar9 + 0x78) + 0x10) + lVar12) = (int)*(code **)psVar32;
        lVar12 = lVar12 + 4;
      }
      if (local_50 != (string *)&local_40) {
        free(local_50);
      }
      FUN_00ec4f80(param_2);
      puVar10 = (undefined8 *)FUN_00ed90f4();
      lVar9 = FUN_00efcee8(param_2,"function_metadata",0x11);
      if (lVar9 == 0) {
        lVar9 = 0;
      }
      else {
        lVar9 = *(long *)(*(long *)(lVar9 + (ulong)*(uint *)(lVar9 + 8) * -8) + 0x10);
      }
      local_50 = (string *)&local_40;
      local_48 = 0x800000000;
      if (local_98 == 0) {
        lVar12 = *(long *)(lVar9 + 0x78);
        uVar18 = 0;
      }
      else {
        FUN_006701c0((allocator *)&local_50,&local_a0);
        uVar18 = (uint)local_48;
        lVar12 = *(long *)(lVar9 + 0x78);
        if (*(uint *)(lVar12 + 8) < (uint)local_48) {
          uVar14 = FUN_0102a4f4(*puVar10,(local_48 & 0xffffffff) << 2);
          *(undefined8 *)(lVar12 + 0x10) = uVar14;
          lVar12 = *(long *)(lVar9 + 0x78);
        }
      }
      *(uint *)(lVar12 + 8) = uVar18;
      lVar12 = 0;
      for (psVar32 = local_50; psVar32 != (string *)((long)local_50 + (local_48 & 0xffffffff) * 8);
          psVar32 = (string *)((long)psVar32 + 8)) {
        *(int *)(*(long *)(*(long *)(lVar9 + 0x78) + 0x10) + lVar12) = (int)*(code **)psVar32;
        lVar12 = lVar12 + 4;
      }
      if (local_50 != (string *)&local_40) {
        free(local_50);
      }
      local_40 = (code *)CONCAT62(local_40._2_6_,0x100);
      local_40 = (code *)CONCAT71(local_40._1_7_,4);
      local_50 = (string *)&local_220;
      FUN_00f115ec(uVar28,(allocator *)&local_50,1);
      local_50 = (string *)&local_40;
      puVar3 = local_160 + local_158;
      local_48 = 0x400000000;
      if (local_160 != puVar3) {
        puVar31 = local_160;
        do {
          local_1e8 = *puVar31;
          local_1f8 = 2;
          local_1f0 = 0;
          if ((local_1e8 != 0 && local_1e8 != 0xfffffffffffffff8) &&
             (local_1e8 != 0xfffffffffffffff0)) {
            FUN_00f0ea28(&local_1f8);
          }
          uVar18 = local_120;
          psVar32 = local_130;
          local_200 = &PTR_LAB_0139fd10;
          local_1e0 = (string *)&local_130;
          if (local_120 == 0) {
LAB_0076dd14:
            uVar16 = local_120 * 2 - 1;
            uVar16 = uVar16 | uVar16 >> 1;
            uVar16 = uVar16 | uVar16 >> 2;
            uVar16 = uVar16 | uVar16 >> 4;
            uVar16 = uVar16 | uVar16 >> 8;
            local_120 = (uVar16 | uVar16 >> 0x10) + 1;
            if (local_120 < 0x40) {
              local_120 = 0x40;
            }
            psVar15 = operator_new((ulong)local_120 << 6);
            local_130 = psVar15;
            if (psVar32 == (string *)0x0) {
              local_128 = 0;
              psVar32 = psVar15 + (ulong)local_120 * 0x40;
              local_124 = 0;
              local_180 = 2;
              local_178 = 0;
              local_170 = (code *)0xfffffffffffffff8;
              local_188 = &PTR_LAB_0139fd10;
              local_168 = 0;
              for (; psVar15 != psVar32; psVar15 = psVar15 + 0x40) {
                if (psVar15 != (string *)0x0) {
                  *(undefined8 *)(psVar15 + 0x10) = 0;
                  *(ulong *)(psVar15 + 8) = local_180 & 6;
                  *(code **)(psVar15 + 0x18) = local_170;
                  if ((local_170 != (code *)0x0 && local_170 != (code *)0xfffffffffffffff8) &&
                     (local_170 != (code *)0xfffffffffffffff0)) {
                    FUN_00f0e9ec(psVar15 + 8,local_180 & 0xfffffffffffffff8);
                  }
                  *(undefined ***)psVar15 = &PTR_LAB_0139fd10;
                  *(undefined8 *)(psVar15 + 0x20) = local_168;
                }
              }
              local_188 = &PTR_LAB_01395280;
              if ((local_170 != (code *)0x0 && local_170 != (code *)0xfffffffffffffff8) &&
                 (local_170 != (code *)0xfffffffffffffff0)) {
                FUN_00f0f6e0(&local_180);
              }
            }
            else {
              psVar23 = psVar15 + (ulong)local_120 * 0x40;
              local_170 = (code *)0xfffffffffffffff8;
              local_128 = 0;
              local_124 = 0;
              local_180 = 2;
              local_178 = 0;
              local_188 = &PTR_LAB_0139fd10;
              local_168 = 0;
              for (; psVar15 != psVar23; psVar15 = psVar15 + 0x40) {
                if (psVar15 != (string *)0x0) {
                  *(undefined8 *)(psVar15 + 0x10) = 0;
                  *(ulong *)(psVar15 + 8) = local_180 & 6;
                  *(code **)(psVar15 + 0x18) = local_170;
                  if ((local_170 != (code *)0x0 && local_170 != (code *)0xfffffffffffffff8) &&
                     (local_170 != (code *)0xfffffffffffffff0)) {
                    FUN_00f0e9ec(psVar15 + 8,local_180 & 0xfffffffffffffff8);
                  }
                  *(undefined ***)psVar15 = &PTR_LAB_0139fd10;
                  *(undefined8 *)(psVar15 + 0x20) = local_168;
                }
              }
              local_188 = &PTR_LAB_01395280;
              if ((local_170 != (code *)0x0 && local_170 != (code *)0xfffffffffffffff8) &&
                 (local_170 != (code *)0xfffffffffffffff0)) {
                FUN_00f0f6e0(&local_180);
              }
              local_1d8 = &PTR_LAB_0139fd10;
              local_1b0 = &PTR_LAB_0139fd10;
              local_1d0 = 2;
              local_1c8 = 0;
              local_1c0 = -8;
              local_1b8 = 0;
              local_1a8 = 2;
              local_1a0 = 0;
              local_198 = -0x10;
              local_190 = 0;
              if (psVar32 != psVar32 + (ulong)uVar18 * 0x40) {
                psVar15 = psVar32;
                do {
                  lVar9 = local_1c0;
                  if ((*(long *)(psVar15 + 0x18) != local_1c0) &&
                     (lVar9 = local_198, *(long *)(psVar15 + 0x18) != local_198)) {
                    if (local_120 == 0) goto LAB_0076ded0;
                    local_180 = 2;
                    local_178 = 0;
                    local_170 = (code *)0xfffffffffffffff8;
                    local_168 = 0;
                    uVar29 = *(ulong *)(psVar15 + 0x18);
                    uVar21 = (ulong)(((uint)(uVar29 >> 4) & 0xfffffff ^ (uint)uVar29 >> 9) &
                                    local_120 - 1);
                    psVar23 = local_130 + uVar21 * 0x40;
                    uVar25 = *(ulong *)(psVar23 + 0x18);
                    psVar27 = psVar23;
                    if ((uVar29 != uVar25) && (uVar25 != 0xfffffffffffffff8)) {
                      iVar8 = 1;
                      psVar26 = (string *)0x0;
                      do {
                        if ((psVar26 == (string *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
                          psVar26 = psVar23;
                        }
                        uVar16 = (int)uVar21 + iVar8;
                        iVar8 = iVar8 + 1;
                        uVar21 = (ulong)(uVar16 & local_120 - 1);
                        psVar23 = local_130 + uVar21 * 0x40;
                        uVar25 = *(ulong *)(psVar23 + 0x18);
                        psVar27 = psVar23;
                        if (uVar29 == uVar25) goto LAB_0076e160;
                      } while (uVar25 != 0xfffffffffffffff8);
                      psVar27 = psVar26;
                      if (psVar26 == (string *)0x0) {
                        psVar27 = psVar23;
                      }
                    }
LAB_0076e160:
                    uVar21 = *(ulong *)(psVar27 + 0x18);
                    if (uVar21 != uVar29) {
                      if ((uVar21 != 0 && uVar21 != 0xfffffffffffffff8) &&
                         (uVar21 != 0xfffffffffffffff0)) {
                        FUN_00f0f6e0(psVar27 + 8);
                        uVar29 = *(ulong *)(psVar15 + 0x18);
                      }
                      *(ulong *)(psVar27 + 0x18) = uVar29;
                      if ((uVar29 != 0 && uVar29 != 0xfffffffffffffff8) &&
                         (uVar29 != 0xfffffffffffffff0)) {
                        FUN_00f0e9ec(psVar27 + 8,*(ulong *)(psVar15 + 8) & 0xfffffffffffffff8);
                      }
                    }
                    *(undefined8 *)(psVar27 + 0x20) = *(undefined8 *)(psVar15 + 0x20);
                    *(undefined8 *)(psVar27 + 0x28) = 6;
                    *(undefined8 *)(psVar27 + 0x30) = 0;
                    lVar9 = *(long *)(psVar15 + 0x38);
                    *(long *)(psVar27 + 0x38) = lVar9;
                    if ((lVar9 != 0 && lVar9 != -8) && (lVar9 != -0x10)) {
                      FUN_00f0e9ec(psVar27 + 0x28,*(ulong *)(psVar15 + 0x28) & 0xfffffffffffffff8);
                    }
                    local_128 = local_128 + 1;
                    lVar9 = *(long *)(psVar15 + 0x38);
                    if ((lVar9 != 0 && lVar9 != -8) && (lVar9 != -0x10)) {
                      FUN_00f0f6e0(psVar15 + 0x28);
                    }
                    lVar9 = *(long *)(psVar15 + 0x18);
                  }
                  *(undefined ***)psVar15 = &PTR_LAB_01395280;
                  if ((lVar9 != 0 && lVar9 != -8) && (lVar9 != -0x10)) {
                    FUN_00f0f6e0(psVar15 + 8);
                  }
                  psVar15 = psVar15 + 0x40;
                } while (psVar32 + (ulong)uVar18 * 0x40 != psVar15);
              }
              local_1b0 = &PTR_LAB_01395280;
              if ((local_198 != 0 && local_198 != -8) && (local_198 != -0x10)) {
                FUN_00f0f6e0(&local_1a8);
              }
              local_1d8 = &PTR_LAB_01395280;
              if ((local_1c0 != 0 && local_1c0 != -8) && (local_1c0 != -0x10)) {
                FUN_00f0f6e0(&local_1d0);
              }
              operator_delete(psVar32);
            }
            if (local_120 == 0) {
LAB_0076e988:
              psVar15 = (string *)0x0;
            }
            else {
              local_170 = (code *)0xfffffffffffffff8;
              local_168 = 0;
              uVar29 = (ulong)(((uint)(local_1e8 >> 4) & 0xfffffff ^ (uint)local_1e8 >> 9) &
                              local_120 - 1);
              psVar32 = local_130 + uVar29 * 0x40;
              uVar21 = *(ulong *)(psVar32 + 0x18);
              if ((local_1e8 == uVar21) || (uVar21 == 0xfffffffffffffff8)) {
LAB_0076ea8c:
                psVar15 = psVar32;
              }
              else {
                iVar8 = 1;
                psVar15 = (string *)0x0;
                do {
                  if ((psVar15 == (string *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                    psVar15 = psVar32;
                  }
                  uVar18 = (int)uVar29 + iVar8;
                  iVar8 = iVar8 + 1;
                  uVar29 = (ulong)(uVar18 & local_120 - 1);
                  psVar32 = local_130 + uVar29 * 0x40;
                  uVar21 = *(ulong *)(psVar32 + 0x18);
                  if (local_1e8 == uVar21) goto LAB_0076ea8c;
                } while (uVar21 != 0xfffffffffffffff8);
                if (psVar15 == (string *)0x0) {
                  psVar15 = psVar32;
                }
              }
            }
LAB_0076e98c:
            iVar8 = local_128 + 1;
LAB_0076e05c:
            uVar29 = *(ulong *)(psVar15 + 0x18);
            if (uVar29 != 0xfffffffffffffff8) {
              local_124 = local_124 + -1;
            }
            local_128 = iVar8;
            if (uVar29 != local_1e8) {
              if ((uVar29 != 0 && uVar29 != 0xfffffffffffffff8) && (uVar29 != 0xfffffffffffffff0)) {
                FUN_00f0f6e0(psVar15 + 8);
              }
              *(ulong *)(psVar15 + 0x18) = local_1e8;
              if ((local_1e8 != 0 && local_1e8 != 0xfffffffffffffff8) &&
                 (local_1e8 != 0xfffffffffffffff0)) {
                FUN_00f0e9ec(psVar15 + 8,local_1f8 & 0xfffffffffffffff8);
              }
            }
            *(string **)(psVar15 + 0x20) = local_1e0;
            *(undefined8 *)(psVar15 + 0x28) = 6;
            *(undefined8 *)(psVar15 + 0x30) = 0;
            *(undefined8 *)(psVar15 + 0x38) = 0;
            psVar23 = psVar15;
          }
          else {
            local_180 = 2;
            local_170 = (code *)0xfffffffffffffff8;
            uVar29 = (ulong)(((uint)(local_1e8 >> 4) & 0xfffffff ^ (uint)local_1e8 >> 9) &
                            local_120 - 1);
            local_178 = 0;
            local_168 = 0;
            psVar15 = local_130 + uVar29 * 0x40;
            uVar21 = *(ulong *)(psVar15 + 0x18);
            psVar23 = psVar15;
            if (local_1e8 != uVar21) {
              if (uVar21 != 0xfffffffffffffff8) {
                iVar8 = 1;
                psVar15 = (string *)0x0;
                do {
                  if ((psVar15 == (string *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                    psVar15 = psVar23;
                  }
                  uVar16 = (int)uVar29 + iVar8;
                  iVar8 = iVar8 + 1;
                  uVar29 = (ulong)(uVar16 & local_120 - 1);
                  psVar23 = local_130 + uVar29 * 0x40;
                  uVar21 = *(ulong *)(psVar23 + 0x18);
                  if (local_1e8 == uVar21) goto LAB_0076df20;
                } while (uVar21 != 0xfffffffffffffff8);
                if (psVar15 == (string *)0x0) {
                  psVar15 = psVar23;
                }
              }
              iVar8 = local_128 + 1;
              if (local_120 * 3 <= (uint)(iVar8 * 4)) goto LAB_0076dd14;
              if ((local_120 - local_124) - iVar8 <= local_120 >> 3) {
                uVar16 = local_120 - 1 | local_120 - 1 >> 1;
                uVar16 = uVar16 | uVar16 >> 2;
                uVar16 = uVar16 | uVar16 >> 4;
                uVar16 = uVar16 | uVar16 >> 8;
                local_120 = (uVar16 | uVar16 >> 0x10) + 1;
                if (local_120 < 0x40) {
                  local_120 = 0x40;
                }
                psVar15 = operator_new((ulong)local_120 << 6);
                local_130 = psVar15;
                if (psVar32 == (string *)0x0) {
                  local_128 = 0;
                  psVar32 = psVar15 + (ulong)local_120 * 0x40;
                  local_124 = 0;
                  local_180 = 2;
                  local_178 = 0;
                  local_170 = (code *)0xfffffffffffffff8;
                  local_188 = &PTR_LAB_0139fd10;
                  local_168 = 0;
                  for (; psVar15 != psVar32; psVar15 = psVar15 + 0x40) {
                    if (psVar15 != (string *)0x0) {
                      *(undefined8 *)(psVar15 + 0x10) = 0;
                      *(ulong *)(psVar15 + 8) = local_180 & 6;
                      *(code **)(psVar15 + 0x18) = local_170;
                      if ((local_170 != (code *)0x0 && local_170 != (code *)0xfffffffffffffff8) &&
                         (local_170 != (code *)0xfffffffffffffff0)) {
                        FUN_00f0e9ec(psVar15 + 8,local_180 & 0xfffffffffffffff8);
                      }
                      *(undefined ***)psVar15 = &PTR_LAB_0139fd10;
                      *(undefined8 *)(psVar15 + 0x20) = local_168;
                    }
                  }
                  local_188 = &PTR_LAB_01395280;
                  if ((local_170 != (code *)0x0 && local_170 != (code *)0xfffffffffffffff8) &&
                     (local_170 != (code *)0xfffffffffffffff0)) {
                    FUN_00f0f6e0(&local_180);
                  }
                }
                else {
                  psVar23 = psVar15 + (ulong)local_120 * 0x40;
                  local_170 = (code *)0xfffffffffffffff8;
                  local_128 = 0;
                  local_124 = 0;
                  local_180 = 2;
                  local_178 = 0;
                  local_188 = &PTR_LAB_0139fd10;
                  local_168 = 0;
                  for (; psVar15 != psVar23; psVar15 = psVar15 + 0x40) {
                    if (psVar15 != (string *)0x0) {
                      *(undefined8 *)(psVar15 + 0x10) = 0;
                      *(ulong *)(psVar15 + 8) = local_180 & 6;
                      *(code **)(psVar15 + 0x18) = local_170;
                      if ((local_170 != (code *)0x0 && local_170 != (code *)0xfffffffffffffff8) &&
                         (local_170 != (code *)0xfffffffffffffff0)) {
                        FUN_00f0e9ec(psVar15 + 8,local_180 & 0xfffffffffffffff8);
                      }
                      *(undefined ***)psVar15 = &PTR_LAB_0139fd10;
                      *(undefined8 *)(psVar15 + 0x20) = local_168;
                    }
                  }
                  local_188 = &PTR_LAB_01395280;
                  if ((local_170 != (code *)0x0 && local_170 != (code *)0xfffffffffffffff8) &&
                     (local_170 != (code *)0xfffffffffffffff0)) {
                    FUN_00f0f6e0(&local_180);
                  }
                  local_1d8 = &PTR_LAB_0139fd10;
                  local_1b0 = &PTR_LAB_0139fd10;
                  local_1d0 = 2;
                  local_1c8 = 0;
                  local_1c0 = -8;
                  local_1b8 = 0;
                  local_1a8 = 2;
                  local_1a0 = 0;
                  local_198 = -0x10;
                  local_190 = 0;
                  if (psVar32 != psVar32 + (ulong)uVar18 * 0x40) {
                    psVar15 = psVar32;
                    do {
                      lVar9 = local_1c0;
                      if ((*(long *)(psVar15 + 0x18) != local_1c0) &&
                         (lVar9 = local_198, *(long *)(psVar15 + 0x18) != local_198)) {
                        if (local_120 == 0) {
LAB_0076ded0:
                    /* WARNING: Does not return */
                          pcVar5 = (code *)SoftwareBreakpoint(1000,0x76dedc);
                          (*pcVar5)();
                        }
                        local_180 = 2;
                        local_178 = 0;
                        local_170 = (code *)0xfffffffffffffff8;
                        local_168 = 0;
                        uVar29 = *(ulong *)(psVar15 + 0x18);
                        uVar21 = (ulong)(((uint)(uVar29 >> 4) & 0xfffffff ^ (uint)uVar29 >> 9) &
                                        local_120 - 1);
                        psVar23 = local_130 + uVar21 * 0x40;
                        uVar25 = *(ulong *)(psVar23 + 0x18);
                        if ((uVar29 != uVar25) && (uVar25 != 0xfffffffffffffff8)) {
                          iVar8 = 1;
                          psVar27 = (string *)0x0;
                          do {
                            if ((psVar27 == (string *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
                              psVar27 = psVar23;
                            }
                            uVar16 = (int)uVar21 + iVar8;
                            iVar8 = iVar8 + 1;
                            uVar21 = (ulong)(uVar16 & local_120 - 1);
                            psVar23 = local_130 + uVar21 * 0x40;
                            uVar25 = *(ulong *)(psVar23 + 0x18);
                            if (uVar29 == uVar25) goto LAB_0076e748;
                          } while (uVar25 != 0xfffffffffffffff8);
                          if (psVar27 != (string *)0x0) {
                            psVar23 = psVar27;
                          }
                        }
LAB_0076e748:
                        uVar21 = *(ulong *)(psVar23 + 0x18);
                        if (uVar21 != uVar29) {
                          if ((uVar21 != 0 && uVar21 != 0xfffffffffffffff8) &&
                             (uVar21 != 0xfffffffffffffff0)) {
                            FUN_00f0f6e0(psVar23 + 8);
                            uVar29 = *(ulong *)(psVar15 + 0x18);
                          }
                          *(ulong *)(psVar23 + 0x18) = uVar29;
                          if ((uVar29 != 0 && uVar29 != 0xfffffffffffffff8) &&
                             (uVar29 != 0xfffffffffffffff0)) {
                            FUN_00f0e9ec(psVar23 + 8,*(ulong *)(psVar15 + 8) & 0xfffffffffffffff8);
                          }
                        }
                        *(undefined8 *)(psVar23 + 0x20) = *(undefined8 *)(psVar15 + 0x20);
                        *(undefined8 *)(psVar23 + 0x28) = 6;
                        *(undefined8 *)(psVar23 + 0x30) = 0;
                        lVar9 = *(long *)(psVar15 + 0x38);
                        *(long *)(psVar23 + 0x38) = lVar9;
                        if ((lVar9 != 0 && lVar9 != -8) && (lVar9 != -0x10)) {
                          FUN_00f0e9ec(psVar23 + 0x28,
                                       *(ulong *)(psVar15 + 0x28) & 0xfffffffffffffff8);
                        }
                        local_128 = local_128 + 1;
                        lVar9 = *(long *)(psVar15 + 0x38);
                        if ((lVar9 != 0 && lVar9 != -8) && (lVar9 != -0x10)) {
                          FUN_00f0f6e0(psVar15 + 0x28);
                        }
                        lVar9 = *(long *)(psVar15 + 0x18);
                      }
                      *(undefined ***)psVar15 = &PTR_LAB_01395280;
                      if ((lVar9 != 0 && lVar9 != -8) && (lVar9 != -0x10)) {
                        FUN_00f0f6e0(psVar15 + 8);
                      }
                      psVar15 = psVar15 + 0x40;
                    } while (psVar32 + (ulong)uVar18 * 0x40 != psVar15);
                  }
                  local_1b0 = &PTR_LAB_01395280;
                  if ((local_198 != 0 && local_198 != -8) && (local_198 != -0x10)) {
                    FUN_00f0f6e0(&local_1a8);
                  }
                  local_1d8 = &PTR_LAB_01395280;
                  if ((local_1c0 != 0 && local_1c0 != -8) && (local_1c0 != -0x10)) {
                    FUN_00f0f6e0(&local_1d0);
                  }
                  operator_delete(psVar32);
                }
                if (local_120 == 0) goto LAB_0076e988;
                uVar29 = (ulong)(((uint)(local_1e8 >> 4) & 0xfffffff ^ (uint)local_1e8 >> 9) &
                                local_120 - 1);
                local_170 = (code *)0xfffffffffffffff8;
                local_168 = 0;
                psVar32 = local_130 + uVar29 * 0x40;
                uVar21 = *(ulong *)(psVar32 + 0x18);
                if ((local_1e8 == uVar21) || (uVar21 == 0xfffffffffffffff8)) {
LAB_0076e9c8:
                  psVar15 = psVar32;
                }
                else {
                  iVar8 = 1;
                  psVar15 = (string *)0x0;
                  do {
                    if ((psVar15 == (string *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                      psVar15 = psVar32;
                    }
                    uVar18 = (int)uVar29 + iVar8;
                    iVar8 = iVar8 + 1;
                    uVar29 = (ulong)(uVar18 & local_120 - 1);
                    psVar32 = local_130 + uVar29 * 0x40;
                    uVar21 = *(ulong *)(psVar32 + 0x18);
                    if (local_1e8 == uVar21) goto LAB_0076e9c8;
                  } while (uVar21 != 0xfffffffffffffff8);
                  if (psVar15 == (string *)0x0) {
                    psVar15 = psVar32;
                  }
                }
                goto LAB_0076e98c;
              }
              goto LAB_0076e05c;
            }
          }
LAB_0076df20:
          local_200 = &PTR_LAB_01395280;
          if ((local_1e8 != 0 && local_1e8 != 0xfffffffffffffff8) &&
             (local_1e8 != 0xfffffffffffffff0)) {
            FUN_00f0f6e0(&local_1f8);
          }
          local_188 = *(undefined ***)(psVar23 + 0x38);
          if (local_48._4_4_ <= (uint)local_48) {
            FUN_00ffe354((allocator *)&local_50,&local_40,0,8);
          }
          puVar31 = puVar31 + 1;
          *(undefined ***)(local_50 + (ulong)(uint)local_48 * 8) = local_188;
          uVar18 = (uint)local_48 + 1;
          local_48 = CONCAT44(local_48._4_4_,uVar18);
        } while (puVar3 != puVar31);
        psVar32 = local_50 + (ulong)uVar18 * 8;
        for (psVar15 = local_50; psVar15 != psVar32; psVar15 = psVar15 + 8) {
          lVar9 = *(long *)psVar15;
          FUN_00f11284(lVar9,*(undefined8 *)
                              (lVar9 + ((ulong)*(uint *)(lVar9 + 0x14) & 0xfffffff) * -0x18 + 0x18))
          ;
          FUN_00cd2a18(lVar9,0,0);
        }
      }
      if (local_50 != (string *)&local_40) {
        free(local_50);
      }
      if (local_100 != '\0') {
        if (local_108 != 0) {
          plVar4 = local_118 + (ulong)local_108 * 2;
          for (plVar11 = local_118; plVar11 != plVar4; plVar11 = plVar11 + 2) {
            if (((*plVar11 != -4) && (*plVar11 != -8)) && (plVar11[1] != 0)) {
              FUN_00ef1b74(plVar11 + 1);
            }
          }
        }
        operator_delete(local_118);
      }
      if (local_120 != 0) {
        psVar15 = local_130 + (ulong)local_120 * 0x40;
        local_180 = 2;
        local_178 = 0;
        local_170 = (code *)0xfffffffffffffff8;
        local_188 = &PTR_LAB_0139fd10;
        local_168 = 0;
        local_48 = 2;
        local_40 = (code *)0x0;
        local_38 = (code *)0xfffffffffffffff0;
        local_50 = (string *)&PTR_LAB_0139fd10;
        local_30 = 0;
        psVar32 = local_130;
        if (local_130 != psVar15) {
          do {
            pcVar22 = *(code **)(psVar32 + 0x18);
            pcVar5 = local_170;
            if ((pcVar22 != local_170) && (pcVar5 = local_38, pcVar22 != local_38)) {
              lVar9 = *(long *)(psVar32 + 0x38);
              if ((lVar9 == 0 || lVar9 == -8) || (lVar9 == -0x10)) {
                pcVar5 = pcVar22;
              }
              else {
                FUN_00f0f6e0(psVar32 + 0x28);
                pcVar5 = *(code **)(psVar32 + 0x18);
              }
            }
            *(undefined ***)psVar32 = &PTR_LAB_01395280;
            if ((pcVar5 != (code *)0x0 && pcVar5 != (code *)0xfffffffffffffff8) &&
               (pcVar5 != (code *)0xfffffffffffffff0)) {
              FUN_00f0f6e0(psVar32 + 8);
            }
            psVar32 = psVar32 + 0x40;
          } while (psVar15 != psVar32);
        }
        local_50 = (string *)&PTR_LAB_01395280;
        if ((local_38 != (code *)0x0 && local_38 != (code *)0xfffffffffffffff8) &&
           (local_38 != (code *)0xfffffffffffffff0)) {
          FUN_00f0f6e0(&local_48);
        }
        local_188 = &PTR_LAB_01395280;
        if ((local_170 != (code *)0x0 && local_170 != (code *)0xfffffffffffffff8) &&
           (local_170 != (code *)0xfffffffffffffff0)) {
          FUN_00f0f6e0(&local_180);
        }
      }
      operator_delete(local_130);
    }
    if (*(char *)(param_1 + 0x38) == '\0') {
      puVar10 = *(undefined8 **)(param_1 + 0x1a0);
      puVar24 = puVar10 + *(uint *)(param_1 + 0x1a8);
      for (; puVar10 != puVar24; puVar10 = puVar10 + 1) {
        puVar34 = (undefined8 *)*puVar10;
        local_38 = (code *)FUN_00f0e9b0(puVar34);
        local_50 = (string *)0x0;
        local_40 = (code *)(puVar34 + 3);
        local_30 = 0;
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        local_48 = puVar34[5];
        local_130 = (string *)puVar34[6];
        if (local_130 == (string *)0x0) {
          local_50 = (string *)0x0;
        }
        else {
          FUN_00ef4498((string *)&local_130,local_130,2);
          if (local_50 != (string *)0x0) {
            FUN_00ef1b74((allocator *)&local_50);
          }
          local_50 = local_130;
          if (local_130 != (string *)0x0) {
            FUN_00ef4ba0((string *)&local_130,local_130,(allocator *)&local_50);
          }
        }
        local_28 = *(undefined4 *)(param_1 + 0x208);
        uVar28 = FUN_00ecdb60(puVar34);
        uVar14 = *puVar34;
        uVar29 = (ulong)*(uint *)((long)puVar34 + 0x14) & 0xfffffff;
        lVar9 = uVar29 * 0x18;
        plVar11 = puVar34 + uVar29 * -3;
        puVar20 = *(undefined8 **)(*plVar11 + 0x18);
        if (0x40 < *(uint *)(*plVar11 + 0x20)) {
          puVar20 = (undefined8 *)*puVar20;
        }
        lVar12 = -0x48;
        if (*(char *)(puVar34 + 2) != '\x1d') {
          lVar12 = -0x18;
        }
        if (*(char *)((long)puVar34 + 0x17) < '\0') {
          lVar9 = FUN_00f0bbd4(puVar34);
          if (*(char *)((long)puVar34 + 0x17) < '\0') {
            auVar35 = FUN_00f0bbd4(puVar34);
            if ((int)((auVar35._0_8_ + auVar35._8_8_) - lVar9 >> 4) != 0) {
              if (*(char *)((long)puVar34 + 0x17) < '\0') {
                lVar9 = FUN_00f0bbd4(puVar34);
                iVar8 = *(int *)(lVar9 + 8);
                if (-1 < *(char *)((long)puVar34 + 0x17)) {
LAB_0076d7d4:
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(1000,0x76d7e0);
                  (*pcVar5)();
                }
                auVar35 = FUN_00f0bbd4(puVar34);
                uVar29 = (ulong)*(uint *)((long)puVar34 + 0x14) & 0xfffffff;
                lVar9 = uVar29 * 0x18;
                lVar12 = lVar12 + (ulong)(uint)(*(int *)(auVar35._0_8_ + auVar35._8_8_ + -4) - iVar8
                                               ) * -0x18;
                plVar11 = puVar34 + uVar29 * -3;
                goto LAB_0076d950;
              }
LAB_0076d734:
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1000,0x76d740);
              (*pcVar5)();
            }
          }
          else if ((int)(-lVar9 >> 4) != 0) goto LAB_0076d734;
          uVar29 = (ulong)*(uint *)((long)puVar34 + 0x14) & 0xfffffff;
          lVar9 = uVar29 * 0x18;
          plVar11 = puVar34 + uVar29 * -3;
        }
LAB_0076d950:
        local_120 = CONCAT22(local_120._2_2_,0x100);
        local_130 = (string *)0x1282de0;
        local_120 = CONCAT31(local_120._1_3_,3);
        uVar28 = FUN_0073f7c0((allocator *)&local_50,uVar28,uVar14,(ulong)puVar20 >> 0x10 & 0xffff,
                              *(undefined8 *)
                               ((long)puVar34 +
                               ((ulong)((int)((long)puVar34 + (lVar12 - (long)plVar11) >> 3) *
                                        -0x55555555 - 1) * 0x18 - lVar9)),(string *)&local_130);
        FUN_00f11284(puVar34,uVar28);
        FUN_00ecdbac(puVar34);
        if (local_50 != (string *)0x0) {
          FUN_00ef1b74((allocator *)&local_50);
        }
      }
    }
    FUN_00ec4f80(param_2);
    FUN_00ed90f4();
    lVar9 = FUN_00efcee8(param_2,"function_metadata",0x11);
    if (lVar9 == 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0x76d814);
      (*pcVar5)();
    }
    puVar3 = local_160 + local_158;
    lVar9 = *(long *)(*(long *)(lVar9 + (ulong)*(uint *)(lVar9 + 8) * -8) + 0x10);
    *(uint *)(lVar9 + 0x38) = *(uint *)(lVar9 + 0x38) | (uint)*(undefined8 *)(param_1 + 0x28);
    for (puVar31 = local_160; puVar31 != puVar3; puVar31 = puVar31 + 1) {
      uVar29 = *puVar31;
      FUN_00f11284(uVar29,*(undefined8 *)
                           (uVar29 + ((ulong)*(uint *)(uVar29 + 0x14) & 0xfffffff) * -0x18));
      FUN_00cd2a18(uVar29,0,0);
    }
    if ((allocator *)(local_220 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar1 = (int *)(local_220 + -8);
      do {
        iVar8 = *piVar1;
        cVar7 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar8 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_220 + -0x18));
      }
    }
  }
  else {
    lVar12 = FUN_00ef12dc(lVar12,0);
    lVar12 = *(long *)(*(long *)(lVar12 + (ulong)*(uint *)(lVar12 + 8) * -8) + 0x10);
    if (lVar12 == 0) goto LAB_0076d020;
    if ((*(long *)(lVar12 + 0x58) != 0) && (*(char *)(*(long *)(lVar12 + 0x58) + 9) != '\0')) {
      uVar18 = *(uint *)(param_1 + 0x208);
      uVar16 = uVar18 | 0x20;
      *(uint *)(param_1 + 0x208) = uVar16;
      if ((*(long *)(lVar12 + 0x58) == 0) || (*(char *)(*(long *)(lVar12 + 0x58) + 10) == '\0')) {
        uVar16 = uVar18 | 0x28;
      }
      *(uint *)(param_1 + 0x208) = uVar16 | 2;
    }
    if (*(long *)(lVar12 + 0x58) == 0) goto LAB_0076d020;
    local_f0 = auStack_e0;
    local_a0 = auStack_90;
    local_e8 = 0;
    local_e4 = 8;
    local_98 = 0;
    local_94 = 8;
    if (*(char *)(*(long *)(lVar12 + 0x58) + 0xb) == '\0') goto LAB_0076d020;
LAB_0076cf80:
    uVar28 = 0;
    if (*(char *)(param_1 + 0x20c) == '\0') goto LAB_0076cf8c;
    puVar3 = local_160 + local_158;
    puVar31 = local_160;
    if (local_160 != puVar3) {
      do {
        puVar33 = puVar31 + 1;
        uVar29 = *puVar31;
        FUN_00f11284(uVar29,*(undefined8 *)
                             (uVar29 + ((ulong)*(uint *)(uVar29 + 0x14) & 0xfffffff) * -0x18 + 0x18)
                    );
        FUN_00cd2a18(uVar29,0,0);
        puVar31 = puVar33;
      } while (puVar3 != puVar33);
      uVar28 = 1;
      goto LAB_0076cf8c;
    }
  }
  uVar28 = 1;
LAB_0076cf8c:
  if (local_a0 != auStack_90) {
    free(local_a0);
  }
  if (local_f0 != auStack_e0) {
    free(local_f0);
  }
  if (local_160 != local_150) {
    free(local_160);
  }
  return uVar28;
}

