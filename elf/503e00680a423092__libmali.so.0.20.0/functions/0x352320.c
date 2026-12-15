// 功能：功能未能确认；可见对 qsort、DataMemoryBarrier 的调用。
// rea decompile_all
// name: FUN_00352320
// address: 0x352320
// body: available
// range: 0x352320-0x352e3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00352320(long param_1,long *param_2)

{
  long *plVar1;
  int *piVar2;
  ulong uVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined1 uVar6;
  byte bVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  char cVar10;
  ushort uVar11;
  uint uVar12;
  bool bVar13;
  char cVar14;
  char cVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  ulong uVar20;
  undefined8 *puVar21;
  undefined8 uVar22;
  undefined1 uVar23;
  long lVar24;
  undefined8 *puVar25;
  long *plVar26;
  uint uVar27;
  undefined8 uVar28;
  uint uVar29;
  undefined8 *puVar30;
  ushort *puVar31;
  ulong __nmemb;
  long lVar32;
  long lVar33;
  undefined1 *puVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  undefined4 local_30;
  undefined1 local_18;
  undefined1 auStack_17 [7];
  uint local_10;
  undefined4 uStack_c;
  
  lVar24 = *(long *)(param_1 + 8);
  *(undefined1 *)(lVar24 + 0x83999) = 0;
  *(undefined1 *)(lVar24 + 0x8399b) = 0;
  do {
    lVar17 = *param_2;
joined_r0x00352390:
    if (lVar17 == 0) {
      uVar19 = 0;
LAB_00352da0:
      FUN_00351fe0(lVar24,lVar24 + 0x83988);
      return uVar19;
    }
    lVar17 = FUN_0053b200(param_2);
    lVar18 = FUN_00353fe0();
    if (*(long *)(lVar18 + 0x10) == 0) {
      *(long *)(lVar18 + 0x10) = lVar17 + 0x9a8;
      *(long **)(lVar18 + 0x20) = (long *)(lVar18 + 0x10);
    }
    uVar19 = FUN_00353fe0(lVar17);
    while (cVar14 = FUN_003562a0(lVar17), cVar14 != '\0') {
      uVar22 = *(undefined8 *)(param_1 + 0x10);
      lVar18 = FUN_003a5d60(uVar22);
      if (lVar18 == 0) {
LAB_00352cec:
        cVar14 = *(char *)(lVar24 + 0x83999);
      }
      else {
        iVar16 = FUN_003a5c80(uVar22,&local_10,0x40,6);
        if (iVar16 == 0) {
          lVar32 = FUN_003a5d60(uVar22);
          if (lVar32 != 0) {
            *(ulong *)(lVar17 + 0x9e8) = CONCAT44(uStack_c,local_10);
            *(long *)(lVar17 + 0x9f0) = lVar18;
            *(long *)(lVar17 + 0x9f8) = lVar32;
            lVar18 = FUN_003a5d60(uVar22);
            if (lVar18 != 0) {
              iVar16 = FUN_003a5c80(uVar22,&local_10,0x40,6);
              if (iVar16 == 0) {
                lVar32 = FUN_003a5d60(uVar22);
                if (lVar32 != 0) {
                  *(ulong *)(lVar17 + 0xa00) = CONCAT44(uStack_c,local_10);
                  *(long *)(lVar17 + 0xa08) = lVar18;
                  *(long *)(lVar17 + 0xa10) = lVar32;
                  lVar18 = *(long *)(param_1 + 8);
                  if (*(long *)(param_1 + 0x80) == 0) goto LAB_00352b28;
                  goto LAB_003523e4;
                }
              }
              else {
                FUN_003a5da0(lVar18);
              }
            }
            FUN_003a5da0(*(undefined8 *)(lVar17 + 0x9f0));
            FUN_003a5da0(*(undefined8 *)(lVar17 + 0x9f8));
          }
          goto LAB_00352cec;
        }
        FUN_003a5da0(lVar18);
        cVar14 = *(char *)(lVar24 + 0x83999);
      }
      if (cVar14 == '\0') {
        uVar22 = FUN_0053f240(8);
        FUN_0053f680(2,"ERROR",uVar22,"In file: ../cmar/src/mali_cmar_glexecutor_gpu.c  line: 1712",
                     "cmar_gl_executor",
                     "ERROR: This will not progress, setup_atoms() failed without creating any atom, retrying won\'t help."
                    );
        thunk_FUN_005399a0();
        FUN_005399a0();
      }
      FUN_00351fe0(lVar24,lVar24 + 0x83988);
    }
    lVar18 = *(long *)(param_1 + 8);
    if (*(long *)(param_1 + 0x80) == 0) {
LAB_00352b28:
      *(undefined8 *)(param_1 + 0x70) = 0;
      __nmemb = 0;
      plVar26 = *(long **)(lVar17 + 0x38);
      if (plVar26 != (long *)0x0) {
        do {
          if (*(short *)((long)plVar26 + 10) != 0) {
            uVar20 = 0;
            while( true ) {
              uVar3 = __nmemb + 1;
              uVar27 = (int)uVar20 + 1;
              if (*(ulong *)(param_1 + 0x78) < uVar3) {
                iVar16 = FUN_003a2e40(param_1 + 0x60,8,uVar3,0x400);
                if (iVar16 != 0) goto LAB_003524dc;
                lVar32 = *(long *)(param_1 + 0x70);
                *(long *)(param_1 + 0x70) = lVar32 + 1;
                *(long **)(*(long *)(param_1 + 0x68) + lVar32 * 8) = plVar26 + uVar20 * 6 + 2;
                uVar11 = *(ushort *)((long)plVar26 + 10);
              }
              else {
                *(ulong *)(param_1 + 0x70) = uVar3;
                *(long **)(*(long *)(param_1 + 0x68) + __nmemb * 8) = plVar26 + uVar20 * 6 + 2;
                uVar11 = *(ushort *)((long)plVar26 + 10);
              }
              if (uVar27 == uVar11) break;
              __nmemb = *(ulong *)(param_1 + 0x70);
              uVar20 = (ulong)uVar27;
            }
            __nmemb = *(ulong *)(param_1 + 0x70);
          }
          plVar26 = (long *)*plVar26;
        } while (plVar26 != (long *)0x0);
        if (1 < __nmemb) {
          qsort(*(void **)(param_1 + 0x68),__nmemb,8,(__compar_fn_t)&LAB_00351fa0);
          __nmemb = *(ulong *)(param_1 + 0x70);
        }
        goto LAB_003523e8;
      }
    }
    else {
LAB_003523e4:
      __nmemb = *(ulong *)(param_1 + 0x70);
LAB_003523e8:
      if (__nmemb != 0) {
        uVar27 = 0;
        if ((*(char *)(lVar17 + 0x9a0) != '\0') && (uVar27 = 2, *(char *)(lVar17 + 0x9a2) == '\0'))
        {
          uVar27 = 1;
        }
        uVar20 = *(ulong *)(param_1 + 0x80);
        uVar23 = *(undefined1 *)(*(long *)(*(long *)(lVar17 + 0x10) + 0x10) + 0x28);
        if (uVar20 != __nmemb) {
          do {
            lVar32 = *(long *)(*(long *)(param_1 + 0x68) + uVar20 * 8);
            lVar33 = *(long *)(lVar32 + 0x20);
            pthread_mutex_lock((pthread_mutex_t *)(lVar33 + 200));
            iVar16 = *(int *)(lVar33 + 0x10c);
            if (0 < iVar16) {
              iVar16 = *(int *)(lVar33 + 0x108);
            }
            pthread_mutex_unlock((pthread_mutex_t *)(lVar33 + 200));
            if (iVar16 < 0) {
              if (*(char *)(lVar32 + 0x28) == '\x01') {
                *(undefined1 *)(lVar17 + 0x8d) = 1;
              }
            }
            else if ((iVar16 != 0) && ((iVar16 != 1 || (*(char *)(lVar33 + 0x111) != '\0')))) {
              lVar35 = *(long *)(lVar32 + 0x20);
              uVar6 = *(undefined1 *)(lVar32 + 0x28);
              bVar7 = *(byte *)(lVar35 + 0x111);
              uVar12 = *(uint *)(lVar18 + (ulong)(bVar7 >> 5) * 4 + 0x81584) >>
                       (ulong)(bVar7 & 0x1f);
              uVar29 = uVar12 & 1;
              if ((uVar12 & 1) == 0) {
                if (uVar27 == 2) {
                  if (*(byte *)(lVar24 + 0x83998) <= *(byte *)(lVar24 + 0x83999)) {
                    iVar16 = 2;
                    goto LAB_003524dc;
                  }
                  uVar22 = *(undefined8 *)(lVar17 + 0x20);
                  puVar4 = (undefined8 *)
                           (*(long *)(lVar24 + 0x83988) + (ulong)*(byte *)(lVar24 + 0x83999) * 0x30)
                  ;
                  puVar4[4] = 0;
                  puVar4[5] = 0;
                  *(undefined4 *)((long)puVar4 + 0x2c) = 0x20;
                  *puVar4 = 0;
                  puVar4[1] = 0;
                  puVar4[2] = 0;
                  puVar4[3] = 0;
                  iVar16 = FUN_00354620(lVar18,puVar4 + 5,1,&local_10);
                  puVar4[2] = 0;
                  *(undefined1 *)((long)puVar4 + 0x29) = uVar23;
                  puVar4[1] = uVar22;
                  if (iVar16 != 0) goto LAB_003524dc;
                  uVar22 = FUN_00355620(lVar18,*(undefined1 *)(puVar4 + 5));
                  uVar12 = *(uint *)((long)puVar4 + 0x2c);
                  if (((uVar12 >> 9 & 1) == 0) && (uVar5 = uVar12 & 0x61f, uVar5 != 0)) {
                    uVar29 = 1;
                  }
                  else {
                    uVar5 = uVar12 & 0x1f;
                  }
                  if ((DAT_0140ff90 & 0x7f) != 0) {
                    FUN_003b5240(uVar22,*(undefined1 *)(puVar4 + 5),uVar29,uVar5,lVar18,1);
                  }
                  uVar22 = 0;
                  *(char *)(lVar24 + 0x83999) = *(char *)(lVar24 + 0x83999) + '\x01';
                  uVar8 = *(undefined1 *)(lVar17 + 0x9a1);
                  cVar15 = *(char *)(lVar17 + 0x9a0);
                  uVar9 = *(undefined1 *)(lVar35 + 0x111);
                  *(char *)((long)puVar4 + 0x24) = cVar15;
                  *(undefined1 *)((long)puVar4 + 0x25) = uVar8;
                  uVar8 = *(undefined1 *)(puVar4 + 5);
                  cVar10 = *(char *)(lVar17 + 0x9a2);
                  *(undefined1 *)((long)puVar4 + 0x27) = *(undefined1 *)(lVar17 + 0x9a3);
                  *(char *)((long)puVar4 + 0x26) = cVar10;
                  if ((cVar15 != '\0') && (uVar22 = 2, cVar10 == '\0')) {
                    uVar22 = 1;
                  }
                  FUN_003544a0(lVar18 + 0x80af0,uVar8,(long)puVar4 + 0x24,uVar22);
                  if ((*(char *)((long)puVar4 + 0x25) == '\x01') ||
                     (*(char *)((long)puVar4 + 0x27) == '\x01')) {
                    *(undefined1 *)(lVar17 + 0x9a0) = uVar8;
                    *(undefined1 *)(lVar17 + 0x9a1) = 1;
                  }
                  else {
                    *(undefined1 *)(lVar17 + 0x9a0) = uVar8;
                    *(undefined1 *)(lVar17 + 0x9a1) = 2;
                  }
                  *(undefined1 *)(lVar17 + 0x9a2) = uVar9;
                  *(undefined1 *)(lVar17 + 0x9a3) = uVar6;
                }
                else {
                  lVar32 = lVar17 + 0x9a0 + (ulong)uVar27 * 2;
                  *(byte *)(lVar17 + 0x9a0 + (ulong)uVar27 * 2) = bVar7;
                  uVar27 = uVar27 + 1;
                  *(undefined1 *)(lVar32 + 1) = uVar6;
                  FUN_003544a0(lVar18 + 0x80af0,0,lVar32,1);
                }
              }
            }
            piVar2 = (int *)(lVar33 + 0x28);
            do {
              iVar16 = *piVar2;
              cVar15 = '\x01';
              bVar13 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar13) {
                *piVar2 = iVar16 + -1;
                cVar15 = ExclusiveMonitorsStatus();
              }
            } while (cVar15 != '\0');
            if (iVar16 + -1 == 0) {
              DataMemoryBarrier(3,3);
              (**(code **)(lVar33 + 0x20))(lVar33 + 0x20);
            }
            uVar20 = *(long *)(param_1 + 0x80) + 1;
            *(ulong *)(param_1 + 0x80) = uVar20;
          } while (uVar20 != __nmemb);
        }
      }
    }
    cVar15 = FUN_003562a0(lVar17);
    lVar18 = FUN_00353fe0(lVar17);
    uVar27 = 3;
    if (cVar15 == '\0') {
      uVar27 = 1;
    }
    iVar16 = 2;
    if (((uint)*(byte *)(lVar24 + 0x83998) - (uint)*(byte *)(lVar24 + 0x83999) < uVar27) ||
       (iVar16 = FUN_00354620(lVar24,&local_18,uVar27,&local_10), iVar16 != 0)) {
LAB_003524dc:
      if (cVar14 != '\0') {
        FUN_003a5da0(*(undefined8 *)(lVar17 + 0x9f0));
        FUN_003a5da0(*(undefined8 *)(lVar17 + 0x9f8));
        FUN_003a5da0(*(undefined8 *)(lVar17 + 0xa08));
        FUN_003a5da0(*(undefined8 *)(lVar17 + 0xa10));
      }
      if (iVar16 == 2) goto LAB_00352cec;
      if (iVar16 == 3) {
        uVar19 = 1;
        FUN_0053b280(param_2,lVar17);
        goto LAB_00352da0;
      }
      if (iVar16 == 0) goto LAB_003529b8;
      lVar17 = *param_2;
      goto joined_r0x00352390;
    }
    if (cVar15 == '\0') {
      local_30 = 1;
      puVar34 = &local_18;
    }
    else {
      puVar34 = auStack_17;
      local_30 = 2;
      FUN_00352100(param_1,0,*(undefined8 *)(lVar24 + 0x83988),lVar24 + 0x83999,&local_18,
                   lVar17 + 0x9a0,*(undefined8 *)(lVar17 + 0x9e8));
    }
    bVar7 = *(byte *)(lVar24 + 0x83999);
    lVar35 = *(long *)(param_1 + 8);
    lVar37 = *(long *)(lVar24 + 0x83988);
    lVar36 = (ulong)bVar7 * 0x30;
    *(byte *)(lVar24 + 0x83999) = bVar7 + 1;
    puVar4 = (undefined8 *)(lVar37 + lVar36);
    puVar21 = (undefined8 *)FUN_00353fe0(lVar17);
    lVar32 = puVar21[2];
    puVar25 = *(undefined8 **)(lVar32 + 0x10);
    puVar30 = *(undefined8 **)(lVar32 + 0x18);
    puVar31 = *(ushort **)(lVar32 + 0x20);
    lVar33 = *(long *)(lVar32 + 0x28);
    lVar32 = *(long *)(lVar32 + 0x30);
    puVar4[4] = 0;
    puVar4[5] = 0;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    uVar23 = *puVar34;
    *(undefined1 *)(puVar4 + 5) = uVar23;
    if (puVar25 == (undefined8 *)0x0) {
      if (puVar30 == (undefined8 *)0x0) {
        if (puVar31 == (ushort *)0x0) {
          if (lVar33 == 0) {
            if (lVar32 == 0) {
              uVar27 = *(uint *)(puVar21 + 1);
              *(uint *)((long)puVar4 + 0x2c) = uVar27;
              uVar27 = uVar27 | 0x20;
              *(undefined1 *)((long)puVar4 + 0x2b) = *(undefined1 *)((long)puVar21 + 0xd);
              *(undefined8 *)(lVar37 + lVar36) = *puVar21;
            }
            else {
              *(undefined4 *)((long)puVar4 + 0x2c) = 0x20a;
              uVar27 = 0x22a;
              *(undefined8 *)(lVar37 + lVar36) = *(undefined8 *)(lVar32 + 0x30);
              *(ushort *)(puVar4 + 4) = (ushort)*(byte *)(lVar32 + 0x38);
            }
          }
          else {
            *(undefined4 *)((long)puVar4 + 0x2c) = 0x209;
            uVar27 = 0x229;
            *(undefined8 *)(lVar37 + lVar36) = *(undefined8 *)(lVar33 + 0x30);
            *(ushort *)(puVar4 + 4) = (ushort)*(byte *)(lVar33 + 0x38);
          }
        }
        else {
          uVar11 = *puVar31;
          *(ushort **)(lVar37 + lVar36) = puVar31 + 0x1c;
          uVar27 = uVar11 | 0x20;
        }
      }
      else {
        uVar11 = *(ushort *)(puVar30 + 1);
        *(uint *)((long)puVar4 + 0x2c) = (uint)uVar11;
        uVar27 = uVar11 | 0x20;
        *(undefined8 *)(lVar37 + lVar36) = *puVar30;
      }
    }
    else if (*(char *)(puVar25 + 1) == '\x01') {
      uVar27 = 0x222;
      *(undefined8 *)(lVar37 + lVar36) = *puVar25;
    }
    else if (*(char *)(puVar25 + 1) == '\x02') {
      uVar27 = 0x223;
      *(undefined8 *)(lVar37 + lVar36) = *puVar25;
    }
    else {
      uVar27 = *(uint *)((long)puVar4 + 0x2c) | 0x20;
    }
    *(uint *)((long)puVar4 + 0x2c) = uVar27;
    uVar6 = *(undefined1 *)(lVar17 + 0x9a1);
    cVar14 = *(char *)(lVar17 + 0x9a0);
    *(char *)((long)puVar4 + 0x24) = cVar14;
    *(undefined1 *)((long)puVar4 + 0x25) = uVar6;
    uVar22 = 0;
    cVar10 = *(char *)(lVar17 + 0x9a2);
    *(undefined1 *)((long)puVar4 + 0x27) = *(undefined1 *)(lVar17 + 0x9a3);
    *(char *)((long)puVar4 + 0x26) = cVar10;
    if ((cVar14 != '\0') && (uVar22 = 2, cVar10 == '\0')) {
      uVar22 = 1;
    }
    FUN_003544a0(lVar35 + 0x80af0,uVar23,(long)puVar4 + 0x24,uVar22);
    if ((*(char *)((long)puVar4 + 0x25) == '\x01') || (*(char *)((long)puVar4 + 0x27) == '\x01')) {
      *(undefined1 *)(lVar17 + 0x9a0) = uVar23;
      *(undefined1 *)(lVar17 + 0x9a1) = 1;
    }
    else {
      *(undefined1 *)(lVar17 + 0x9a0) = uVar23;
      *(undefined1 *)(lVar17 + 0x9a1) = 2;
    }
    *(undefined1 *)(lVar17 + 0x9a2) = 0;
    *(undefined1 *)(lVar17 + 0x9a3) = 0;
    *(undefined1 *)((long)puVar4 + 0x2a) = *(undefined1 *)((long)puVar21 + 0xc);
    puVar21 = *(undefined8 **)puVar21[2];
    if (puVar21 != (undefined8 *)0x0) {
      *(short *)(puVar4 + 4) = (short)*puVar21;
      puVar4[3] = puVar21 + 1;
      *(uint *)((long)puVar4 + 0x2c) = *(uint *)((long)puVar4 + 0x2c) & 0xffffffdf | 0x100;
    }
    puVar4[1] = param_1;
    puVar4[2] = 0;
    *(undefined1 *)((long)puVar4 + 0x29) =
         *(undefined1 *)(*(long *)(*(long *)(lVar17 + 0x10) + 0x10) + 0x28);
    uVar22 = FUN_00355620(lVar35,*(undefined1 *)(puVar4 + 5));
    uVar27 = *(uint *)((long)puVar4 + 0x2c);
    uVar23 = *(undefined1 *)(puVar4 + 5);
    if ((uVar27 >> 9 & 1) == 0) {
      uVar28 = 1;
      uVar29 = uVar27 & 0x61f;
      if (uVar29 == 0) goto LAB_003528ac;
    }
    else {
LAB_003528ac:
      uVar29 = uVar27 & 0x1f;
      uVar28 = 0;
    }
    if ((DAT_0140ff90 & 0x7f) != 0) {
      FUN_003b5240(uVar22,uVar23,uVar28,uVar29,lVar35,1);
      uVar23 = *(undefined1 *)(puVar4 + 5);
    }
    uVar22 = FUN_00355620(lVar35,uVar23);
    if ((((*(char *)(lVar17 + 0xa1c) == '\0') && ((*(uint *)((long)puVar4 + 0x2c) >> 9 & 1) == 0))
        && ((*(uint *)((long)puVar4 + 0x2c) & 0x61f) != 0)) &&
       (uVar28 = FUN_00354000(lVar17), (DAT_0140ff90 & 0x7f) != 0)) {
      FUN_003b4da0(uVar28,uVar22);
    }
    if (cVar15 != '\0') {
      FUN_00352100(param_1,local_30,*(undefined8 *)(lVar24 + 0x83988),(byte *)(lVar24 + 0x83999),
                   &local_18,lVar17 + 0x9a0,*(undefined8 *)(lVar17 + 0xa00));
    }
    lVar32 = *(long *)(lVar24 + 0x83988) + (ulong)*(byte *)(lVar24 + 0x83999) * 0x30 + -0x30;
    if ((local_10 < 3) || ((*(uint *)(lVar18 + 8) >> 5 & 1) == 0)) {
      *(uint *)(lVar32 + 0x2c) = *(uint *)(lVar32 + 0x2c) & 0xffffffdf;
    }
    else {
      *(uint *)(lVar32 + 0x2c) = *(uint *)(lVar32 + 0x2c) | 0x20;
    }
    *(long *)(lVar32 + 0x10) = lVar17;
    bVar7 = *(byte *)(lVar32 + 0x28);
    *(byte *)(*(long *)(lVar17 + 0x18) + 0x111) = bVar7;
    *(undefined4 *)(*(long *)(lVar17 + 0x18) + 0x114) =
         *(undefined4 *)(lVar24 + (long)(int)(uint)bVar7 * 4 + 0x83584);
    plVar26 = *(long **)(lVar17 + 0x38);
    while (plVar26 != (long *)0x0) {
      while (plVar1 = plVar26 + 1, plVar26 = (long *)*plVar26, (short)*plVar1 == 0) {
        if (plVar26 == (long *)0x0) goto LAB_0035299c;
      }
      FUN_003a4640();
    }
LAB_0035299c:
    *(undefined8 *)(lVar17 + 0x38) = 0;
    *(undefined8 *)(lVar24 + 0x81584) = 0;
    *(undefined8 *)(lVar24 + 0x8158c) = 0;
    *(undefined8 *)(lVar24 + 0x81594) = 0;
    *(undefined8 *)(lVar24 + 0x8159c) = 0;
    *(undefined8 *)(param_1 + 0x80) = 0;
LAB_003529b8:
    *(undefined8 *)(*(long *)(lVar24 + 0x83990) + (ulong)*(byte *)(lVar24 + 0x8399b) * 8) = uVar19;
    *(char *)(lVar24 + 0x8399b) = *(char *)(lVar24 + 0x8399b) + '\x01';
    lVar18 = *(long *)(lVar17 + 0x18);
    pthread_mutex_lock((pthread_mutex_t *)(lVar18 + 200));
    plVar26 = *(long **)(lVar18 + 0xf8);
    while (plVar26 != (long *)0x0) {
      lVar32 = plVar26[3];
      plVar26 = (long *)*plVar26;
      if (*(long *)(lVar32 + 0x20) == param_1) {
        FUN_0053b0e0(lVar18 + 0xf8);
        FUN_00350ec0(lVar32);
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)(*(long *)(lVar17 + 0x18) + 200));
  } while( true );
}

