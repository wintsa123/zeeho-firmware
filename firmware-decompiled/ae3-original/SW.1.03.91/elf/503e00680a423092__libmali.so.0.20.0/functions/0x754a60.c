// 功能：功能未能确认；可见对 LZCOUNT、SUB84 的调用。
// rea decompile_all
// name: FUN_00754a60
// address: 0x754a60
// body: available
// range: 0x754a60-0x7579a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x007572c4) */

void FUN_00754a60(undefined8 *param_1)

{
  long *plVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  bool bVar11;
  int *piVar12;
  undefined2 uVar13;
  undefined *puVar14;
  undefined2 uVar15;
  char cVar16;
  char cVar17;
  undefined8 uVar18;
  undefined ***pppuVar19;
  ulong uVar20;
  size_t __size;
  int *piVar21;
  undefined8 *puVar22;
  undefined **ppuVar23;
  undefined8 *puVar24;
  ulong uVar25;
  int iVar26;
  undefined8 *puVar27;
  undefined8 *puVar28;
  undefined **ppuVar29;
  ulong uVar30;
  ulong uVar31;
  long lVar32;
  uint uVar33;
  long lVar34;
  undefined8 *puVar35;
  long lVar36;
  long *plVar37;
  long lVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  long lVar41;
  undefined8 *puVar42;
  int *piVar43;
  undefined8 *puVar44;
  undefined2 unaff_w22;
  long lVar45;
  undefined2 unaff_w26;
  undefined8 *puVar46;
  long lVar47;
  undefined8 *puVar48;
  undefined8 *local_218;
  undefined2 local_210;
  undefined2 local_208;
  undefined8 local_1f0;
  uint local_1d8;
  uint local_1d4;
  uint local_1d0;
  uint local_1cc;
  uint local_1c0;
  uint local_1bc;
  uint local_1b8;
  uint local_1b4;
  undefined2 local_1b0;
  undefined2 local_1a8;
  undefined2 local_1a0;
  uint local_19c;
  undefined2 local_198;
  undefined2 local_194;
  undefined2 local_190;
  undefined2 local_18c;
  undefined2 local_188;
  undefined2 local_184;
  undefined2 local_180;
  undefined2 local_17c;
  undefined2 local_178;
  uint local_174;
  uint local_170;
  undefined2 local_16c;
  undefined2 local_168;
  undefined2 local_164;
  undefined2 local_160;
  undefined2 local_15c;
  undefined2 local_158;
  undefined2 local_154;
  uint local_138;
  undefined2 local_134;
  undefined2 local_130;
  undefined2 local_12c;
  undefined2 local_128;
  undefined2 local_124;
  undefined8 local_110;
  undefined **local_108;
  undefined2 local_100;
  byte local_fe;
  undefined2 local_fc;
  byte local_fa;
  undefined2 local_f8;
  byte local_f6;
  undefined2 local_f4;
  byte local_f2;
  byte local_f0;
  undefined8 local_e8;
  undefined **local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  char *local_c8;
  undefined8 local_c0;
  undefined ***local_b8;
  int *local_90;
  uint local_88;
  uint uStack_84;
  int local_80 [32];
  
  local_110 = *param_1;
  uVar18 = FUN_00eec62c(&local_110,"Mali Restrict Image Domain",0x1a);
  puVar42 = (undefined8 *)param_1[1];
  local_90 = local_80;
  puVar48 = (undefined8 *)param_1[2];
  local_88 = 0;
  uStack_84 = 8;
  if (puVar42 != puVar48) {
    lVar34 = (long)puVar48 - (long)puVar42 >> 3;
    local_218 = (undefined8 *)((0x3f - LZCOUNT(lVar34 * -0x3333333333333333)) * 2);
    if (0x2a7 < (long)puVar48 - (long)puVar42) {
      if (local_218 != (undefined8 *)0x0) {
        puVar46 = puVar42 + 5;
        puVar24 = puVar42 + 1;
        puVar22 = puVar48;
        do {
          puVar28 = puVar22 + -5;
          local_218 = (undefined8 *)((long)local_218 + -1);
          lVar34 = (((long)puVar22 - (long)puVar42 >> 3) * -0x3333333333333333) / 2;
          puVar27 = puVar42 + lVar34 * 5;
          cVar16 = FUN_0074e1e8(puVar46,puVar27);
          if (cVar16 == '\0') {
            cVar16 = FUN_0074e1e8(puVar46,puVar28);
            if (cVar16 == '\0') {
              cVar16 = FUN_0074e1e8(puVar27,puVar28);
              if (cVar16 == '\0') {
                uVar40 = *puVar42;
                if (*(char *)(puVar42 + 3) == '\0') {
                  *puVar42 = puVar42[lVar34 * 5];
                  uVar39 = puVar42[4];
                  if (*(char *)(puVar27 + 3) == '\0') {
                    puVar42[4] = puVar27[4];
                    puVar42[lVar34 * 5] = uVar40;
                    cVar16 = *(char *)(puVar27 + 3);
                  }
                  else {
                    *(undefined1 *)((long)puVar42 + 10) = *(undefined1 *)((long)puVar27 + 10);
                    if (*(char *)((long)puVar27 + 10) != '\0') {
                      *(undefined2 *)(puVar42 + 1) = *(undefined2 *)(puVar27 + 1);
                    }
                    *(undefined1 *)((long)puVar42 + 0xe) = *(undefined1 *)((long)puVar27 + 0xe);
                    if (*(char *)((long)puVar27 + 0xe) != '\0') {
                      *(undefined2 *)((long)puVar42 + 0xc) = *(undefined2 *)((long)puVar27 + 0xc);
                    }
                    *(undefined1 *)((long)puVar42 + 0x12) = *(undefined1 *)((long)puVar27 + 0x12);
                    if (*(char *)((long)puVar27 + 0x12) != '\0') {
                      *(undefined2 *)(puVar42 + 2) = *(undefined2 *)(puVar27 + 2);
                    }
                    *(undefined1 *)((long)puVar42 + 0x16) = *(undefined1 *)((long)puVar27 + 0x16);
                    if (*(char *)((long)puVar27 + 0x16) != '\0') {
                      *(undefined2 *)((long)puVar42 + 0x14) = *(undefined2 *)((long)puVar27 + 0x14);
                    }
                    *(undefined1 *)(puVar42 + 3) = 1;
                    puVar42[4] = puVar27[4];
                    puVar42[lVar34 * 5] = uVar40;
                    cVar16 = *(char *)(puVar27 + 3);
                  }
                  if (cVar16 == '\0') {
                    puVar27[4] = uVar39;
                  }
                  else {
                    puVar28 = puVar27 + 3;
                    do {
                      puVar28 = (undefined8 *)((long)puVar28 + -4);
                    } while (puVar27 + 1 != puVar28);
                    *(undefined1 *)(puVar27 + 3) = 0;
                    puVar27[4] = uVar39;
                  }
                }
                else {
                  cVar16 = *(char *)((long)puVar42 + 10);
                  if (cVar16 != '\0') {
                    local_1b0 = *(undefined2 *)(puVar42 + 1);
                  }
                  cVar17 = *(char *)((long)puVar42 + 0xe);
                  if (cVar17 != '\0') {
                    local_15c = *(undefined2 *)((long)puVar42 + 0xc);
                  }
                  cVar5 = *(char *)((long)puVar42 + 0x12);
                  if (cVar5 != '\0') {
                    local_18c = *(undefined2 *)(puVar42 + 2);
                  }
                  cVar6 = *(char *)((long)puVar42 + 0x16);
                  if (cVar6 == '\0') {
                    *puVar42 = puVar42[lVar34 * 5];
                    uVar39 = puVar42[4];
                    if (*(char *)(puVar27 + 3) != '\0') goto LAB_00755438;
LAB_00754d44:
                    puVar28 = puVar42 + 3;
                    do {
                      puVar28 = (undefined8 *)((long)puVar28 + -4);
                    } while (puVar24 != puVar28);
                    *(undefined1 *)(puVar42 + 3) = 0;
LAB_00754d64:
                    puVar42[4] = puVar27[4];
                    puVar42[lVar34 * 5] = uVar40;
                    cVar7 = *(char *)(puVar27 + 3);
                  }
                  else {
                    local_194 = *(undefined2 *)((long)puVar42 + 0x14);
                    *puVar42 = puVar42[lVar34 * 5];
                    uVar39 = puVar42[4];
                    if (*(char *)(puVar27 + 3) == '\0') goto LAB_00754d44;
LAB_00755438:
                    if (*(char *)((long)puVar27 + 10) == '\0') {
                      if (*(char *)((long)puVar42 + 10) == '\0') goto LAB_00755454;
                      *(undefined1 *)((long)puVar42 + 10) = 0;
                      if (*(char *)((long)puVar27 + 0xe) != '\0') goto LAB_00755460;
LAB_00757358:
                      if (*(char *)((long)puVar42 + 0xe) == '\0') goto LAB_00755474;
                      *(undefined1 *)((long)puVar42 + 0xe) = 0;
                      if (*(char *)((long)puVar27 + 0x12) == '\0') goto LAB_00757370;
LAB_00755480:
                      *(undefined2 *)(puVar42 + 2) = *(undefined2 *)(puVar27 + 2);
                      if (*(char *)((long)puVar42 + 0x12) == '\0') {
                        *(undefined1 *)((long)puVar42 + 0x12) = 1;
                      }
LAB_00755494:
                      cVar7 = *(char *)((long)puVar27 + 0x16);
                    }
                    else {
                      *(undefined2 *)(puVar42 + 1) = *(undefined2 *)(puVar27 + 1);
                      if (*(char *)((long)puVar42 + 10) == '\0') {
                        *(undefined1 *)((long)puVar42 + 10) = 1;
                      }
LAB_00755454:
                      if (*(char *)((long)puVar27 + 0xe) == '\0') goto LAB_00757358;
LAB_00755460:
                      *(undefined2 *)((long)puVar42 + 0xc) = *(undefined2 *)((long)puVar27 + 0xc);
                      if (*(char *)((long)puVar42 + 0xe) == '\0') {
                        *(undefined1 *)((long)puVar42 + 0xe) = 1;
                      }
LAB_00755474:
                      if (*(char *)((long)puVar27 + 0x12) != '\0') goto LAB_00755480;
LAB_00757370:
                      if (*(char *)((long)puVar42 + 0x12) == '\0') goto LAB_00755494;
                      *(undefined1 *)((long)puVar42 + 0x12) = 0;
                      cVar7 = *(char *)((long)puVar27 + 0x16);
                    }
                    if (cVar7 == '\0') {
                      if (*(char *)((long)puVar42 + 0x16) != '\0') {
                        *(undefined1 *)((long)puVar42 + 0x16) = 0;
                      }
                      goto LAB_00754d64;
                    }
                    *(undefined2 *)((long)puVar42 + 0x14) = *(undefined2 *)((long)puVar27 + 0x14);
                    if (*(char *)((long)puVar42 + 0x16) != '\0') goto LAB_00754d64;
                    *(undefined1 *)((long)puVar42 + 0x16) = 1;
                    puVar42[4] = puVar27[4];
                    puVar42[lVar34 * 5] = uVar40;
                    cVar7 = *(char *)(puVar27 + 3);
                  }
                  if (cVar7 == '\0') {
                    *(char *)((long)puVar27 + 10) = cVar16;
                    if (cVar16 != '\0') {
                      *(undefined2 *)(puVar27 + 1) = local_1b0;
                    }
                    *(char *)((long)puVar27 + 0xe) = cVar17;
                    if (cVar17 == '\0') {
                      *(char *)((long)puVar27 + 0x12) = cVar5;
                    }
                    else {
                      *(undefined2 *)((long)puVar27 + 0xc) = local_15c;
                      *(char *)((long)puVar27 + 0x12) = cVar5;
                    }
                    if (cVar5 != '\0') {
                      *(undefined2 *)(puVar27 + 2) = local_18c;
                    }
                    *(char *)((long)puVar27 + 0x16) = cVar6;
                    if (cVar6 != '\0') {
                      *(undefined2 *)((long)puVar27 + 0x14) = local_194;
                    }
                    *(undefined1 *)(puVar27 + 3) = 1;
                    puVar27[4] = uVar39;
                  }
                  else {
                    if (cVar16 == '\0') {
                      if (*(char *)((long)puVar27 + 10) == '\0') goto LAB_00754d90;
                      *(undefined1 *)((long)puVar27 + 10) = 0;
                      cVar16 = *(char *)((long)puVar27 + 0xe);
                      if (cVar17 != '\0') goto LAB_00754d98;
LAB_007575c4:
                      if (cVar16 == '\0') goto LAB_00754da8;
                      *(undefined1 *)((long)puVar27 + 0xe) = 0;
                      cVar16 = *(char *)((long)puVar27 + 0x12);
                      if (cVar5 == '\0') goto LAB_007575d4;
LAB_00754db0:
                      if (cVar16 == '\0') {
                        *(undefined2 *)(puVar27 + 2) = local_18c;
                        *(undefined1 *)((long)puVar27 + 0x12) = 1;
                      }
                      else {
                        *(undefined2 *)(puVar27 + 2) = local_18c;
                      }
LAB_00754dc0:
                      cVar16 = *(char *)((long)puVar27 + 0x16);
                      if (cVar6 == '\0') goto LAB_007575e4;
LAB_00754dc8:
                      if (cVar16 != '\0') {
                        *(undefined2 *)((long)puVar27 + 0x14) = local_194;
                        puVar27[4] = uVar39;
                        goto LAB_00754dec;
                      }
                      *(undefined2 *)((long)puVar27 + 0x14) = local_194;
                      *(undefined1 *)((long)puVar27 + 0x16) = 1;
                    }
                    else {
                      if (*(char *)((long)puVar27 + 10) == '\0') {
                        *(undefined2 *)(puVar27 + 1) = local_1b0;
                        *(undefined1 *)((long)puVar27 + 10) = 1;
                      }
                      else {
                        *(undefined2 *)(puVar27 + 1) = local_1b0;
                      }
LAB_00754d90:
                      cVar16 = *(char *)((long)puVar27 + 0xe);
                      if (cVar17 == '\0') goto LAB_007575c4;
LAB_00754d98:
                      if (cVar16 == '\0') {
                        *(undefined2 *)((long)puVar27 + 0xc) = local_15c;
                        *(undefined1 *)((long)puVar27 + 0xe) = 1;
                      }
                      else {
                        *(undefined2 *)((long)puVar27 + 0xc) = local_15c;
                      }
LAB_00754da8:
                      cVar16 = *(char *)((long)puVar27 + 0x12);
                      if (cVar5 != '\0') goto LAB_00754db0;
LAB_007575d4:
                      if (cVar16 == '\0') goto LAB_00754dc0;
                      *(undefined1 *)((long)puVar27 + 0x12) = 0;
                      cVar16 = *(char *)((long)puVar27 + 0x16);
                      if (cVar6 != '\0') goto LAB_00754dc8;
LAB_007575e4:
                      if (cVar16 != '\0') {
                        *(undefined1 *)((long)puVar27 + 0x16) = 0;
                        puVar27[4] = uVar39;
                        goto LAB_00754dec;
                      }
                    }
                    puVar27[4] = uVar39;
                  }
                }
              }
              else {
                FUN_0074e3a4(puVar42,puVar28);
              }
            }
            else {
              FUN_0074e3a4(puVar42,puVar46);
            }
          }
          else {
            cVar16 = FUN_0074e1e8(puVar27,puVar28);
            if (cVar16 != '\0') {
              FUN_0074e3a4(puVar42,puVar27);
              goto LAB_00754dec;
            }
            cVar16 = FUN_0074e1e8(puVar46,puVar28);
            if (cVar16 == '\0') {
              uVar40 = *puVar42;
              if (*(char *)(puVar42 + 3) == '\0') {
                *puVar42 = *puVar46;
                uVar39 = puVar42[4];
                if (*(char *)(puVar42 + 8) == '\0') {
                  puVar42[4] = puVar42[9];
                  *puVar46 = uVar40;
                  puVar42[9] = uVar39;
                }
                else {
                  *(char *)((long)puVar42 + 10) = *(char *)((long)puVar42 + 0x32);
                  if (*(char *)((long)puVar42 + 0x32) != '\0') {
                    *(undefined2 *)(puVar42 + 1) = *(undefined2 *)(puVar42 + 6);
                  }
                  *(char *)((long)puVar42 + 0xe) = *(char *)((long)puVar42 + 0x36);
                  if (*(char *)((long)puVar42 + 0x36) == '\0') {
                    cVar16 = *(char *)((long)puVar42 + 0x3a);
                    *(char *)((long)puVar42 + 0x12) = cVar16;
                  }
                  else {
                    *(undefined2 *)((long)puVar42 + 0xc) = *(undefined2 *)((long)puVar42 + 0x34);
                    cVar16 = *(char *)((long)puVar42 + 0x3a);
                    *(char *)((long)puVar42 + 0x12) = cVar16;
                  }
                  if (cVar16 != '\0') {
                    *(undefined2 *)(puVar42 + 2) = *(undefined2 *)(puVar42 + 7);
                  }
                  *(char *)((long)puVar42 + 0x16) = *(char *)((long)puVar42 + 0x3e);
                  if (*(char *)((long)puVar42 + 0x3e) != '\0') {
                    *(undefined2 *)((long)puVar42 + 0x14) = *(undefined2 *)((long)puVar42 + 0x3c);
                  }
                  *(undefined1 *)(puVar42 + 3) = 1;
                  puVar27 = puVar42 + 8;
                  puVar42[4] = puVar42[9];
                  *puVar46 = uVar40;
                  do {
                    puVar27 = (undefined8 *)((long)puVar27 + -4);
                  } while (puVar42 + 6 != puVar27);
                  *(undefined1 *)(puVar42 + 8) = 0;
                  puVar42[9] = uVar39;
                }
                goto LAB_00754dec;
              }
              cVar16 = *(char *)((long)puVar42 + 10);
              if (cVar16 != '\0') {
                local_188 = *(undefined2 *)(puVar42 + 1);
              }
              cVar17 = *(char *)((long)puVar42 + 0xe);
              if (cVar17 != '\0') {
                local_1a8 = *(undefined2 *)((long)puVar42 + 0xc);
              }
              cVar5 = *(char *)((long)puVar42 + 0x12);
              if (cVar5 != '\0') {
                local_190 = *(undefined2 *)(puVar42 + 2);
              }
              cVar6 = *(char *)((long)puVar42 + 0x16);
              if (cVar6 == '\0') {
                *puVar42 = *puVar46;
                uVar39 = puVar42[4];
                if (*(char *)(puVar42 + 8) != '\0') goto LAB_00755384;
LAB_0075521c:
                puVar27 = puVar42 + 3;
                do {
                  puVar27 = (undefined8 *)((long)puVar27 + -4);
                } while (puVar24 != puVar27);
                *(undefined1 *)(puVar42 + 3) = 0;
                puVar42[4] = puVar42[9];
                *puVar46 = uVar40;
                if (*(char *)(puVar42 + 8) == '\0') {
                  *(char *)((long)puVar42 + 0x32) = cVar16;
                  if (cVar16 != '\0') {
                    *(undefined2 *)(puVar42 + 6) = local_188;
                  }
                  *(char *)((long)puVar42 + 0x36) = cVar17;
                  if (cVar17 == '\0') {
                    *(char *)((long)puVar42 + 0x3a) = cVar5;
                  }
                  else {
                    *(undefined2 *)((long)puVar42 + 0x34) = local_1a8;
                    *(char *)((long)puVar42 + 0x3a) = cVar5;
                  }
                  if (cVar5 != '\0') {
                    *(undefined2 *)(puVar42 + 7) = local_190;
                  }
                  *(char *)((long)puVar42 + 0x3e) = cVar6;
                  if (cVar6 != '\0') {
                    *(undefined2 *)((long)puVar42 + 0x3c) = local_164;
                  }
                  *(undefined1 *)(puVar42 + 8) = 1;
                  puVar42[9] = uVar39;
                  goto LAB_00754dec;
                }
                if (cVar16 == '\0') goto LAB_00757568;
LAB_00755258:
                if (*(char *)((long)puVar42 + 0x32) == '\0') {
                  *(undefined2 *)(puVar42 + 6) = local_188;
                  *(undefined1 *)((long)puVar42 + 0x32) = 1;
                }
                else {
                  *(undefined2 *)(puVar42 + 6) = local_188;
                }
LAB_00755270:
                cVar16 = *(char *)((long)puVar42 + 0x36);
                if (cVar17 != '\0') goto LAB_00755278;
LAB_00757584:
                if (cVar16 == '\0') goto LAB_00755288;
                *(undefined1 *)((long)puVar42 + 0x36) = 0;
                if (cVar5 != '\0') goto LAB_0075528c;
LAB_00757590:
                if (*(char *)((long)puVar42 + 0x3a) == '\0') goto LAB_007552a0;
                *(undefined1 *)((long)puVar42 + 0x3a) = 0;
                if (cVar6 == '\0') goto LAB_007575a0;
LAB_007552a4:
                if (*(char *)((long)puVar42 + 0x3e) != '\0') {
                  *(undefined2 *)((long)puVar42 + 0x3c) = local_164;
                  puVar42[9] = uVar39;
                  goto LAB_00754dec;
                }
                *(undefined2 *)((long)puVar42 + 0x3c) = local_164;
                *(undefined1 *)((long)puVar42 + 0x3e) = 1;
              }
              else {
                local_164 = *(undefined2 *)((long)puVar42 + 0x14);
                *puVar42 = *puVar46;
                uVar39 = puVar42[4];
                if (*(char *)(puVar42 + 8) == '\0') goto LAB_0075521c;
LAB_00755384:
                if (*(char *)((long)puVar42 + 0x32) == '\0') {
                  if (*(char *)((long)puVar42 + 10) == '\0') goto LAB_007553a4;
                  *(undefined1 *)((long)puVar42 + 10) = 0;
                  if (*(char *)((long)puVar42 + 0x36) != '\0') goto LAB_007553b0;
LAB_0075764c:
                  if (*(char *)((long)puVar42 + 0xe) == '\0') goto LAB_007553c4;
                  *(undefined1 *)((long)puVar42 + 0xe) = 0;
                  if (*(char *)((long)puVar42 + 0x3a) == '\0') goto LAB_00757664;
LAB_007553d0:
                  *(undefined2 *)(puVar42 + 2) = *(undefined2 *)(puVar42 + 7);
                  if (*(char *)((long)puVar42 + 0x12) == '\0') {
                    *(undefined1 *)((long)puVar42 + 0x12) = 1;
                  }
LAB_007553e4:
                  if (*(char *)((long)puVar42 + 0x3e) == '\0') goto LAB_0075767c;
LAB_007553f0:
                  *(undefined2 *)((long)puVar42 + 0x14) = *(undefined2 *)((long)puVar42 + 0x3c);
                  if (*(char *)((long)puVar42 + 0x16) == '\0') {
                    *(undefined1 *)((long)puVar42 + 0x16) = 1;
                  }
                }
                else {
                  *(undefined2 *)(puVar42 + 1) = *(undefined2 *)(puVar42 + 6);
                  if (*(char *)((long)puVar42 + 10) == '\0') {
                    *(undefined1 *)((long)puVar42 + 10) = 1;
                  }
LAB_007553a4:
                  if (*(char *)((long)puVar42 + 0x36) == '\0') goto LAB_0075764c;
LAB_007553b0:
                  *(undefined2 *)((long)puVar42 + 0xc) = *(undefined2 *)((long)puVar42 + 0x34);
                  if (*(char *)((long)puVar42 + 0xe) == '\0') {
                    *(undefined1 *)((long)puVar42 + 0xe) = 1;
                  }
LAB_007553c4:
                  if (*(char *)((long)puVar42 + 0x3a) != '\0') goto LAB_007553d0;
LAB_00757664:
                  if (*(char *)((long)puVar42 + 0x12) == '\0') goto LAB_007553e4;
                  *(undefined1 *)((long)puVar42 + 0x12) = 0;
                  if (*(char *)((long)puVar42 + 0x3e) != '\0') goto LAB_007553f0;
LAB_0075767c:
                  if (*(char *)((long)puVar42 + 0x16) != '\0') {
                    *(undefined1 *)((long)puVar42 + 0x16) = 0;
                  }
                }
                puVar42[4] = puVar42[9];
                *puVar46 = uVar40;
                if (cVar16 != '\0') goto LAB_00755258;
LAB_00757568:
                if (*(char *)((long)puVar42 + 0x32) == '\0') goto LAB_00755270;
                *(undefined1 *)((long)puVar42 + 0x32) = 0;
                cVar16 = *(char *)((long)puVar42 + 0x36);
                if (cVar17 == '\0') goto LAB_00757584;
LAB_00755278:
                if (cVar16 == '\0') {
                  *(undefined2 *)((long)puVar42 + 0x34) = local_1a8;
                  *(undefined1 *)((long)puVar42 + 0x36) = 1;
                }
                else {
                  *(undefined2 *)((long)puVar42 + 0x34) = local_1a8;
                }
LAB_00755288:
                if (cVar5 == '\0') goto LAB_00757590;
LAB_0075528c:
                if (*(char *)((long)puVar42 + 0x3a) == '\0') {
                  *(undefined2 *)(puVar42 + 7) = local_190;
                  *(undefined1 *)((long)puVar42 + 0x3a) = 1;
                }
                else {
                  *(undefined2 *)(puVar42 + 7) = local_190;
                }
LAB_007552a0:
                if (cVar6 != '\0') goto LAB_007552a4;
LAB_007575a0:
                if (*(char *)((long)puVar42 + 0x3e) != '\0') {
                  *(undefined1 *)((long)puVar42 + 0x3e) = 0;
                  puVar42[9] = uVar39;
                  goto LAB_00754dec;
                }
              }
              puVar42[9] = uVar39;
              goto LAB_00754dec;
            }
            uVar40 = *puVar42;
            if (*(char *)(puVar42 + 3) == '\0') {
              *puVar42 = *puVar28;
              uVar39 = puVar42[4];
              if (*(char *)(puVar22 + -2) == '\0') {
                puVar42[4] = puVar22[-1];
                *puVar28 = uVar40;
                cVar16 = *(char *)(puVar22 + -2);
              }
              else {
                *(undefined1 *)((long)puVar42 + 10) = *(undefined1 *)((long)puVar22 + -0x1e);
                if (*(char *)((long)puVar22 + -0x1e) != '\0') {
                  *(undefined2 *)(puVar42 + 1) = *(undefined2 *)(puVar22 + -4);
                }
                *(undefined1 *)((long)puVar42 + 0xe) = *(undefined1 *)((long)puVar22 + -0x1a);
                if (*(char *)((long)puVar22 + -0x1a) == '\0') {
                  *(undefined1 *)((long)puVar42 + 0x12) = *(undefined1 *)((long)puVar22 + -0x16);
                  cVar16 = *(char *)((long)puVar22 + -0x16);
                }
                else {
                  *(undefined2 *)((long)puVar42 + 0xc) = *(undefined2 *)((long)puVar22 + -0x1c);
                  *(undefined1 *)((long)puVar42 + 0x12) = *(undefined1 *)((long)puVar22 + -0x16);
                  cVar16 = *(char *)((long)puVar22 + -0x16);
                }
                if (cVar16 != '\0') {
                  *(undefined2 *)(puVar42 + 2) = *(undefined2 *)(puVar22 + -3);
                }
                *(undefined1 *)((long)puVar42 + 0x16) = *(undefined1 *)((long)puVar22 + -0x12);
                if (*(char *)((long)puVar22 + -0x12) != '\0') {
                  *(undefined2 *)((long)puVar42 + 0x14) = *(undefined2 *)((long)puVar22 + -0x14);
                }
                *(undefined1 *)(puVar42 + 3) = 1;
                puVar42[4] = puVar22[-1];
                *puVar28 = uVar40;
                cVar16 = *(char *)(puVar22 + -2);
              }
              if (cVar16 == '\0') {
                puVar22[-1] = uVar39;
              }
              else {
                puVar27 = puVar22 + -2;
                do {
                  puVar27 = (undefined8 *)((long)puVar27 + -4);
                } while (puVar22 + -4 != puVar27);
                *(undefined1 *)(puVar22 + -2) = 0;
                puVar22[-1] = uVar39;
              }
              goto LAB_00754dec;
            }
            cVar16 = *(char *)((long)puVar42 + 10);
            if (cVar16 != '\0') {
              local_17c = *(undefined2 *)(puVar42 + 1);
            }
            cVar17 = *(char *)((long)puVar42 + 0xe);
            if (cVar17 != '\0') {
              local_160 = *(undefined2 *)((long)puVar42 + 0xc);
            }
            cVar5 = *(char *)((long)puVar42 + 0x12);
            if (cVar5 != '\0') {
              local_180 = *(undefined2 *)(puVar42 + 2);
            }
            cVar6 = *(char *)((long)puVar42 + 0x16);
            if (cVar6 == '\0') {
              *puVar42 = *puVar28;
              uVar39 = puVar42[4];
              if (*(char *)(puVar22 + -2) != '\0') goto LAB_0075552c;
LAB_00754c1c:
              puVar27 = puVar42 + 3;
              do {
                puVar27 = (undefined8 *)((long)puVar27 + -4);
              } while (puVar24 != puVar27);
              *(undefined1 *)(puVar42 + 3) = 0;
LAB_00754c3c:
              puVar42[4] = puVar22[-1];
              *puVar28 = uVar40;
              cVar7 = *(char *)(puVar22 + -2);
            }
            else {
              local_184 = *(undefined2 *)((long)puVar42 + 0x14);
              *puVar42 = *puVar28;
              uVar39 = puVar42[4];
              if (*(char *)(puVar22 + -2) == '\0') goto LAB_00754c1c;
LAB_0075552c:
              if (*(char *)((long)puVar22 + -0x1e) == '\0') {
                if (*(char *)((long)puVar42 + 10) == '\0') goto LAB_00755548;
                *(undefined1 *)((long)puVar42 + 10) = 0;
                if (*(char *)((long)puVar22 + -0x1a) != '\0') goto LAB_00755554;
LAB_00757300:
                if (*(char *)((long)puVar42 + 0xe) == '\0') goto LAB_00755568;
                *(undefined1 *)((long)puVar42 + 0xe) = 0;
                if (*(char *)((long)puVar22 + -0x16) == '\0') goto LAB_00757318;
LAB_00755574:
                *(undefined2 *)(puVar42 + 2) = *(undefined2 *)(puVar22 + -3);
                if (*(char *)((long)puVar42 + 0x12) == '\0') {
                  *(undefined1 *)((long)puVar42 + 0x12) = 1;
                }
LAB_00755588:
                cVar7 = *(char *)((long)puVar22 + -0x12);
              }
              else {
                *(undefined2 *)(puVar42 + 1) = *(undefined2 *)(puVar22 + -4);
                if (*(char *)((long)puVar42 + 10) == '\0') {
                  *(undefined1 *)((long)puVar42 + 10) = 1;
                }
LAB_00755548:
                if (*(char *)((long)puVar22 + -0x1a) == '\0') goto LAB_00757300;
LAB_00755554:
                *(undefined2 *)((long)puVar42 + 0xc) = *(undefined2 *)((long)puVar22 + -0x1c);
                if (*(char *)((long)puVar42 + 0xe) == '\0') {
                  *(undefined1 *)((long)puVar42 + 0xe) = 1;
                }
LAB_00755568:
                if (*(char *)((long)puVar22 + -0x16) != '\0') goto LAB_00755574;
LAB_00757318:
                if (*(char *)((long)puVar42 + 0x12) == '\0') goto LAB_00755588;
                *(undefined1 *)((long)puVar42 + 0x12) = 0;
                cVar7 = *(char *)((long)puVar22 + -0x12);
              }
              if (cVar7 == '\0') {
                if (*(char *)((long)puVar42 + 0x16) != '\0') {
                  *(undefined1 *)((long)puVar42 + 0x16) = 0;
                }
                goto LAB_00754c3c;
              }
              *(undefined2 *)((long)puVar42 + 0x14) = *(undefined2 *)((long)puVar22 + -0x14);
              if (*(char *)((long)puVar42 + 0x16) != '\0') goto LAB_00754c3c;
              *(undefined1 *)((long)puVar42 + 0x16) = 1;
              puVar42[4] = puVar22[-1];
              *puVar28 = uVar40;
              cVar7 = *(char *)(puVar22 + -2);
            }
            if (cVar7 == '\0') {
              *(char *)((long)puVar22 + -0x1e) = cVar16;
              if (cVar16 != '\0') {
                *(undefined2 *)(puVar22 + -4) = local_17c;
              }
              *(char *)((long)puVar22 + -0x1a) = cVar17;
              if (cVar17 == '\0') {
                *(char *)((long)puVar22 + -0x16) = cVar5;
              }
              else {
                *(undefined2 *)((long)puVar22 + -0x1c) = local_160;
                *(char *)((long)puVar22 + -0x16) = cVar5;
              }
              if (cVar5 != '\0') {
                *(undefined2 *)(puVar22 + -3) = local_180;
              }
              *(char *)((long)puVar22 + -0x12) = cVar6;
              if (cVar6 != '\0') {
                *(undefined2 *)((long)puVar22 + -0x14) = local_184;
              }
              *(undefined1 *)(puVar22 + -2) = 1;
              puVar22[-1] = uVar39;
            }
            else {
              if (cVar16 == '\0') {
                if (*(char *)((long)puVar22 + -0x1e) == '\0') goto LAB_00754c68;
                *(undefined1 *)((long)puVar22 + -0x1e) = 0;
                cVar16 = *(char *)((long)puVar22 + -0x1a);
                if (cVar17 != '\0') goto LAB_00754c70;
LAB_00757604:
                if (cVar16 == '\0') goto LAB_00754c80;
                *(undefined1 *)((long)puVar22 + -0x1a) = 0;
                cVar16 = *(char *)((long)puVar22 + -0x16);
                if (cVar5 == '\0') goto LAB_00757614;
LAB_00754c88:
                if (cVar16 == '\0') {
                  *(undefined2 *)(puVar22 + -3) = local_180;
                  *(undefined1 *)((long)puVar22 + -0x16) = 1;
                }
                else {
                  *(undefined2 *)(puVar22 + -3) = local_180;
                }
LAB_00754c98:
                cVar16 = *(char *)((long)puVar22 + -0x12);
                if (cVar6 == '\0') goto LAB_00757624;
LAB_00754ca0:
                if (cVar16 != '\0') {
                  *(undefined2 *)((long)puVar22 + -0x14) = local_184;
                  puVar22[-1] = uVar39;
                  goto LAB_00754dec;
                }
                *(undefined2 *)((long)puVar22 + -0x14) = local_184;
                *(undefined1 *)((long)puVar22 + -0x12) = 1;
              }
              else {
                if (*(char *)((long)puVar22 + -0x1e) == '\0') {
                  *(undefined2 *)(puVar22 + -4) = local_17c;
                  *(undefined1 *)((long)puVar22 + -0x1e) = 1;
                }
                else {
                  *(undefined2 *)(puVar22 + -4) = local_17c;
                }
LAB_00754c68:
                cVar16 = *(char *)((long)puVar22 + -0x1a);
                if (cVar17 == '\0') goto LAB_00757604;
LAB_00754c70:
                if (cVar16 == '\0') {
                  *(undefined2 *)((long)puVar22 + -0x1c) = local_160;
                  *(undefined1 *)((long)puVar22 + -0x1a) = 1;
                }
                else {
                  *(undefined2 *)((long)puVar22 + -0x1c) = local_160;
                }
LAB_00754c80:
                cVar16 = *(char *)((long)puVar22 + -0x16);
                if (cVar5 != '\0') goto LAB_00754c88;
LAB_00757614:
                if (cVar16 == '\0') goto LAB_00754c98;
                *(undefined1 *)((long)puVar22 + -0x16) = 0;
                cVar16 = *(char *)((long)puVar22 + -0x12);
                if (cVar6 != '\0') goto LAB_00754ca0;
LAB_00757624:
                if (cVar16 != '\0') {
                  *(undefined1 *)((long)puVar22 + -0x12) = 0;
                  puVar22[-1] = uVar39;
                  goto LAB_00754dec;
                }
              }
              puVar22[-1] = uVar39;
            }
          }
LAB_00754dec:
          puVar27 = puVar46;
          puVar28 = puVar22;
          while( true ) {
            do {
              puVar44 = puVar27;
              cVar16 = FUN_0074e1e8(puVar44,puVar42);
              puVar27 = puVar44 + 5;
            } while (cVar16 != '\0');
            do {
              puVar27 = puVar28;
              puVar28 = puVar27 + -5;
              cVar16 = FUN_0074e1e8(puVar42,puVar28);
            } while (cVar16 != '\0');
            if (puVar28 <= puVar44) break;
            uVar40 = *puVar44;
            if (*(char *)(puVar44 + 3) == '\0') {
              uVar39 = puVar44[4];
              *puVar44 = *puVar28;
              if (*(char *)(puVar27 + -2) != '\0') {
                *(undefined1 *)((long)puVar44 + 10) = *(undefined1 *)((long)puVar27 + -0x1e);
                if (*(char *)((long)puVar27 + -0x1e) != '\0') {
                  *(undefined2 *)(puVar44 + 1) = *(undefined2 *)(puVar27 + -4);
                }
                *(undefined1 *)((long)puVar44 + 0xe) = *(undefined1 *)((long)puVar27 + -0x1a);
                if (*(char *)((long)puVar27 + -0x1a) != '\0') {
                  *(undefined2 *)((long)puVar44 + 0xc) = *(undefined2 *)((long)puVar27 + -0x1c);
                }
                *(undefined1 *)((long)puVar44 + 0x12) = *(undefined1 *)((long)puVar27 + -0x16);
                if (*(char *)((long)puVar27 + -0x16) != '\0') {
                  *(undefined2 *)(puVar44 + 2) = *(undefined2 *)(puVar27 + -3);
                }
                *(undefined1 *)((long)puVar44 + 0x16) = *(undefined1 *)((long)puVar27 + -0x12);
                if (*(char *)((long)puVar27 + -0x12) != '\0') {
                  *(undefined2 *)((long)puVar44 + 0x14) = *(undefined2 *)((long)puVar27 + -0x14);
                }
                *(undefined1 *)(puVar44 + 3) = 1;
              }
              puVar44[4] = puVar27[-1];
              *puVar28 = uVar40;
              if (*(char *)(puVar27 + -2) == '\0') {
                puVar27[-1] = uVar39;
                puVar27 = puVar44 + 5;
              }
              else {
                puVar35 = puVar27 + -2;
                do {
                  puVar35 = (undefined8 *)((long)puVar35 + -4);
                } while (puVar27 + -4 != puVar35);
                *(undefined1 *)(puVar27 + -2) = 0;
                puVar27[-1] = uVar39;
                puVar27 = puVar44 + 5;
              }
            }
            else {
              cVar16 = *(char *)((long)puVar44 + 10);
              if (cVar16 != '\0') {
                unaff_w22 = *(undefined2 *)(puVar44 + 1);
              }
              cVar17 = *(char *)((long)puVar44 + 0xe);
              if (cVar17 != '\0') {
                local_208 = *(undefined2 *)((long)puVar44 + 0xc);
              }
              cVar5 = *(char *)((long)puVar44 + 0x12);
              if (cVar5 != '\0') {
                local_210 = *(undefined2 *)(puVar44 + 2);
              }
              cVar6 = *(char *)((long)puVar44 + 0x16);
              if (cVar6 != '\0') {
                unaff_w26 = *(undefined2 *)((long)puVar44 + 0x14);
              }
              uVar39 = puVar44[4];
              *puVar44 = *puVar28;
              if (*(char *)(puVar27 + -2) == '\0') {
                puVar35 = puVar44 + 3;
                do {
                  puVar35 = (undefined8 *)((long)puVar35 + -4);
                } while (puVar44 + 1 != puVar35);
                *(undefined1 *)(puVar44 + 3) = 0;
LAB_00754ec4:
                puVar44[4] = puVar27[-1];
                *puVar28 = uVar40;
                if (*(char *)(puVar27 + -2) != '\0') goto LAB_00754ed8;
LAB_0075501c:
                *(char *)((long)puVar27 + -0x1e) = cVar16;
                if (cVar16 != '\0') {
                  *(undefined2 *)(puVar27 + -4) = unaff_w22;
                }
                *(char *)((long)puVar27 + -0x1a) = cVar17;
                if (cVar17 == '\0') {
                  *(char *)((long)puVar27 + -0x16) = cVar5;
                }
                else {
                  *(undefined2 *)((long)puVar27 + -0x1c) = local_208;
                  *(char *)((long)puVar27 + -0x16) = cVar5;
                }
                if (cVar5 != '\0') {
                  *(undefined2 *)(puVar27 + -3) = local_210;
                }
                *(char *)((long)puVar27 + -0x12) = cVar6;
                if (cVar6 != '\0') {
                  *(undefined2 *)((long)puVar27 + -0x14) = unaff_w26;
                }
                *(undefined1 *)(puVar27 + -2) = 1;
                puVar27[-1] = uVar39;
              }
              else {
                if (*(char *)((long)puVar27 + -0x1e) == '\0') {
                  if (*(char *)((long)puVar44 + 10) != '\0') {
                    *(undefined1 *)((long)puVar44 + 10) = 0;
                  }
                }
                else {
                  *(undefined2 *)(puVar44 + 1) = *(undefined2 *)(puVar27 + -4);
                  if (*(char *)((long)puVar44 + 10) == '\0') {
                    *(undefined1 *)((long)puVar44 + 10) = 1;
                  }
                }
                if (*(char *)((long)puVar27 + -0x1a) == '\0') {
                  if (*(char *)((long)puVar44 + 0xe) != '\0') {
                    *(undefined1 *)((long)puVar44 + 0xe) = 0;
                  }
                }
                else {
                  *(undefined2 *)((long)puVar44 + 0xc) = *(undefined2 *)((long)puVar27 + -0x1c);
                  if (*(char *)((long)puVar44 + 0xe) == '\0') {
                    *(undefined1 *)((long)puVar44 + 0xe) = 1;
                  }
                }
                if (*(char *)((long)puVar27 + -0x16) == '\0') {
                  if (*(char *)((long)puVar44 + 0x12) == '\0') goto LAB_00754fe8;
                  *(undefined1 *)((long)puVar44 + 0x12) = 0;
                  cVar7 = *(char *)((long)puVar27 + -0x12);
                }
                else {
                  *(undefined2 *)(puVar44 + 2) = *(undefined2 *)(puVar27 + -3);
                  if (*(char *)((long)puVar44 + 0x12) == '\0') {
                    *(undefined1 *)((long)puVar44 + 0x12) = 1;
                  }
LAB_00754fe8:
                  cVar7 = *(char *)((long)puVar27 + -0x12);
                }
                if (cVar7 == '\0') {
                  if (*(char *)((long)puVar44 + 0x16) != '\0') {
                    *(undefined1 *)((long)puVar44 + 0x16) = 0;
                  }
                  goto LAB_00754ec4;
                }
                *(undefined2 *)((long)puVar44 + 0x14) = *(undefined2 *)((long)puVar27 + -0x14);
                if (*(char *)((long)puVar44 + 0x16) != '\0') goto LAB_00754ec4;
                *(undefined1 *)((long)puVar44 + 0x16) = 1;
                puVar44[4] = puVar27[-1];
                *puVar28 = uVar40;
                if (*(char *)(puVar27 + -2) == '\0') goto LAB_0075501c;
LAB_00754ed8:
                if (cVar16 == '\0') {
                  if (*(char *)((long)puVar27 + -0x1e) != '\0') {
                    *(undefined1 *)((long)puVar27 + -0x1e) = 0;
                  }
                }
                else {
                  *(undefined2 *)(puVar27 + -4) = unaff_w22;
                  if (*(char *)((long)puVar27 + -0x1e) == '\0') {
                    *(undefined1 *)((long)puVar27 + -0x1e) = 1;
                  }
                }
                if (cVar17 == '\0') {
                  if (*(char *)((long)puVar27 + -0x1a) != '\0') {
                    *(undefined1 *)((long)puVar27 + -0x1a) = 0;
                  }
                }
                else if (*(char *)((long)puVar27 + -0x1a) == '\0') {
                  *(undefined2 *)((long)puVar27 + -0x1c) = local_208;
                  *(undefined1 *)((long)puVar27 + -0x1a) = 1;
                }
                else {
                  *(undefined2 *)((long)puVar27 + -0x1c) = local_208;
                }
                if (cVar5 == '\0') {
                  if (*(char *)((long)puVar27 + -0x16) != '\0') {
                    *(undefined1 *)((long)puVar27 + -0x16) = 0;
                  }
                }
                else if (*(char *)((long)puVar27 + -0x16) == '\0') {
                  *(undefined2 *)(puVar27 + -3) = local_210;
                  *(undefined1 *)((long)puVar27 + -0x16) = 1;
                }
                else {
                  *(undefined2 *)(puVar27 + -3) = local_210;
                }
                if (cVar6 == '\0') {
                  if (*(char *)((long)puVar27 + -0x12) != '\0') {
                    *(undefined1 *)((long)puVar27 + -0x12) = 0;
                    puVar27[-1] = uVar39;
                    goto LAB_00754f34;
                  }
                }
                else {
                  *(undefined2 *)((long)puVar27 + -0x14) = unaff_w26;
                  if (*(char *)((long)puVar27 + -0x12) == '\0') {
                    *(undefined1 *)((long)puVar27 + -0x12) = 1;
                  }
                }
                puVar27[-1] = uVar39;
              }
LAB_00754f34:
              puVar27 = puVar44 + 5;
            }
          }
          FUN_00752490(puVar44,puVar22,local_218,FUN_0074e1e8);
          if ((long)puVar44 - (long)puVar42 < 0x2a8) goto LAB_007556b0;
          if (local_218 == (undefined8 *)0x0) goto LAB_007560a4;
          puVar22 = puVar44;
        } while( true );
      }
      puVar44 = puVar48;
      goto LAB_007560ac;
    }
    FUN_0074ee34(puVar42,puVar48,FUN_0074e1e8);
    goto LAB_007556f0;
  }
LAB_007576e4:
  puVar42 = puVar48;
  puVar46 = puVar42;
  puVar48 = puVar42;
  goto LAB_00755768;
LAB_007560a4:
  lVar34 = (long)puVar44 - (long)puVar42 >> 3;
LAB_007560ac:
  lVar34 = lVar34 * -0x3333333333333333;
  lVar36 = lVar34 + -2 >> 1;
  local_218 = puVar42 + lVar36 * 5;
  lVar32 = lVar34 + -1 >> 1;
  local_108 = (undefined **)*local_218;
  local_f0 = *(byte *)(local_218 + 3);
  uVar33 = (uint)local_f0;
  lVar45 = lVar36;
  uVar13 = local_158;
  if (local_f0 == 0) goto LAB_007562c8;
LAB_00756124:
  local_fe = *(byte *)((long)local_218 + 10);
  if (local_fe != 0) {
    local_100 = *(undefined2 *)(local_218 + 1);
  }
  local_fa = *(byte *)((long)local_218 + 0xe);
  if (local_fa != 0) {
    local_fc = *(undefined2 *)((long)local_218 + 0xc);
  }
  local_f6 = *(byte *)((long)local_218 + 0x12);
  if (local_f6 != 0) {
    local_f8 = *(undefined2 *)(local_218 + 2);
  }
  local_f2 = *(byte *)((long)local_218 + 0x16);
  if (local_f2 != 0) {
    local_f4 = *(undefined2 *)((long)local_218 + 0x14);
  }
  local_138 = (uint)local_fe;
  uVar40 = local_218[4];
  local_170 = (uint)local_fa;
  local_158 = local_100;
  if (local_138 == 0) {
    local_158 = uVar13;
  }
  local_174 = (uint)local_f6;
  local_19c = (uint)local_f2;
  puVar46 = local_218;
  ppuVar23 = local_108;
  uVar13 = local_f8;
  if (local_170 == 0) {
    if (local_174 == 0) {
      uVar13 = local_198;
    }
  }
  else {
    local_128 = local_fc;
    if (local_174 == 0) {
      if (local_19c == 0) {
        uVar33 = local_170;
      }
      else {
        local_178 = local_f4;
      }
      goto joined_r0x007561dc;
    }
  }
  uVar15 = local_f4;
  if (local_19c == 0) {
    uVar15 = local_178;
  }
  local_178 = uVar15;
  local_198 = uVar13;
joined_r0x007561dc:
  do {
    local_108 = ppuVar23;
    local_e8 = uVar40;
    if (lVar45 < lVar32) {
      lVar38 = lVar45;
      do {
        lVar47 = (lVar38 + 1) * 2;
        lVar41 = lVar47 + -1;
        cVar16 = FUN_0074e1e8(puVar42 + (lVar38 + 1) * 10,puVar42 + lVar41 * 5);
        puVar24 = puVar42 + (lVar38 + 1) * 10;
        if (cVar16 != '\0') {
          lVar47 = lVar41;
          puVar24 = puVar42 + lVar41 * 5;
        }
        lVar41 = lVar38 * 0x28;
        puVar42[lVar38 * 5] = *puVar24;
        if (*(char *)(puVar24 + 3) == '\0') {
          if (*(char *)(puVar42 + lVar38 * 5 + 3) != '\0') {
            puVar22 = puVar42 + lVar38 * 5 + 3;
            do {
              puVar22 = (undefined8 *)((long)puVar22 + -4);
            } while (puVar42 + lVar38 * 5 + 1 != puVar22);
            *(undefined1 *)(puVar42 + lVar38 * 5 + 3) = 0;
          }
        }
        else if (*(char *)(puVar42 + lVar38 * 5 + 3) == '\0') {
          *(undefined1 *)((long)puVar42 + lVar41 + 10) = *(undefined1 *)((long)puVar24 + 10);
          if (*(char *)((long)puVar24 + 10) != '\0') {
            *(undefined2 *)(puVar42 + lVar38 * 5 + 1) = *(undefined2 *)(puVar24 + 1);
          }
          *(undefined1 *)((long)puVar42 + lVar41 + 0xe) = *(undefined1 *)((long)puVar24 + 0xe);
          if (*(char *)((long)puVar24 + 0xe) != '\0') {
            *(undefined2 *)((long)puVar42 + lVar41 + 0xc) = *(undefined2 *)((long)puVar24 + 0xc);
          }
          *(undefined1 *)((long)puVar42 + lVar41 + 0x12) = *(undefined1 *)((long)puVar24 + 0x12);
          if (*(char *)((long)puVar24 + 0x12) != '\0') {
            *(undefined2 *)(puVar42 + lVar38 * 5 + 2) = *(undefined2 *)(puVar24 + 2);
          }
          *(undefined1 *)((long)puVar42 + lVar41 + 0x16) = *(undefined1 *)((long)puVar24 + 0x16);
          if (*(char *)((long)puVar24 + 0x16) != '\0') {
            *(undefined2 *)((long)puVar42 + lVar41 + 0x14) = *(undefined2 *)((long)puVar24 + 0x14);
          }
          *(undefined1 *)(puVar42 + lVar38 * 5 + 3) = 1;
        }
        else {
          if (*(char *)((long)puVar24 + 10) == '\0') {
            if (*(char *)((long)puVar42 + lVar41 + 10) != '\0') {
              *(undefined1 *)((long)puVar42 + lVar41 + 10) = 0;
            }
          }
          else {
            cVar16 = *(char *)((long)puVar42 + lVar41 + 10);
            *(undefined2 *)(puVar42 + lVar38 * 5 + 1) = *(undefined2 *)(puVar24 + 1);
            if (cVar16 == '\0') {
              *(undefined1 *)((long)puVar42 + lVar41 + 10) = 1;
            }
          }
          if (*(char *)((long)puVar24 + 0xe) == '\0') {
            if (*(char *)((long)puVar42 + lVar41 + 0xe) != '\0') {
              *(undefined1 *)((long)puVar42 + lVar41 + 0xe) = 0;
            }
          }
          else {
            *(undefined2 *)((long)puVar42 + lVar41 + 0xc) = *(undefined2 *)((long)puVar24 + 0xc);
            if (*(char *)((long)puVar42 + lVar41 + 0xe) == '\0') {
              *(undefined1 *)((long)puVar42 + lVar41 + 0xe) = 1;
            }
          }
          if (*(char *)((long)puVar24 + 0x12) == '\0') {
            if (*(char *)((long)puVar42 + lVar41 + 0x12) == '\0') goto LAB_007563f0;
            *(undefined1 *)((long)puVar42 + lVar41 + 0x12) = 0;
            cVar16 = *(char *)((long)puVar24 + 0x16);
          }
          else {
            cVar16 = *(char *)((long)puVar42 + lVar41 + 0x12);
            *(undefined2 *)(puVar42 + lVar38 * 5 + 2) = *(undefined2 *)(puVar24 + 2);
            if (cVar16 == '\0') {
              *(undefined1 *)((long)puVar42 + lVar41 + 0x12) = 1;
            }
LAB_007563f0:
            cVar16 = *(char *)((long)puVar24 + 0x16);
          }
          if (cVar16 == '\0') {
            if (*(char *)((long)puVar42 + lVar41 + 0x16) != '\0') {
              *(undefined1 *)((long)puVar42 + lVar41 + 0x16) = 0;
            }
          }
          else {
            *(undefined2 *)((long)puVar42 + lVar41 + 0x14) = *(undefined2 *)((long)puVar24 + 0x14);
            if (*(char *)((long)puVar42 + lVar41 + 0x16) == '\0') {
              *(undefined1 *)((long)puVar42 + lVar41 + 0x16) = 1;
            }
          }
        }
        puVar42[lVar38 * 5 + 4] = puVar24[4];
        if (lVar32 <= lVar47) goto LAB_007561e8;
        lVar38 = lVar47;
      } while( true );
    }
    puVar24 = puVar46;
    lVar47 = lVar45;
LAB_007561e8:
    puVar22 = puVar24;
    if ((lVar36 == lVar47) && (((uint)lVar34 & 1) != 1)) {
      lVar47 = lVar47 * 2 + 1;
      puVar22 = puVar42 + lVar47 * 5;
      *puVar24 = puVar42[lVar47 * 5];
      if (*(char *)(puVar22 + 3) == '\0') {
        if (*(char *)(puVar24 + 3) != '\0') {
          puVar27 = puVar24 + 3;
          do {
            puVar27 = (undefined8 *)((long)puVar27 + -4);
          } while (puVar24 + 1 != puVar27);
          *(undefined1 *)(puVar24 + 3) = 0;
        }
      }
      else if (*(char *)(puVar24 + 3) == '\0') {
        *(undefined1 *)((long)puVar24 + 10) = *(undefined1 *)((long)puVar22 + 10);
        if (*(char *)((long)puVar22 + 10) != '\0') {
          *(undefined2 *)(puVar24 + 1) = *(undefined2 *)(puVar22 + 1);
        }
        *(undefined1 *)((long)puVar24 + 0xe) = *(undefined1 *)((long)puVar22 + 0xe);
        if (*(char *)((long)puVar22 + 0xe) != '\0') {
          *(undefined2 *)((long)puVar24 + 0xc) = *(undefined2 *)((long)puVar22 + 0xc);
        }
        *(undefined1 *)((long)puVar24 + 0x12) = *(undefined1 *)((long)puVar22 + 0x12);
        if (*(char *)((long)puVar22 + 0x12) != '\0') {
          *(undefined2 *)(puVar24 + 2) = *(undefined2 *)(puVar22 + 2);
        }
        *(undefined1 *)((long)puVar24 + 0x16) = *(undefined1 *)((long)puVar22 + 0x16);
        if (*(char *)((long)puVar22 + 0x16) != '\0') {
          *(undefined2 *)((long)puVar24 + 0x14) = *(undefined2 *)((long)puVar22 + 0x14);
        }
        *(undefined1 *)(puVar24 + 3) = 1;
      }
      else {
        if (*(char *)((long)puVar22 + 10) == '\0') {
          if (*(char *)((long)puVar24 + 10) != '\0') {
            *(undefined1 *)((long)puVar24 + 10) = 0;
          }
        }
        else {
          *(undefined2 *)(puVar24 + 1) = *(undefined2 *)(puVar22 + 1);
          if (*(char *)((long)puVar24 + 10) == '\0') {
            *(undefined1 *)((long)puVar24 + 10) = 1;
          }
        }
        if (*(char *)((long)puVar22 + 0xe) == '\0') {
          if (*(char *)((long)puVar24 + 0xe) != '\0') {
            *(undefined1 *)((long)puVar24 + 0xe) = 0;
          }
        }
        else {
          *(undefined2 *)((long)puVar24 + 0xc) = *(undefined2 *)((long)puVar22 + 0xc);
          if (*(char *)((long)puVar24 + 0xe) == '\0') {
            *(undefined1 *)((long)puVar24 + 0xe) = 1;
          }
        }
        if (*(char *)((long)puVar22 + 0x12) == '\0') {
          if (*(char *)((long)puVar24 + 0x12) != '\0') {
            *(undefined1 *)((long)puVar24 + 0x12) = 0;
          }
        }
        else {
          *(undefined2 *)(puVar24 + 2) = *(undefined2 *)(puVar22 + 2);
          if (*(char *)((long)puVar24 + 0x12) == '\0') {
            *(undefined1 *)((long)puVar24 + 0x12) = 1;
          }
        }
        if (*(char *)((long)puVar22 + 0x16) == '\0') {
          if (*(char *)((long)puVar24 + 0x16) != '\0') {
            *(undefined1 *)((long)puVar24 + 0x16) = 0;
          }
        }
        else {
          *(undefined2 *)((long)puVar24 + 0x14) = *(undefined2 *)((long)puVar22 + 0x14);
          if (*(char *)((long)puVar24 + 0x16) == '\0') {
            *(undefined1 *)((long)puVar24 + 0x16) = 1;
          }
        }
      }
      puVar24[4] = puVar22[4];
    }
    local_c8 = (char *)CONCAT71(local_c8._1_7_,(char)uVar33);
    if (uVar33 != 0) {
      local_d8._0_3_ = CONCAT12((char)local_138,(undefined2)local_d8);
      if (local_138 != 0) {
        local_d8 = CONCAT62(local_d8._2_6_,local_158);
      }
      uVar39 = local_d8;
      local_d8._0_7_ = CONCAT16((char)local_170,(undefined6)local_d8);
      if (local_170 != 0) {
        local_d8._0_4_ = (uint)uVar39;
        local_d8._0_6_ = CONCAT24(local_128,(uint)local_d8);
      }
      local_d0._0_3_ = CONCAT12((char)local_174,(undefined2)local_d0);
      if (local_174 != 0) {
        local_d0 = (undefined *)CONCAT62(local_d0._2_6_,local_198);
      }
      puVar14 = local_d0;
      local_d0._0_7_ = CONCAT16((char)local_19c,(undefined6)local_d0);
      if (local_19c != 0) {
        local_d0._0_4_ = SUB84(puVar14,0);
        local_d0._0_6_ = CONCAT24(local_178,(undefined4)local_d0);
      }
    }
    local_e0 = ppuVar23;
    local_c0 = uVar40;
    if (lVar45 < lVar47) {
      lVar38 = lVar47 + -1;
      while( true ) {
        lVar41 = lVar38 >> 1;
        puVar22 = puVar42 + lVar41 * 5;
        cVar16 = FUN_0074e1e8(puVar22,&local_e0);
        if (cVar16 == '\0') break;
        lVar38 = lVar47 * 0x28;
        puVar42[lVar47 * 5] = puVar42[lVar41 * 5];
        if (*(char *)(puVar22 + 3) == '\0') {
          if (*(char *)(puVar42 + lVar47 * 5 + 3) != '\0') {
            puVar24 = puVar42 + lVar47 * 5 + 3;
            do {
              puVar24 = (undefined8 *)((long)puVar24 + -4);
            } while (puVar42 + lVar47 * 5 + 1 != puVar24);
            *(undefined1 *)(puVar42 + lVar47 * 5 + 3) = 0;
          }
LAB_0075693c:
          puVar42[lVar47 * 5 + 4] = puVar22[4];
          lVar38 = (lVar41 + -1) - (lVar41 + -1 >> 0x3f);
        }
        else {
          if (*(char *)(puVar42 + lVar47 * 5 + 3) == '\0') {
            *(undefined1 *)((long)puVar42 + lVar38 + 10) = *(undefined1 *)((long)puVar22 + 10);
            if (*(char *)((long)puVar22 + 10) != '\0') {
              *(undefined2 *)(puVar42 + lVar47 * 5 + 1) = *(undefined2 *)(puVar22 + 1);
            }
            *(undefined1 *)((long)puVar42 + lVar38 + 0xe) = *(undefined1 *)((long)puVar22 + 0xe);
            if (*(char *)((long)puVar22 + 0xe) != '\0') {
              *(undefined2 *)((long)puVar42 + lVar38 + 0xc) = *(undefined2 *)((long)puVar22 + 0xc);
            }
            *(undefined1 *)((long)puVar42 + lVar38 + 0x12) = *(undefined1 *)((long)puVar22 + 0x12);
            if (*(char *)((long)puVar22 + 0x12) != '\0') {
              *(undefined2 *)(puVar42 + lVar47 * 5 + 2) = *(undefined2 *)(puVar22 + 2);
            }
            *(undefined1 *)((long)puVar42 + lVar38 + 0x16) = *(undefined1 *)((long)puVar22 + 0x16);
            if (*(char *)((long)puVar22 + 0x16) != '\0') {
              *(undefined2 *)((long)puVar42 + lVar38 + 0x14) = *(undefined2 *)((long)puVar22 + 0x14)
              ;
            }
            *(undefined1 *)(puVar42 + lVar47 * 5 + 3) = 1;
            goto LAB_0075693c;
          }
          if (*(char *)((long)puVar22 + 10) == '\0') {
            if (*(char *)((long)puVar42 + lVar38 + 10) == '\0') goto LAB_00756990;
            *(undefined1 *)((long)puVar42 + lVar38 + 10) = 0;
            if (*(char *)((long)puVar22 + 0xe) != '\0') goto LAB_00756998;
LAB_00756ac0:
            if (*(char *)((long)puVar42 + lVar38 + 0xe) == '\0') goto LAB_007569b0;
            *(undefined1 *)((long)puVar42 + lVar38 + 0xe) = 0;
            if (*(char *)((long)puVar22 + 0x12) == '\0') goto LAB_00756ad4;
LAB_007569b8:
            cVar16 = *(char *)((long)puVar42 + lVar38 + 0x12);
            *(undefined2 *)(puVar42 + lVar47 * 5 + 2) = *(undefined2 *)(puVar22 + 2);
            if (cVar16 == '\0') {
              *(undefined1 *)((long)puVar42 + lVar38 + 0x12) = 1;
            }
          }
          else {
            cVar16 = *(char *)((long)puVar42 + lVar38 + 10);
            *(undefined2 *)(puVar42 + lVar47 * 5 + 1) = *(undefined2 *)(puVar22 + 1);
            if (cVar16 == '\0') {
              *(undefined1 *)((long)puVar42 + lVar38 + 10) = 1;
            }
LAB_00756990:
            if (*(char *)((long)puVar22 + 0xe) == '\0') goto LAB_00756ac0;
LAB_00756998:
            *(undefined2 *)((long)puVar42 + lVar38 + 0xc) = *(undefined2 *)((long)puVar22 + 0xc);
            if (*(char *)((long)puVar42 + lVar38 + 0xe) == '\0') {
              *(undefined1 *)((long)puVar42 + lVar38 + 0xe) = 1;
            }
LAB_007569b0:
            if (*(char *)((long)puVar22 + 0x12) != '\0') goto LAB_007569b8;
LAB_00756ad4:
            if (*(char *)((long)puVar42 + lVar38 + 0x12) != '\0') {
              *(undefined1 *)((long)puVar42 + lVar38 + 0x12) = 0;
            }
          }
          if (*(char *)((long)puVar22 + 0x16) == '\0') {
            if (*(char *)((long)puVar42 + lVar38 + 0x16) != '\0') {
              *(undefined1 *)((long)puVar42 + lVar38 + 0x16) = 0;
            }
            goto LAB_0075693c;
          }
          *(undefined2 *)((long)puVar42 + lVar38 + 0x14) = *(undefined2 *)((long)puVar22 + 0x14);
          if (*(char *)((long)puVar42 + lVar38 + 0x16) != '\0') goto LAB_0075693c;
          *(undefined1 *)((long)puVar42 + lVar38 + 0x16) = 1;
          puVar42[lVar47 * 5 + 4] = puVar22[4];
          lVar38 = (lVar41 + -1) - (lVar41 + -1 >> 0x3f);
        }
        if (lVar41 <= lVar45) goto LAB_0075626c;
        lVar47 = lVar41;
      }
      puVar22 = puVar42 + lVar47 * 5;
    }
LAB_0075626c:
    *puVar22 = local_e0;
    if ((char)local_c8 == '\0') {
      if (*(char *)(puVar22 + 3) != '\0') {
        puVar24 = puVar22 + 3;
        do {
          puVar24 = (undefined8 *)((long)puVar24 + -4);
        } while (puVar22 + 1 != puVar24);
        *(undefined1 *)(puVar22 + 3) = 0;
      }
LAB_00756284:
      puVar22[4] = local_c0;
    }
    else {
      if (*(char *)(puVar22 + 3) == '\0') {
        *(char *)((long)puVar22 + 10) = local_d8._2_1_;
        if (local_d8._2_1_ != '\0') {
          *(undefined2 *)(puVar22 + 1) = (undefined2)local_d8;
        }
        *(char *)((long)puVar22 + 0xe) = local_d8._6_1_;
        if (local_d8._6_1_ == '\0') {
          *(char *)((long)puVar22 + 0x12) = local_d0._2_1_;
        }
        else {
          *(undefined2 *)((long)puVar22 + 0xc) = local_d8._4_2_;
          *(char *)((long)puVar22 + 0x12) = local_d0._2_1_;
        }
        if (local_d0._2_1_ != '\0') {
          *(undefined2 *)(puVar22 + 2) = (undefined2)local_d0;
        }
        *(char *)((long)puVar22 + 0x16) = local_d0._6_1_;
        if (local_d0._6_1_ != '\0') {
          *(undefined2 *)((long)puVar22 + 0x14) = local_d0._4_2_;
        }
        *(undefined1 *)(puVar22 + 3) = 1;
        goto LAB_00756284;
      }
      if (local_d8._2_1_ == '\0') {
        if (*(char *)((long)puVar22 + 10) == '\0') goto LAB_00756508;
        *(undefined1 *)((long)puVar22 + 10) = 0;
        if (local_d8._6_1_ != '\0') goto LAB_00756510;
LAB_00756bac:
        if (*(char *)((long)puVar22 + 0xe) == '\0') goto LAB_00756528;
        *(undefined1 *)((long)puVar22 + 0xe) = 0;
        if (local_d0._2_1_ == '\0') goto LAB_00756bc0;
LAB_00756530:
        *(undefined2 *)(puVar22 + 2) = (undefined2)local_d0;
        if (*(char *)((long)puVar22 + 0x12) == '\0') {
          *(undefined1 *)((long)puVar22 + 0x12) = 1;
        }
      }
      else {
        *(undefined2 *)(puVar22 + 1) = (undefined2)local_d8;
        if (*(char *)((long)puVar22 + 10) == '\0') {
          *(undefined1 *)((long)puVar22 + 10) = 1;
        }
LAB_00756508:
        if (local_d8._6_1_ == '\0') goto LAB_00756bac;
LAB_00756510:
        *(undefined2 *)((long)puVar22 + 0xc) = local_d8._4_2_;
        if (*(char *)((long)puVar22 + 0xe) == '\0') {
          *(undefined1 *)((long)puVar22 + 0xe) = 1;
        }
LAB_00756528:
        if (local_d0._2_1_ != '\0') goto LAB_00756530;
LAB_00756bc0:
        if (*(char *)((long)puVar22 + 0x12) != '\0') {
          *(undefined1 *)((long)puVar22 + 0x12) = 0;
        }
      }
      if (local_d0._6_1_ == '\0') {
        if (*(char *)((long)puVar22 + 0x16) != '\0') {
          *(undefined1 *)((long)puVar22 + 0x16) = 0;
        }
        goto LAB_00756284;
      }
      *(undefined2 *)((long)puVar22 + 0x14) = local_d0._4_2_;
      if (*(char *)((long)puVar22 + 0x16) != '\0') goto LAB_00756284;
      *(undefined1 *)((long)puVar22 + 0x16) = 1;
      puVar22[4] = local_c0;
    }
    if (uVar33 != 0) {
      local_19c = 0;
      local_174 = 0;
      local_170 = 0;
      local_138 = 0;
    }
    if (puVar46 == puVar42) {
      break;
    }
    local_218 = puVar46 + -5;
    lVar45 = lVar45 + -1;
    local_108 = (undefined **)*local_218;
    local_f0 = *(byte *)(puVar46 + -2);
    uVar33 = (uint)local_f0;
    uVar13 = local_158;
    if (local_f0 != 0) goto LAB_00756124;
LAB_007562c8:
    uVar40 = local_218[4];
    puVar46 = local_218;
    ppuVar23 = local_108;
  } while( true );
  while( true ) {
    if (cVar16 != '\0') {
      local_1b4 = 0;
      local_1c0 = 0;
      local_1b8 = 0;
      local_1bc = 0;
      local_1d8 = 0;
      local_1d4 = 0;
      local_1d0 = 0;
      local_1cc = 0;
    }
    puVar44 = puVar46;
    if ((long)puVar46 - (long)puVar42 < 0x50) break;
    puVar46 = puVar44 + -5;
    ppuVar23 = (undefined **)*puVar46;
    cVar16 = *(char *)(puVar44 + -2);
    if (cVar16 == '\0') {
      *puVar46 = *puVar42;
      local_1f0 = puVar44[-1];
      if (*(char *)(puVar42 + 3) != '\0') {
        *(undefined1 *)((long)puVar44 + -0x1e) = *(undefined1 *)((long)puVar42 + 10);
        if (*(char *)((long)puVar42 + 10) != '\0') {
          *(undefined2 *)(puVar44 + -4) = *(undefined2 *)(puVar42 + 1);
        }
        *(undefined1 *)((long)puVar44 + -0x1a) = *(undefined1 *)((long)puVar42 + 0xe);
        if (*(char *)((long)puVar42 + 0xe) != '\0') {
          *(undefined2 *)((long)puVar44 + -0x1c) = *(undefined2 *)((long)puVar42 + 0xc);
        }
        *(undefined1 *)((long)puVar44 + -0x16) = *(undefined1 *)((long)puVar42 + 0x12);
        if (*(char *)((long)puVar42 + 0x12) != '\0') {
          *(undefined2 *)(puVar44 + -3) = *(undefined2 *)(puVar42 + 2);
        }
        *(undefined1 *)((long)puVar44 + -0x12) = *(undefined1 *)((long)puVar42 + 0x16);
        if (*(char *)((long)puVar42 + 0x16) != '\0') {
          *(undefined2 *)((long)puVar44 + -0x14) = *(undefined2 *)((long)puVar42 + 0x14);
        }
        *(undefined1 *)(puVar44 + -2) = 1;
      }
    }
    else {
      local_1cc = (uint)*(byte *)((long)puVar44 + -0x1e);
      if (*(byte *)((long)puVar44 + -0x1e) != 0) {
        local_154 = *(undefined2 *)(puVar44 + -4);
      }
      bVar8 = *(byte *)((long)puVar44 + -0x1a);
      local_1d0 = (uint)bVar8;
      if (local_1d0 != 0) {
        local_168 = *(undefined2 *)((long)puVar44 + -0x1c);
      }
      bVar9 = *(byte *)((long)puVar44 + -0x16);
      local_1d4 = (uint)bVar9;
      if (local_1d4 != 0) {
        local_130 = *(undefined2 *)(puVar44 + -3);
      }
      bVar10 = *(byte *)((long)puVar44 + -0x12);
      local_1d8 = (uint)bVar10;
      if (local_1d8 != 0) {
        local_134 = *(undefined2 *)((long)puVar44 + -0x14);
      }
      *puVar46 = *puVar42;
      local_1f0 = puVar44[-1];
      if (*(char *)(puVar42 + 3) == '\0') {
        puVar24 = puVar44 + -2;
        do {
          puVar24 = (undefined8 *)((long)puVar24 + -4);
        } while (puVar24 != puVar44 + -4);
        *(undefined1 *)(puVar44 + -2) = 0;
      }
      else {
        if (*(char *)((long)puVar42 + 10) == '\0') {
          if (local_1cc != 0) {
            *(undefined1 *)((long)puVar44 + -0x1e) = 0;
          }
        }
        else {
          *(undefined2 *)(puVar44 + -4) = *(undefined2 *)(puVar42 + 1);
          if (local_1cc == 0) {
            *(undefined1 *)((long)puVar44 + -0x1e) = 1;
          }
        }
        if (*(char *)((long)puVar42 + 0xe) == '\0') {
          if (bVar8 == 0) goto LAB_007570d0;
          *(undefined1 *)((long)puVar44 + -0x1a) = 0;
          if (*(char *)((long)puVar42 + 0x12) != '\0') goto LAB_007570d8;
LAB_007571dc:
          if (bVar9 == 0) goto LAB_007570ec;
          *(undefined1 *)((long)puVar44 + -0x16) = 0;
          cVar17 = *(char *)((long)puVar42 + 0x16);
        }
        else {
          *(undefined2 *)((long)puVar44 + -0x1c) = *(undefined2 *)((long)puVar42 + 0xc);
          if (bVar8 == 0) {
            *(undefined1 *)((long)puVar44 + -0x1a) = 1;
          }
LAB_007570d0:
          if (*(char *)((long)puVar42 + 0x12) == '\0') goto LAB_007571dc;
LAB_007570d8:
          *(undefined2 *)(puVar44 + -3) = *(undefined2 *)(puVar42 + 2);
          if (bVar9 == 0) {
            *(undefined1 *)((long)puVar44 + -0x16) = 1;
          }
LAB_007570ec:
          cVar17 = *(char *)((long)puVar42 + 0x16);
        }
        if (cVar17 == '\0') {
          if (bVar10 != 0) {
            *(undefined1 *)((long)puVar44 + -0x12) = 0;
          }
        }
        else {
          *(undefined2 *)((long)puVar44 + -0x14) = *(undefined2 *)((long)puVar42 + 0x14);
          if (bVar10 == 0) {
            *(undefined1 *)((long)puVar44 + -0x12) = 1;
          }
        }
      }
    }
    puVar44[-1] = puVar42[4];
    uVar25 = ((long)puVar46 - (long)puVar42 >> 3) * -0x3333333333333333;
    if (cVar16 != '\0') {
      if (local_1cc != 0) {
        local_1a0 = local_154;
      }
      local_1bc = local_1cc;
      local_1b8 = local_1d0;
      if (local_1d0 == 0) {
        if (local_1d4 != 0) goto LAB_00756ce8;
LAB_00756cf0:
        if (local_1d8 != 0) goto LAB_007566c4;
        local_1b4 = 0;
      }
      else {
        local_16c = local_168;
        if (local_1d4 != 0) {
LAB_00756ce8:
          local_12c = local_130;
          goto LAB_00756cf0;
        }
        if (local_1d8 == 0) {
          local_1b4 = 0;
          local_1c0 = 0;
          goto joined_r0x00756700;
        }
LAB_007566c4:
        local_1b4 = local_1d8;
        local_124 = local_134;
      }
      local_1c0 = local_1d4;
    }
joined_r0x00756700:
    lVar34 = (long)(uVar25 - 1) / 2;
    if (0 < lVar34) {
      lVar45 = 0;
      do {
        lVar32 = (lVar45 + 1) * 2;
        lVar36 = lVar32 + -1;
        cVar17 = FUN_0074e1e8(puVar42 + (lVar45 + 1) * 10,puVar42 + lVar36 * 5);
        puVar24 = puVar42 + (lVar45 + 1) * 10;
        if (cVar17 != '\0') {
          lVar32 = lVar36;
          puVar24 = puVar42 + lVar36 * 5;
        }
        lVar36 = lVar45 * 0x28;
        puVar42[lVar45 * 5] = *puVar24;
        if (*(char *)(puVar24 + 3) == '\0') {
          if (*(char *)(puVar42 + lVar45 * 5 + 3) != '\0') {
            puVar22 = puVar42 + lVar45 * 5 + 3;
            do {
              puVar22 = (undefined8 *)((long)puVar22 + -4);
            } while (puVar42 + lVar45 * 5 + 1 != puVar22);
            *(undefined1 *)(puVar42 + lVar45 * 5 + 3) = 0;
          }
LAB_00756714:
          puVar42[lVar45 * 5 + 4] = puVar24[4];
        }
        else {
          if (*(char *)(puVar42 + lVar45 * 5 + 3) == '\0') {
            *(undefined1 *)((long)puVar42 + lVar36 + 10) = *(undefined1 *)((long)puVar24 + 10);
            if (*(char *)((long)puVar24 + 10) != '\0') {
              *(undefined2 *)(puVar42 + lVar45 * 5 + 1) = *(undefined2 *)(puVar24 + 1);
            }
            *(undefined1 *)((long)puVar42 + lVar36 + 0xe) = *(undefined1 *)((long)puVar24 + 0xe);
            if (*(char *)((long)puVar24 + 0xe) != '\0') {
              *(undefined2 *)((long)puVar42 + lVar36 + 0xc) = *(undefined2 *)((long)puVar24 + 0xc);
            }
            *(undefined1 *)((long)puVar42 + lVar36 + 0x12) = *(undefined1 *)((long)puVar24 + 0x12);
            if (*(char *)((long)puVar24 + 0x12) != '\0') {
              *(undefined2 *)(puVar42 + lVar45 * 5 + 2) = *(undefined2 *)(puVar24 + 2);
            }
            *(undefined1 *)((long)puVar42 + lVar36 + 0x16) = *(undefined1 *)((long)puVar24 + 0x16);
            if (*(char *)((long)puVar24 + 0x16) != '\0') {
              *(undefined2 *)((long)puVar42 + lVar36 + 0x14) = *(undefined2 *)((long)puVar24 + 0x14)
              ;
            }
            *(undefined1 *)(puVar42 + lVar45 * 5 + 3) = 1;
            goto LAB_00756714;
          }
          if (*(char *)((long)puVar24 + 10) == '\0') {
            if (*(char *)((long)puVar42 + lVar36 + 10) != '\0') {
              *(undefined1 *)((long)puVar42 + lVar36 + 10) = 0;
            }
          }
          else {
            cVar17 = *(char *)((long)puVar42 + lVar36 + 10);
            *(undefined2 *)(puVar42 + lVar45 * 5 + 1) = *(undefined2 *)(puVar24 + 1);
            if (cVar17 == '\0') {
              *(undefined1 *)((long)puVar42 + lVar36 + 10) = 1;
            }
          }
          if (*(char *)((long)puVar24 + 0xe) == '\0') {
            if (*(char *)((long)puVar42 + lVar36 + 0xe) == '\0') goto LAB_007567c0;
            *(undefined1 *)((long)puVar42 + lVar36 + 0xe) = 0;
            if (*(char *)((long)puVar24 + 0x12) != '\0') goto LAB_007567c8;
LAB_00756cc0:
            if (*(char *)((long)puVar42 + lVar36 + 0x12) != '\0') {
              *(undefined1 *)((long)puVar42 + lVar36 + 0x12) = 0;
            }
          }
          else {
            *(undefined2 *)((long)puVar42 + lVar36 + 0xc) = *(undefined2 *)((long)puVar24 + 0xc);
            if (*(char *)((long)puVar42 + lVar36 + 0xe) == '\0') {
              *(undefined1 *)((long)puVar42 + lVar36 + 0xe) = 1;
            }
LAB_007567c0:
            if (*(char *)((long)puVar24 + 0x12) == '\0') goto LAB_00756cc0;
LAB_007567c8:
            cVar17 = *(char *)((long)puVar42 + lVar36 + 0x12);
            *(undefined2 *)(puVar42 + lVar45 * 5 + 2) = *(undefined2 *)(puVar24 + 2);
            if (cVar17 == '\0') {
              *(undefined1 *)((long)puVar42 + lVar36 + 0x12) = 1;
            }
          }
          if (*(char *)((long)puVar24 + 0x16) == '\0') {
            if (*(char *)((long)puVar42 + lVar36 + 0x16) != '\0') {
              *(undefined1 *)((long)puVar42 + lVar36 + 0x16) = 0;
            }
            goto LAB_00756714;
          }
          *(undefined2 *)((long)puVar42 + lVar36 + 0x14) = *(undefined2 *)((long)puVar24 + 0x14);
          if (*(char *)((long)puVar42 + lVar36 + 0x16) != '\0') goto LAB_00756714;
          *(undefined1 *)((long)puVar42 + lVar36 + 0x16) = 1;
          puVar42[lVar45 * 5 + 4] = puVar24[4];
        }
        if (lVar34 <= lVar32) goto LAB_00756810;
        lVar45 = lVar32;
      } while( true );
    }
    lVar32 = 0;
    puVar24 = puVar42;
LAB_00756810:
    puVar22 = puVar24;
    if (((uVar25 & 1) == 0) && (lVar32 == (long)(uVar25 - 2) / 2)) {
      lVar32 = lVar32 * 2 + 1;
      puVar22 = puVar42 + lVar32 * 5;
      *puVar24 = puVar42[lVar32 * 5];
      if (*(char *)(puVar22 + 3) == '\0') {
        if (*(char *)(puVar24 + 3) != '\0') {
          puVar27 = puVar24 + 3;
          do {
            puVar27 = (undefined8 *)((long)puVar27 + -4);
          } while (puVar24 + 1 != puVar27);
          *(undefined1 *)(puVar24 + 3) = 0;
          puVar24[4] = puVar22[4];
          goto LAB_0075682c;
        }
      }
      else if (*(char *)(puVar24 + 3) == '\0') {
        *(undefined1 *)((long)puVar24 + 10) = *(undefined1 *)((long)puVar22 + 10);
        if (*(char *)((long)puVar22 + 10) != '\0') {
          *(undefined2 *)(puVar24 + 1) = *(undefined2 *)(puVar22 + 1);
        }
        *(undefined1 *)((long)puVar24 + 0xe) = *(undefined1 *)((long)puVar22 + 0xe);
        if (*(char *)((long)puVar22 + 0xe) != '\0') {
          *(undefined2 *)((long)puVar24 + 0xc) = *(undefined2 *)((long)puVar22 + 0xc);
        }
        *(undefined1 *)((long)puVar24 + 0x12) = *(undefined1 *)((long)puVar22 + 0x12);
        if (*(char *)((long)puVar22 + 0x12) != '\0') {
          *(undefined2 *)(puVar24 + 2) = *(undefined2 *)(puVar22 + 2);
        }
        *(undefined1 *)((long)puVar24 + 0x16) = *(undefined1 *)((long)puVar22 + 0x16);
        if (*(char *)((long)puVar22 + 0x16) != '\0') {
          *(undefined2 *)((long)puVar24 + 0x14) = *(undefined2 *)((long)puVar22 + 0x14);
        }
        *(undefined1 *)(puVar24 + 3) = 1;
      }
      else {
        if (*(char *)((long)puVar22 + 10) == '\0') {
          if (*(char *)((long)puVar24 + 10) != '\0') {
            *(undefined1 *)((long)puVar24 + 10) = 0;
          }
        }
        else {
          *(undefined2 *)(puVar24 + 1) = *(undefined2 *)(puVar22 + 1);
          if (*(char *)((long)puVar24 + 10) == '\0') {
            *(undefined1 *)((long)puVar24 + 10) = 1;
          }
        }
        if (*(char *)((long)puVar22 + 0xe) == '\0') {
          if (*(char *)((long)puVar24 + 0xe) != '\0') {
            *(undefined1 *)((long)puVar24 + 0xe) = 0;
          }
        }
        else {
          *(undefined2 *)((long)puVar24 + 0xc) = *(undefined2 *)((long)puVar22 + 0xc);
          if (*(char *)((long)puVar24 + 0xe) == '\0') {
            *(undefined1 *)((long)puVar24 + 0xe) = 1;
          }
        }
        if (*(char *)((long)puVar22 + 0x12) == '\0') {
          if (*(char *)((long)puVar24 + 0x12) != '\0') {
            *(undefined1 *)((long)puVar24 + 0x12) = 0;
          }
        }
        else {
          *(undefined2 *)(puVar24 + 2) = *(undefined2 *)(puVar22 + 2);
          if (*(char *)((long)puVar24 + 0x12) == '\0') {
            *(undefined1 *)((long)puVar24 + 0x12) = 1;
          }
        }
        if (*(char *)((long)puVar22 + 0x16) == '\0') {
          if (*(char *)((long)puVar24 + 0x16) != '\0') {
            *(undefined1 *)((long)puVar24 + 0x16) = 0;
          }
        }
        else {
          *(undefined2 *)((long)puVar24 + 0x14) = *(undefined2 *)((long)puVar22 + 0x14);
          if (*(char *)((long)puVar24 + 0x16) == '\0') {
            *(undefined1 *)((long)puVar24 + 0x16) = 1;
          }
        }
      }
      puVar24[4] = puVar22[4];
    }
LAB_0075682c:
    local_c8 = (char *)CONCAT71(local_c8._1_7_,cVar16);
    if (cVar16 != '\0') {
      local_d8._0_3_ = CONCAT12((char)local_1bc,(undefined2)local_d8);
      if (local_1bc != 0) {
        local_d8 = CONCAT62(local_d8._2_6_,local_1a0);
      }
      uVar40 = local_d8;
      local_d8._0_7_ = CONCAT16((char)local_1b8,(undefined6)local_d8);
      if (local_1b8 != 0) {
        local_d8._0_4_ = (uint)uVar40;
        local_d8._0_6_ = CONCAT24(local_16c,(uint)local_d8);
      }
      local_d0._0_3_ = CONCAT12((char)local_1c0,(undefined2)local_d0);
      if (local_1c0 != 0) {
        local_d0 = (undefined *)CONCAT62(local_d0._2_6_,local_12c);
      }
      puVar14 = local_d0;
      local_d0._0_7_ = CONCAT16((char)local_1b4,(undefined6)local_d0);
      if (local_1b4 != 0) {
        local_d0._0_4_ = SUB84(puVar14,0);
        local_d0._0_6_ = CONCAT24(local_124,(undefined4)local_d0);
      }
    }
    local_c0 = local_1f0;
    local_e0 = ppuVar23;
    if (0 < lVar32) {
      lVar34 = lVar32 + -1;
      while( true ) {
        lVar45 = lVar34 >> 1;
        puVar22 = puVar42 + lVar45 * 5;
        cVar17 = FUN_0074e1e8(puVar22,&local_e0);
        if (cVar17 == '\0') break;
        puVar42[lVar32 * 5] = puVar42[lVar45 * 5];
        if (*(char *)(puVar22 + 3) == '\0') {
          if (*(char *)(puVar42 + lVar32 * 5 + 3) != '\0') {
            puVar24 = puVar42 + lVar32 * 5 + 3;
            do {
              puVar24 = (undefined8 *)((long)puVar24 + -4);
            } while (puVar42 + lVar32 * 5 + 1 != puVar24);
            *(undefined1 *)(puVar42 + lVar32 * 5 + 3) = 0;
          }
LAB_00756ea4:
          puVar42[lVar32 * 5 + 4] = puVar22[4];
          lVar34 = (lVar45 + -1) - (lVar45 + -1 >> 0x3f);
        }
        else {
          if (*(char *)(puVar42 + lVar32 * 5 + 3) == '\0') {
            *(undefined1 *)((long)puVar42 + lVar32 * 0x28 + 10) =
                 *(undefined1 *)((long)puVar22 + 10);
            if (*(char *)((long)puVar22 + 10) != '\0') {
              *(undefined2 *)(puVar42 + lVar32 * 5 + 1) = *(undefined2 *)(puVar22 + 1);
            }
            *(undefined1 *)((long)puVar42 + lVar32 * 0x28 + 0xe) =
                 *(undefined1 *)((long)puVar22 + 0xe);
            if (*(char *)((long)puVar22 + 0xe) != '\0') {
              *(undefined2 *)((long)puVar42 + lVar32 * 0x28 + 0xc) =
                   *(undefined2 *)((long)puVar22 + 0xc);
            }
            *(undefined1 *)((long)puVar42 + lVar32 * 0x28 + 0x12) =
                 *(undefined1 *)((long)puVar22 + 0x12);
            if (*(char *)((long)puVar22 + 0x12) != '\0') {
              *(undefined2 *)(puVar42 + lVar32 * 5 + 2) = *(undefined2 *)(puVar22 + 2);
            }
            *(undefined1 *)((long)puVar42 + lVar32 * 0x28 + 0x16) =
                 *(undefined1 *)((long)puVar22 + 0x16);
            if (*(char *)((long)puVar22 + 0x16) != '\0') {
              *(undefined2 *)((long)puVar42 + lVar32 * 0x28 + 0x14) =
                   *(undefined2 *)((long)puVar22 + 0x14);
            }
            *(undefined1 *)(puVar42 + lVar32 * 5 + 3) = 1;
            goto LAB_00756ea4;
          }
          if (*(char *)((long)puVar22 + 10) == '\0') {
            if (*(char *)((long)puVar42 + lVar32 * 0x28 + 10) == '\0') goto LAB_00756ef4;
            *(undefined1 *)((long)puVar42 + lVar32 * 0x28 + 10) = 0;
            if (*(char *)((long)puVar22 + 0xe) != '\0') goto LAB_00756efc;
LAB_00757020:
            if (*(char *)((long)puVar42 + lVar32 * 0x28 + 0xe) == '\0') goto LAB_00756f14;
            *(undefined1 *)((long)puVar42 + lVar32 * 0x28 + 0xe) = 0;
            if (*(char *)((long)puVar22 + 0x12) == '\0') goto LAB_00757034;
LAB_00756f1c:
            cVar17 = *(char *)((long)puVar42 + lVar32 * 0x28 + 0x12);
            *(undefined2 *)(puVar42 + lVar32 * 5 + 2) = *(undefined2 *)(puVar22 + 2);
            if (cVar17 == '\0') {
              *(undefined1 *)((long)puVar42 + lVar32 * 0x28 + 0x12) = 1;
            }
          }
          else {
            cVar17 = *(char *)((long)puVar42 + lVar32 * 0x28 + 10);
            *(undefined2 *)(puVar42 + lVar32 * 5 + 1) = *(undefined2 *)(puVar22 + 1);
            if (cVar17 == '\0') {
              *(undefined1 *)((long)puVar42 + lVar32 * 0x28 + 10) = 1;
            }
LAB_00756ef4:
            if (*(char *)((long)puVar22 + 0xe) == '\0') goto LAB_00757020;
LAB_00756efc:
            *(undefined2 *)((long)puVar42 + lVar32 * 0x28 + 0xc) =
                 *(undefined2 *)((long)puVar22 + 0xc);
            if (*(char *)((long)puVar42 + lVar32 * 0x28 + 0xe) == '\0') {
              *(undefined1 *)((long)puVar42 + lVar32 * 0x28 + 0xe) = 1;
            }
LAB_00756f14:
            if (*(char *)((long)puVar22 + 0x12) != '\0') goto LAB_00756f1c;
LAB_00757034:
            if (*(char *)((long)puVar42 + lVar32 * 0x28 + 0x12) != '\0') {
              *(undefined1 *)((long)puVar42 + lVar32 * 0x28 + 0x12) = 0;
            }
          }
          if (*(char *)((long)puVar22 + 0x16) == '\0') {
            if (*(char *)((long)puVar42 + lVar32 * 0x28 + 0x16) != '\0') {
              *(undefined1 *)((long)puVar42 + lVar32 * 0x28 + 0x16) = 0;
            }
            goto LAB_00756ea4;
          }
          *(undefined2 *)((long)puVar42 + lVar32 * 0x28 + 0x14) =
               *(undefined2 *)((long)puVar22 + 0x14);
          if (*(char *)((long)puVar42 + lVar32 * 0x28 + 0x16) != '\0') goto LAB_00756ea4;
          *(undefined1 *)((long)puVar42 + lVar32 * 0x28 + 0x16) = 1;
          puVar42[lVar32 * 5 + 4] = puVar22[4];
          lVar34 = (lVar45 + -1) - (lVar45 + -1 >> 0x3f);
        }
        if (lVar45 == 0) goto LAB_007568a0;
        lVar32 = lVar45;
      }
      puVar22 = puVar42 + lVar32 * 5;
    }
LAB_007568a0:
    *puVar22 = local_e0;
    if ((char)local_c8 == '\0') {
      if (*(char *)(puVar22 + 3) != '\0') {
        puVar24 = puVar22 + 3;
        do {
          puVar24 = (undefined8 *)((long)puVar24 + -4);
        } while (puVar22 + 1 != puVar24);
        *(undefined1 *)(puVar22 + 3) = 0;
      }
LAB_007568b8:
      puVar22[4] = local_c0;
    }
    else {
      if (*(char *)(puVar22 + 3) == '\0') {
        *(char *)((long)puVar22 + 10) = local_d8._2_1_;
        if (local_d8._2_1_ != '\0') {
          *(undefined2 *)(puVar22 + 1) = (undefined2)local_d8;
        }
        *(char *)((long)puVar22 + 0xe) = local_d8._6_1_;
        if (local_d8._6_1_ == '\0') {
          *(char *)((long)puVar22 + 0x12) = local_d0._2_1_;
        }
        else {
          *(undefined2 *)((long)puVar22 + 0xc) = local_d8._4_2_;
          *(char *)((long)puVar22 + 0x12) = local_d0._2_1_;
        }
        if (local_d0._2_1_ != '\0') {
          *(undefined2 *)(puVar22 + 2) = (undefined2)local_d0;
        }
        *(char *)((long)puVar22 + 0x16) = local_d0._6_1_;
        if (local_d0._6_1_ != '\0') {
          *(undefined2 *)((long)puVar22 + 0x14) = local_d0._4_2_;
        }
        *(undefined1 *)(puVar22 + 3) = 1;
        goto LAB_007568b8;
      }
      if (local_d8._2_1_ == '\0') {
        if (*(char *)((long)puVar22 + 10) != '\0') {
          *(undefined1 *)((long)puVar22 + 10) = 0;
        }
      }
      else {
        *(undefined2 *)(puVar22 + 1) = (undefined2)local_d8;
        if (*(char *)((long)puVar22 + 10) == '\0') {
          *(undefined1 *)((long)puVar22 + 10) = 1;
        }
      }
      if (local_d8._6_1_ == '\0') {
        if (*(char *)((long)puVar22 + 0xe) != '\0') {
          *(undefined1 *)((long)puVar22 + 0xe) = 0;
        }
      }
      else {
        *(undefined2 *)((long)puVar22 + 0xc) = local_d8._4_2_;
        if (*(char *)((long)puVar22 + 0xe) == '\0') {
          *(undefined1 *)((long)puVar22 + 0xe) = 1;
        }
      }
      if (local_d0._2_1_ == '\0') {
        if (*(char *)((long)puVar22 + 0x12) != '\0') {
          *(undefined1 *)((long)puVar22 + 0x12) = 0;
        }
      }
      else {
        *(undefined2 *)(puVar22 + 2) = (undefined2)local_d0;
        if (*(char *)((long)puVar22 + 0x12) == '\0') {
          *(undefined1 *)((long)puVar22 + 0x12) = 1;
        }
      }
      if (local_d0._6_1_ == '\0') {
        if (*(char *)((long)puVar22 + 0x16) != '\0') {
          *(undefined1 *)((long)puVar22 + 0x16) = 0;
        }
        goto LAB_007568b8;
      }
      *(undefined2 *)((long)puVar22 + 0x14) = local_d0._4_2_;
      if (*(char *)((long)puVar22 + 0x16) != '\0') goto LAB_007568b8;
      *(undefined1 *)((long)puVar22 + 0x16) = 1;
      puVar22[4] = local_c0;
    }
  }
LAB_007556b0:
  puVar46 = puVar42 + 0x50;
  FUN_0074ee34(puVar42,puVar46,FUN_0074e1e8);
  for (; puVar48 != puVar46; puVar46 = puVar46 + 5) {
    FUN_0074ea18(puVar46,FUN_0074e1e8);
  }
LAB_007556f0:
  puVar46 = (undefined8 *)param_1[1];
  puVar48 = (undefined8 *)param_1[2];
  puVar42 = puVar46;
  if (puVar46 == puVar48) goto LAB_007576e4;
  do {
    puVar42 = puVar42 + 5;
    if (puVar48 == puVar42) break;
    uVar40 = *puVar42;
    FUN_007101e8(uVar40);
    lVar34 = FUN_007101d4(uVar40);
    uVar40 = *puVar46;
    iVar26 = *(int *)(lVar34 + 0x18);
    iVar2 = *(int *)(*(long *)(lVar34 + 0xb0) + 0xc);
    FUN_007101e8(uVar40);
    lVar34 = FUN_007101d4(uVar40);
    if (iVar2 != *(int *)(*(long *)(lVar34 + 0xb0) + 0xc)) break;
  } while (iVar26 == *(int *)(lVar34 + 0x18));
LAB_00755768:
joined_r0x00755794:
  puVar24 = puVar42;
  if (puVar48 != puVar46) {
    uVar40 = *puVar46;
    FUN_007101e8(uVar40);
    lVar34 = FUN_007101d4(uVar40);
    if ((*(long *)(lVar34 + 0xb0) == 0) || (*(char *)(*(long *)(lVar34 + 0xb0) + 0x10) == '\0')) {
      ppuVar23 = (undefined **)0x0;
      lVar34 = 0;
    }
    else {
      local_c0 = CONCAT44(local_c0._4_4_,1);
      local_e0 = &PTR_FUN_01396850;
      local_108 = (undefined **)&DAT_0140e830;
      local_c8 = (char *)0x0;
      local_d0 = (undefined *)0x0;
      local_d8 = 0;
      uVar40 = *puVar46;
      local_b8 = &local_108;
      FUN_007101e8(uVar40);
      lVar34 = FUN_007101d4(uVar40);
      uVar3 = *(undefined4 *)(lVar34 + 0x18);
      uVar4 = *(undefined4 *)(*(long *)(lVar34 + 0xb0) + 0xc);
      if ((ulong)((long)local_d0 - (long)local_c8) < 0xe) {
        pppuVar19 = (undefined ***)FUN_0101f278(&local_e0,"RestrictScope:",0xe);
      }
      else {
        pppuVar19 = &local_e0;
        builtin_strncpy(local_c8,"RestrictScope:",0xe);
        local_c8 = local_c8 + 0xe;
      }
      lVar34 = FUN_0101f034(pppuVar19,uVar4);
      if (*(char **)(lVar34 + 0x10) == *(char **)(lVar34 + 0x18)) {
        lVar34 = FUN_0101f278(lVar34,":",1);
      }
      else {
        **(char **)(lVar34 + 0x18) = ':';
        *(long *)(lVar34 + 0x18) = *(long *)(lVar34 + 0x18) + 1;
      }
      FUN_0101f034(lVar34,uVar3);
      FUN_0101eb04(&local_e0);
      ppuVar23 = (undefined **)FUN_00eec660(&local_110,local_108,local_108[-3],uVar18);
      if ((allocator *)(local_108 + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        ppuVar29 = local_108 + -1;
        do {
          iVar26 = *(int *)ppuVar29;
          cVar16 = '\x01';
          bVar11 = (bool)ExclusiveMonitorPass(ppuVar29,0x10);
          if (bVar11) {
            *(int *)ppuVar29 = iVar26 + -1;
            cVar16 = ExclusiveMonitorsStatus();
          }
        } while (cVar16 != '\0');
        if (iVar26 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_108 + -3));
        }
      }
      if (ppuVar23 == (undefined **)0x0) {
        ppuVar23 = (undefined **)0x0;
        lVar34 = 0;
      }
      else {
        local_e0 = ppuVar23;
        lVar34 = FUN_00ef5c94(*param_1,&local_e0,1,0,1);
      }
    }
    uVar40 = *puVar46;
    FUN_007101e8(uVar40);
    lVar45 = FUN_007101d4(uVar40);
    iVar26 = *(int *)(lVar45 + 0x18);
    piVar21 = local_90 + (ulong)local_88 * 4;
    iVar2 = *(int *)(*(long *)(lVar45 + 0xb0) + 0xc);
    local_d8 = 0x800000000;
    local_e0 = (undefined **)&local_d0;
    if (local_90 == piVar21) {
      lVar45 = 0;
    }
    else {
      uVar33 = 0;
      piVar43 = local_90;
      do {
        if ((*piVar43 != iVar2) || (piVar43[1] != iVar26)) {
          if (local_d8._4_4_ <= uVar33) {
            FUN_00ffe354(&local_e0,&local_d0,0,8);
            uVar33 = (uint)local_d8;
          }
          local_e0[uVar33] = *(undefined **)(piVar43 + 2);
          uVar33 = (uint)local_d8 + 1;
          local_d8 = CONCAT44(local_d8._4_4_,uVar33);
        }
        piVar43 = piVar43 + 4;
      } while (piVar21 != piVar43);
      lVar45 = 0;
      if (uVar33 != 0) {
        lVar45 = FUN_00ef5c94(*param_1,local_e0,uVar33,0,1);
      }
    }
    if (puVar24 != puVar46) {
      if (lVar34 == 0) {
        if (lVar45 != 0) {
          do {
            puVar42 = puVar46 + 4;
            puVar46 = puVar46 + 5;
            FUN_00efbf54(*puVar42,8,lVar45);
          } while (puVar46 != puVar24);
        }
      }
      else if (lVar45 == 0) {
        do {
          puVar42 = puVar46 + 4;
          puVar46 = puVar46 + 5;
          FUN_00efbf54(*puVar42,7,lVar34);
        } while (puVar24 != puVar46);
      }
      else {
        do {
          puVar42 = puVar46 + 5;
          FUN_00efbf54(puVar46[4],7,lVar34);
          FUN_00efbf54(puVar46[4],8,lVar45);
          puVar46 = puVar42;
        } while (puVar42 != puVar24);
      }
    }
    if (ppuVar23 != (undefined **)0x0) {
      uVar25 = (ulong)local_88;
      if (local_88 < uStack_84) {
      }
      else {
        uVar30 = (ulong)uStack_84 + 2;
        uVar20 = uVar30 | uVar30 >> 1;
        uVar20 = uVar20 | uVar20 >> 2;
        uVar20 = uVar20 | uVar20 >> 4;
        uVar20 = uVar20 | uVar20 >> 8;
        local_108 = (undefined **)((uVar20 | uVar20 >> 0x10 | uVar30 >> 0x20) + 1);
        if (local_108 < (undefined **)0x100000000) {
          __size = (long)local_108 * 0x10;
          uVar33 = (uint)local_108;
        }
        else {
          uVar33 = 0xffffffff;
          __size = 0xffffffff0;
          local_108 = (undefined **)0xffffffff;
        }
        piVar21 = malloc(__size);
        if (piVar21 == (int *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar25 = (ulong)local_88;
        }
        piVar12 = piVar21;
        for (piVar43 = local_90; piVar43 != local_90 + uVar25 * 4; piVar43 = piVar43 + 4) {
          if (piVar12 != (int *)0x0) {
            uVar40 = *(undefined8 *)(piVar43 + 2);
            *(undefined8 *)piVar12 = *(undefined8 *)piVar43;
            *(undefined8 *)(piVar12 + 2) = uVar40;
          }
          piVar12 = piVar12 + 4;
        }
        if (local_90 != local_80) {
          free(local_90);
        }
        uVar25 = (ulong)local_88;
        local_90 = piVar21;
        uStack_84 = uVar33;
      }
      piVar21 = local_90 + uVar25 * 4;
      uVar33 = (uint)uVar25;
      if (piVar21 != (int *)0x0) {
        local_90[uVar25 * 4] = iVar2;
        piVar21[1] = iVar26;
        *(undefined ***)(piVar21 + 2) = ppuVar23;
        uVar33 = local_88;
      }
      local_88 = uVar33 + 1;
    }
    if (local_e0 != (undefined **)&local_d0) {
      free(local_e0);
    }
    puVar42 = puVar48;
    puVar46 = puVar24;
    if (puVar48 != puVar24) {
      puVar42 = puVar24;
      while( true ) {
        puVar42 = puVar42 + 5;
        if (puVar48 == puVar42) break;
        uVar40 = *puVar42;
        FUN_007101e8(uVar40);
        lVar34 = FUN_007101d4(uVar40);
        uVar40 = *puVar24;
        iVar26 = *(int *)(lVar34 + 0x18);
        iVar2 = *(int *)(*(long *)(lVar34 + 0xb0) + 0xc);
        FUN_007101e8(uVar40);
        lVar34 = FUN_007101d4(uVar40);
        if ((iVar2 != *(int *)(*(long *)(lVar34 + 0xb0) + 0xc)) ||
           (iVar26 != *(int *)(lVar34 + 0x18))) break;
      }
    }
    goto joined_r0x00755794;
  }
  puVar42 = (undefined8 *)param_1[1];
  puVar48 = (undefined8 *)param_1[2];
  if (puVar42 == puVar48) {
LAB_00756098:
    puVar42 = puVar48;
    puVar48 = puVar42;
    puVar46 = puVar42;
  }
  else {
    FUN_00750814(puVar42,puVar48,
                 (0x3f - LZCOUNT(((long)puVar48 - (long)puVar42 >> 3) * -0x3333333333333333)) * 2,
                 FUN_0074e2e4);
    if ((long)puVar48 - (long)puVar42 < 0x2a8) {
      FUN_0074f280(puVar42,puVar48,FUN_0074e2e4);
      puVar42 = (undefined8 *)param_1[1];
      puVar48 = (undefined8 *)param_1[2];
      puVar46 = puVar42;
      if (puVar42 == puVar48) goto LAB_00756098;
    }
    else {
      puVar46 = puVar42 + 0x50;
      FUN_0074f280(puVar42,puVar46,FUN_0074e2e4);
      for (; puVar48 != puVar46; puVar46 = puVar46 + 5) {
        FUN_0074ea18(puVar46,FUN_0074e2e4);
      }
      puVar42 = (undefined8 *)param_1[1];
      puVar48 = (undefined8 *)param_1[2];
      puVar46 = puVar42;
      if (puVar42 == puVar48) goto LAB_00756098;
    }
    do {
      puVar42 = puVar42 + 5;
      if (puVar48 == puVar42) break;
      uVar18 = *puVar42;
      FUN_007101e8(uVar18);
      lVar34 = FUN_007101d4(uVar18);
      uVar18 = *puVar46;
      iVar26 = *(int *)(lVar34 + 0x18);
      iVar2 = *(int *)(*(long *)(lVar34 + 0xb0) + 0xc);
      FUN_007101e8(uVar18);
      lVar34 = FUN_007101d4(uVar18);
      if (iVar2 != *(int *)(*(long *)(lVar34 + 0xb0) + 0xc)) break;
    } while (iVar26 == *(int *)(lVar34 + 0x18));
  }
  do {
    puVar24 = puVar42;
    if (puVar48 == puVar46) {
      if (local_90 != local_80) {
        free(local_90);
      }
      return;
    }
    if (*(char *)(puVar46 + 3) != '\0') {
      local_d8 = 0x800000000;
      uVar25 = ((long)puVar24 - (long)puVar46 >> 3) * -0x3333333333333333;
      local_e0 = (undefined **)&local_d0;
      if (uVar25 < 9) {
        local_d8._0_4_ = 0;
        lVar34 = 0;
      }
      else {
        FUN_00ffe354(&local_e0,&local_d0,uVar25,8);
        lVar34 = (local_d8 & 0xffffffff) << 3;
      }
      plVar1 = (long *)((long)local_e0 + lVar34);
      iVar26 = (uint)local_d8;
      if (0 < (long)uVar25) {
        uVar30 = (ulong)plVar1 >> 3 & 1;
        if (uVar25 < uVar30) {
          uVar30 = uVar25;
        }
        if (uVar25 < 0xb) {
          uVar30 = uVar25;
        }
        plVar37 = plVar1;
        puVar42 = puVar46;
        if (uVar30 == 0) {
LAB_00755eb0:
          lVar45 = uVar25 - uVar30;
          uVar20 = (lVar45 - 2U >> 1) + 1;
          if (lVar45 != 1) {
            puVar46 = puVar42 + 5;
            uVar31 = 0;
            puVar22 = (undefined8 *)((long)local_e0 + lVar34 + uVar30 * 8);
            puVar27 = puVar42;
            do {
              puVar22[1] = puVar46;
              *puVar22 = puVar27;
              uVar31 = uVar31 + 1;
              puVar27 = puVar27 + 10;
              puVar46 = puVar46 + 10;
              puVar22 = puVar22 + 2;
            } while (uVar31 < uVar20);
            plVar37 = plVar37 + uVar20 * 2;
            puVar42 = puVar42 + uVar20 * 10;
            if (lVar45 == uVar20 * 2) goto LAB_00755f18;
          }
          *plVar37 = (long)puVar42;
        }
        else {
          puVar42 = puVar46 + 5;
          plVar37 = plVar1 + 1;
          *plVar1 = (long)puVar46;
          if (uVar30 != 1) {
            plVar1[1] = (long)puVar42;
            puVar42 = puVar46 + 10;
            plVar37 = plVar1 + 2;
            if (uVar30 != 2) {
              plVar1[2] = (long)puVar42;
              puVar42 = puVar46 + 0xf;
              plVar37 = plVar1 + 3;
              if (uVar30 != 3) {
                plVar1[3] = (long)puVar42;
                puVar42 = puVar46 + 0x14;
                plVar37 = plVar1 + 4;
                if (uVar30 != 4) {
                  plVar1[4] = (long)puVar42;
                  puVar42 = puVar46 + 0x19;
                  plVar37 = plVar1 + 5;
                  if (uVar30 != 5) {
                    plVar1[5] = (long)puVar42;
                    puVar42 = puVar46 + 0x1e;
                    plVar37 = plVar1 + 6;
                    if (uVar30 != 6) {
                      plVar1[6] = (long)puVar42;
                      puVar42 = puVar46 + 0x23;
                      plVar37 = plVar1 + 7;
                      if (uVar30 != 7) {
                        plVar1[7] = (long)puVar42;
                        puVar42 = puVar46 + 0x28;
                        plVar37 = plVar1 + 8;
                        if (uVar30 != 8) {
                          plVar1[8] = (long)puVar42;
                          puVar42 = puVar46 + 0x2d;
                          plVar37 = plVar1 + 9;
                          if (uVar30 == 10) {
                            plVar1[9] = (long)puVar42;
                            puVar42 = puVar46 + 0x32;
                            plVar37 = plVar1 + 10;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          if (uVar30 != uVar25) goto LAB_00755eb0;
        }
LAB_00755f18:
        iVar26 = (uint)local_d8;
      }
      local_d8 = CONCAT44(local_d8._4_4_,iVar26 + (int)uVar25);
      iVar26 = 0;
      do {
        iVar2 = iVar26 + 1;
        FUN_007543d0(param_1,&local_110,&local_e0,iVar26);
        iVar26 = iVar2;
      } while (iVar2 != 4);
      if (local_e0 != (undefined **)&local_d0) {
        free(local_e0);
      }
    }
    puVar42 = puVar48;
    puVar46 = puVar24;
    if (puVar48 != puVar24) {
      puVar42 = puVar24;
      while( true ) {
        puVar42 = puVar42 + 5;
        if (puVar48 == puVar42) break;
        uVar18 = *puVar42;
        FUN_007101e8(uVar18);
        lVar34 = FUN_007101d4(uVar18);
        uVar18 = *puVar24;
        iVar26 = *(int *)(*(long *)(lVar34 + 0xb0) + 0xc);
        iVar2 = *(int *)(lVar34 + 0x18);
        FUN_007101e8(uVar18);
        lVar34 = FUN_007101d4(uVar18);
        if ((iVar26 != *(int *)(*(long *)(lVar34 + 0xb0) + 0xc)) ||
           (iVar2 != *(int *)(lVar34 + 0x18))) break;
      }
    }
  } while( true );
}

