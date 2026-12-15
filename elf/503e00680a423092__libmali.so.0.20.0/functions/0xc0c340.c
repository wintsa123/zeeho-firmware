// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00c0c340
// address: 0xc0c340
// body: available
// range: 0xc0c340-0xc0d9fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

long * FUN_00c0c340(undefined8 *param_1,long *param_2,long param_3,ulong *param_4)

{
  undefined8 *puVar1;
  ushort uVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 **ppuVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 **ppuVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 **ppuVar20;
  undefined8 **ppuVar21;
  undefined8 **ppuVar22;
  undefined8 **ppuVar23;
  long lVar24;
  ulong *puVar25;
  long lVar26;
  long *plVar27;
  long lVar28;
  ulong uVar29;
  undefined8 uVar30;
  uint uVar31;
  long *plVar32;
  ulong uVar33;
  undefined8 *puVar34;
  undefined8 uVar35;
  undefined8 *puVar36;
  long *plVar37;
  ulong *puVar38;
  uint uVar39;
  long lVar40;
  long local_290;
  long **local_280;
  long *local_250;
  long local_248;
  undefined1 local_240 [16];
  long **local_230;
  char *local_228;
  undefined1 local_220;
  undefined1 local_21f;
  long *local_1e8;
  uint local_1e0;
  undefined4 local_1dc;
  long local_1d8 [8];
  long *local_198;
  void *local_190;
  undefined1 local_188;
  undefined1 local_187;
  long *local_150;
  uint local_148;
  undefined4 local_144;
  long local_140 [8];
  undefined8 **local_100;
  undefined8 local_f8;
  undefined8 *local_f0;
  long *local_e8;
  long *local_e0;
  ulong local_d8;
  ulong local_d0;
  long local_c8;
  undefined8 local_c0;
  undefined8 *local_b8;
  undefined8 local_b0;
  ulong local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 local_78;
  undefined1 uStack_77;
  undefined8 local_70;
  undefined8 local_68;
  long ***local_60;
  long **local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined1 *local_10;
  
  FUN_00ecdb60(param_2);
  ppuVar11 = (undefined8 **)FUN_00efe4a4();
  plVar32 = (long *)param_4[2];
  plVar27 = (long *)param_4[3];
  uVar29 = param_4[1];
  if (plVar32 == plVar27) {
    puVar36 = (undefined8 *)0x0;
LAB_00c0c99c:
    puVar34 = puVar36;
    if (puVar34 == (undefined8 *)0x0) {
LAB_00c0c9a4:
      uVar33 = *param_4;
      uVar29 = uVar29 - uVar33;
      goto LAB_00c0c424;
    }
  }
  else {
    bVar3 = true;
    puVar36 = (undefined8 *)0x0;
    puVar34 = (undefined8 *)0x0;
    plVar37 = plVar32;
    do {
      while( true ) {
        puVar12 = (undefined8 *)FUN_00f0b6b8(plVar37[2] & 0xfffffffffffffff8);
        cVar4 = *(char *)(puVar12 + 2);
        if ((((cVar4 != 'O') || (lVar24 = puVar12[-3], lVar24 == 0)) ||
            (*(char *)(lVar24 + 0x10) != '\0')) || ((*(byte *)(lVar24 + 0x21) >> 5 & 1) == 0))
        break;
        plVar37 = plVar37 + 3;
        if (plVar27 == plVar37) goto LAB_00c0c3fc;
      }
      if ((*plVar37 == *plVar32) && (uVar29 == plVar37[1])) {
        if (cVar4 == '7') {
LAB_00c0c81c:
          puVar12 = (undefined8 *)*puVar12;
          if (puVar12 != (undefined8 *)0x0) {
            if (*(char *)(puVar12 + 1) == '\v') {
              uVar31 = *(uint *)(puVar12 + 1) >> 8;
              if (((uVar31 & 7) != 0) ||
                 (uVar29 - *plVar37 < (ulong)(*(uint *)(puVar12 + 1) >> 0xb))) goto LAB_00c0c3b4;
              if (puVar34 == (undefined8 *)0x0) {
                puVar34 = puVar12;
              }
              else {
                if (*(uint *)(puVar34 + 1) >> 8 < uVar31) {
                  puVar34 = puVar12;
                }
              }
            }
            if ((puVar12 == puVar36) || (puVar36 == (undefined8 *)0x0)) {
              puVar36 = puVar12;
              goto LAB_00c0c3b4;
            }
          }
        }
        else if (cVar4 == '8') {
          puVar12 = (undefined8 *)puVar12[-6];
          goto LAB_00c0c81c;
        }
        bVar3 = false;
      }
LAB_00c0c3b4:
      plVar37 = plVar37 + 3;
    } while (plVar27 != plVar37);
LAB_00c0c3fc:
    if (bVar3) goto LAB_00c0c99c;
    if (puVar34 == (undefined8 *)0x0) goto LAB_00c0c9a4;
  }
  uVar13 = FUN_0074a0f0(ppuVar11,puVar34);
  uVar33 = *param_4;
  uVar29 = param_4[1] - uVar33;
  if (uVar13 < uVar29) {
LAB_00c0c424:
    puVar36 = (undefined8 *)param_2[7];
LAB_00c0c42c:
    if (uVar33 == 0) {
      lVar24 = FUN_005c7e10(ppuVar11,puVar36);
      uVar14 = FUN_00ea1a00(ppuVar11,puVar36);
      uVar14 = uVar14 & 0xffffffff;
      uVar13 = 0;
      if (uVar14 != 0) {
        uVar13 = ((uVar14 - 1) + (lVar24 + 7U >> 3)) / uVar14;
      }
      if (uVar13 * uVar14 != uVar29) {
        FUN_005c7e10(ppuVar11,puVar36);
        FUN_00ea1a00(ppuVar11,puVar36);
        goto LAB_00c0c9fc;
      }
      puVar34 = (undefined8 *)FUN_00bfc214(ppuVar11,puVar36);
    }
    else {
      lVar24 = FUN_005c7e10(ppuVar11,puVar36);
      uVar14 = FUN_00ea1a00(ppuVar11,puVar36);
      uVar14 = uVar14 & 0xffffffff;
      uVar13 = 0;
      if (uVar14 != 0) {
        uVar13 = ((uVar14 - 1) + (lVar24 + 7U >> 3)) / uVar14;
      }
      if (uVar13 * uVar14 < uVar33) goto LAB_00c0c46c;
LAB_00c0c9fc:
      lVar24 = FUN_005c7e10(ppuVar11,puVar36);
      uVar14 = FUN_00ea1a00(ppuVar11,puVar36);
      uVar14 = uVar14 & 0xffffffff;
      uVar13 = 0;
      if (uVar14 != 0) {
        uVar13 = ((uVar14 - 1) + (lVar24 + 7U >> 3)) / uVar14;
      }
      if (uVar13 * uVar14 - uVar33 < uVar29) goto LAB_00c0c46c;
      if ((*(char *)(puVar36 + 1) - 0xeU & 0xfd) != 0) {
        if (*(char *)(puVar36 + 1) != '\r') goto LAB_00c0c46c;
        puVar38 = (ulong *)FUN_00ea0920(ppuVar11,puVar36);
        if ((*puVar38 <= uVar33) || (uVar13 = uVar33 + uVar29, *puVar38 < uVar13))
        goto LAB_00c0c46c;
        uVar31 = FUN_00e9dfe0(puVar38,uVar33);
        puVar34 = *(undefined8 **)(puVar36[2] + (ulong)uVar31 * 8);
        uVar33 = uVar33 - puVar38[(ulong)uVar31 + 2];
        lVar24 = FUN_005c7e10(ppuVar11,puVar34);
        uVar16 = FUN_00ea1a00(ppuVar11,puVar34);
        uVar16 = uVar16 & 0xffffffff;
        uVar14 = 0;
        if (uVar16 != 0) {
          uVar14 = ((uVar16 - 1) + (lVar24 + 7U >> 3)) / uVar16;
        }
        uVar14 = uVar14 * uVar16;
        if (uVar14 <= uVar33) goto LAB_00c0c46c;
        if ((uVar29 < uVar14) || (uVar33 != 0)) goto LAB_00c0cafc;
        if (uVar29 == uVar14) goto LAB_00c0d950;
        lVar24 = puVar36[2] + (ulong)uVar31 * 8;
        lVar26 = puVar36[2] + (ulong)*(uint *)((long)puVar36 + 0xc) * 8;
        if (uVar13 < *puVar38) {
          uVar6 = FUN_00e9dfe0(puVar38,uVar13);
          if ((uVar6 == uVar31) || (puVar38[(ulong)uVar6 + 2] != uVar13)) goto LAB_00c0c46c;
          lVar26 = puVar36[2] + (ulong)uVar6 * 8;
        }
        puVar34 = (undefined8 *)
                  FUN_00f07ec8(*puVar36,lVar24,lVar26 - lVar24 >> 3,*(uint *)(puVar36 + 1) >> 9 & 1)
        ;
        puVar38 = (ulong *)FUN_00ea0920(ppuVar11,puVar34);
        if (*puVar38 == uVar29) goto LAB_00c0c854;
        goto LAB_00c0c46c;
      }
      puVar34 = (undefined8 *)puVar36[3];
      lVar24 = FUN_005c7e10(ppuVar11,puVar34);
      uVar13 = FUN_00ea1a00(ppuVar11,puVar34);
      uVar13 = uVar13 & 0xffffffff;
      uVar14 = 0;
      if (uVar13 != 0) {
        uVar14 = ((uVar13 - 1) + (lVar24 + 7U >> 3)) / uVar13;
      }
      uVar14 = uVar14 * uVar13;
      uVar13 = 0;
      if (uVar14 != 0) {
        uVar13 = uVar33 / uVar14;
      }
      if ((ulong)puVar36[4] <= uVar13) goto LAB_00c0c46c;
      uVar33 = uVar33 - uVar13 * uVar14;
      if ((uVar33 != 0) || (uVar29 < uVar14)) {
LAB_00c0cafc:
        puVar36 = puVar34;
        if (uVar14 < uVar33 + uVar29) goto LAB_00c0c46c;
        goto LAB_00c0c42c;
      }
      if (uVar29 == uVar14) {
LAB_00c0d950:
        puVar34 = (undefined8 *)FUN_00bfc214(ppuVar11,puVar34);
        goto LAB_00c0c854;
      }
      uVar33 = 0;
      if (uVar14 != 0) {
        uVar33 = uVar29 / uVar14;
      }
      if (uVar33 * uVar14 != uVar29) goto LAB_00c0c46c;
      puVar34 = (undefined8 *)FUN_00f0849c(puVar34);
    }
LAB_00c0c854:
    if (puVar34 != (undefined8 *)0x0) goto LAB_00c0c858;
    goto LAB_00c0c46c;
  }
LAB_00c0c858:
  if ((*(char *)(puVar34 + 1) == '\x0e') && (*(char *)(*(long *)puVar34[2] + 8) == '\v'))
  goto LAB_00c0c470;
  goto LAB_00c0c4a0;
LAB_00c0d344:
  uVar19 = *puVar12;
  puVar12 = puVar12 + 1;
  cVar4 = FUN_00bfdd78(param_4,uVar19,puVar36,uVar29 >> 3,ppuVar11);
  if (cVar4 == '\0') goto LAB_00c0cb84;
  if (puVar1 == puVar12) goto LAB_00c0d370;
  goto LAB_00c0d344;
LAB_00c0d370:
  if (local_100 != &local_f0) goto LAB_00c0cba8;
  goto LAB_00c0cbb8;
LAB_00c0d0b4:
  lVar26 = *(long *)(lVar26 + 8);
  uVar39 = (1 << ((ulong)(*(ushort *)(lVar17 + 0x12) >> 1) & 0x1f)) >> 1;
  if (uVar7 < uVar39) {
    uVar7 = uVar39;
  }
  if (lVar26 == 0) goto code_r0x00c0d0d4;
  goto LAB_00c0cf14;
code_r0x00c0d0d4:
  lVar24 = 0;
  uVar39 = 0;
  FUN_00ecdb60(lVar28);
  uVar19 = FUN_00efe4a4();
  uVar8 = *(uint *)(lVar28 + 0x14) & 0xfffffff;
  if (uVar8 != 0) {
    do {
      if ((*(byte *)(lVar28 + 0x17) >> 6 & 1) == 0) {
        local_290 = lVar28 + ((ulong)*(uint *)(lVar28 + 0x14) & 0xfffffff) * -0x18;
        lVar26 = FUN_00e7d0bc(*(undefined8 *)
                               (local_290 + lVar24 + (ulong)*(uint *)(lVar28 + 0x38) * 0x18 + 8));
      }
      else {
        local_290 = *(long *)(lVar28 + -8);
        lVar26 = FUN_00e7d0bc(*(undefined8 *)
                               (local_290 + lVar24 + (ulong)*(uint *)(lVar28 + 0x38) * 0x18 + 8));
      }
      lVar17 = *(long *)(local_290 + lVar24 * 3);
      if (lVar17 == lVar26) goto LAB_00c0cf2c;
      cVar4 = FUN_00eceafc(lVar26);
      if (cVar4 != '\0') goto LAB_00c0cf2c;
      cVar4 = FUN_00ecedf0(lVar26);
      if (cVar4 != '\0') goto LAB_00c0cf2c;
      iVar9 = FUN_00ecef9c(lVar26);
      if (iVar9 != 1) {
        cVar4 = FUN_00daf514(lVar17,uVar7,uVar19,lVar26,0);
        if (cVar4 == '\0') goto LAB_00c0cf2c;
      }
      uVar39 = uVar39 + 1;
      lVar24 = lVar24 + 8;
    } while (uVar8 != uVar39);
  }
  plVar27 = plVar27 + 1;
  goto joined_r0x00c0cef4;
LAB_00c0c46c:
  puVar34 = (undefined8 *)0x0;
LAB_00c0c470:
  uVar29 = param_4[1];
  uVar33 = *param_4;
  cVar4 = FUN_005c7dc4(ppuVar11,(uVar29 - uVar33) * 8);
  if (cVar4 != '\0') {
    puVar34 = (undefined8 *)thunk_FUN_00f06fbc(*param_1,(int)(uVar29 - uVar33) << 3);
  }
LAB_00c0c4a0:
  if (puVar34 == (undefined8 *)0x0) {
    uVar19 = FUN_00f04f24(*param_1);
    puVar34 = (undefined8 *)FUN_00f0849c(uVar19,param_4[1] - *param_4);
  }
  uVar29 = FUN_005c7e10(ppuVar11,puVar34);
  if ((uVar29 < 0x1000000) &&
     (lVar24 = FUN_005c7e10(ppuVar11,puVar34), uVar29 == (lVar24 + 7U & 0xfffffffffffffff8))) {
    uVar19 = thunk_FUN_00f06fbc(*puVar34,uVar29 & 0xffffffff);
    cVar4 = FUN_00bfbf88(ppuVar11,puVar34,uVar19);
    if ((cVar4 != '\0') && (cVar4 = FUN_00bfbf88(ppuVar11,uVar19,puVar34), cVar4 != '\0')) {
      uVar33 = param_4[3];
      if (param_4[2] == uVar33) {
        uVar5 = FUN_005c7dc4(ppuVar11,uVar29);
        local_100 = (undefined8 **)CONCAT71(local_100._1_7_,uVar5);
      }
      else {
        local_100 = (undefined8 **)((ulong)local_100 & 0xffffffffffffff00);
        uVar29 = param_4[2];
        do {
          uVar13 = uVar29 + 0x18;
          cVar4 = FUN_00bfe044(uVar29,*param_4,puVar34,ppuVar11,&local_100);
          if (cVar4 == '\0') goto LAB_00c0c4c4;
          uVar29 = uVar13;
        } while (uVar33 != uVar13);
      }
      puVar36 = (undefined8 *)param_4[4];
      puVar12 = puVar36 + (uint)param_4[5];
      do {
        if (puVar36 == puVar12) {
          cVar4 = (char)local_100;
          if ((char)local_100 != '\0') goto LAB_00c0d480;
          break;
        }
        uVar19 = *puVar36;
        puVar36 = puVar36 + 1;
        cVar4 = FUN_00bfe044(uVar19,*param_4,puVar34,ppuVar11,&local_100);
      } while (cVar4 != '\0');
    }
  }
LAB_00c0c4c4:
  puVar38 = (ulong *)param_4[2];
  puVar25 = (ulong *)param_4[3];
  local_f8 = 0x400000000;
  local_100 = &local_f0;
  if (puVar38 == puVar25) {
    cVar4 = '\0';
LAB_00c0d480:
    puVar36 = (undefined8 *)0x0;
    if (puVar34 != (undefined8 *)param_2[7]) goto LAB_00c0cbc8;
LAB_00c0d498:
    if (*param_4 != 0) {
      uVar2 = *(ushort *)((long)param_2 + 0x12);
      goto joined_r0x00c0d4b8;
    }
    local_250 = param_2;
  }
  else {
    uVar31 = 0;
    bVar3 = true;
    lVar24 = 0;
    do {
      while ((*puVar38 != *param_4 || (puVar38[1] != param_4[1]))) {
LAB_00c0c500:
        puVar38 = puVar38 + 3;
        if (puVar25 == puVar38) goto LAB_00c0c5c0;
      }
      puVar36 = (undefined8 *)FUN_00f0b6b8(puVar38[2] & 0xfffffffffffffff8);
      if (*(char *)(puVar36 + 2) != '7') {
        if (*(char *)(puVar36 + 2) != '8') goto LAB_00c0c500;
        puVar36 = (undefined8 *)puVar36[-6];
      }
      plVar27 = (long *)*puVar36;
      if ((char)plVar27[1] != '\x10') goto LAB_00c0c500;
      local_198 = plVar27;
      if (uVar31 < local_f8._4_4_) {
        local_100[uVar31] = plVar27;
        uVar31 = (int)local_f8 + 1;
        local_f8 = CONCAT44(local_f8._4_4_,uVar31);
      }
      else {
        FUN_00ffe354(&local_100,&local_f0,0,8);
        local_100[local_f8 & 0xffffffff] = local_198;
        uVar31 = (int)local_f8 + 1;
        local_f8 = CONCAT44(local_f8._4_4_,uVar31);
      }
      if (lVar24 == 0) {
        lVar24 = plVar27[3];
        goto LAB_00c0c500;
      }
      puVar38 = puVar38 + 3;
      if (plVar27[3] != lVar24) {
        bVar3 = false;
      }
    } while (puVar25 != puVar38);
LAB_00c0c5c0:
    if (uVar31 != 0) {
      if (bVar3) {
        lVar24 = 8;
        if (uVar31 != 1) {
          local_f8 = CONCAT44(local_f8._4_4_,1);
        }
      }
      else {
        lVar24 = (long)((ulong)uVar31 * 8) >> 5;
        ppuVar23 = local_100 + uVar31;
        ppuVar21 = local_100;
        if (lVar24 == 0) {
LAB_00c0d870:
          lVar24 = (long)ppuVar23 - (long)ppuVar21 >> 3;
          if (lVar24 == 2) {
LAB_00c0d9cc:
            if (*(char *)((*ppuVar21)[3] + 8) == '\v') {
              ppuVar21 = ppuVar21 + 1;
LAB_00c0d9e4:
              if (*(char *)((*ppuVar21)[3] + 8) == '\v') goto LAB_00c0d890;
            }
            goto LAB_00c0c680;
          }
          if (lVar24 == 3) {
            if (*(char *)((*ppuVar21)[3] + 8) != '\v') goto LAB_00c0c680;
            ppuVar21 = ppuVar21 + 1;
            goto LAB_00c0d9cc;
          }
          if (lVar24 == 1) goto LAB_00c0d9e4;
LAB_00c0d890:
          ppuVar21 = ppuVar23;
        }
        else {
          if (*(char *)((*local_100)[3] + 8) == '\v') {
            if (*(char *)(local_100[1][3] + 8) == '\v') {
              ppuVar22 = local_100;
              if (*(char *)(local_100[2][3] + 8) == '\v') {
                while (ppuVar21 = ppuVar22 + 4, *(char *)(ppuVar22[3][3] + 8) == '\v') {
                  lVar24 = lVar24 + -1;
                  if (lVar24 == 0) goto LAB_00c0d870;
                  if (*(char *)(ppuVar22[4][3] + 8) != '\v') goto LAB_00c0c680;
                  if (*(char *)(ppuVar22[5][3] + 8) != '\v') {
                    ppuVar21 = ppuVar22 + 5;
                    goto LAB_00c0c680;
                  }
                  if (*(char *)(ppuVar22[6][3] + 8) != '\v') {
                    ppuVar21 = ppuVar22 + 6;
                    goto LAB_00c0c680;
                  }
                  ppuVar22 = ppuVar21;
                }
                ppuVar21 = ppuVar22 + 3;
              }
              else {
                ppuVar21 = local_100 + 2;
              }
            }
            else {
              ppuVar21 = local_100 + 1;
            }
          }
LAB_00c0c680:
          if (ppuVar23 == ppuVar21) {
            ppuVar23 = ppuVar21;
          }
          else {
            ppuVar22 = ppuVar21 + 1;
            if (ppuVar23 == ppuVar22) {
            }
            else {
              do {
                while( true ) {
                  puVar36 = *ppuVar22;
                  ppuVar22 = ppuVar22 + 1;
                  if (*(char *)(puVar36[3] + 8) != '\v') break;
                  ppuVar15 = ppuVar21 + 1;
                  *ppuVar21 = puVar36;
                  ppuVar21 = ppuVar15;
                  if (ppuVar23 == ppuVar22) goto LAB_00c0c6c4;
                }
              } while (ppuVar23 != ppuVar22);
LAB_00c0c6c4:
              ppuVar23 = local_100 + (local_f8 & 0xffffffff);
            }
          }
        }
        FUN_00c01fd8(&local_100,ppuVar21,ppuVar23);
        ppuVar21 = local_100;
        if ((int)local_f8 == 0) goto LAB_00c0cb98;
        uVar29 = (local_f8 & 0xffffffff) * 8;
        ppuVar23 = local_100 + (local_f8 & 0xffffffff);
        if (local_100 == ppuVar23) {
LAB_00c0c7d8:
          ppuVar21 = ppuVar23;
        }
        else {
          FUN_00bf9720(local_100,ppuVar23,(0x3f - LZCOUNT((long)uVar29 >> 3)) * 2,ppuVar11);
          if (uVar29 < 0x88) {
            FUN_00bf98e4(ppuVar21,ppuVar23);
            ppuVar23 = local_100 + (local_f8 & 0xffffffff);
          }
          else {
            ppuVar22 = ppuVar21 + 0x10;
            FUN_00bf98e4(ppuVar21,ppuVar22);
            for (; ppuVar23 != ppuVar22; ppuVar22 = ppuVar22 + 1) {
              puVar36 = ppuVar22[-1];
              puVar12 = *ppuVar22;
              ppuVar21 = ppuVar22;
              if ((ulong)puVar12[4] < (ulong)puVar36[4]) {
                while( true ) {
                  ppuVar15 = ppuVar21 + -1;
                  *ppuVar21 = puVar36;
                  puVar36 = ppuVar21[-2];
                  if ((ulong)puVar36[4] <= (ulong)puVar12[4]) break;
                  ppuVar21 = ppuVar15;
                }
              }
              else {
                ppuVar15 = ppuVar22;
              }
              *ppuVar15 = puVar12;
            }
            ppuVar23 = local_100 + (local_f8 & 0xffffffff);
          }
          ppuVar21 = ppuVar23;
          if (local_100 != ppuVar23) {
            ppuVar22 = local_100;
            while (ppuVar15 = ppuVar22 + 1, ppuVar15 != ppuVar23) {
              if ((ulong)(*ppuVar22)[4] < (ulong)ppuVar22[1][4]) {
                ppuVar20 = ppuVar15;
                if (ppuVar22 != ppuVar23) {
                  while( true ) {
                    ppuVar15 = ppuVar15 + 1;
                    if (ppuVar15 == ppuVar23) break;
                    while( true ) {
                      ppuVar21 = ppuVar20;
                      puVar36 = *ppuVar15;
                      ppuVar20 = ppuVar21;
                      if ((ulong)(*ppuVar22)[4] < (ulong)puVar36[4]) break;
                      ppuVar15 = ppuVar15 + 1;
                      ppuVar22[1] = puVar36;
                      ppuVar20 = ppuVar21 + 1;
                      ppuVar22 = ppuVar21;
                      if (ppuVar15 == ppuVar23) goto LAB_00c0d7e4;
                    }
                  }
LAB_00c0d7e4:
                  ppuVar23 = local_100 + (local_f8 & 0xffffffff);
                  ppuVar21 = ppuVar20;
                }
                goto LAB_00c0c7dc;
              }
              ppuVar22 = ppuVar15;
            }
            goto LAB_00c0c7d8;
          }
        }
LAB_00c0c7dc:
        FUN_00c01fd8(&local_100,ppuVar21,ppuVar23);
        lVar24 = (local_f8 & 0xffffffff) << 3;
      }
      ppuVar23 = (undefined8 **)((long)local_100 + lVar24);
      for (ppuVar21 = local_100; ppuVar21 != ppuVar23; ppuVar21 = ppuVar21 + 1) {
        puVar36 = *ppuVar21;
        uVar29 = FUN_005c7e10(ppuVar11,puVar36[3]);
        if ((uVar29 & 7) == 0) {
          uVar13 = param_4[3];
          uVar33 = param_4[2];
          do {
            if (uVar33 == uVar13) {
              puVar12 = (undefined8 *)param_4[4];
              puVar1 = puVar12 + (uint)param_4[5];
              if (puVar12 != puVar1) goto LAB_00c0d344;
              goto LAB_00c0d370;
            }
            cVar4 = FUN_00bfdd78(param_4,uVar33,puVar36,uVar29 >> 3,ppuVar11);
            uVar33 = uVar33 + 0x18;
          } while (cVar4 != '\0');
        }
LAB_00c0cb84:
      }
    }
LAB_00c0cb98:
    puVar36 = (undefined8 *)0x0;
    if (local_100 == &local_f0) {
      cVar4 = '\0';
      goto LAB_00c0d480;
    }
LAB_00c0cba8:
    free(local_100);
    cVar4 = '\0';
    if (puVar36 == (undefined8 *)0x0) goto LAB_00c0d480;
LAB_00c0cbb8:
    puVar34 = puVar36;
    cVar4 = '\0';
    puVar36 = puVar34;
    if (puVar34 == (undefined8 *)param_2[7]) goto LAB_00c0d498;
LAB_00c0cbc8:
    uVar2 = *(ushort *)((long)param_2 + 0x12);
joined_r0x00c0d4b8:
    uVar31 = (uint)(1 << (ulong)(uVar2 & 0x1f)) >> 1;
    if (uVar31 == 0) {
      uVar31 = FUN_00ea1a00(ppuVar11);
    }
    local_280 = &local_198;
    uVar31 = uVar31 | (uint)*param_4;
    uVar31 = -uVar31 & uVar31;
    uVar6 = FUN_00ea1a00(ppuVar11,puVar34);
    if (uVar31 <= uVar6) {
      uVar31 = 0;
    }
    uVar6 = *(uint *)(*param_2 + 8);
    local_240 = FUN_00f0c9c8(param_2);
    local_220 = 5;
    local_248 = ((long)(param_4[2] - *(long *)(param_3 + 8)) >> 3) * -0x5555555555555555;
    local_21f = 3;
    local_228 = ".sroa.";
    local_188 = 0xc;
    local_187 = 1;
    local_230 = (long **)local_240;
    local_198 = &local_248;
    FUN_00711e40(&local_100,&local_230,local_280);
    plVar27 = (long *)FUN_00f0bbf8(0x40,1);
    FUN_00ed27d4(plVar27,puVar34,uVar6 >> 8,0,uVar31,&local_100,param_2);
    local_100 = (undefined8 **)param_2[6];
    local_250 = plVar27;
    if (local_100 == (undefined8 **)0x0) {
      if ((undefined8 ***)(plVar27 + 6) != &local_100) goto LAB_00c0ccf4;
    }
    else {
      FUN_00ef4498(&local_100,local_100,2);
      if ((undefined8 ***)(plVar27 + 6) == &local_100) {
        if (local_100 != (undefined8 **)0x0) {
          FUN_00ef1b74(&local_100);
        }
      }
      else {
LAB_00c0ccf4:
        plVar32 = plVar27 + 6;
        if (*plVar32 != 0) {
          FUN_00ef1b74(plVar32);
        }
        plVar27[6] = (long)local_100;
        if (local_100 != (undefined8 **)0x0) {
          FUN_00ef4ba0(&local_100,local_100,plVar32);
        }
      }
    }
    FUN_007a21bc(&PTR_DAT_013bbe60);
  }
  local_280 = &local_198;
  uVar31 = *(uint *)(param_1 + 0x29);
  local_230 = (long **)((ulong)local_230 | 1);
  FUN_00c034e0(&local_230);
  local_1e8 = local_1d8;
  local_1e0 = 0;
  local_198 = (long *)((ulong)local_198 | 1);
  local_1dc = 8;
  FUN_00c037b0(local_280);
  plVar27 = local_250;
  local_150 = local_140;
  local_d0 = param_4[1];
  local_d8 = *param_4;
  local_148 = 0;
  local_144 = 8;
  local_e0 = local_250;
  local_c8 = local_250[7];
  local_100 = ppuVar11;
  local_f8 = param_3;
  local_f0 = param_1;
  local_e8 = param_2;
  local_b8 = puVar36;
  if (cVar4 == '\0') {
    local_c0 = 0;
    if (puVar36 == (undefined8 *)0x0) goto LAB_00c0d470;
LAB_00c0cdd4:
    local_b0 = puVar36[3];
    local_a8 = FUN_005c7e10(ppuVar11);
    local_a8 = local_a8 >> 3;
  }
  else {
    uVar19 = FUN_00f0e9b0(local_250);
    uVar10 = FUN_005c7e10(ppuVar11,plVar27[7]);
    local_c0 = thunk_FUN_00f06fbc(uVar19,uVar10);
    if (puVar36 != (undefined8 *)0x0) goto LAB_00c0cdd4;
LAB_00c0d470:
    local_b0 = 0;
    local_a8 = 0;
  }
  local_58 = local_280;
  local_a0 = 0;
  local_98 = 0;
  local_78 = 0;
  uStack_77 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = &local_230;
  local_38 = FUN_00f0e9b0(plVar27);
  local_50 = 0;
  local_40 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_48 = 0;
  local_10 = &DAT_0140e830;
  if (local_b8 != (undefined8 *)0x0) {
    FUN_007a21bc(&PTR_DAT_013bbe00);
  }
  uVar29 = param_4[5];
  puVar36 = (undefined8 *)param_4[4];
  if (puVar36 == puVar36 + (uint)uVar29) {
    uVar29 = param_4[2];
    iVar9 = 0;
    uVar33 = param_4[3];
    uVar6 = 1;
    if (uVar29 != uVar33) goto LAB_00c0cea8;
  }
  else {
    uVar6 = 1;
    iVar9 = 0;
    puVar34 = puVar36;
    do {
      puVar12 = puVar34 + 1;
      iVar9 = iVar9 + 1;
      uVar7 = FUN_00c096b4(&local_100,*puVar34);
      uVar6 = uVar7 & uVar6;
      puVar34 = puVar12;
    } while (puVar36 + (uint)uVar29 != puVar12);
    uVar29 = param_4[2];
    uVar33 = param_4[3];
    if (uVar29 != uVar33) {
LAB_00c0cea8:
      do {
        uVar13 = uVar29 + 0x18;
        iVar9 = iVar9 + 1;
        uVar7 = FUN_00c096b4(&local_100,uVar29);
        uVar6 = uVar7 & uVar6;
        uVar29 = uVar13;
      } while (uVar33 != uVar13);
    }
    if (iVar9 != 0) {
      do {
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x13bbdb8,0x10);
        if (bVar3) {
          cVar4 = ExclusiveMonitorsStatus();
          DAT_013bbdb8 = DAT_013bbdb8 + iVar9;
        }
      } while (cVar4 != '\0');
      if (DAT_013bbdbc == '\0') {
        FUN_01002ae4();
      }
    }
  }
  FUN_00bfc348(&PTR_DAT_013bbe20,iVar9);
  plVar32 = local_1e8 + local_1e0;
  plVar27 = local_1e8;
joined_r0x00c0cef4:
  if (plVar27 != plVar32) {
    lVar28 = *plVar27;
    lVar24 = *(long *)(lVar28 + 0x28);
    lVar26 = *(long *)(lVar28 + 8);
    if (lVar26 != 0) {
      uVar7 = 0;
LAB_00c0cf14:
      lVar17 = FUN_00f0b6b8(lVar26);
      if (*(char *)(lVar17 + 0x10) == '7') {
        cVar4 = FUN_00eced74();
        if (((cVar4 == '\0') && ((*(ushort *)(lVar17 + 0x12) & 1) == 0)) &&
           (lVar24 == *(long *)(lVar17 + 0x28))) {
          lVar40 = lVar28 + 0x18;
          do {
            lVar18 = lVar40 + -0x18;
            if (lVar40 == 0) {
              lVar18 = 0;
            }
            else if (lVar17 == lVar18) goto LAB_00c0d0b4;
            cVar4 = FUN_00eceafc(lVar18);
            if (cVar4 != '\0') break;
            lVar40 = *(long *)(lVar40 + 8);
          } while( true );
        }
      }
    }
LAB_00c0cf2c:
    FUN_00c03540(&local_230);
    local_1e0 = 0;
    FUN_00c03810(local_280);
    local_148 = 0;
    goto LAB_00c0cf44;
  }
  plVar37 = local_150 + local_148;
  plVar32 = local_1e8;
  for (plVar27 = local_150; local_1e8 = plVar32, plVar27 != plVar37; plVar27 = plVar27 + 1) {
    lVar24 = *plVar27;
    uVar35 = *(undefined8 *)(lVar24 + -0x30);
    uVar30 = *(undefined8 *)(lVar24 + -0x18);
    FUN_00ecdb60(lVar24);
    uVar19 = FUN_00efe4a4();
    while (lVar24 = *(long *)(lVar24 + 8), lVar24 != 0) {
      lVar26 = FUN_00f0b6b8(lVar24);
      if (*(char *)(lVar26 + 0x10) != '7') goto LAB_00c0cf2c;
      cVar4 = FUN_00eced74();
      if ((cVar4 != '\0') || ((*(ushort *)(lVar26 + 0x12) & 1) != 0)) goto LAB_00c0cf2c;
      cVar4 = FUN_00daf514(uVar35,(1 << ((ulong)(*(ushort *)(lVar26 + 0x12) >> 1) & 0x1f)) >> 1,
                           uVar19,lVar26,0);
      if (cVar4 == '\0') goto LAB_00c0cf2c;
      cVar4 = FUN_00daf514(uVar30,(1 << ((ulong)(*(ushort *)(lVar26 + 0x12) >> 1) & 0x1f)) >> 1,
                           uVar19,lVar26,0);
      if (cVar4 == '\0') goto LAB_00c0cf2c;
    }
    plVar32 = local_1e8;
  }
  if (uVar6 == 0) {
LAB_00c0cf44:
    uVar6 = *(uint *)(param_1 + 0x29);
    if (uVar31 < uVar6) {
      do {
        cVar4 = FUN_00c03a80(param_1 + 0x25,param_1[0x28] + (ulong)uVar6 * 8 + -8,local_240);
        if (cVar4 != '\0') {
          *(long *)local_240._0_8_ = -0x10;
          *(int *)(param_1 + 0x26) = *(int *)(param_1 + 0x26) + -1;
          *(int *)((long)param_1 + 0x134) = *(int *)((long)param_1 + 0x134) + 1;
        }
        uVar6 = *(int *)(param_1 + 0x29) - 1;
        *(uint *)(param_1 + 0x29) = uVar6;
      } while (uVar31 < uVar6);
    }
    if (local_250 == param_2) {
      plVar27 = (long *)0x0;
      goto LAB_00c0cfdc;
    }
  }
  else {
    if ((local_1e0 == 0) && (local_148 == 0)) {
      puVar36 = (undefined8 *)param_1[0x3b];
      if (puVar36 == (undefined8 *)param_1[0x3c]) {
        FUN_00c03014(param_1 + 0x3a,&local_250);
        plVar27 = local_250;
      }
      else {
        lVar24 = 0;
        if (puVar36 != (undefined8 *)0x0) {
          *puVar36 = local_250;
          lVar24 = param_1[0x3b];
        }
        param_1[0x3b] = lVar24 + 8;
        plVar27 = local_250;
      }
      goto LAB_00c0cfdc;
    }
    plVar27 = plVar32 + local_1e0;
    if (plVar32 != plVar27) {
      puVar36 = param_1 + 0x3d;
      do {
        while( true ) {
          local_248 = *plVar32;
          cVar4 = FUN_00c03ca0(puVar36,&local_248,local_240);
          if (cVar4 != '\0') break;
          uVar31 = *(uint *)(param_1 + 0x3f);
          iVar9 = *(int *)(param_1 + 0x3e) + 1;
          if ((uint)(iVar9 * 4) < uVar31 * 3) {
            if ((uVar31 - *(int *)((long)param_1 + 500)) - iVar9 <= uVar31 >> 3) goto LAB_00c0d758;
          }
          else {
            uVar31 = uVar31 * 2;
LAB_00c0d758:
            FUN_00c0c028(puVar36,uVar31);
            FUN_00c03ca0(puVar36,&local_248,local_240);
            iVar9 = *(int *)(param_1 + 0x3e) + 1;
          }
          *(int *)(param_1 + 0x3e) = iVar9;
          if (*(long *)local_240._0_8_ != -8) {
            *(int *)((long)param_1 + 500) = *(int *)((long)param_1 + 500) + -1;
          }
          *(long *)local_240._0_8_ = local_248;
          uVar31 = *(uint *)(param_1 + 0x41);
          if (*(uint *)((long)param_1 + 0x20c) <= uVar31) {
            FUN_00ffe354(param_1 + 0x40,param_1 + 0x42,0,8);
            uVar31 = *(uint *)(param_1 + 0x41);
          }
          plVar32 = plVar32 + 1;
          *(long *)(param_1[0x40] + (ulong)uVar31 * 8) = local_248;
          *(int *)(param_1 + 0x41) = *(int *)(param_1 + 0x41) + 1;
          if (plVar27 == plVar32) goto LAB_00c0d668;
        }
        plVar32 = plVar32 + 1;
      } while (plVar27 != plVar32);
    }
LAB_00c0d668:
    plVar27 = local_150 + local_148;
    if (local_150 != plVar27) {
      puVar36 = param_1 + 0x44;
      plVar32 = local_150;
      do {
        local_248 = *plVar32;
        cVar4 = FUN_00c03d48(puVar36,&local_248,local_240);
        if (cVar4 == '\0') {
          uVar31 = *(uint *)(param_1 + 0x46);
          iVar9 = *(int *)(param_1 + 0x45) + 1;
          if ((uint)(iVar9 * 4) < uVar31 * 3) {
            if ((uVar31 - *(int *)((long)param_1 + 0x22c)) - iVar9 <= uVar31 >> 3)
            goto LAB_00c0d72c;
          }
          else {
            uVar31 = uVar31 * 2;
LAB_00c0d72c:
            FUN_00c0c1b4(puVar36,uVar31);
            FUN_00c03d48(puVar36,&local_248,local_240);
            iVar9 = *(int *)(param_1 + 0x45) + 1;
          }
          *(int *)(param_1 + 0x45) = iVar9;
          if (*(long *)local_240._0_8_ != -8) {
            *(int *)((long)param_1 + 0x22c) = *(int *)((long)param_1 + 0x22c) + -1;
          }
          *(long *)local_240._0_8_ = local_248;
          FUN_009bb088(param_1 + 0x47,&local_248);
        }
        plVar32 = plVar32 + 1;
      } while (plVar27 != plVar32);
    }
  }
  FUN_00c07280(param_1 + 3,&local_250);
  plVar27 = local_250;
LAB_00c0cfdc:
  FUN_00bf9a50(&local_50);
  if (local_150 != local_140) {
    free(local_150);
  }
  if (((ulong)local_198 & 1) == 0) {
    operator_delete(local_190);
  }
  if (local_1e8 != local_1d8) {
    free(local_1e8);
  }
  if (((ulong)local_230 & 1) == 0) {
    operator_delete(local_228);
  }
  return plVar27;
}

