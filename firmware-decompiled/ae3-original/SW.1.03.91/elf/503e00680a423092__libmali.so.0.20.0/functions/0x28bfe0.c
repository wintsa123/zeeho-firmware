// 功能：功能未能确认；可见执行内存屏障、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0028bfe0
// address: 0x28bfe0
// body: available
// range: 0x28bfe0-0x28cd47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0028bfe0(undefined8 *param_1,long param_2,long param_3,long param_4,long param_5,
                long param_6,long param_7,long param_8,undefined8 param_9)

{
  size_t __n;
  int *piVar1;
  byte bVar2;
  bool bVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  void *pvVar16;
  undefined1 *__dest;
  uint uVar17;
  long lVar18;
  long lVar19;
  undefined4 *puVar20;
  long lVar21;
  ulong uVar22;
  int iVar23;
  int iVar24;
  long lVar25;
  int iVar26;
  int iVar27;
  long *plVar28;
  int iVar29;
  undefined1 auVar30 [16];
  long local_3a0;
  undefined8 local_398;
  void *local_390;
  void *local_388;
  void *local_380;
  void *local_378;
  void *local_370;
  void *local_368;
  int local_360;
  undefined4 uStack_35c;
  int local_358;
  undefined4 uStack_354;
  int local_350;
  undefined4 uStack_34c;
  int local_348;
  undefined4 uStack_344;
  int local_340;
  undefined4 uStack_33c;
  int local_338;
  undefined4 uStack_334;
  void *local_330 [2];
  undefined4 local_320;
  undefined4 local_31c;
  undefined4 local_318;
  undefined4 local_314;
  undefined4 local_310;
  undefined4 local_30c;
  undefined4 local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_24c;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  size_t local_1b8;
  undefined8 uStack_1b0;
  undefined4 local_1a8;
  
  lVar25 = *(long *)(param_2 + 0x20);
  local_3a0 = 0;
  if (*(long *)(lVar25 + 0x708) != 0) {
    FUN_003a4640();
    *(undefined8 *)(lVar25 + 0x708) = 0;
  }
  memset(&local_320,0,0x164);
  local_320 = 0x400;
  local_31c = 0x1000;
  local_318 = 0x400;
  local_314 = 0x400;
  local_310 = 0x400;
  local_30c = 0x1000;
  local_308 = 0xffffffff;
  local_304 = 0x400;
  local_300 = 0xffffffff;
  local_2fc = 0xffffffff;
  local_2f8 = 0xffffffff;
  local_2f4 = 0x400;
  local_2f0 = 0xc;
  local_2ec = 0xc;
  local_2e8 = 0xc;
  local_2e4 = 0xc;
  local_2e0 = 0xc;
  local_2dc = 0xc;
  local_2d8 = 0xc400;
  local_2d0 = 0xc400;
  local_2d4 = 0xd000;
  local_2cc = 0xc400;
  local_2c8 = 0xc400;
  local_2c4 = 0xd000;
  local_2c0 = 0x10;
  local_2bc = 0x10;
  local_2b8 = 0x10;
  local_2b4 = 0x10;
  local_2b0 = 0x10;
  local_2ac = 0x10;
  local_2a8 = 8;
  local_294 = 8;
  local_290 = 0x23;
  local_27c = 0x23;
  local_240 = 0x80;
  local_23c = 0x80;
  local_238 = 0x80;
  local_228 = 0x80;
  local_224 = 0x80;
  local_1e8 = 0x80;
  local_1e4 = 0x80;
  local_1e0 = 0x80;
  local_1dc = 0x80;
  local_214 = 0x60;
  local_278 = 8;
  local_264 = 8;
  local_260 = 8;
  local_24c = 8;
  local_210 = 8;
  local_208 = 8;
  local_204 = 8;
  local_1f0 = 0x4000;
  local_218 = 0x48;
  local_1d8 = 0x78;
  local_200 = 0x2f;
  local_1d0 = 0x100;
  local_244 = 0x40;
  local_220 = 0x40;
  local_21c = 0x3c;
  local_20c = 0x23;
  local_1fc = 0x3c;
  local_1f8 = 0x10;
  local_1f4 = 0x400;
  local_1d4 = 0x1000;
  local_1cc = 0x400;
  local_1c8 = 0x40;
  local_1ec = 0x10000000;
  local_1c4 = 4;
  local_1c0 = 4;
  lVar10 = FUN_002f2c00(param_1);
  if (lVar10 == 0) {
    FUN_002b8d80(param_1,6,1);
    return 0;
  }
  FUN_00379940(lVar10,*(undefined1 *)(lVar25 + 0x719));
  FUN_00379920(lVar10,&local_320);
  *(undefined1 *)(lVar10 + 0xdd) = 1;
  *(undefined1 *)(lVar10 + 0xdc) = 0;
  if (param_8 == 0) {
    if (param_3 != 0) {
      FUN_00379840(lVar10,param_3);
      FUN_003798e0(lVar10,param_9);
    }
    if (param_4 != 0) {
      FUN_00379840(lVar10,param_4);
    }
    if (param_5 != 0) {
      FUN_00379840(lVar10,param_5);
    }
    if (param_6 == 0) {
      if (((param_3 != 0) || (param_4 != 0)) || (param_5 != 0)) goto LAB_0028c6a4;
    }
    else {
      FUN_00379840(lVar10,param_6);
LAB_0028c6a4:
      FUN_00379900(lVar10,lVar25 + 0x88);
      *(undefined1 *)(lVar10 + 0xdc) = 1;
    }
    if (param_7 != 0) {
      FUN_00379840(lVar10,param_7);
    }
    iVar6 = FUN_00379cc0(*param_1,lVar10,&local_3a0,param_1[0xbb]);
  }
  else {
    FUN_00379840(lVar10,param_8);
    iVar6 = FUN_00379cc0(*param_1,lVar10,&local_3a0,0);
    *(undefined1 *)(lVar10 + 0xdc) = 1;
  }
  if (iVar6 == 0) {
    lVar19 = *(long *)(local_3a0 + 1000);
    puVar11 = (undefined8 *)FUN_0037afc0(*param_1,local_3a0);
    if (puVar11 != (undefined8 *)0x0) {
      FUN_003792a0(local_3a0);
      puVar12 = (undefined8 *)FUN_00289800(param_1,puVar11);
      if (puVar12 == (undefined8 *)0x0) {
        FUN_002b8d80(param_1,6,1);
        piVar1 = (int *)(puVar11 + 1);
        do {
          iVar6 = *piVar1;
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar6 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar6 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar11)(puVar11);
          local_3a0 = 0;
        }
        else {
          local_3a0 = 0;
        }
        goto LAB_0028c6f4;
      }
      puVar12[0x4c] = lVar10;
      *(undefined1 *)((long)puVar12 + 0x44) = *(undefined1 *)(lVar25 + 0x81);
      bVar2 = *(byte *)(lVar25 + 0x719);
      *(byte *)((long)puVar12 + 0x45) = bVar2;
      if ((param_8 != 0) < bVar2) {
        uVar17 = 4;
        if (param_3 != 0) {
          uVar17 = 6;
        }
        uVar9 = 0;
        if (param_3 != 0) {
          uVar9 = 2;
        }
        if (param_4 != 0) {
          uVar9 = uVar17;
        }
        uVar17 = uVar9 | 8;
        if (param_5 == 0) {
          uVar17 = uVar9;
        }
        uVar9 = uVar17 | 0x10;
        if (param_6 == 0) {
          uVar9 = uVar17;
        }
        if (param_7 != 0) {
          uVar9 = uVar9 | 0x20;
          if (uVar9 != 0x22) goto LAB_0028caf4;
          goto LAB_0028c278;
        }
        if (uVar9 == 2) goto LAB_0028c278;
LAB_0028caf4:
        if ((((uVar9 == 0xe) || (uVar9 == 0x2e)) ||
            ((uVar9 == 0x12 || ((uVar9 == 0x32 || (uVar9 == 0x1e)))))) ||
           ((uVar9 == 0x3e || (uVar9 == 1)))) goto LAB_0028c278;
LAB_0028c2a0:
        iVar6 = FUN_0028b1c0(param_1,puVar12);
        if ((iVar6 == 0) && (iVar6 = FUN_00298dc0(puVar12 + 0x46,param_1,puVar11), iVar6 == 0)) {
          uVar17 = *(uint *)(lVar19 + 0xe8);
          if (uVar17 != 0) {
            puVar14 = (undefined4 *)((long)puVar12 + 0x10c);
            lVar13 = 0;
            uVar9 = 0;
            do {
              while( true ) {
                local_1b8 = local_1b8 & 0xffffffff00000000;
                cVar5 = FUN_0037c780(lVar19 + 0xc0,uVar9,&local_1b8);
                if (cVar5 == '\0') break;
                lVar18 = 0;
                *puVar14 = (undefined4)local_1b8;
                lVar21 = *(long *)(*(long *)(puVar12[6] + 0x10) + 1000);
                if (uVar9 < *(uint *)(lVar21 + 0xe8)) {
                  lVar18 = *(long *)(lVar21 + 0xf0) + lVar13;
                }
                FUN_0037be40(puVar12[6],lVar18);
                uVar9 = uVar9 + 1;
                puVar14 = puVar14 + 1;
                lVar13 = lVar13 + 0x48;
                if (uVar9 == uVar17) goto LAB_0028c364;
              }
              uVar9 = uVar9 + 1;
              puVar14 = puVar14 + 1;
              lVar13 = lVar13 + 0x48;
            } while (uVar9 != uVar17);
          }
LAB_0028c364:
          if ((*(int *)(lVar19 + 0x28c) == -1) || (*(int *)(lVar19 + 0x290) == -1)) {
            *(undefined4 *)(puVar12 + 0x4f) = 0xffffffff;
          }
          else {
            uVar7 = FUN_0037c260(lVar19);
            *(undefined4 *)(puVar12 + 0x4f) = uVar7;
          }
          FUN_002f1d60(local_3a0,puVar12);
          FUN_002f1cc0(local_3a0,puVar12);
          iVar6 = FUN_002f1b20(param_1,*(undefined8 *)(local_3a0 + 1000),puVar12);
          if (iVar6 == 0) {
            if ((param_8 == 0) && (param_3 != 0)) {
              *(undefined4 *)(puVar12 + 0x1b) = *(undefined4 *)(local_3a0 + 0x430);
              *(undefined4 *)((long)puVar12 + 0xdc) = *(undefined4 *)(local_3a0 + 0x434);
              *(undefined4 *)(puVar12 + 0x1c) = *(undefined4 *)(local_3a0 + 0x438);
              *(undefined4 *)((long)puVar12 + 0xe4) = *(undefined4 *)(local_3a0 + 0x43c);
            }
            local_390 = (void *)0x0;
            local_388 = (void *)0x0;
            local_380 = (void *)0x0;
            *(int *)((long)puVar12 + 0xd4) = *(int *)(lVar19 + 0xa8) + *(int *)(lVar19 + 0x2a0);
            local_378 = (void *)0x0;
            local_370 = (void *)0x0;
            local_368 = (void *)0x0;
            if (puVar12[0x4a] != 0) {
              FUN_003a4640();
            }
            plVar28 = (long *)puVar12[0x4c];
            if (*plVar28 == 0) {
              if (plVar28[1] == 0) {
                iVar29 = 8;
                iVar6 = 0;
                iVar8 = 0;
              }
              else {
                FUN_0053cda0(local_330,param_9);
                auVar30 = FUN_0053cdc0(local_330,&local_398);
                uVar15 = auVar30._8_8_;
                if (auVar30._0_8_ == 0) {
                  iVar6 = 0;
                  iVar8 = 4;
                }
                else {
                  iVar8 = 4;
                  iVar6 = 0;
                  do {
                    iVar6 = iVar6 + 1;
                    iVar8 = iVar8 + (uint)uVar15 + 0xc + (4 - ((uint)uVar15 & 3) & 0xff);
                    auVar30 = FUN_0053cdc0(local_330,&local_398);
                    uVar15 = auVar30._8_8_;
                  } while (auVar30._0_8_ != 0);
                }
                FUN_0037a960(plVar28,1,&local_390,&local_360);
                iVar29 = local_360 + 0x18 + iVar8;
              }
              if (plVar28[5] == 0) {
                iVar24 = 0;
              }
              else {
                FUN_0037a960(plVar28,5,&local_370,&local_340);
                iVar24 = local_340 + 8;
              }
              if (plVar28[2] == 0) {
                iVar27 = 0;
              }
              else {
                FUN_0037a960(plVar28,2,&local_388,&local_358);
                iVar27 = local_358 + 8;
              }
              if (plVar28[3] == 0) {
                iVar23 = 0;
              }
              else {
                FUN_0037a960(plVar28,3,&local_380,&local_350);
                iVar23 = local_350 + 8;
              }
              if (plVar28[4] == 0) {
                iVar26 = 0;
              }
              else {
                FUN_0037a960(plVar28,4,&local_378,&local_348);
                iVar26 = local_348 + 8;
              }
              iVar26 = iVar24 + iVar29 + iVar27 + iVar23 + iVar26;
            }
            else {
              iVar6 = 0;
              iVar8 = 0;
              FUN_0037a960(plVar28,0,&local_368,&local_338);
              iVar26 = local_338 + 0x10;
            }
            puVar14 = (undefined4 *)FUN_003a45c0(param_1[1]);
            puVar12[0x4a] = puVar14;
            if (puVar14 == (undefined4 *)0x0) {
              *(undefined4 *)(puVar12 + 0x4b) = 0;
              iVar6 = 0;
              FUN_002b8d80(param_1,6,1);
            }
            else {
              *(int *)(puVar12 + 0x4b) = iVar26 + 0x1c;
              *puVar14 = 0x3242504d;
              FUN_0053b6a0();
              uVar15 = FUN_00539e60();
              FUN_0053b700(&local_1b8,uVar15,0x30);
              uVar15 = FUN_00539e40();
              FUN_0053b700(&local_1b8,uVar15,0x13);
              FUN_0053b820(&local_1b8);
              puVar20 = puVar14 + 9;
              *(size_t *)(puVar14 + 1) = local_1b8;
              *(undefined8 *)(puVar14 + 3) = uStack_1b0;
              puVar14[5] = local_1a8;
              puVar14[6] = iVar26;
              puVar14[7] = 2;
              puVar14[8] = (uint)*(byte *)((long)puVar12 + 0x45);
              if (local_368 == (void *)0x0) {
                if (local_390 != (void *)0x0) {
                  puVar14[9] = 0x54524556;
                  puVar14[10] = local_360;
                  pvVar16 = memcpy(puVar14 + 0xb,local_390,CONCAT44(uStack_35c,local_360));
                  puVar20 = (undefined4 *)((long)pvVar16 + CONCAT44(uStack_35c,local_360));
                }
                if (local_388 != (void *)0x0) {
                  *puVar20 = 0x4c525443;
                  puVar20[1] = local_358;
                  pvVar16 = memcpy(puVar20 + 2,local_388,CONCAT44(uStack_354,local_358));
                  puVar20 = (undefined4 *)((long)pvVar16 + CONCAT44(uStack_354,local_358));
                }
                if (local_380 != (void *)0x0) {
                  *puVar20 = 0x4c415645;
                  puVar20[1] = local_350;
                  pvVar16 = memcpy(puVar20 + 2,local_380,CONCAT44(uStack_34c,local_350));
                  puVar20 = (undefined4 *)((long)pvVar16 + CONCAT44(uStack_34c,local_350));
                }
                if (local_378 != (void *)0x0) {
                  *puVar20 = 0x4d4f4547;
                  puVar20[1] = local_348;
                  pvVar16 = memcpy(puVar20 + 2,local_378,CONCAT44(uStack_344,local_348));
                  puVar20 = (undefined4 *)((long)pvVar16 + CONCAT44(uStack_344,local_348));
                }
                if (local_370 != (void *)0x0) {
                  *puVar20 = 0x47415246;
                  puVar20[1] = local_340;
                  pvVar16 = memcpy(puVar20 + 2,local_370,CONCAT44(uStack_33c,local_340));
                  puVar20 = (undefined4 *)((long)pvVar16 + CONCAT44(uStack_33c,local_340));
                }
                if (local_390 != (void *)0x0) {
                  puVar20[1] = iVar8;
                  puVar20[2] = iVar6;
                  puVar14 = puVar20 + 3;
                  *puVar20 = 0x54544142;
                  FUN_0053cda0(local_330,param_9);
                  auVar30 = FUN_0053cdc0(local_330,&local_398);
                  lVar19 = auVar30._0_8_;
                  while (lVar19 != 0) {
                    uVar17 = auVar30._8_4_ & 3;
                    *puVar14 = 0x49525453;
                    puVar14[1] = auVar30._8_4_ + (4 - uVar17 & 0xff);
                    pvVar16 = (void *)((long)(puVar14 + 2) + auVar30._8_8_);
                    memcpy(puVar14 + 2,auVar30._0_8_,auVar30._8_8_);
                    uVar22 = (ulong)(byte)(3 - (char)uVar17);
                    __n = uVar22 + 1;
                    memset(pvVar16,0,__n);
                    *(int *)((long)pvVar16 + __n) = (int)local_398;
                    puVar14 = (undefined4 *)((long)pvVar16 + uVar22 + 5);
                    auVar30 = FUN_0053cdc0(local_330,&local_398);
                    lVar19 = auVar30._0_8_;
                  }
                }
                iVar6 = 1;
              }
              else {
                iVar6 = 1;
                puVar14[9] = 0x504d4f43;
                puVar14[10] = local_338;
                memcpy(puVar14 + 0xb,local_368,CONCAT44(uStack_334,local_338));
              }
            }
            FUN_0037a980(lVar10);
            if (iVar6 != 0) {
              if ((param_8 == 0) && (param_7 != 0)) {
                puVar11 = *(undefined8 **)(local_3a0 + 0x40);
                if (puVar11[3] == 0) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1000,0x28ca4c);
                  (*pcVar4)();
                }
                if (*(long *)*puVar11 != 0) {
                  uVar17 = *(uint *)(*(long *)*puVar11 + 0x2c);
                  if ((uVar17 >> 7 & 1) != 0) {
                    *(byte *)((long)puVar12 + 0x26c) = *(byte *)((long)puVar12 + 0x26c) | 1;
                  }
                  if ((uVar17 >> 8 & 1) != 0) {
                    *(byte *)((long)puVar12 + 0x26c) = *(byte *)((long)puVar12 + 0x26c) | 2;
                  }
                }
                *(undefined4 *)(puVar12 + 0x4d) = *(undefined4 *)((long)puVar11 + 0xa4);
                *(undefined4 *)(puVar12 + 0x4e) = *(undefined4 *)(local_3a0 + 0x568);
                *(undefined4 *)((long)puVar12 + 0x274) = *(undefined4 *)(local_3a0 + 0x560);
              }
              *(undefined8 **)(lVar25 + 0x710) = puVar12;
              iVar8 = FUN_0028f320(param_1);
              if (iVar8 == *(int *)(lVar25 + 0x48)) {
                lVar10 = puVar12[7];
                if (*(long *)(puVar12[0x4c] + 8) != 0) {
                  FUN_002e2b40(param_1,*(undefined4 *)(puVar12 + 0x1b),
                               *(undefined4 *)((long)puVar12 + 0xdc),*(undefined4 *)(puVar12 + 0x1c)
                               ,*(undefined4 *)((long)puVar12 + 0xe4));
                }
                *(uint *)(param_1 + 0xb5) = *(uint *)(param_1 + 0xb5) | 0x80;
                if (*(char *)((long)puVar12 + 0x4a) != '\0') {
                  FUN_002898e0(puVar12,param_1);
                }
                *(undefined1 *)(lVar25 + 0x718) = *(undefined1 *)(lVar25 + 0x719);
                if (lVar10 != 0) {
                  if ((((param_8 != 0) || (param_3 != 0)) || (param_4 != 0 || param_5 != 0)) ||
                     (param_6 != 0)) {
                    FUN_003607c0(param_1 + 0xccfa,puVar12[7]);
                  }
                  puVar11 = (undefined8 *)param_1[0x1b86];
                  if (puVar11 != (undefined8 *)0x0) {
                    piVar1 = (int *)(puVar11 + 1);
                    do {
                      iVar8 = *piVar1;
                      cVar5 = '\x01';
                      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                      if (bVar3) {
                        *piVar1 = iVar8 + -1;
                        cVar5 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar5 != '\0');
                    if (iVar8 + -1 == 0) {
                      DataMemoryBarrier(3,3);
                      (*(code *)*puVar11)();
                    }
                  }
                  piVar1 = (int *)(*(long *)(lVar25 + 0x710) + 8);
                  do {
                    cVar5 = '\x01';
                    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                    if (bVar3) {
                      *piVar1 = *piVar1 + 1;
                      cVar5 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar5 != '\0');
                  param_1[0x1b86] = *(undefined8 *)(lVar25 + 0x710);
                }
              }
              else {
                *(undefined1 *)(lVar25 + 0x718) = *(undefined1 *)(lVar25 + 0x719);
              }
              *(int *)(param_2 + 0x40) = *(int *)(param_1 + 0x2749) + -1;
              FUN_00295420(param_2);
              return iVar6;
            }
            goto LAB_0028c3a0;
          }
        }
      }
      else {
LAB_0028c278:
        lVar13 = FUN_002f2c20(param_1);
        if (lVar13 != 0) {
          FUN_00377dc0(lVar13,puVar11);
          puVar12[7] = lVar13;
          iVar6 = FUN_00377e60(lVar13);
          if (iVar6 == 0) goto LAB_0028c2a0;
        }
      }
      FUN_002b8d80(param_1,6,1);
LAB_0028c3a0:
      piVar1 = (int *)(puVar12 + 1);
      do {
        iVar6 = *piVar1;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar6 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar6 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar12)(puVar12);
        return 0;
      }
      return 0;
    }
  }
  else {
    if (iVar6 == 2) {
      FUN_002b8d80(param_1,6,1);
    }
    local_330[0] = (void *)0x0;
    local_1b8 = 0;
    FUN_00379980(lVar10,local_330,&local_1b8);
    __dest = (undefined1 *)FUN_003a45c0(param_1[1],local_1b8 + 1);
    *(undefined1 **)(lVar25 + 0x708) = __dest;
    if (__dest != (undefined1 *)0x0) {
      if (local_1b8 == 0) {
        *__dest = 0;
      }
      else {
        memcpy(__dest,local_330[0],local_1b8);
        *(undefined1 *)(*(long *)(lVar25 + 0x708) + local_1b8) = 0;
      }
      goto LAB_0028c6f4;
    }
  }
  FUN_002b8d80(param_1,6,1);
LAB_0028c6f4:
  FUN_00379700(lVar10);
  FUN_003792a0(local_3a0);
  return 0;
}

