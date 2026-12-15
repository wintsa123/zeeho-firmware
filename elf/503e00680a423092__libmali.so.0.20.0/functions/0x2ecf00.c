// 功能：功能未能确认；可见对 DataMemoryBarrier、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_002ecf00
// address: 0x2ecf00
// body: available
// range: 0x2ecf00-0x2ee48f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_002ecf00(undefined8 *param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 uVar4;
  bool bVar5;
  byte bVar6;
  char cVar7;
  byte bVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  long lVar22;
  long lVar23;
  long *plVar24;
  long lVar25;
  char *pcVar26;
  undefined8 uVar27;
  long lVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint *puVar32;
  uint uVar33;
  uint uVar34;
  uint *puVar35;
  int iVar36;
  undefined8 uVar37;
  long lVar38;
  undefined8 uVar39;
  int iVar40;
  int iVar41;
  long lVar42;
  int local_26c;
  uint local_264;
  int local_25c;
  uint local_228;
  undefined4 local_224;
  uint local_204;
  uint local_200;
  undefined4 uStack_1fc;
  undefined1 local_1e0;
  long local_1d8;
  uint local_1d0;
  undefined1 local_1b8;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  long *local_100;
  
  local_25c = 3;
  plVar24 = (long *)*param_1;
  lVar25 = *(long *)(*(long *)(*(long *)(param_1[3] + 0x50) + 0x30) + 0x10);
  uVar14 = *(uint *)(lVar25 + 0x470);
  if (uVar14 - 1 < 3) {
    local_25c = *(int *)(&DAT_010954c0 + (ulong)(uVar14 - 1) * 4);
  }
  if (*(char *)(lVar25 + 0x47c) == '\0') {
    bVar6 = 0;
    local_264 = 1;
    if (uVar14 != 1) {
      if ((uVar14 == 0) || (3 < uVar14)) {
        bVar6 = 1;
        local_264 = 4;
      }
      else {
        bVar6 = 1;
        local_264 = 2;
        if (*(int *)(lVar25 + 0x478) != 1) {
          local_264 = 3;
        }
      }
    }
  }
  else {
    bVar6 = 0;
    local_264 = 0;
  }
  local_224 = 4;
  uVar14 = *(int *)(lVar25 + 0x474) - 1;
  if (uVar14 < 3) {
    local_224 = *(undefined4 *)(&DAT_01095570 + (ulong)uVar14 * 4);
  }
  pthread_mutex_lock((pthread_mutex_t *)(*plVar24 + 0x87930));
  lVar25 = *plVar24;
  if (*(long *)(lVar25 + 0x87c28) == 0) {
    puVar17 = (undefined8 *)FUN_00390080(lVar25,7,0x4a10,6);
    if (puVar17 != (undefined8 *)0x0) {
      puVar18 = (undefined8 *)FUN_0039f400();
      puVar19 = (undefined8 *)FUN_00390080(*plVar24,7,0x250800,6);
      if (puVar19 != (undefined8 *)0x0) {
        puVar20 = (undefined8 *)FUN_0039f400();
        iVar13 = FUN_003905c0(&local_200,puVar18 + 10,0xffffffffffffffff);
        if (iVar13 == 0) {
          iVar13 = FUN_003905c0(&local_1d8,puVar20 + 10,0xffffffffffffffff);
          if (iVar13 == 0) {
            lVar25 = CONCAT44(uStack_1fc,local_200);
            bVar5 = false;
            local_1e0 = 1;
            local_1b8 = 1;
            local_228 = 0;
            do {
              iVar13 = 0;
              local_26c = 0;
              do {
                iVar40 = 0;
                iVar41 = 1;
                do {
                  FUN_002ebd60(iVar41,0,iVar13,local_228,lVar25,local_1d8);
                  FUN_002ebd60(iVar41,1,iVar13,local_228,lVar25,local_1d8);
                  iVar10 = 0x1284;
                  if (!bVar5) {
                    iVar10 = 0;
                  }
                  uVar14 = iVar41 >> 1;
                  if (iVar13 == 1) {
                    if ((int)uVar14 < 2) {
                      iVar36 = 2;
                      uVar11 = 6;
                      uVar15 = 0x81;
                      uVar29 = 5;
                      uVar30 = 4;
                      uVar34 = 3;
                      uVar12 = 2;
                      cVar9 = '\0';
                      cVar7 = -0x80;
                      uVar14 = 0;
                      uVar33 = 1;
                      uVar31 = 1;
                    }
                    else {
                      cVar7 = '\0';
                      uVar11 = 0x80;
                      puVar21 = &local_190;
                      do {
                        *(char *)puVar21 = (char)uVar11;
                        uVar33 = uVar11 + 1;
                        *(char *)((long)puVar21 + 2) = cVar7;
                        *(char *)((long)puVar21 + 3) = cVar7;
                        cVar7 = cVar7 + '\x01';
                        uVar11 = uVar33 & 0xff;
                        uVar4 = (undefined1)uVar33;
                        *(undefined1 *)((long)puVar21 + 1) = uVar4;
                        *(undefined1 *)((long)puVar21 + 4) = uVar4;
                        *(char *)((long)puVar21 + 5) = cVar7;
                        puVar21 = (undefined8 *)((long)puVar21 + 6);
                      } while (uVar11 != (uVar14 + 0x7f & 0xff));
                      uVar33 = uVar14 - 2;
                      iVar36 = uVar14 + 1;
                      uVar11 = uVar14 * 6;
                      cVar7 = (char)uVar33 + -0x7f;
                      cVar9 = (char)uVar33 + '\x01';
                      uVar31 = (uVar33 & 0xff) + 2 & 0xff;
                      uVar14 = uVar11 - 6;
                      uVar15 = (uVar33 & 0xff) - 0x7e & 0xff;
                      uVar33 = uVar11 - 5;
                      uVar12 = uVar11 - 4;
                      uVar34 = uVar11 - 3;
                      uVar30 = uVar11 - 2;
                      uVar29 = uVar11 - 1;
                    }
                    *(char *)((long)&local_190 + (ulong)uVar14) = cVar7;
                    *(char *)((long)&local_190 + (ulong)uVar33) = (char)uVar31;
                    *(char *)((long)&local_190 + (ulong)uVar12) = cVar9;
                    *(char *)((long)&local_190 + (ulong)uVar34) = cVar7;
                    *(char *)((long)&local_190 + (ulong)uVar30) = (char)uVar15;
                    *(char *)((long)&local_190 + (ulong)uVar29) = (char)uVar31;
                    if (iVar36 < iVar41) {
                      iVar3 = uVar15 + iVar41;
                      uVar14 = uVar11;
                      do {
                        *(char *)((long)&local_190 + (ulong)uVar14) = (char)uVar15;
                        uVar33 = uVar15 + 1;
                        uVar15 = uVar33 & 0xff;
                        uVar4 = (undefined1)uVar33;
                        *(undefined1 *)((long)&local_190 + (ulong)(uVar14 + 1)) = uVar4;
                        *(char *)((long)&local_190 + (ulong)(uVar14 + 2)) = (char)uVar31;
                        *(char *)((long)&local_190 + (ulong)(uVar14 + 3)) = (char)uVar31;
                        uVar33 = uVar14 + 5;
                        uVar12 = uVar31 + 1;
                        *(undefined1 *)((long)&local_190 + (ulong)(uVar14 + 4)) = uVar4;
                        uVar14 = uVar14 + 6;
                        uVar31 = uVar12 & 0xff;
                        *(char *)((long)&local_190 + (ulong)uVar33) = (char)uVar12;
                      } while (uVar15 != (iVar3 - iVar36 & 0xffU));
                      uVar11 = uVar11 + (iVar41 - iVar36) * 6;
                    }
LAB_002ed288:
                    if (bVar5) {
LAB_002edb64:
                      if (uVar11 == 0) goto LAB_002ed334;
                    }
                    else {
                      if (uVar11 == 0) goto LAB_002ed334;
LAB_002ed294:
                      puVar21 = &local_190;
                      do {
                        uVar4 = *(undefined1 *)((long)puVar21 + 1);
                        puVar1 = (undefined8 *)((long)puVar21 + 3);
                        *(undefined1 *)((long)puVar21 + 1) = *(undefined1 *)((long)puVar21 + 2);
                        *(undefined1 *)((long)puVar21 + 2) = uVar4;
                        puVar21 = puVar1;
                      } while ((uint)((int)puVar1 - (int)&local_190) < uVar11);
                    }
                    lVar22 = 0;
                    do {
                      cVar7 = *(char *)((long)&local_190 + lVar22);
                      if (-1 < cVar7) {
                        *(char *)((long)&local_190 + lVar22) = '\x7f' - cVar7;
                      }
                      lVar22 = lVar22 + 1;
                    } while ((uint)lVar22 < uVar11);
                    uVar14 = iVar10 + local_26c + 0x180 + iVar41;
                    lVar22 = ((ulong)uVar14 & 0xffffff) * 0x100;
                    bVar8 = FUN_002eb080(local_1d8 + lVar22 + 4,&local_190,uVar11);
                    *(uint *)(local_1d8 + lVar22) = bVar8 - 1;
                    *(byte *)(lVar25 + (ulong)uVar14) = bVar8 - 1;
                    *(char *)(lVar25 + (ulong)(uVar14 + 0x2508)) = (char)((ulong)uVar11 / 3);
                  }
                  else {
                    if (iVar13 == 2) {
                      if (uVar14 == 0) {
                        uVar11 = 0;
                        cVar7 = '\0';
                        uVar33 = 0x80;
                      }
                      else {
                        uVar11 = 0;
                        cVar7 = -0x80;
                        pcVar26 = (char *)&local_190;
                        do {
                          pcVar26[2] = (char)uVar11;
                          uVar33 = uVar11 + 1;
                          *pcVar26 = cVar7;
                          pcVar26[3] = cVar7;
                          cVar7 = cVar7 + '\x01';
                          uVar11 = uVar33 & 0xff;
                          cVar9 = (char)uVar33;
                          pcVar26[1] = cVar9;
                          pcVar26[5] = cVar9;
                          pcVar26[4] = cVar7;
                          pcVar26 = pcVar26 + 6;
                        } while (uVar11 != (uVar14 & 0xff));
                        uVar11 = uVar14 * 6;
                        cVar7 = (char)(uVar14 - 1) + '\x01';
                        uVar33 = (uVar14 - 1 & 0xff) - 0x7f & 0xff;
                      }
                      if ((int)uVar14 < iVar40) {
                        iVar36 = uVar33 + iVar41 + -1;
                        uVar12 = uVar11;
                        do {
                          *(char *)((long)&local_190 + (ulong)uVar12) = cVar7;
                          *(char *)((long)&local_190 + (ulong)(uVar12 + 1)) = (char)uVar33;
                          uVar34 = uVar33 + 1;
                          uVar33 = uVar34 & 0xff;
                          uVar4 = (undefined1)uVar34;
                          *(undefined1 *)((long)&local_190 + (ulong)(uVar12 + 2)) = uVar4;
                          *(char *)((long)&local_190 + (ulong)(uVar12 + 3)) = cVar7;
                          uVar34 = uVar12 + 5;
                          cVar7 = cVar7 + '\x01';
                          *(undefined1 *)((long)&local_190 + (ulong)(uVar12 + 4)) = uVar4;
                          uVar12 = uVar12 + 6;
                          *(char *)((long)&local_190 + (ulong)uVar34) = cVar7;
                        } while (uVar33 != (iVar36 - uVar14 & 0xff));
                        uVar11 = (uVar11 - 6) + (iVar41 - uVar14) * 6;
                      }
                      goto LAB_002ed288;
                    }
                    if (iVar40 != 0) {
                      uVar14 = 0x80;
                      cVar7 = '\0';
                      pcVar26 = (char *)&local_190;
                      do {
                        pcVar26[1] = (char)uVar14;
                        uVar11 = uVar14 + 1;
                        *pcVar26 = cVar7;
                        pcVar26[3] = cVar7;
                        cVar7 = cVar7 + '\x01';
                        uVar14 = uVar11 & 0xff;
                        cVar9 = (char)uVar11;
                        pcVar26[2] = cVar9;
                        pcVar26[4] = cVar9;
                        pcVar26[5] = cVar7;
                        pcVar26 = pcVar26 + 6;
                      } while (uVar14 != (iVar41 + 0x7fU & 0xff));
                      uVar11 = iVar40 * 6;
                      if (!bVar5) goto LAB_002ed294;
                      goto LAB_002edb64;
                    }
                  }
LAB_002ed334:
                  iVar41 = iVar41 + 1;
                  iVar40 = iVar40 + 1;
                } while (iVar41 != 0x40);
                iVar13 = iVar13 + 1;
                local_26c = local_26c + 0x40;
              } while (iVar13 != 3);
              iVar13 = 1;
              do {
                iVar41 = 1;
                do {
                  FUN_002ec360(iVar13,iVar41,0,local_228,lVar25,local_1d8);
                  FUN_002ec360(iVar13,iVar41,1,local_228,lVar25,local_1d8);
                  FUN_002ec660(iVar13,iVar41,0,local_228,lVar25,local_1d8);
                  iVar40 = iVar41 + 1;
                  FUN_002ec660(iVar13,iVar41,1,local_228,lVar25,local_1d8);
                  iVar41 = iVar40;
                } while (iVar40 != 0x21);
                iVar13 = iVar13 + 1;
              } while (iVar13 != 0x21);
              local_228 = local_228 ^ 1;
              if (bVar5) goto LAB_002edd18;
              bVar5 = true;
            } while( true );
          }
          FUN_00390600(&local_200);
        }
        if (puVar20 != (undefined8 *)0x0) {
          piVar2 = (int *)(puVar20 + 1);
          do {
            iVar13 = *piVar2;
            cVar7 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = iVar13 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar13 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar20)();
          }
        }
        piVar2 = (int *)(puVar19 + 1);
        do {
          iVar13 = *piVar2;
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar13 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar13 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar19)();
        }
      }
      if (puVar18 != (undefined8 *)0x0) {
        piVar2 = (int *)(puVar18 + 1);
        do {
          iVar13 = *piVar2;
          cVar7 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = iVar13 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar13 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar18)();
        }
      }
      piVar2 = (int *)(puVar17 + 1);
      do {
        iVar13 = *piVar2;
        cVar7 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar13 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar13 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar17)();
      }
    }
    FUN_002b8d80(plVar24,6,2);
    pthread_mutex_unlock((pthread_mutex_t *)(*plVar24 + 0x87930));
    return '\0';
  }
LAB_002ecfec:
  pthread_mutex_unlock((pthread_mutex_t *)(lVar25 + 0x87930));
  cVar7 = FUN_002eb4c0(param_1,local_25c,local_264,local_224);
  if (cVar7 == '\0') {
    return '\0';
  }
  cVar7 = FUN_002ec9c0(param_1);
  if (cVar7 == '\0') {
    return '\0';
  }
  iVar13 = *(int *)(param_1 + 0x16);
  iVar41 = *(int *)((long)param_1 + 0xf4);
  local_204 = local_264;
  uVar37 = *param_1;
  lVar25 = param_1[1];
  uVar39 = param_1[2];
  if ((*(char *)(param_1 + 0x17) == '\0') || (bVar6 <= *(byte *)((long)param_1 + 0xb4))) {
    if (local_25c == 1) {
      if (bVar6 == 0) {
        lVar22 = FUN_00304820(uVar37,0x33);
      }
      else {
        lVar22 = FUN_00304820(uVar37,0x34);
      }
      goto LAB_002edab4;
    }
    if (local_25c != 0) {
      if (local_25c != 2) {
        return '\0';
      }
      if (bVar6 == 0) {
        lVar22 = FUN_00304820(uVar37,0x31);
      }
      else {
        lVar22 = FUN_00304820(uVar37,0x32);
      }
      goto LAB_002ed474;
    }
  }
  else {
    if (local_25c == 1) {
      lVar22 = FUN_00304820(uVar37,0x2f);
LAB_002edab4:
      uVar27 = 0x37;
      goto LAB_002ed478;
    }
    if (local_25c != 0) {
      if (local_25c != 2) {
        return '\0';
      }
      lVar22 = FUN_00304820(uVar37,0x2e);
LAB_002ed474:
      uVar27 = 0x36;
      goto LAB_002ed478;
    }
  }
  lVar22 = FUN_00304820(uVar37,0x30);
  uVar27 = 0x35;
LAB_002ed478:
  lVar23 = FUN_00304820(uVar37,uVar27);
  if (lVar23 != 0 && lVar22 != 0) {
    FUN_003607c0(uVar39,lVar22);
    uVar14 = *(uint *)(lVar25 + 0xc);
    *(long *)(lVar25 + ((ulong)uVar14 + 0x5000) * 8 + 0x2178) = lVar22 + 0x40;
    *(uint *)(lVar25 + 0xc) = uVar14 + 1;
    lVar22 = *(long *)(lVar22 + 8);
    lVar38 = *(long *)(lVar23 + 8);
    if (local_25c != 0) {
      local_190 = local_190 & 0xffffffff00000000;
      lVar42 = *(long *)(*(long *)(lVar22 + 0x10) + 1000);
      FUN_0037c160(lVar42,"outputPrimitive",&local_190);
      lVar28 = 0;
      if ((uint)local_190 < *(uint *)(lVar42 + 0x28)) {
        lVar28 = *(long *)(lVar42 + 0x30) + (local_190 & 0xffffffff) * 0x48;
      }
      FUN_0037bb40(lVar22,lVar28,0,4,&local_204);
      lVar28 = *(long *)(*(long *)(lVar38 + 0x10) + 1000);
      FUN_0037c160(lVar28,"outputPrimitive",&local_190);
      lVar22 = 0;
      if ((uint)local_190 < *(uint *)(lVar28 + 0x28)) {
        lVar22 = *(long *)(lVar28 + 0x30) + (local_190 & 0xffffffff) * 0x48;
      }
      FUN_0037bb40(lVar38,lVar22,0,4,&local_204);
    }
    cVar7 = FUN_002ee740(uVar37,lVar25,uVar39);
    if (cVar7 != '\0') {
      local_120 = 0;
      local_188 = 0;
      uStack_108 = 0;
      local_180 = 0;
      uStack_178 = 0;
      local_170 = 0;
      uStack_168 = 0;
      local_150 = 0;
      uStack_148 = 0;
      local_140 = 0;
      uStack_138 = 0;
      local_130 = 0;
      uStack_128 = 0;
      local_190 = 1;
      local_160 = CONCAT44(1,iVar13 * iVar41);
      local_158 = 1;
      local_110 = 0x100000000;
      local_118 = 0x10000000001;
      local_100 = &local_1d8;
      iVar13 = FUN_0035cee0(uVar39,&local_190,*(undefined8 *)(lVar25 + 0x2e320));
      if (iVar13 == 0) {
        *(uint *)((long)param_1 + 100) = local_1d0;
        *(undefined1 *)(*(long *)(lVar25 + 0x2e320) + (ulong)local_1d0 * 0x40 + 0x130) = 0;
        FUN_003607c0(uVar39,lVar23);
        uVar14 = *(uint *)(lVar25 + 0xc);
        *(long *)(lVar25 + ((ulong)uVar14 + 0x5000) * 8 + 0x2178) = lVar23 + 0x40;
        *(uint *)(lVar25 + 0xc) = uVar14 + 1;
        iVar13 = FUN_0035cee0(uVar39,&local_190,*(undefined8 *)(lVar25 + 0x2e320));
        if (iVar13 == 0) {
          *(uint *)(param_1 + 0xc) = local_1d0;
          *(undefined1 *)(*(long *)(lVar25 + 0x2e320) + (ulong)local_1d0 * 0x40 + 0x130) = 0;
          uVar37 = *param_1;
          local_200 = local_264;
          lVar22 = param_1[1];
          uVar39 = param_1[2];
          cVar9 = *(char *)((long)param_1 + 0xb4);
          lVar25 = FUN_00304820(uVar37,0x3b);
          if (lVar25 == 0) {
            return '\0';
          }
          FUN_003607c0(uVar39,lVar25);
          uVar14 = *(uint *)(lVar22 + 0xc);
          *(long *)(lVar22 + ((ulong)uVar14 + 0x5000) * 8 + 0x2178) = lVar25 + 0x40;
          *(uint *)(lVar22 + 0xc) = uVar14 + 1;
          local_188 = 0;
          local_180 = 0;
          uStack_178 = 0;
          local_170 = 0;
          uStack_168 = 0;
          local_150 = 0;
          uStack_148 = 0;
          local_140 = 0;
          uStack_138 = 0;
          local_130 = 0;
          uStack_128 = 0;
          local_120 = 0;
          uStack_108 = 0;
          local_190 = 1;
          local_160 = 0x100000001;
          local_158 = 1;
          local_110 = 0x100000000;
          local_118 = 0x10000000001;
          local_100 = &local_1d8;
          iVar13 = FUN_0035cee0(uVar39,&local_190,*(undefined8 *)(lVar22 + 0x2e320));
          if (iVar13 == 0) {
            *(uint *)(param_1 + 0xd) = local_1d0;
            if (cVar9 == '\0') {
              if ((*(char *)(param_1 + 0x17) == '\0') || (local_200 < 2)) {
                lVar25 = FUN_00304820(uVar37,0x38);
              }
              else {
                lVar25 = FUN_00304820(uVar37,0x39);
              }
              if (lVar25 == 0) {
                return '\0';
              }
              FUN_003607c0(uVar39,lVar25);
              uVar14 = *(uint *)(lVar22 + 0xc);
              *(long *)(lVar22 + ((ulong)uVar14 + 0x5000) * 8 + 0x2178) = lVar25 + 0x40;
              *(uint *)(lVar22 + 0xc) = uVar14 + 1;
            }
            else {
              lVar25 = FUN_00304820(uVar37,0x3a);
              if (lVar25 == 0) {
                return '\0';
              }
              FUN_003607c0(uVar39,lVar25);
              uVar14 = *(uint *)(lVar22 + 0xc);
              *(long *)(lVar22 + ((ulong)uVar14 + 0x5000) * 8 + 0x2178) = lVar25 + 0x40;
              *(uint *)(lVar22 + 0xc) = uVar14 + 1;
              local_190 = local_190 & 0xffffffff00000000;
              lVar23 = *(long *)(lVar25 + 8);
              lVar25 = *(long *)(*(long *)(lVar23 + 0x10) + 1000);
              FUN_0037c160(lVar25,"outputPrimitive",&local_190);
              if ((uint)local_190 < *(uint *)(lVar25 + 0x28)) {
                lVar25 = *(long *)(lVar25 + 0x30) + (local_190 & 0xffffffff) * 0x48;
              }
              else {
                lVar25 = 0;
              }
              FUN_0037bb40(lVar23,lVar25,0,4,&local_200);
              uVar27 = FUN_002f3100(uVar37);
              uVar16 = FUN_002f3120(uVar37);
              FUN_003614e0(uVar39,0x12,uVar27,uVar16);
            }
            local_120 = 0;
            local_188 = 0;
            uStack_108 = 0;
            local_180 = 0;
            uStack_178 = 0;
            local_170 = 0;
            uStack_168 = 0;
            local_150 = 0;
            uStack_148 = 0;
            local_140 = 0;
            uStack_138 = 0;
            local_130 = 0;
            uStack_128 = 0;
            local_190 = 1;
            local_160 = 0x100000001;
            local_158 = 1;
            local_110 = 0x100000000;
            local_118 = 0x10000000001;
            local_100 = &local_1d8;
            iVar13 = FUN_0035cee0(uVar39,&local_190,*(undefined8 *)(lVar22 + 0x2e320));
            if (iVar13 == 0) {
              *(uint *)((long)param_1 + 0x6c) = local_1d0;
              FUN_003609c0(uVar39,0);
              if (*(char *)((long)param_1 + 0xb5) != '\0') {
                *(undefined4 *)((long)param_1 + 0xec) = 3;
                cVar9 = FUN_00300580(param_1);
                if (cVar9 == '\0') {
                  return '\0';
                }
              }
              uVar39 = *param_1;
              lVar25 = param_1[1];
              uVar37 = param_1[2];
              if (*(int *)(param_1 + 0xe) == -1) {
                if (*(int *)(param_1 + 0x12) == -1) {
                  return '\0';
                }
                lVar22 = FUN_00304820(uVar39,0x2a);
              }
              else {
                lVar22 = FUN_00304820(uVar39,0x29);
              }
              if (lVar22 == 0) {
                return '\0';
              }
              FUN_003607c0(uVar37,lVar22);
              uVar14 = *(uint *)(lVar25 + 0xc);
              *(long *)(lVar25 + ((ulong)uVar14 + 0x5000) * 8 + 0x2178) = lVar22 + 0x40;
              *(uint *)(lVar25 + 0xc) = uVar14 + 1;
              if (*(uint *)(param_1 + 0x14) != 0xffffffff) {
                FUN_002ee5e0(uVar39,lVar25,uVar37,
                             *(undefined8 *)
                              (*(long *)(lVar25 + 0x2e320) + (ulong)*(uint *)(param_1 + 0x14) * 0x40
                              + 0x110),0x100);
              }
              FUN_003614e0(uVar37,0x27,
                           *(undefined8 *)
                            (*(long *)(lVar25 + 0x2e320) + (ulong)*(uint *)(param_1 + 0xc) * 0x40 +
                            0x110),0xc0);
              FUN_003614e0(uVar37,0x26,
                           *(undefined8 *)
                            (*(long *)(lVar25 + 0x2e320) +
                             (ulong)*(uint *)((long)param_1 + 100) * 0x40 + 0x110),0xc0);
              FUN_003614e0(uVar37,0x29,
                           *(undefined8 *)
                            (*(long *)(lVar25 + 0x2e320) + (ulong)*(uint *)(param_1 + 0xd) * 0x40 +
                            0x110),0xc0);
              FUN_003614e0(uVar37,0x28,
                           *(undefined8 *)
                            (*(long *)(lVar25 + 0x2e320) +
                             (ulong)*(uint *)((long)param_1 + 0x6c) * 0x40 + 0x110),0xc0);
              if (*(uint *)(param_1 + 0xe) == 0xffffffff) {
                lVar22 = *(long *)(lVar25 + 0x2e320) + (ulong)*(uint *)(param_1 + 0x12) * 0x40;
                FUN_003614e0(uVar37,0x3c,*(undefined8 *)(lVar22 + 0x110),0x180);
                lVar22 = *(long *)(lVar22 + 0x110) + 0x100;
              }
              else {
                lVar22 = *(long *)(lVar25 + 0x2e320) + (ulong)*(uint *)(param_1 + 0xe) * 0x40;
                FUN_003614e0(uVar37,0x18,*(undefined8 *)(lVar22 + 0x110),0xc0);
                lVar22 = *(long *)(lVar22 + 0x110) + 0x40;
              }
              if (*(uint *)((long)param_1 + 0x74) != 0xffffffff) {
                FUN_003614e0(uVar37,0x2a,
                             *(undefined8 *)
                              (*(long *)(*(long *)(lVar25 + 0x2e320) +
                                         (ulong)*(uint *)((long)param_1 + 0x74) * 0x40 + 0x110) +
                              0x80),0x10);
              }
              lVar38 = param_1[4];
              lVar23 = *(long *)(lVar38 + 0x98);
              if (lVar23 == 0) {
                lVar23 = *(long *)(lVar38 + 200);
              }
              FUN_003614e0(uVar37,0x22,*(undefined8 *)(lVar22 + 0x40),**(int **)(lVar23 + 0x10) << 4
                          );
              lVar23 = *(long *)(lVar38 + 0x68);
              if (lVar23 == 0) {
                lVar23 = *(long *)(lVar38 + 0xf8);
              }
              FUN_003614e0(uVar37,0x23,*(undefined8 *)(lVar22 + 0x50),**(int **)(lVar23 + 0x10) << 4
                          );
              FUN_00301460(uVar39,uVar37,0);
              local_120 = 0;
              local_188 = 0;
              uStack_108 = 0;
              local_180 = 0;
              uStack_178 = 0;
              local_170 = 0;
              uStack_168 = 0;
              local_150 = 0;
              uStack_148 = 0;
              local_140 = 0;
              uStack_138 = 0;
              local_130 = 0;
              uStack_128 = 0;
              local_190 = 1;
              local_160 = 0x100000001;
              local_158 = 1;
              local_110 = 0x100000000;
              local_118 = 0x10000000001;
              local_100 = &local_1d8;
              iVar13 = FUN_0035cee0(uVar37,&local_190,*(undefined8 *)(lVar25 + 0x2e320));
              if (iVar13 == 0) {
                lVar22 = *(long *)(lVar25 + 0x2e320) + (ulong)local_1d0 * 0x40;
                *(byte *)(*(long *)(lVar22 + 0x110) + 0x11) =
                     *(byte *)(*(long *)(lVar22 + 0x110) + 0x11) | 8;
                *(uint *)((long)param_1 + 0x5c) = local_1d0;
                *(undefined1 *)(*(long *)(lVar25 + 0x2e320) + (ulong)local_1d0 * 0x40 + 0x130) = 0;
                *(undefined8 *)
                 (*(long *)(lVar25 + 0x2e320) + (ulong)*(uint *)(param_1 + 0xc) * 0x40 + 0x128) =
                     *(undefined8 *)(lVar22 + 0x110);
                *(undefined8 *)
                 (*(long *)(lVar25 + 0x2e320) + (ulong)*(uint *)((long)param_1 + 100) * 0x40 + 0x128
                 ) = *(undefined8 *)(lVar22 + 0x110);
                return cVar7;
              }
              FUN_002b8dc0(uVar39,iVar13);
              return '\0';
            }
          }
          FUN_002b8dc0(uVar37,iVar13);
          return '\0';
        }
      }
      FUN_002b8dc0(uVar37,iVar13);
    }
  }
  return '\0';
LAB_002edd18:
  pcVar26 = "_ZNKSt15basic_streambufIwSt11char_traitsIwEE5ebackEv" + local_1d8 + 0x2c;
  pcVar26[0] = '\x04';
  pcVar26[1] = '\0';
  pcVar26[2] = '\0';
  pcVar26[3] = '\0';
  *(undefined4 *)(local_1d8 + 0x250600) = 4;
  "_ZNKSt15basic_streambufIwSt11char_traitsIwEE5ebackEv"[local_1d8 + 0x33] = '\x02';
  "_ZNKSt15basic_streambufIwSt11char_traitsIwEE5ebackEv"[local_1d8 + 0x30] = '\0';
  "_ZNKSt15basic_streambufIwSt11char_traitsIwEE5ebackEv"[local_1d8 + 0x31] = '\x03';
  "_ZNKSt15basic_streambufIwSt11char_traitsIwEE5ebackEv"[local_1d8 + 0x32] = '\x01';
  "_ZNKSt15basic_streambufIwSt11char_traitsIwEE5ebackEv"[local_1d8 + 0x34] = -1;
  *(undefined1 *)(local_1d8 + 0x250607) = 2;
  *(undefined1 *)(local_1d8 + 0x250604) = 0;
  *(undefined1 *)(local_1d8 + 0x250605) = 1;
  *(undefined1 *)(local_1d8 + 0x250606) = 3;
  *(undefined1 *)(local_1d8 + 0x250608) = 0xff;
  pcVar26 = "_ZNKSt15basic_streambufIwSt11char_traitsIwEE5pbaseEv" + local_1d8 + 0x20;
  pcVar26[0] = '\x03';
  pcVar26[1] = '\0';
  pcVar26[2] = '\0';
  pcVar26[3] = '\0';
  *(undefined4 *)(local_1d8 + 0x250700) = 3;
  "_ZNKSt15basic_streambufIwSt11char_traitsIwEE5pbaseEv"[local_1d8 + 0x25] = '\x02';
  "_ZNKSt15basic_streambufIwSt11char_traitsIwEE5pbaseEv"[local_1d8 + 0x24] = '\0';
  "_ZNKSt15basic_streambufIwSt11char_traitsIwEE5pbaseEv"[local_1d8 + 0x26] = '\x01';
  "_ZNKSt15basic_streambufIwSt11char_traitsIwEE5pbaseEv"[local_1d8 + 0x27] = -1;
  *(undefined1 *)(local_1d8 + 0x250706) = 2;
  *(undefined1 *)(local_1d8 + 0x250704) = 0;
  *(undefined1 *)(local_1d8 + 0x250705) = 1;
  *(undefined1 *)(local_1d8 + 0x250707) = 0xff;
  uVar14 = 0;
  *(undefined1 *)(lVar25 + 0x2506) = 4;
  *(undefined1 *)(lVar25 + 0x1282) = 4;
  *(undefined1 *)(lVar25 + 0x2507) = 3;
  puVar32 = (uint *)(
                    "_ZNSt8_Rb_treeIPKvSt4pairIKS1_St3setIS1_St4lessIS1_ESaIS1_EEESt10_Select1stIS9_ES6_SaIS9_EE24_M_get_insert_unique_posERS3_"
                    + local_1d8 + 0x10);
  *(undefined1 *)(lVar25 + 0x1283) = 3;
  puVar35 = (uint *)(local_1d8 + 0x24c400);
  *(undefined1 *)(lVar25 + 0x4a0e) = 2;
  puVar21 = (undefined8 *)(local_1d8 + 0x24c404);
  *(undefined1 *)(lVar25 + 0x378a) = 2;
  pcVar26 = "_ZNSt8_Rb_treeIPKvSt4pairIKS1_St3setIS1_St4lessIS1_ESaIS1_EEESt10_Select1stIS9_ES6_SaIS9_EE24_M_get_insert_unique_posERS3_"
            + local_1d8 + 0x14;
  *(undefined1 *)(lVar25 + 0x4a0f) = 1;
  *(undefined1 *)(lVar25 + 0x378b) = 1;
  lVar22 = 0;
  lVar23 = local_1d8;
  do {
    *puVar32 = uVar14;
    *puVar35 = uVar14;
    *(char *)(lVar25 + 0x1240) = (char)uVar14;
    *(char *)(lVar25 + 0x24c4) = (char)uVar14;
    if (uVar14 != 0) {
      if (uVar14 < 0x10) {
        lVar38 = 0;
        do {
          lVar28 = lVar38 + 1;
          *(char *)((long)puVar32 + lVar38 + 4) = (char)lVar38;
          *(char *)((long)puVar35 + lVar38 + 4) = (char)lVar38;
          lVar38 = lVar28;
        } while ((int)lVar28 < (int)uVar14);
      }
      else {
        pcVar26[8] = '\b';
        pcVar26[9] = '\t';
        pcVar26[10] = '\n';
        pcVar26[0xb] = '\v';
        pcVar26[0xc] = '\f';
        pcVar26[0xd] = '\r';
        pcVar26[0xe] = '\x0e';
        pcVar26[0xf] = '\x0f';
        pcVar26[0] = '\0';
        pcVar26[1] = '\x01';
        pcVar26[2] = '\x02';
        pcVar26[3] = '\x03';
        pcVar26[4] = '\x04';
        pcVar26[5] = '\x05';
        pcVar26[6] = '\x06';
        pcVar26[7] = '\a';
        puVar21[1] = 0xf0e0d0c0b0a0908;
        *puVar21 = 0x706050403020100;
        iVar13 = (uVar14 - 0x10 >> 4) + 1;
        uVar11 = iVar13 * 0x10;
        if (iVar13 != 1) {
          builtin_strncpy("_ZNSt8_Rb_treeIPKvSt4pairIKS1_St3setIS1_St4lessIS1_ESaIS1_EEESt10_Select1stIS9_ES6_SaIS9_EE24_M_get_insert_unique_posERS3_"
                          + local_1d8 + lVar22 + 0x24,
                          "\x10\x11\x12\x13\x14\x15\x16\x17\x18\x19\x1a\x1b\x1c\x1d\x1e\x1f",0x10);
          puVar1 = (undefined8 *)(local_1d8 + lVar22 + 0x24c414);
          puVar1[1] = 0x1f1e1d1c1b1a1918;
          *puVar1 = 0x1716151413121110;
          if (iVar13 != 2) {
            builtin_strncpy("_ZNSt8_Rb_treeIPKvSt4pairIKS1_St3setIS1_St4lessIS1_ESaIS1_EEESt10_Select1stIS9_ES6_SaIS9_EE24_M_get_insert_unique_posERS3_"
                            + local_1d8 + lVar22 + 0x34," !\"#$%&\'()*+,-./",0x10);
            puVar1 = (undefined8 *)(local_1d8 + lVar22 + 0x24c424);
            puVar1[1] = 0x2f2e2d2c2b2a2928;
            *puVar1 = 0x2726252423222120;
            if (iVar13 == 4) {
              builtin_strncpy("_ZNSt8_Rb_treeIPKvSt4pairIKS1_St3setIS1_St4lessIS1_ESaIS1_EEESt10_Select1stIS9_ES6_SaIS9_EE24_M_get_insert_unique_posERS3_"
                              + local_1d8 + lVar22 + 0x44,"0123456789:;<=>?",0x10);
              puVar1 = (undefined8 *)(local_1d8 + lVar22 + 0x24c434);
              puVar1[1] = 0x3f3e3d3c3b3a3938;
              *puVar1 = 0x3736353433323130;
            }
          }
        }
        if (uVar14 != uVar11) {
          iVar13 = uVar11 + 1;
          pcVar26[(int)uVar11] = (char)uVar11;
          *(char *)((long)puVar21 + (long)(int)uVar11) = (char)uVar11;
          if (iVar13 < (int)uVar14) {
            iVar41 = uVar11 + 2;
            pcVar26[iVar13] = (char)iVar13;
            *(char *)((long)puVar21 + (long)iVar13) = (char)iVar13;
            if (iVar41 < (int)uVar14) {
              iVar13 = uVar11 + 3;
              pcVar26[iVar41] = (char)iVar41;
              *(char *)((long)puVar21 + (long)iVar41) = (char)iVar41;
              if (iVar13 < (int)uVar14) {
                iVar41 = uVar11 + 4;
                pcVar26[iVar13] = (char)iVar13;
                *(char *)((long)puVar21 + (long)iVar13) = (char)iVar13;
                if (iVar41 < (int)uVar14) {
                  iVar13 = uVar11 + 5;
                  pcVar26[iVar41] = (char)iVar41;
                  *(char *)((long)puVar21 + (long)iVar41) = (char)iVar41;
                  if (iVar13 < (int)uVar14) {
                    iVar41 = uVar11 + 6;
                    pcVar26[iVar13] = (char)iVar13;
                    *(char *)((long)puVar21 + (long)iVar13) = (char)iVar13;
                    if (iVar41 < (int)uVar14) {
                      iVar13 = uVar11 + 7;
                      pcVar26[iVar41] = (char)iVar41;
                      *(char *)((long)puVar21 + (long)iVar41) = (char)iVar41;
                      if (iVar13 < (int)uVar14) {
                        iVar41 = uVar11 + 8;
                        pcVar26[iVar13] = (char)iVar13;
                        *(char *)((long)puVar21 + (long)iVar13) = (char)iVar13;
                        if (iVar41 < (int)uVar14) {
                          iVar13 = uVar11 + 9;
                          pcVar26[iVar41] = (char)iVar41;
                          *(char *)((long)puVar21 + (long)iVar41) = (char)iVar41;
                          if (iVar13 < (int)uVar14) {
                            iVar41 = uVar11 + 10;
                            pcVar26[iVar13] = (char)iVar13;
                            *(char *)((long)puVar21 + (long)iVar13) = (char)iVar13;
                            if (iVar41 < (int)uVar14) {
                              iVar13 = uVar11 + 0xb;
                              pcVar26[iVar41] = (char)iVar41;
                              *(char *)((long)puVar21 + (long)iVar41) = (char)iVar41;
                              if (iVar13 < (int)uVar14) {
                                iVar41 = uVar11 + 0xc;
                                pcVar26[iVar13] = (char)iVar13;
                                *(char *)((long)puVar21 + (long)iVar13) = (char)iVar13;
                                if (iVar41 < (int)uVar14) {
                                  iVar13 = uVar11 + 0xd;
                                  pcVar26[iVar41] = (char)iVar41;
                                  *(char *)((long)puVar21 + (long)iVar41) = (char)iVar41;
                                  if (iVar13 < (int)uVar14) {
                                    iVar41 = uVar11 + 0xe;
                                    pcVar26[iVar13] = (char)iVar13;
                                    *(char *)((long)puVar21 + (long)iVar13) = (char)iVar13;
                                    if (iVar41 < (int)uVar14) {
                                      pcVar26[iVar41] = (char)iVar41;
                                      *(char *)((long)puVar21 + (long)iVar41) = (char)iVar41;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar14 = uVar14 + 1;
    puVar32 = puVar32 + 0x40;
    lVar22 = lVar22 + 0x100;
    "_ZNSt8_Rb_treeIPKvSt4pairIKS1_St3setIS1_St4lessIS1_ESaIS1_EEESt10_Select1stIS9_ES6_SaIS9_EE24_M_get_insert_unique_posERS3_"
    [lVar23 + 0x14] = -1;
    puVar35 = puVar35 + 0x40;
    *(undefined1 *)(lVar23 + 0x24c404) = 0xff;
    lVar25 = lVar25 + 1;
    lVar23 = lVar23 + 0x101;
    pcVar26 = pcVar26 + 0x100;
    puVar21 = puVar21 + 0x20;
  } while (uVar14 != 0x42);
  piVar2 = (int *)(puVar17 + 1);
  *(undefined8 **)(*plVar24 + 0x87c28) = puVar18;
  *(undefined8 **)(*plVar24 + 0x87c20) = puVar20;
  do {
    iVar13 = *piVar2;
    cVar7 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar5) {
      *piVar2 = iVar13 + -1;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  if (iVar13 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar17)();
  }
  piVar2 = (int *)(puVar19 + 1);
  do {
    iVar13 = *piVar2;
    cVar7 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar5) {
      *piVar2 = iVar13 + -1;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  if (iVar13 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar19)();
  }
  FUN_00390600(&local_1d8);
  FUN_00390600(&local_200);
  lVar25 = *plVar24;
  goto LAB_002ecfec;
}

