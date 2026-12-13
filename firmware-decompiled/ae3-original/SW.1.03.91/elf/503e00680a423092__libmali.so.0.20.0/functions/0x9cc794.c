// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_009cc794
// address: 0x9cc794
// body: available
// range: 0x9cc794-0x9cef6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x009ce2d8) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_009cc794(long param_1,long param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  ulong uVar5;
  undefined1 **ppuVar6;
  long ******pppppplVar7;
  code *pcVar8;
  char cVar9;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 uVar10;
  undefined8 uVar14;
  long *plVar15;
  long lVar16;
  undefined8 *puVar17;
  void *pvVar18;
  void *pvVar19;
  long lVar20;
  long ******pppppplVar21;
  long lVar22;
  long *plVar23;
  long lVar24;
  undefined1 __ptr [8];
  undefined8 uVar25;
  undefined8 uVar26;
  long ****pppplVar27;
  long ******pppppplVar28;
  char extraout_w1;
  ulong uVar29;
  undefined8 *puVar30;
  long *plVar31;
  long *****ppppplVar32;
  long *plVar33;
  ulong extraout_x1;
  ulong extraout_x1_00;
  long lVar34;
  long *******ppppppplVar35;
  long ****pppplVar36;
  long ****pppplVar37;
  int iVar38;
  long lVar39;
  long lVar40;
  long *******ppppppplVar41;
  long ***ppplVar42;
  undefined1 auVar43 [8];
  long *******ppppppplVar44;
  long lVar45;
  undefined1 auVar46 [16];
  long local_2b0;
  uint local_288;
  long ******local_250;
  long ******local_248;
  long ******local_240;
  undefined8 local_238;
  long ******local_230;
  undefined1 local_228 [8];
  undefined8 local_220;
  long ****local_218;
  long *local_210;
  undefined8 local_208;
  uint local_200;
  long local_1f0;
  undefined1 local_1e8;
  undefined4 local_1e4;
  undefined1 *local_1e0;
  uint local_1d8;
  undefined4 local_1d4;
  undefined1 auStack_1d0 [64];
  long *******local_190;
  undefined8 local_188;
  long *******local_180;
  ulong local_178;
  long ******local_170;
  undefined4 local_168;
  undefined8 local_160;
  undefined8 local_158;
  
  uVar14 = FUN_00efe4a4(*(undefined8 *)(param_2 + 0x28));
  *(undefined8 *)(param_1 + 0x2e0) = uVar14;
  FUN_009b65bc(param_1 + 0xb8);
  iVar38 = *(int *)(param_1 + 0x160);
  if (iVar38 == 0) {
    if (*(int *)(param_1 + 0x164) != 0) {
      uVar12 = *(uint *)(param_1 + 0x168);
      uVar29 = (ulong)uVar12;
      if ((uVar12 == 0) || (uVar12 < 0x41)) goto LAB_009cef40;
      operator_delete(*(void **)(param_1 + 0x158));
      *(undefined4 *)(param_1 + 0x168) = 0;
      *(undefined8 *)(param_1 + 0x158) = 0;
      *(undefined4 *)(param_1 + 0x160) = 0;
      *(undefined4 *)(param_1 + 0x164) = 0;
    }
  }
  else {
    uVar12 = *(uint *)(param_1 + 0x168);
    uVar29 = (ulong)uVar12;
    if (((uint)(iVar38 * 4) < uVar12) && (0x40 < uVar12)) {
      if ((iVar38 + -1 == 0) ||
         (uVar11 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar38 + -1) & 0x1f), (int)uVar11 < 0x41)) {
        uVar11 = 0x40;
      }
      else if (uVar12 == uVar11) {
        puVar17 = *(undefined8 **)(param_1 + 0x158);
        *(undefined4 *)(param_1 + 0x160) = 0;
        puVar30 = puVar17 + uVar29 * 2;
        *(undefined4 *)(param_1 + 0x164) = 0;
        for (; puVar17 != puVar30; puVar17 = puVar17 + 2) {
          if (puVar17 != (undefined8 *)0x0) {
            *puVar17 = 0xfffffffffffffff8;
          }
        }
        goto LAB_009cc808;
      }
      operator_delete(*(void **)(param_1 + 0x158));
      uVar12 = (uVar11 << 2) / 3 + 1;
      uVar12 = uVar12 | uVar12 >> 1;
      uVar12 = uVar12 | uVar12 >> 2;
      uVar12 = uVar12 | uVar12 >> 4;
      uVar12 = uVar12 | uVar12 >> 8;
      lVar16 = (ulong)(uVar12 | uVar12 >> 0x10) + 1;
      *(int *)(param_1 + 0x168) = (int)lVar16;
      puVar17 = operator_new(lVar16 * 0x10);
      *(undefined4 *)(param_1 + 0x160) = 0;
      *(undefined8 **)(param_1 + 0x158) = puVar17;
      *(undefined4 *)(param_1 + 0x164) = 0;
      puVar30 = puVar17 + (ulong)*(uint *)(param_1 + 0x168) * 2;
      for (; puVar17 != puVar30; puVar17 = puVar17 + 2) {
        if (puVar17 != (undefined8 *)0x0) {
          *puVar17 = 0xfffffffffffffff8;
        }
      }
    }
    else {
LAB_009cef40:
      puVar30 = *(undefined8 **)(param_1 + 0x158);
      puVar17 = puVar30 + uVar29 * 2;
      for (; puVar30 != puVar17; puVar30 = puVar30 + 2) {
        *puVar30 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(param_1 + 0x160) = 0;
      *(undefined4 *)(param_1 + 0x164) = 0;
    }
  }
LAB_009cc808:
  *(undefined1 *)(param_1 + 0x2d8) = 0;
  plVar15 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                              (*(long **)(param_1 + 8),&DAT_013eff40,1);
  if ((plVar15 != (long *)0x0) &&
     (lVar16 = (**(code **)(*plVar15 + 0x60))(plVar15,&DAT_013eff40), lVar16 != 0)) {
    plVar15 = *(long **)(lVar16 + 0x78);
    *(long **)(param_1 + 0x28) = plVar15;
    if (*(code **)(*plVar15 + 0x10) == (code *)&LAB_009a8aa4) {
      *(undefined8 *)(param_1 + 0x30) = 0;
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1000,0x9cc878);
      (*pcVar8)();
    }
    plVar15 = (long *)(**(code **)(*plVar15 + 0x10))(plVar15,param_2);
    *(long **)(param_1 + 0x30) = plVar15;
    uVar14 = 0;
    if (*(code **)(*plVar15 + 0x38) != (code *)&LAB_005c4100) {
      uVar14 = (**(code **)(*plVar15 + 0x38))();
      plVar15 = *(long **)(param_1 + 0x30);
    }
    *(undefined8 *)(param_1 + 0x38) = uVar14;
    uVar14 = 0;
    if (*(code **)(*plVar15 + 0x70) != (code *)&LAB_005bb30c) {
      uVar14 = (**(code **)(*plVar15 + 0x70))(plVar15);
    }
    *(undefined8 *)(param_1 + 0x40) = uVar14;
  }
  puVar17 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar17 == (code *)&LAB_005ce910) {
    puVar30 = (undefined8 *)puVar17[1];
    if (puVar30 == (undefined8 *)puVar17[2]) goto LAB_009cc9b8;
    if ((undefined *)*puVar30 != &DAT_013f8218) {
      do {
        puVar30 = puVar30 + 2;
        if ((undefined8 *)puVar17[2] == puVar30) goto LAB_009cc9b8;
      } while ((undefined *)*puVar30 != &DAT_013f8218);
    }
    plVar15 = (long *)puVar30[1];
  }
  else {
    plVar15 = (long *)(**(code **)*puVar17)(puVar17,&DAT_013f8218);
  }
  lVar16 = (**(code **)(*plVar15 + 0x60))(plVar15,&DAT_013f8218);
  puVar17 = *(undefined8 **)(param_1 + 8);
  *(long *)(param_1 + 0x50) = lVar16 + 0xe8;
  if (*(code **)*puVar17 == (code *)&LAB_005ce910) {
    puVar30 = (undefined8 *)puVar17[1];
    if (puVar30 == (undefined8 *)puVar17[2]) goto LAB_009cc9b8;
    if ((undefined *)*puVar30 != &DAT_013f8538) {
      do {
        puVar30 = puVar30 + 2;
        if ((undefined8 *)puVar17[2] == puVar30) goto LAB_009cc9b8;
      } while ((undefined *)*puVar30 != &DAT_013f8538);
    }
    plVar15 = (long *)puVar30[1];
  }
  else {
    plVar15 = (long *)(**(code **)*puVar17)(puVar17,&DAT_013f8538);
  }
  uVar14 = (**(code **)(*plVar15 + 0x60))(plVar15,&DAT_013f8538);
  uVar14 = FUN_00e3bbdc(uVar14,param_2);
  *(undefined8 *)(param_1 + 0x48) = uVar14;
  puVar17 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar17 == (code *)&LAB_005ce910) {
    puVar30 = (undefined8 *)puVar17[1];
    if (puVar30 == (undefined8 *)puVar17[2]) goto LAB_009cc9b8;
    if ((undefined *)*puVar30 != &DAT_013f5430) {
      do {
        puVar30 = puVar30 + 2;
        if ((undefined8 *)puVar17[2] == puVar30) goto LAB_009cc9b8;
      } while ((undefined *)*puVar30 != &DAT_013f5430);
    }
    plVar15 = (long *)puVar30[1];
  }
  else {
    plVar15 = (long *)(**(code **)*puVar17)(puVar17,&DAT_013f5430);
  }
  lVar16 = (**(code **)(*plVar15 + 0x60))(plVar15,&DAT_013f5430);
  *(long *)(param_1 + 0x58) = lVar16 + 0x28;
  pvVar18 = operator_new(0x178);
  FUN_009b71dc(pvVar18,param_2,*(undefined8 *)(param_1 + 0x58),0);
  puVar17 = *(undefined8 **)(param_1 + 0x68);
  *(void **)(param_1 + 0x68) = pvVar18;
  if (puVar17 == (undefined8 *)0x0) {
    pvVar19 = operator_new(8);
    FUN_00d510c8(pvVar19,param_2,pvVar18,*(undefined8 *)(param_1 + 0x58));
    pvVar18 = *(void **)(param_1 + 0x60);
    *(void **)(param_1 + 0x60) = pvVar19;
    if (pvVar18 != (void *)0x0) goto LAB_009ccba4;
    cVar9 = FUN_00e78644(param_2 + 0x70,0x22);
    if (cVar9 == '\0') goto LAB_009ccc7c;
LAB_009ccbd0:
    puVar17 = *(undefined8 **)(param_1 + 8);
    *(char *)(param_1 + 0x2d9) = cVar9;
    pcVar8 = *(code **)*puVar17;
    if (pcVar8 == (code *)&LAB_005ce910) goto LAB_009ccbec;
LAB_009ccca8:
    plVar15 = (long *)(*pcVar8)(puVar17,&DAT_013f5849);
    lVar16 = (**(code **)(*plVar15 + 0x60))(plVar15,&DAT_013f5849);
    uVar14 = *(undefined8 *)(lVar16 + 0x28);
  }
  else {
    if ((void *)puVar17[0x1b] != (void *)puVar17[0x1c]) {
      free((void *)puVar17[0x1c]);
    }
    if ((void *)puVar17[7] != (void *)puVar17[8]) {
      free((void *)puVar17[8]);
    }
    operator_delete((void *)puVar17[3]);
    if (*(int *)(puVar17 + 2) != 0) {
      local_220 = (undefined1 *)((long)&uRam0000000000000000 + 2);
      local_228 = (undefined1  [8])&PTR_LAB_013a5a90;
      local_188 = (long *******)((long)&uRam0000000000000000 + 2);
      local_190 = (long *******)&PTR_LAB_013a5a90;
      local_218 = (long ****)0x0;
      local_208 = 0;
      local_180 = (long *******)0x0;
      local_170 = (long ******)0x0;
      local_210 = (long *)&DAT_fffffffffffffff8;
      local_178 = 0xfffffffffffffff0;
      puVar30 = (undefined8 *)*puVar17;
      puVar1 = puVar30 + (ulong)*(uint *)(puVar17 + 2) * 5;
      for (; puVar30 != puVar1; puVar30 = puVar30 + 5) {
        *puVar30 = &PTR_LAB_01395280;
        lVar16 = puVar30[3];
        if ((lVar16 != 0 && lVar16 != -8) && (lVar16 != -0x10)) {
          FUN_00f0f6e0(puVar30 + 1);
        }
      }
      local_190 = (long *******)&PTR_LAB_01395280;
      FUN_0066f890(&local_188);
      local_228 = (undefined1  [8])&PTR_LAB_01395280;
      FUN_0066f890(&local_220);
    }
    operator_delete((void *)*puVar17);
    operator_delete(puVar17);
    uVar14 = *(undefined8 *)(param_1 + 0x68);
    pvVar19 = operator_new(8);
    FUN_00d510c8(pvVar19,param_2,uVar14,*(undefined8 *)(param_1 + 0x58));
    pvVar18 = *(void **)(param_1 + 0x60);
    *(void **)(param_1 + 0x60) = pvVar19;
    if (pvVar18 != (void *)0x0) {
LAB_009ccba4:
      FUN_00d4bfe0(pvVar18);
      operator_delete(pvVar18);
    }
    cVar9 = FUN_00e78644(param_2 + 0x70,0x22);
    if (cVar9 != '\0') goto LAB_009ccbd0;
LAB_009ccc7c:
    uVar10 = FUN_00e78644(param_2 + 0x70,0x11);
    puVar17 = *(undefined8 **)(param_1 + 8);
    *(undefined1 *)(param_1 + 0x2d9) = uVar10;
    pcVar8 = *(code **)*puVar17;
    if (pcVar8 != (code *)&LAB_005ce910) goto LAB_009ccca8;
LAB_009ccbec:
    puVar30 = (undefined8 *)puVar17[1];
    if (puVar30 == (undefined8 *)puVar17[2]) {
LAB_009cc9b8:
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1000,0x9cc9c4);
      (*pcVar8)();
    }
    if ((undefined *)*puVar30 != &DAT_013f5849) {
      do {
        puVar30 = puVar30 + 2;
        if ((undefined8 *)puVar17[2] == puVar30) goto LAB_009cc9b8;
      } while ((undefined *)*puVar30 != &DAT_013f5849);
    }
    lVar16 = (**(code **)(*(long *)puVar30[1] + 0x60))((long *)puVar30[1],&DAT_013f5849);
    uVar14 = *(undefined8 *)(lVar16 + 0x28);
  }
  if (DAT_013e8958 == '\0') {
LAB_009cd378:
    cVar9 = *(char *)(param_1 + 0x2d9);
  }
  else {
    cVar9 = FUN_00ddef10(uVar14,param_2,*(undefined8 *)(param_1 + 0x60));
    if (cVar9 == '\0') {
      cVar9 = FUN_00ddf1b8(uVar14,param_2,*(undefined8 *)(param_1 + 0x60));
      if (cVar9 != '\0') {
        FUN_00ec7e10(param_2,".unlikely",9);
      }
      goto LAB_009cd378;
    }
    FUN_00ec7e10(param_2,&DAT_012927a0,4);
    cVar9 = *(char *)(param_1 + 0x2d9);
  }
  if ((((cVar9 == '\0') && (cVar9 = FUN_00ddf480(uVar14), cVar9 == '\0')) &&
      (lVar16 = *(long *)(param_1 + 0x38), lVar16 != 0)) && (*(int *)(lVar16 + 0x20) != 0)) {
    lVar22 = *(long *)(param_2 + 0x50);
    if (lVar22 == 0) goto LAB_009ccd08;
    lVar20 = lVar22 + -0x18;
    local_288 = 0;
    if (lVar20 != 0) {
      lVar34 = *(long *)(lVar22 + 8);
      lVar39 = lVar20;
      local_288 = 0;
      if (lVar34 != *(long *)(lVar22 + 0x20) + 0x48) {
        do {
          lVar39 = lVar20;
          if (lVar34 == 0) break;
          lVar39 = lVar34 + -0x18;
          uVar12 = FUN_00cc53fc(lVar20,lVar16 + 0x18);
          local_288 = local_288 | uVar12 & 0xff;
          if (lVar39 == 0) goto LAB_009ccd0c;
          plVar15 = (long *)(lVar34 + 0x20);
          lVar34 = *(long *)(lVar34 + 8);
          lVar20 = lVar39;
        } while (lVar34 != *plVar15 + 0x48);
      }
      uVar12 = FUN_00cc53fc(lVar39,lVar16 + 0x18);
      local_288 = local_288 | uVar12 & 0xff;
    }
  }
  else {
LAB_009ccd08:
    local_288 = 0;
  }
LAB_009ccd0c:
  uVar12 = FUN_009bbda0(param_1,param_2);
  local_288 = uVar12 & 0xff | local_288;
  if (DAT_013e8f18 == '\0') {
    if (((*(long *)(param_1 + 0x28) == 0) ||
        ((*(byte *)(*(long *)(param_1 + 0x28) + 0x2a0) >> 1 & 1) == 0)) ||
       ((*(long *)(param_1 + 0x38) == 0 || (*(char *)(*(long *)(param_1 + 0x38) + 0x30) != '\0'))))
    {
      uVar12 = 0;
    }
    else {
      uVar12 = 0;
      lVar16 = *(long *)(param_2 + 0x50);
      if (lVar16 != param_2 + 0x48) {
        uVar12 = 0;
        do {
          if (lVar16 == 0) {
            ppppplVar32 = (long *****)0x0;
          }
          else {
            ppppplVar32 = (long *****)(lVar16 + -0x18);
          }
          lVar22 = FUN_00e7d0bc(ppppplVar32);
          if ((*(char *)(lVar22 + 0x10) == '\x1a') && ((*(uint *)(lVar22 + 0x14) & 0xfffffff) == 3))
          {
            lVar20 = *(long *)(lVar22 + -0x48);
            if ((*(long *)(lVar20 + 8) != 0) &&
               ((*(long *)(*(long *)(lVar20 + 8) + 8) == 0 &&
                ((byte)(*(char *)(lVar20 + 0x10) - 0x24U) < 0x12)))) {
              uVar25 = *(undefined8 *)(lVar22 + -0x18);
              uVar14 = *(undefined8 *)(lVar22 + -0x30);
              lVar22 = FUN_00e7d0bc(ppppplVar32);
              if ((*(long *)(lVar22 + 0x30) != 0) || (*(short *)(lVar22 + 0x12) < 0)) {
                lVar39 = FUN_00efc268(lVar22,0xf);
                if (lVar39 != 0) goto LAB_009ce5e4;
              }
              iVar38 = 0x1b;
              local_190 = &local_250;
              local_188 = &local_248;
              cVar9 = FUN_009be870(&local_190,lVar20);
              if (cVar9 == '\0') {
                local_190 = &local_250;
                local_188 = &local_248;
                cVar9 = FUN_009be92c(&local_190,lVar20);
                if (cVar9 == '\0') goto LAB_009ce5e4;
                iVar38 = 0x1c;
              }
              cVar9 = FUN_009b5528(CONCAT71(local_250._1_7_,(char)local_250));
              if (cVar9 != '\0') {
                cVar9 = FUN_009b5528(local_248);
                if (cVar9 != '\0') {
                  uVar26 = FUN_00e7ced4(ppppplVar32);
                  auVar46 = FUN_00f0c9c8(ppppplVar32);
                  local_188 = (long *******)0x12927b8;
                  local_180 = (long *******)CONCAT62(local_180._2_6_,0x305);
                  pppplVar36 = ppppplVar32[7];
                  pppplVar27 = ppppplVar32[4];
                  if ((pppplVar27 == pppplVar36 + 9) ||
                     (pppplVar37 = pppplVar27 + -3, pppplVar27 == (long ****)0x0)) {
                    pppplVar37 = (long ****)0x0;
                  }
                  local_190 = (long *******)local_228;
                  _local_228 = auVar46;
                  ppppppplVar41 = operator_new(0x40);
                  FUN_00e7e364(ppppppplVar41,uVar26,&local_190,pppplVar36,pppplVar37);
                  FUN_00780f44(lVar22 + -0x48,CONCAT71(local_250._1_7_,(char)local_250));
                  FUN_00ecdbac(lVar20);
                  if (iVar38 == 0x1b) {
                    FUN_00780f44(lVar22 + -0x18,ppppppplVar41);
                  }
                  else {
                    FUN_00780f44(lVar22 + -0x30,ppppppplVar41);
                  }
                  local_178 = FUN_00e7ced4(ppppppplVar41);
                  pppppplVar21 = local_248;
                  local_180 = ppppppplVar41 + 5;
                  local_190 = (long *******)0x0;
                  local_170 = (long ******)0x0;
                  local_168 = 0;
                  local_160 = 0;
                  local_158 = 0;
                  local_188 = ppppppplVar41;
                  lVar20 = FUN_00f0bbf8(0x38,3);
                  FUN_00ed2624(lVar20,uVar25,uVar14,pppppplVar21,0);
                  ppppppplVar35 = local_180;
                  local_218 = (long ****)CONCAT62(local_218._2_6_,0x101);
                  if (local_188 != (long *******)0x0) {
                    FUN_00e7cee0(local_188 + 5,lVar20);
                    pppppplVar21 = *ppppppplVar35;
                    *(long *******)(lVar20 + 0x18) = pppppplVar21;
                    *(long ********)(lVar20 + 0x20) = ppppppplVar35;
                    pppppplVar21[1] = (long *****)(lVar20 + 0x18);
                    *ppppppplVar35 = (long ******)(lVar20 + 0x18);
                  }
                  FUN_00f115ec(lVar20,local_228,1);
                  if (local_190 != (long *******)0x0) {
                    local_240 = (long ******)local_190;
                    pppppplVar21 = (long ******)(lVar20 + 0x30);
                    FUN_00ef4498(&local_240,local_190,2);
                    if ((long *******)pppppplVar21 == &local_240) {
                      if (local_240 != (long ******)0x0) {
                        FUN_00ef1b74(&local_240);
                      }
                    }
                    else {
                      if (*(long *)(lVar20 + 0x30) != 0) {
                        FUN_00ef1b74(pppppplVar21);
                      }
                      *(long *******)(lVar20 + 0x30) = local_240;
                      if (local_240 != (long ******)0x0) {
                        FUN_00ef4ba0(&local_240,local_240,pppppplVar21);
                      }
                    }
                    if (local_190 != (long *******)0x0) {
                      FUN_00ef1b74(&local_190);
                    }
                  }
                  pppppplVar21 = local_248;
                  if (0x17 < *(byte *)(local_248 + 2)) {
                    FUN_00ecdb74(local_248);
                    FUN_00ecdbfc(pppppplVar21,lVar20);
                  }
                  uVar26 = uVar25;
                  if (iVar38 == 0x1c) {
                    uVar26 = uVar14;
                    uVar14 = uVar25;
                  }
                  auVar46 = FUN_00e7d928(uVar26);
                  local_190 = auVar46._0_8_;
                  while (local_190 != (long *******)auVar46._8_8_) {
                    uVar29 = (ulong)*(uint *)((long)local_190 + 0x14) & 0xfffffff;
                    iVar38 = (int)uVar29;
                    while (iVar38 != 0) {
                      uVar5 = (ulong)*(uint *)(local_190 + 7);
                      pppppplVar21 = (long ******)(local_190 + uVar29 * -3);
                      if ((*(byte *)((long)local_190 + 0x17) >> 6 & 1) == 0) {
                        pppppplVar28 = pppppplVar21 + uVar5 * 3;
                        iVar38 = 0;
                        while (ppppplVar32 != pppppplVar28[1]) {
                          iVar38 = iVar38 + 1;
                          pppppplVar28 = pppppplVar28 + 1;
                          if ((int)uVar29 == iVar38) goto LAB_009ce944;
                        }
                      }
                      else {
                        pppppplVar21 = local_190[-1];
                        iVar38 = 0;
                        pppppplVar28 = pppppplVar21 + uVar5 * 3;
                        while (ppppplVar32 != pppppplVar28[1]) {
                          iVar38 = iVar38 + 1;
                          pppppplVar28 = pppppplVar28 + 1;
                          if ((int)uVar29 == iVar38) goto LAB_009ce944;
                        }
                      }
                      if (iVar38 < 0) break;
                      pppppplVar21[(long)iVar38 + uVar5 * 3 + 1] = (long *****)ppppppplVar41;
                      uVar29 = (ulong)*(uint *)((long)local_190 + 0x14) & 0xfffffff;
                      iVar38 = (int)uVar29;
                    }
LAB_009ce944:
                    FUN_009b8328(&local_190);
                  }
                  auVar46 = FUN_00e7d928(uVar14);
                  ppppppplVar35 = auVar46._0_8_;
                  while (local_190 = ppppppplVar35, ppppppplVar35 != auVar46._8_8_) {
                    uVar14 = FUN_009b72dc(ppppppplVar35,ppppplVar32);
                    FUN_0078117c(ppppppplVar35,uVar14,ppppppplVar41);
                    FUN_009b8328(&local_190);
                    ppppppplVar35 = local_190;
                  }
                  cVar9 = FUN_00efc474(lVar22,&local_240,local_228);
                  if (cVar9 != '\0') {
                    local_190 = (long *******)FUN_00f0e9b0(lVar22);
                    uVar14 = FUN_00eec12c(&local_190,(ulong)local_240 & 0xffffffff,
                                          (ulong)local_228 & 0xffffffff);
                    FUN_00efbf54(lVar22,2,uVar14);
                    local_190 = (long *******)FUN_00f0e9b0(lVar20);
                    uVar14 = FUN_00eec12c(&local_190,(ulong)local_240 & 0xffffffff,
                                          (ulong)local_228 & 0xffffffff);
                    FUN_00efbf54(lVar20,2,uVar14);
                  }
                  uVar12 = 1;
                  *(undefined1 *)(param_1 + 0x2d8) = 1;
                }
              }
            }
          }
LAB_009ce5e4:
          local_2b0 = param_2 + 0x48;
          lVar16 = *(long *)(lVar16 + 8);
        } while (local_2b0 != lVar16);
      }
    }
    local_288 = uVar12 | local_288;
  }
  local_2b0 = param_2 + 0x48;
  uVar12 = FUN_00cb4370(param_2,0,0);
  local_288 = uVar12 & 0xff | local_288;
  do {
    uVar12 = 0;
    if (*(long *)(param_2 + 0x50) != local_2b0) {
      lVar16 = *(long *)(param_2 + 0x50);
      do {
        lVar22 = *(long *)(lVar16 + 8);
        plVar15 = (long *)(lVar16 + 0x10);
        uVar11 = 0;
        local_250._0_1_ = '\0';
        FUN_009bf9b0(param_1 + 0x78);
        plVar31 = *(long **)(lVar16 + 0x18);
        *(long **)(param_1 + 0x70) = plVar31;
        while (plVar15 != plVar31) {
          *(long *)(param_1 + 0x70) = plVar31[1];
          uVar13 = FUN_009ca268(param_1,plVar31 + -3,&local_250);
          uVar11 = uVar11 | uVar13 & 0xff;
          if ((char)local_250 != '\0') {
            uVar12 = 1;
            goto joined_r0x009cceac;
          }
          plVar31 = *(long **)(param_1 + 0x70);
        }
LAB_009cce1c:
        lVar20 = *(long *)(param_1 + 0x38);
        uVar13 = 1;
joined_r0x009cce24:
        if (lVar20 == 0) {
          uVar13 = 0;
          goto LAB_009cce74;
        }
        if (uVar13 != 0) goto code_r0x009cce2c;
        lVar39 = lVar16 + -0x18;
        lVar20 = FUN_00e7d0bc(lVar39);
        uVar13 = 0;
        if (*(char *)(lVar20 + 0x10) != '\x19') goto LAB_009cce74;
        uVar29 = (ulong)*(uint *)(lVar20 + 0x14) & 0xfffffff;
        if (((int)uVar29 == 0) || (lVar34 = *(long *)(lVar20 + uVar29 * -0x18), lVar34 == 0)) {
          lVar34 = *(long *)(lVar16 + 0x18);
          while( true ) {
            if (lVar34 == 0) {
              cVar9 = FUN_009b74d8(0);
            }
            else {
              cVar9 = FUN_009b74d8(lVar34 + -0x18);
            }
            if (cVar9 == '\0') break;
            lVar34 = *(long *)(lVar34 + 8);
          }
          uVar13 = 0;
          if ((lVar34 == 0) || (lVar20 != lVar34 + -0x18)) goto LAB_009cce74;
          uVar14 = *(undefined8 *)(lVar16 + 0x20);
          local_190 = &local_170;
          local_220 = &DAT_400000000;
          local_180 = (long *******)((long)&uRam0000000000000000 + 4);
          local_178 = local_178 & 0xffffffff00000000;
          local_240 = *(long *******)(lVar16 + -0x10);
          local_228 = (undefined1  [8])&local_218;
          local_188 = local_190;
          FUN_009bb0e4(&local_240);
          local_248 = local_240;
          while (local_248 != (long ******)0x0) {
            lVar34 = FUN_00f0b6b8();
            ppppppplVar41 = (long *******)FUN_005deaf0(&local_190,*(undefined8 *)(lVar34 + 0x28));
            pppppplVar21 = local_248;
            if (local_190 == local_188) {
              ppppppplVar35 = local_190 + ((ulong)local_180 >> 0x20);
            }
            else {
              ppppppplVar35 = local_188 + ((ulong)local_180 & 0xffffffff);
            }
            if (ppppppplVar41 != ppppppplVar35) {
              pppppplVar28 = *ppppppplVar41;
              while (((long)pppppplVar28 + 2U < 2 &&
                     (ppppppplVar41 = ppppppplVar41 + 1, ppppppplVar41 != ppppppplVar35))) {
                pppppplVar28 = *ppppppplVar41;
              }
            }
            if (extraout_w1 != '\0') {
              lVar34 = FUN_00f0b6b8(local_248);
              puVar17 = (undefined8 *)(*(long *)(lVar34 + 0x28) + 0x28);
              puVar30 = (undefined8 *)*puVar17;
              do {
                while( true ) {
                  puVar30 = (undefined8 *)*puVar30;
                  if (puVar17 == puVar30) goto LAB_009cdcb4;
                  if (puVar30 != (undefined8 *)0x0) break;
                  cVar9 = FUN_009b74d8(0);
                  if (cVar9 == '\0') {
                    /* WARNING: Does not return */
                    pcVar8 = (code *)SoftwareBreakpoint(1000,0x9cdfbc);
                    (*pcVar8)();
                  }
                }
                pppppplVar28 = (long ******)(puVar30 + -3);
                cVar9 = FUN_009b74d8(pppppplVar28);
              } while (cVar9 != '\0');
              if ((*(char *)(puVar30 + -1) == 'O') && (local_240 = pppppplVar28, puVar30[-2] == 0))
              {
                cVar9 = (**(code **)(**(long **)(param_1 + 0x38) + 0x548))
                                  (*(long **)(param_1 + 0x38),pppppplVar28);
                if ((cVar9 != '\0') &&
                   (cVar9 = FUN_009aaca4(uVar14,pppppplVar28,lVar20,*(undefined8 *)(param_1 + 0x38),
                                         0), cVar9 != '\0')) {
                  if (local_220._4_4_ <= (uint)local_220) {
                    FUN_00ffe354(local_228,&local_218,0,8);
                  }
                  *(long *******)((long)local_228 + (ulong)(uint)local_220 * 8) = local_240;
                  local_220 = (undefined1 *)CONCAT44(local_220._4_4_,(uint)local_220 + 1);
                }
                goto LAB_009cdcb8;
              }
LAB_009cdcb4:
              local_248 = pppppplVar21;
            }
LAB_009cdcb8:
            local_248 = (long ******)local_248[1];
            FUN_009bb0e4(&local_248);
          }
          if (local_190 != local_188) {
            free(local_188);
          }
joined_r0x009cda70:
          if ((uint)local_220 == 0) {
LAB_009cdcf8:
            uVar13 = 0;
          }
          else {
            uVar4 = (uint)local_220 - 1;
            uVar13 = 0;
            lVar34 = 0;
            while( true ) {
              uVar14 = *(undefined8 *)(*(long *)((long)local_228 + lVar34) + 0x28);
              lVar40 = FUN_00e7d0bc(uVar14);
              if (((*(char *)(lVar40 + 0x10) == '\x1a') &&
                  ((*(uint *)(lVar40 + 0x14) & 0xfffffff) == 1)) &&
                 ((*(long *)(lVar40 + -0x18) != 0 && (lVar39 == *(long *)(lVar40 + -0x18))))) {
                uVar13 = *(uint *)(lVar40 + 0x14) & 0xfffffff;
                FUN_00cacdec(lVar20,lVar39,uVar14,0);
                *(char *)(param_1 + 0x2d8) = (char)uVar13;
                do {
                  cVar9 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(0x13bac18,0x10);
                  if (bVar3) {
                    cVar9 = ExclusiveMonitorsStatus();
                    DAT_013bac18 = DAT_013bac18 + 1;
                  }
                } while (cVar9 != '\0');
                if (DAT_013bac1c == '\0') {
                  FUN_01002ae4(&PTR_s_codegenprepare_013bac00);
                }
              }
              if (lVar34 + 8 == ((ulong)uVar4 + 1) * 8) break;
              lVar34 = lVar34 + 8;
            }
            if ((uVar13 != 0) && (*(short *)(lVar16 + -6) == 0)) {
              local_190 = *(long ********)(lVar16 + -0x10);
              FUN_009bb0e4(&local_190);
              if (local_190 == (long *******)0x0) {
                FUN_00e7e2e0(lVar39);
              }
            }
          }
          if (local_228 != (undefined1  [8])&local_218) {
            free((void *)local_228);
          }
        }
        else {
          if (*(char *)(lVar34 + 0x10) == 'H') {
            lVar40 = *(long *)(lVar34 + -0x18);
            if (*(char *)(lVar40 + 0x10) != 'N') goto LAB_009cce74;
            lVar45 = lVar34;
          }
          else {
            if (*(char *)(lVar34 + 0x10) != 'N') goto LAB_009cce74;
            lVar45 = 0;
            lVar40 = lVar34;
          }
          uVar13 = 0;
          if (lVar39 != *(long *)(lVar40 + 0x28)) goto LAB_009cce74;
          lVar34 = *(long *)(lVar16 + 0x18);
          do {
            lVar34 = *(long *)(lVar34 + 8);
            if (lVar34 == 0) {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(1000,0x9cdd08);
              (*pcVar8)();
            }
          } while ((((*(char *)(lVar34 + -8) == 'O') &&
                    (lVar24 = *(long *)(lVar34 + -0x30), lVar24 != 0)) &&
                   (*(char *)(lVar24 + 0x10) == '\0')) &&
                  (((*(byte *)(lVar24 + 0x21) >> 5 & 1) != 0 &&
                   (*(int *)(lVar24 + 0x24) - 0x22U < 4))));
          if (lVar45 == lVar34 + -0x18) {
            lVar34 = *(long *)(lVar34 + 8);
            uVar13 = 0;
            if (lVar34 == 0) goto LAB_009cce74;
          }
          uVar13 = 0;
          if (lVar20 == lVar34 + -0x18) {
            uVar14 = *(undefined8 *)(lVar16 + 0x20);
            local_220 = &DAT_400000000;
            uVar13 = *(uint *)(lVar40 + 0x14) & 0xfffffff;
            local_228 = (undefined1  [8])&local_218;
            if (uVar13 == 0) goto LAB_009cdcf8;
            lVar45 = ((ulong)(uVar13 - 1) + 1) * 8;
            lVar34 = 0;
            do {
              while( true ) {
                bVar2 = *(byte *)(lVar40 + 0x17) & 0x40;
                if (bVar2 == 0) {
                  ppppppplVar41 =
                       *(long ********)
                        (lVar40 + ((ulong)*(uint *)(lVar40 + 0x14) & 0xfffffff) * -0x18 + lVar34 * 3
                        );
                  cVar9 = *(char *)(ppppppplVar41 + 2);
                }
                else {
                  ppppppplVar41 = *(long ********)(*(long *)(lVar40 + -8) + lVar34 * 3);
                  cVar9 = *(char *)(ppppppplVar41 + 2);
                }
                if (cVar9 == 'O') break;
LAB_009cd940:
                lVar34 = lVar34 + 8;
                if (lVar34 == lVar45) goto LAB_009cda64;
              }
              local_190 = ppppppplVar41;
              if ((ppppppplVar41[1] == (long ******)0x0) || (ppppppplVar41[1][1] != (long *****)0x0)
                 ) goto LAB_009cd940;
              if (bVar2 == 0) {
                lVar24 = lVar40 + ((ulong)*(uint *)(lVar40 + 0x14) & 0xfffffff) * -0x18;
              }
              else {
                lVar24 = *(long *)(lVar40 + -8);
              }
              if (ppppppplVar41[5] !=
                  *(long *******)(lVar24 + lVar34 + (ulong)*(uint *)(lVar40 + 0x38) * 0x18 + 8))
              goto LAB_009cd940;
              pcVar8 = *(code **)(**(long **)(param_1 + 0x38) + 0x548);
              if (((pcVar8 == (code *)&LAB_0062b234) ||
                  (cVar9 = (*pcVar8)(*(long **)(param_1 + 0x38),ppppppplVar41), cVar9 == '\0')) ||
                 (cVar9 = FUN_009aaca4(uVar14,ppppppplVar41,lVar20,*(undefined8 *)(param_1 + 0x38),0
                                      ), cVar9 == '\0')) goto LAB_009cd940;
              if (local_220._4_4_ <= (uint)local_220) {
                FUN_00ffe354(local_228,&local_218,0,8);
              }
              lVar34 = lVar34 + 8;
              *(long ********)((long)local_228 + (ulong)(uint)local_220 * 8) = local_190;
              local_220 = (undefined1 *)CONCAT44(local_220._4_4_,(uint)local_220 + 1);
            } while (lVar34 != lVar45);
LAB_009cda64:
            goto joined_r0x009cda70;
          }
        }
LAB_009cce74:
        uVar12 = uVar12 | uVar13 & 0xff | uVar11;
        if (((char)local_250 != '\0') || (lVar16 = lVar22, lVar22 == local_2b0)) break;
      } while( true );
    }
joined_r0x009cceac:
    if ((DAT_013e9368 != '\0') && (*(int *)(param_1 + 0x2c8) != 0)) {
      local_220 = &DAT_100000000;
      local_200 = 0;
      local_210 = (long *)0x0;
      local_208 = 0;
      local_1e8 = 0;
      local_1e4 = 0;
      local_228 = (undefined1  [8])&local_218;
      local_1f0 = param_2;
      FUN_00ebc7f4(local_228);
      if (*(int *)(param_1 + 0x2c8) == 0) {
        plVar15 = (long *)(*(long *)(param_1 + 0x2c0) + (ulong)*(uint *)(param_1 + 0x2d0) * 0x98);
        plVar31 = plVar15;
      }
      else {
        plVar15 = *(long **)(param_1 + 0x2c0);
        plVar31 = plVar15 + (ulong)*(uint *)(param_1 + 0x2d0) * 0x13;
        if (plVar15 == plVar31) {
          plVar15 = plVar31;
        }
        else {
          if (*plVar15 != -8) {
            if (*plVar15 != -0x10) goto LAB_009cd568;
          }
          do {
            do {
              plVar15 = plVar15 + 0x13;
              if (plVar31 == plVar15) goto LAB_009cd568;
            } while (*plVar15 == -8);
          } while (*plVar15 == -0x10);
        }
      }
LAB_009cd568:
      lVar16 = param_1 + 0x170;
      uVar11 = 0;
      plVar23 = local_210;
joined_r0x009cd580:
      local_210 = plVar23;
      if (plVar31 != plVar15) {
        local_188 = (long *******)0x1000000000;
        puVar17 = (undefined8 *)plVar15[1];
        puVar30 = puVar17 + *(uint *)(plVar15 + 2);
        local_190 = (long *******)&local_180;
        if (puVar17 != puVar30) {
LAB_009cd5b8:
          do {
            local_248 = (long ******)*puVar17;
            plVar23 = (long *)FUN_009b6720(lVar16);
            pppppplVar21 = local_248;
            lVar20 = *(long *)(param_1 + 0x170);
            lVar22 = *(long *)(param_1 + 0x178);
            if (lVar20 == lVar22) {
              plVar33 = (long *)(lVar20 + (ulong)*(uint *)(param_1 + 0x184) * 8);
              if (plVar23 == plVar33) goto LAB_009cdd50;
              if (*plVar23 + 2U < 2) goto LAB_009cd7c8;
LAB_009cd7b8:
              plVar33 = (long *)(lVar20 + (ulong)*(uint *)(param_1 + 0x184) * 8);
            }
            else {
              plVar33 = (long *)(lVar22 + (ulong)*(uint *)(param_1 + 0x180) * 8);
              if (plVar23 == plVar33) {
LAB_009cdd50:
                plVar33 = plVar23;
              }
              else {
                if (*plVar23 + 2U < 2) {
LAB_009cd7c8:
                  do {
                    plVar23 = plVar23 + 1;
                    if (plVar23 == plVar33) break;
                  } while (*plVar23 + 2U < 2);
                  if (lVar20 == lVar22) goto LAB_009cd7b8;
                }
                plVar33 = (long *)(lVar22 + (ulong)*(uint *)(param_1 + 0x180) * 8);
              }
            }
            if (((plVar33 == plVar23) && (*(char *)(local_248 + 2) == '?')) &&
               (lVar22 = FUN_009b5850(local_248), *plVar15 == lVar22)) {
              ppppppplVar41 = local_190 + ((ulong)local_188 & 0xffffffff);
              if (local_190 != ppppppplVar41) {
                ppppppplVar35 = local_190;
                while (cVar9 = FUN_00eb716c(local_228,pppppplVar21,*ppppppplVar35), cVar9 == '\0') {
                  cVar9 = FUN_00eb716c(local_228,*ppppppplVar35,local_248);
                  if (cVar9 != '\0') {
                    FUN_00f11284(local_248,*ppppppplVar35);
                    FUN_007a2e38(&local_240,lVar16,local_248);
                    FUN_00ecdb74(local_248);
                    goto LAB_009cd6b8;
                  }
                  ppppppplVar35 = ppppppplVar35 + 1;
                  if (ppppppplVar41 == ppppppplVar35) goto LAB_009cd7f4;
                  pppppplVar21 = local_248;
                }
                FUN_00f11284(*ppppppplVar35,local_248);
                FUN_007a2e38(&local_240,lVar16,*ppppppplVar35);
                FUN_00ecdb74(*ppppppplVar35);
                *ppppppplVar35 = local_248;
LAB_009cd6b8:
                puVar17 = puVar17 + 1;
                uVar11 = 1;
                if (puVar30 == puVar17) break;
                goto LAB_009cd5b8;
              }
LAB_009cd7f4:
              FUN_007579c0(&local_190,&local_248);
            }
            puVar17 = puVar17 + 1;
          } while (puVar30 != puVar17);
          if ((long ********)local_190 != &local_180) {
            free(local_190);
          }
        }
        plVar33 = plVar15 + 0x13;
        do {
          plVar15 = plVar33;
          plVar23 = local_210;
          if (plVar31 == plVar15) break;
          plVar33 = plVar15 + 0x13;
        } while ((*plVar15 == -8) || (*plVar15 == -0x10));
        goto joined_r0x009cd580;
      }
      if (local_200 == 0) {
LAB_009cd764:
        plVar15 = local_210;
      }
      else {
        plVar15 = plVar23 + (ulong)local_200 * 2;
        if (plVar23 != plVar15) {
          do {
            if (((*plVar23 != -8) && (*plVar23 != -0x10)) &&
               (pvVar18 = (void *)plVar23[1], pvVar18 != (void *)0x0)) {
              if (*(void **)((long)pvVar18 + 0x18) != (void *)0x0) {
                operator_delete(*(void **)((long)pvVar18 + 0x18));
              }
              operator_delete(pvVar18);
            }
            plVar23 = plVar23 + 2;
          } while (plVar15 != plVar23);
          goto LAB_009cd764;
        }
      }
      operator_delete(plVar15);
      if (local_228 != (undefined1  [8])&local_218) {
        free((void *)local_228);
      }
      uVar12 = uVar11 | uVar12;
    }
    lVar16 = param_1 + 0x170;
    if (*(long *)(param_1 + 0x240) != *(long *)(param_1 + 0x248)) {
      uVar11 = FUN_009c4b40(param_1);
      uVar12 = uVar11 & 0xff | uVar12;
    }
    auVar46 = FUN_009bb5b8(lVar16,*(undefined8 *)(param_1 + 0x178));
    plVar15 = auVar46._0_8_;
    plVar31 = (long *)FUN_009b7fec(lVar16);
LAB_009ccf2c:
    if (plVar31 != plVar15) {
      FUN_00f100ec(*plVar15);
      do {
        plVar15 = plVar15 + 1;
        if (auVar46._8_8_ == plVar15) break;
      } while (*plVar15 + 2U < 2);
      goto LAB_009ccf2c;
    }
    iVar38 = *(int *)(param_1 + 0x218);
    local_288 = uVar12 | local_288;
    if (iVar38 == 0) {
      if (*(int *)(param_1 + 0x21c) != 0) {
        uVar11 = *(uint *)(param_1 + 0x220);
        uVar29 = (ulong)uVar11;
        if ((uVar11 == 0) || (uVar11 < 0x41)) goto LAB_009cdda4;
        operator_delete(*(void **)(param_1 + 0x210));
        *(undefined4 *)(param_1 + 0x220) = 0;
        *(undefined8 *)(param_1 + 0x210) = 0;
        *(undefined4 *)(param_1 + 0x218) = 0;
        *(undefined4 *)(param_1 + 0x21c) = 0;
      }
    }
    else {
      uVar11 = *(uint *)(param_1 + 0x220);
      uVar29 = (ulong)uVar11;
      if (((uint)(iVar38 * 4) < uVar11) && (0x40 < uVar11)) {
        if ((iVar38 + -1 == 0) ||
           (uVar13 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar38 + -1) & 0x1f), (int)uVar13 < 0x41)) {
          uVar13 = 0x40;
        }
        else if (uVar11 == uVar13) {
          puVar17 = *(undefined8 **)(param_1 + 0x210);
          *(undefined4 *)(param_1 + 0x218) = 0;
          puVar30 = puVar17 + uVar29 * 2;
          *(undefined4 *)(param_1 + 0x21c) = 0;
          for (; puVar17 != puVar30; puVar17 = puVar17 + 2) {
            if (puVar17 != (undefined8 *)0x0) {
              *puVar17 = 0xfffffffffffffff8;
            }
          }
          goto LAB_009ccf80;
        }
        operator_delete(*(void **)(param_1 + 0x210));
        uVar11 = (uVar13 << 2) / 3 + 1;
        uVar11 = uVar11 | uVar11 >> 1;
        uVar11 = uVar11 | uVar11 >> 2;
        uVar11 = uVar11 | uVar11 >> 4;
        uVar11 = uVar11 | uVar11 >> 8;
        lVar22 = (ulong)(uVar11 | uVar11 >> 0x10) + 1;
        *(int *)(param_1 + 0x220) = (int)lVar22;
        puVar17 = operator_new(lVar22 * 0x10);
        *(undefined4 *)(param_1 + 0x218) = 0;
        *(undefined8 **)(param_1 + 0x210) = puVar17;
        *(undefined4 *)(param_1 + 0x21c) = 0;
        puVar30 = puVar17 + (ulong)*(uint *)(param_1 + 0x220) * 2;
        for (; puVar17 != puVar30; puVar17 = puVar17 + 2) {
          if (puVar17 != (undefined8 *)0x0) {
            *puVar17 = 0xfffffffffffffff8;
          }
        }
      }
      else {
LAB_009cdda4:
        puVar30 = *(undefined8 **)(param_1 + 0x210);
        puVar17 = puVar30 + uVar29 * 2;
        for (; puVar30 != puVar17; puVar30 = puVar30 + 2) {
          *puVar30 = 0xfffffffffffffff8;
        }
        *(undefined4 *)(param_1 + 0x218) = 0;
        *(undefined4 *)(param_1 + 0x21c) = 0;
      }
    }
LAB_009ccf80:
    if ((*(int *)(param_1 + 0x2c8) != 0) || (*(int *)(param_1 + 0x2cc) != 0)) {
      uVar11 = *(uint *)(param_1 + 0x2d0);
      if (((uint)(*(int *)(param_1 + 0x2c8) * 4) < uVar11) && (0x40 < uVar11)) {
        FUN_009be9e8(param_1 + 0x2c0);
      }
      else {
        plVar15 = *(long **)(param_1 + 0x2c0);
        plVar31 = plVar15 + (ulong)uVar11 * 0x13;
        for (; plVar15 != plVar31; plVar15 = plVar15 + 0x13) {
          if (*plVar15 != -8) {
            if ((*plVar15 != -0x10) && ((long *)plVar15[1] != plVar15 + 3)) {
              free((long *)plVar15[1]);
            }
            *plVar15 = -8;
          }
        }
        *(undefined4 *)(param_1 + 0x2c8) = 0;
        *(undefined4 *)(param_1 + 0x2cc) = 0;
      }
    }
    FUN_009b65bc(lVar16);
    if ((*(int *)(param_1 + 0x230) != 0) || (*(int *)(param_1 + 0x234) != 0)) {
      uVar11 = *(uint *)(param_1 + 0x238);
      if (((uint)(*(int *)(param_1 + 0x230) * 4) < uVar11) && (0x40 < uVar11)) {
        FUN_009c0020(param_1 + 0x228);
      }
      else {
        plVar15 = *(long **)(param_1 + 0x228);
        plVar31 = plVar15 + (ulong)uVar11 * 2;
        for (; plVar15 != plVar31; plVar15 = plVar15 + 2) {
          if (*plVar15 != -8) {
            *plVar15 = -8;
          }
        }
        *(undefined4 *)(param_1 + 0x230) = 0;
        *(undefined4 *)(param_1 + 0x234) = 0;
      }
    }
    lVar22 = *(long *)(param_1 + 0x248);
    lVar20 = *(long *)(param_1 + 0x240);
    for (lVar16 = lVar20; lVar16 != lVar22; lVar16 = lVar16 + 0x218) {
      if (*(void **)(lVar16 + 8) != (void *)(lVar16 + 0x18)) {
        free(*(void **)(lVar16 + 8));
      }
    }
    *(long *)(param_1 + 0x248) = lVar20;
    if ((*(int *)(param_1 + 0x2b0) != 0) || (*(int *)(param_1 + 0x2b4) != 0)) {
      uVar11 = *(uint *)(param_1 + 0x2b8);
      if (((uint)(*(int *)(param_1 + 0x2b0) * 4) < uVar11) && (0x40 < uVar11)) {
        FUN_009bebcc(param_1 + 0x2a8);
      }
      else {
        plVar15 = *(long **)(param_1 + 0x2a8);
        plVar31 = plVar15 + (ulong)uVar11 * 2;
        for (; plVar15 != plVar31; plVar15 = plVar15 + 2) {
          if (*plVar15 != -8) {
            *plVar15 = -8;
          }
        }
        *(undefined4 *)(param_1 + 0x2b0) = 0;
        *(undefined4 *)(param_1 + 0x2b4) = 0;
      }
    }
  } while (uVar12 != 0);
  FUN_009bf9b0(param_1 + 0x78);
  if (DAT_013e8f18 == '\0') {
    local_228 = (undefined1  [8])((long)&uRam0000000000000000 + 1);
    for (ppuVar6 = (undefined1 **)&local_220; &local_1e0 != ppuVar6; ppuVar6 = ppuVar6 + 1) {
      if (ppuVar6 != (undefined1 **)0x0) {
        *ppuVar6 = (undefined1 *)0xfffffffffffffff8;
      }
    }
    local_1d8 = 0;
    uVar12 = 0;
    local_1e0 = auStack_1d0;
    lVar16 = *(long *)(param_2 + 0x50);
    local_1d4 = 8;
    if (lVar16 == local_2b0) {
LAB_009ce520:
      uVar11 = 0;
      if (local_288 != 0) goto LAB_009cea38;
    }
    else {
      uVar12 = 0;
      do {
        if (lVar16 == 0) {
          lVar22 = 0;
        }
        else {
          lVar22 = lVar16 + -0x18;
        }
        uVar14 = FUN_00e7d0bc(lVar22);
        FUN_009b6ee4(lVar22);
        local_188 = (long *******)0x200000000;
        local_190 = (long *******)&local_180;
        FUN_009b55ac(&local_190,uVar14,extraout_x1 & 0xffffffff);
        uVar11 = FUN_00cd5460(lVar22,1,0,0);
        uVar12 = uVar11 & 0xff | uVar12;
        if (uVar12 != 0) {
          ppppppplVar35 = local_190 + ((ulong)local_188 & 0xffffffff);
          for (ppppppplVar41 = local_190; ppppppplVar41 != ppppppplVar35;
              ppppppplVar41 = ppppppplVar41 + 1) {
            while( true ) {
              local_240 = (long ******)(*ppppppplVar41)[1];
              FUN_009bb0e4(&local_240);
              if (local_240 != (long ******)0x0) break;
              ppppppplVar44 = ppppppplVar41 + 1;
              FUN_009c6d30(local_228,ppppppplVar41);
              ppppppplVar41 = ppppppplVar44;
              if (ppppppplVar35 == ppppppplVar44) goto LAB_009ce3fc;
            }
          }
        }
LAB_009ce3fc:
        FUN_009b801c(&local_190);
        lVar16 = *(long *)(lVar16 + 8);
      } while (lVar16 != local_2b0);
      uVar12 = uVar12 | local_1d8 != 0;
      if ((local_1d8 != 0) != 0) {
        do {
          lVar16 = (ulong)local_1d8 * 8 + -8;
          uVar14 = *(undefined8 *)(local_1e0 + lVar16);
          cVar9 = FUN_009c0a58(local_228,local_1e0 + lVar16,&local_190);
          if (cVar9 != '\0') {
            *local_190 = (long ******)0xfffffffffffffff0;
            uVar10 = local_228[0];
            local_228._4_4_ = local_228._4_4_ + 1;
            local_228._0_4_ = (byte)uVar10 & 1 | (((uint)local_228._0_4_ >> 1) - 1) * 2;
          }
          local_1d8 = local_1d8 - 1;
          uVar25 = FUN_00e7d0bc(uVar14);
          FUN_009b6ee4(uVar14);
          local_188 = (long *******)0x200000000;
          local_190 = (long *******)&local_180;
          FUN_009b55ac(&local_190,uVar25,extraout_x1_00 & 0xffffffff);
          FUN_00cacadc(uVar14,0);
          ppppppplVar35 = local_190 + ((ulong)local_188 & 0xffffffff);
          for (ppppppplVar41 = local_190; ppppppplVar41 != ppppppplVar35;
              ppppppplVar41 = ppppppplVar41 + 1) {
            local_240 = (long ******)(*ppppppplVar41)[1];
            FUN_009bb0e4(&local_240);
            if (local_240 == (long ******)0x0) {
              FUN_009c6d30(local_228,ppppppplVar41);
            }
          }
          FUN_009b801c(&local_190);
        } while (local_1d8 != 0);
      }
      if (uVar12 == 0) goto LAB_009ce520;
LAB_009cea38:
      local_188 = (long *******)0x1000000000;
      local_190 = (long *******)&local_180;
      lVar16 = *(long *)(*(long *)(param_2 + 0x50) + 8);
      if (lVar16 == local_2b0) {
        lVar16 = 0;
      }
      else {
        do {
          if (lVar16 == 0) {
            local_230 = (long ******)0x0;
          }
          else {
            local_230 = (long ******)(lVar16 + -0x18);
          }
          local_240 = (long ******)&DAT_00000006;
          local_238 = 0;
          if ((local_230 != (long ******)0x0 && local_230 != (long ******)0xfffffffffffffff8) &&
             (local_230 != (long ******)0xfffffffffffffff0)) {
            FUN_00f0ea28(&local_240);
          }
          if (local_188._4_4_ <= (uint)local_188) {
            FUN_009bb630(&local_190,0);
          }
          ppppppplVar41 = local_190 + (ulong)(uint)local_188 * 3;
          uVar11 = (uint)local_188;
          if (ppppppplVar41 != (long *******)0x0) {
            local_190[(ulong)(uint)local_188 * 3] = (long ******)0x6;
            ppppppplVar41[1] = (long ******)0x0;
            ppppppplVar41[2] = local_230;
            if ((local_230 == (long ******)0x0 || local_230 == (long ******)0xfffffffffffffff8) ||
               (local_230 == (long ******)0xfffffffffffffff0)) {
              uVar11 = (uint)local_188;
            }
            else {
              FUN_00f0e9ec(ppppppplVar41,(ulong)local_240 & 0xfffffffffffffff8);
              uVar11 = (uint)local_188;
            }
          }
          local_188 = (long *******)CONCAT44(local_188._4_4_,uVar11 + 1);
          if ((local_230 != (long ******)0x0 && local_230 != (long ******)0xfffffffffffffff8) &&
             (local_230 != (long ******)0xfffffffffffffff0)) {
            FUN_00f0f6e0(&local_240);
          }
          lVar16 = *(long *)(lVar16 + 8);
        } while (lVar16 != local_2b0);
        lVar16 = ((ulong)local_188 & 0xffffffff) * 0x18;
      }
      ppppppplVar41 = (long *******)((long)local_190 + lVar16);
      if (local_190 == ppppppplVar41) {
        uVar11 = 0;
      }
      else {
        uVar11 = 0;
        ppppppplVar35 = local_190;
        do {
          while (((((pppppplVar21 = ppppppplVar35[2], pppppplVar21 != (long ******)0x0 &&
                    (pppppplVar28 = (long ******)FUN_00e7d574(pppppplVar21),
                    pppppplVar21 != pppppplVar28)) && (pppppplVar28 != (long ******)0x0)) &&
                  ((*(short *)((long)pppppplVar21 + 0x12) == 0 &&
                   (lVar16 = FUN_00e7d0bc(), *(char *)(lVar16 + 0x10) == '\x1a')))) &&
                 ((*(uint *)(lVar16 + 0x14) & 0xfffffff) != 3))) {
            ppppppplVar35 = ppppppplVar35 + 3;
            uVar11 = 1;
            FUN_00cb3aa0(pppppplVar21,0,0,0,0);
            if (ppppppplVar41 == ppppppplVar35) goto LAB_009cebf4;
          }
          ppppppplVar35 = ppppppplVar35 + 3;
        } while (ppppppplVar41 != ppppppplVar35);
LAB_009cebf4:
        ppppppplVar41 = local_190;
        ppppppplVar35 = local_190 + ((ulong)local_188 & 0xffffffff) * 3;
        if (local_190 != local_190 + ((ulong)local_188 & 0xffffffff) * 3) {
          do {
            ppppppplVar44 = ppppppplVar35 + -3;
            pppppplVar21 = ppppppplVar35[-1];
            if ((pppppplVar21 != (long ******)0x0 && pppppplVar21 != (long ******)0xfffffffffffffff8
                ) && (pppppplVar21 != (long ******)0xfffffffffffffff0)) {
              FUN_00f0f6e0(ppppppplVar44);
            }
            ppppppplVar35 = ppppppplVar44;
          } while (ppppppplVar44 != ppppppplVar41);
        }
      }
      if ((long ********)local_190 != &local_180) {
        free(local_190);
      }
      uVar11 = uVar11 | uVar12;
    }
    local_288 = uVar11 | local_288;
    if (local_1e0 != auStack_1d0) {
      free(local_1e0);
    }
    if (((ulong)(byte)local_228[0] & 1) == 0) {
      operator_delete(local_220);
    }
  }
  if (DAT_013e8cf0 == '\0') {
    lVar16 = *(long *)(param_2 + 0x50);
    local_220 = (undefined1 *)0x200000000;
    auVar46._8_8_ = 0x200000000;
    auVar46._0_8_ = &local_218;
    if (lVar16 == local_2b0) goto LAB_009ce08c;
    local_228 = (undefined1  [8])&local_218;
    do {
      if (lVar16 == 0) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1000,0x9cdda4);
        (*pcVar8)();
      }
      auVar43 = local_228;
      for (lVar22 = *(long *)(lVar16 + 0x18); local_228 = auVar43, lVar22 != lVar16 + 0x10;
          lVar22 = *(long *)(lVar22 + 8)) {
        if (lVar22 == 0) {
          ppppppplVar41 = (long *******)0x0;
        }
        else {
          ppppppplVar41 = (long *******)(lVar22 + -0x18);
        }
        cVar9 = FUN_00f04174(ppppppplVar41);
        if (cVar9 != '\0') {
          local_190 = ppppppplVar41;
          FUN_007579c0(local_228,&local_190);
        }
        auVar43 = local_228;
      }
      lVar16 = *(long *)(lVar16 + 8);
    } while (lVar16 != local_2b0);
    __ptr = (undefined1  [8])((long)auVar43 + ((ulong)local_220 & 0xffffffff) * 8);
    if (__ptr != auVar43) {
      do {
        local_188 = (long *******)0x200000000;
        ppplVar42 = (*(long *****)auVar43)[1];
        local_190 = (long *******)&local_180;
        if (ppplVar42 == (long ***)0x0) {
LAB_009ced34:
          uVar12 = 0;
        }
        else {
          do {
            while ((((pppppplVar21 = (long ******)FUN_00f0b6b8(ppplVar42),
                     *(char *)(pppppplVar21 + 2) == 'O' &&
                     (ppppplVar32 = pppppplVar21[-3], ppppplVar32 != (long *****)0x0)) &&
                    (*(char *)(ppppplVar32 + 2) == '\0')) &&
                   (((*(byte *)((long)ppppplVar32 + 0x21) >> 5 & 1) != 0 &&
                    (*(int *)((long)ppppplVar32 + 0x24) == 0x52))))) {
              local_240 = pppppplVar21;
              if (local_188._4_4_ <= (uint)local_188) {
                FUN_00ffe354(&local_190,&local_180,0,8);
              }
              local_190[(uint)local_188] = local_240;
              local_188 = (long *******)CONCAT44(local_188._4_4_,(uint)local_188 + 1);
              ppplVar42 = (long ***)ppplVar42[1];
              if (ppplVar42 == (long ***)0x0) goto LAB_009cd1b8;
            }
            ppplVar42 = (long ***)ppplVar42[1];
          } while (ppplVar42 != (long ***)0x0);
LAB_009cd1b8:
          if ((uint)local_188 < 2) goto LAB_009ced34;
          local_230 = (long ******)((ulong)local_230 & 0xffffffff00000000);
          uVar12 = 0;
          local_240 = (long ******)0x0;
          local_238 = 0;
          FUN_009c1734(&local_190,&local_240);
          if ((int)local_238 != 0) {
            pppppplVar21 = local_240 + ((ulong)local_230 & 0xffffffff) * 5;
            if (local_240 == pppppplVar21) {
LAB_009cede8:
              pppppplVar28 = pppppplVar21;
            }
            else {
              pppppplVar28 = local_240;
              if ((*local_240 == (long *****)0xfffffffffffffff8) ||
                 (*local_240 == (long *****)0xfffffffffffffff0)) {
                while (pppppplVar28 = pppppplVar28 + 5, pppppplVar21 != pppppplVar28) {
                  while (*pppppplVar28 != (long *****)0xfffffffffffffff8) {
                    if (*pppppplVar28 != (long *****)0xfffffffffffffff0) goto LAB_009ced6c;
                    pppppplVar28 = pppppplVar28 + 5;
                    if (pppppplVar21 == pppppplVar28) goto LAB_009cede8;
                  }
                }
                goto LAB_009cede8;
              }
            }
LAB_009ced6c:
            uVar12 = 0;
LAB_009ceda8:
            if (pppppplVar21 != pppppplVar28) {
              uVar12 = FUN_009bd914(*pppppplVar28,pppppplVar28 + 1);
              uVar12 = uVar12 & 0xff;
              pppppplVar7 = pppppplVar28 + 5;
              do {
                pppppplVar28 = pppppplVar7;
                if (pppppplVar21 == pppppplVar28) break;
                pppppplVar7 = pppppplVar28 + 5;
              } while ((*pppppplVar28 == (long *****)0xfffffffffffffff8) ||
                      (*pppppplVar28 == (long *****)0xfffffffffffffff0));
              goto LAB_009ceda8;
            }
          }
          if ((int)local_230 == 0) {
LAB_009cd23c:
            pppppplVar28 = local_240;
          }
          else {
            pppppplVar28 = local_240 + ((ulong)local_230 & 0xffffffff) * 5;
            pppppplVar21 = local_240;
            if (local_240 != pppppplVar28) {
              do {
                if (((*pppppplVar21 != (long *****)0xfffffffffffffff8) &&
                    (*pppppplVar21 != (long *****)0xfffffffffffffff0)) &&
                   ((long ******)pppppplVar21[1] != pppppplVar21 + 3)) {
                  free(pppppplVar21[1]);
                }
                pppppplVar21 = pppppplVar21 + 5;
              } while (pppppplVar28 != pppppplVar21);
              goto LAB_009cd23c;
            }
          }
          operator_delete(pppppplVar28);
        }
        if ((long ********)local_190 != &local_180) {
          free(local_190);
        }
        auVar43 = (undefined1  [8])((long)auVar43 + 8);
        local_288 = uVar12 | local_288;
      } while (__ptr != auVar43);
      __ptr = local_228;
    }
    if (__ptr != (undefined1  [8])&local_218) {
      free((void *)__ptr);
    }
  }
  lVar16 = *(long *)(param_2 + 0x50);
  auVar46 = _local_228;
LAB_009ce08c:
  if (lVar16 == local_2b0) {
    uVar12 = 0;
  }
  else {
    uVar12 = 0;
    do {
      if (lVar16 == 0) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1000,0x9ce218);
        _local_228 = auVar46;
        (*pcVar8)();
      }
      if (*(long *)(lVar16 + 0x18) != lVar16 + 0x10) {
        lVar22 = 0;
        lVar20 = *(long *)(lVar16 + 0x18);
        do {
          lVar34 = lVar20 + -0x18;
          lVar40 = *(long *)(lVar20 + 8);
          lVar39 = lVar34;
          if (*(char *)(lVar20 + -8) == 'O') {
            lVar20 = *(long *)(lVar20 + -0x30);
            if (((lVar20 != 0) && (*(char *)(lVar20 + 0x10) == '\0')) &&
               (((*(byte *)(lVar20 + 0x21) >> 5 & 1) != 0 &&
                ((*(int *)(lVar20 + 0x24) == 0x25 && (lVar34 != 0)))))) {
              _local_228 = auVar46;
              lVar20 = FUN_00ed8884(lVar34,0);
              if (lVar20 != 0) {
                lVar20 = FUN_00ed8884(lVar34,0);
                auVar46 = _local_228;
                if (*(char *)(lVar20 + 0x10) == '6') goto joined_r0x009ce0c4;
              }
              lVar20 = FUN_00ed8884(lVar34,0);
              lVar39 = lVar22;
              auVar46 = _local_228;
              if ((((lVar20 != 0) && (bVar2 = *(byte *)(lVar20 + 0x10), 0x17 < bVar2)) &&
                  (lVar20 != lVar22)) && (9 < bVar2 - 0x19)) {
                if (bVar2 == 0x4e) {
                  lVar22 = FUN_00e7d0bc(*(undefined8 *)(lVar20 + 0x28));
                  uVar11 = *(byte *)(lVar22 + 0x10) - 0x18;
                  auVar46 = _local_228;
                  if (uVar11 < 0x34) {
                    if ((uVar11 < 0x32) && (uVar11 != 10)) goto LAB_009ce16c;
                  }
                  else if (uVar11 != 0x41) {
                    FUN_00ecdb74(lVar34);
                    cVar9 = *(char *)(lVar20 + 0x10);
                    goto joined_r0x009ce230;
                  }
                }
                else {
LAB_009ce16c:
                  FUN_00ecdb74(lVar34);
                  cVar9 = *(char *)(lVar20 + 0x10);
joined_r0x009ce230:
                  if (cVar9 == 'N') {
                    lVar22 = FUN_00e7d2d4(*(undefined8 *)(lVar20 + 0x28));
                    if (lVar22 == 0) {
                      lVar22 = 0;
                    }
                    else {
                      lVar22 = lVar22 + -0x18;
                    }
                    FUN_00ecdbfc(lVar34,lVar22);
                  }
                  else {
                    FUN_00ecdc50(lVar34,lVar20);
                  }
                  uVar12 = 1;
                  FUN_007a21bc(&PTR_s_codegenprepare_013bab00);
                  auVar46 = _local_228;
                }
              }
            }
          }
joined_r0x009ce0c4:
          lVar22 = lVar39;
          if (lVar16 + 0x10 == lVar40) break;
          lVar20 = lVar40;
        } while( true );
      }
      lVar16 = *(long *)(lVar16 + 8);
    } while (lVar16 != local_2b0);
  }
  return uVar12 | local_288;
code_r0x009cce2c:
  plVar31 = *(long **)(lVar16 + 0x10);
  if (plVar31 != plVar15) {
    do {
      if (plVar31 == (long *)0x0) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1000,0x9cd420);
        (*pcVar8)();
      }
      uVar14 = *(undefined8 *)(param_1 + 0x38);
      if (*(char *)(plVar31[-3] + 8) == '\v') {
        auVar46 = FUN_007f5b48(uVar14,*(undefined8 *)(param_1 + 0x2e0),plVar31[-3],1);
        cVar9 = FUN_007f5ac4(uVar14,0x91,auVar46._0_8_,auVar46._8_8_);
        if (cVar9 != '\0') {
          plVar23 = plVar31 + -3;
          local_188 = (long *******)&DAT_400000000;
          local_190 = (long *******)&local_180;
          cVar9 = FUN_00cd6fe8(plVar23,0,1,&local_190);
          if (cVar9 != '\0') {
            FUN_00f11284(plVar23,local_190[((ulong)local_188 & 0xffffffff) - 1]);
            FUN_00cd2a18(plVar23,0,0);
            if ((long ********)local_190 != &local_180) {
              free(local_190);
            }
            local_250._0_1_ = '\x01';
            uVar11 = uVar13;
            goto LAB_009cce1c;
          }
          if ((long ********)local_190 != &local_180) {
            free(local_190);
          }
        }
      }
      plVar31 = (long *)*plVar31;
    } while (plVar31 != plVar15);
    lVar20 = *(long *)(param_1 + 0x38);
  }
  uVar13 = 0;
  goto joined_r0x009cce24;
}

