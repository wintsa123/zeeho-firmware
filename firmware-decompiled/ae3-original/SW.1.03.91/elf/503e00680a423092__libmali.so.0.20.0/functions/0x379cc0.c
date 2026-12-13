// 功能：功能未能确认；可见对 LZCOUNT、DataMemoryBarrier 的调用。
// rea decompile_all
// name: FUN_00379cc0
// address: 0x379cc0
// body: available
// range: 0x379cc0-0x37a957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_00379cc0(long param_1,long param_2,long *param_3,undefined8 *param_4)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  bool bVar7;
  byte bVar8;
  char cVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  uint uVar24;
  long lVar25;
  undefined8 uVar26;
  code *pcVar27;
  uint uVar28;
  ulong uVar29;
  undefined1 *puVar30;
  uint *puVar31;
  ulong uVar32;
  undefined1 local_420 [8];
  undefined1 local_418 [8];
  undefined1 *local_388;
  ulong local_380;
  undefined8 local_378;
  long local_370;
  long local_368;
  undefined8 local_350;
  long local_340;
  undefined8 local_338;
  undefined4 local_330;
  undefined4 uStack_32c;
  long local_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined4 local_310;
  long local_308 [14];
  ulong auStack_298 [2];
  undefined4 auStack_288 [52];
  ulong local_1b8;
  ulong uStack_1b0;
  undefined4 local_1a8;
  
  *(undefined1 *)(param_2 + 0xd9) = 0;
  puVar6 = local_420;
  *(undefined1 *)(param_2 + 0xd8) = 0;
  *param_3 = 0;
  if (*(long *)(param_2 + 0x78) != 0) {
    *(undefined8 *)(param_2 + 0x78) = 0;
  }
  if (*(long *)(param_2 + 0x80) != 0) {
    *(undefined8 *)(param_2 + 0x80) = 0;
  }
  if (*(long *)(param_2 + 0x88) != 0) {
    *(undefined8 *)(param_2 + 0x88) = 0;
  }
  if (*(long *)(param_2 + 0x90) != 0) {
    *(undefined8 *)(param_2 + 0x90) = 0;
  }
  if (*(long *)(param_2 + 0x98) != 0) {
    *(undefined8 *)(param_2 + 0x98) = 0;
  }
  if (*(long *)(param_2 + 0xa0) != 0) {
    *(undefined8 *)(param_2 + 0xa0) = 0;
  }
  *(undefined8 *)(param_2 + 0xa8) = 0;
  *(undefined8 *)(param_2 + 0xb0) = 0;
  *(undefined8 *)(param_2 + 0xb8) = 0;
  *(undefined8 *)(param_2 + 0xc0) = 0;
  *(undefined8 *)(param_2 + 200) = 0;
  *(undefined8 *)(param_2 + 0xd0) = 0;
  uVar24 = (uint)(*(byte *)(param_2 + 0x70) | 0x40);
  uVar24 = -uVar24 & uVar24;
  if (uVar24 == 0) {
    return 0;
  }
  uVar28 = 0x1f - (int)LZCOUNT(uVar24);
  uVar24 = 1;
  if (5 < uVar28) {
    return 0;
  }
  do {
    uVar11 = FUN_00381320(*(undefined8 *)(param_2 + (ulong)uVar28 * 8));
    bVar8 = *(byte *)(param_2 + 0x70);
    uVar24 = uVar11 & uVar24;
    uVar11 = bVar8 | 0x40;
    uVar11 = uVar11 & (uVar11 - (1 << (ulong)(uVar28 + 1 & 0x1f)) ^ 0xffffffff);
    uVar28 = 0x1f - (int)LZCOUNT(uVar11);
    if (uVar11 == 0) break;
  } while (uVar28 < 6);
  if (uVar24 == 0) {
    return 0;
  }
  if ((bVar8 >> 1 & 1) == 0) {
    if ((((int)(uint)bVar8 >> 3 | (uint)(bVar8 >> 4)) & 1) != 0) {
      local_350 = 0;
      goto LAB_00379df8;
    }
    FUN_00376f40();
    local_370 = FUN_00379580(param_1,bVar8);
    *param_3 = local_370;
    if (local_370 == 0) {
      return 2;
    }
    local_350 = 0;
    local_378 = 0;
    uVar4 = 0;
  }
  else {
    local_350 = *(undefined8 *)(param_2 + 0x30);
LAB_00379df8:
    local_378 = *(undefined8 *)(param_2 + 0x38);
    FUN_00376f40();
    local_370 = FUN_00379580(param_1,bVar8);
    *param_3 = local_370;
    if (local_370 == 0) {
      return 2;
    }
    uVar4 = 0;
    if ((bVar8 >> 1 & 1) != 0) {
      uVar4 = *(undefined1 *)(*(long *)(param_2 + 8) + 0x71);
    }
  }
  local_368 = param_2 + 0x48;
  uVar24 = 1;
  bVar8 = *(byte *)(param_2 + 0x70);
  local_320 = 0;
  uStack_318 = 0;
  local_310 = 0;
  lVar14 = 0;
  uVar28 = 0;
  do {
    while (uVar11 = (uint)lVar14, ((int)(uint)bVar8 >> (uVar11 & 0x1f) & 1U) == 0) {
      bVar7 = true;
      bVar1 = 5 < uVar24;
      lVar14 = lVar14 + 1;
      uVar24 = uVar24 + 1;
      if (bVar1) goto LAB_00379ec0;
    }
    lVar25 = *(long *)(param_2 + lVar14 * 8);
    if (*(char *)(lVar25 + 0x73) == '\0') goto LAB_0037a240;
    bVar7 = false;
    bVar1 = false;
    if (*(char *)(lVar25 + 0x34) != '\0') {
      if ((*(long *)(lVar25 + 0x60) == 0) && (*(long *)(lVar25 + 0x18) == 0)) {
        bVar1 = false;
      }
      else {
        bVar7 = true;
        bVar1 = uVar24 < 6;
      }
    }
    lVar14 = lVar14 + 1;
    uVar28 = uVar28 | 1 << (ulong)(uVar11 & 0x1f);
    uVar24 = uVar24 + 1;
  } while (bVar1);
LAB_00379ec0:
  if (bVar7 == false) {
LAB_0037a240:
    if (*(char *)(param_2 + 0xd9) != '\0') {
      uVar28 = bVar8 | 0x40;
      bVar7 = false;
      uVar24 = -uVar28 & uVar28;
      goto LAB_0037a1f4;
    }
LAB_00379fa0:
    uVar28 = bVar8 | 0x40;
    uVar24 = -uVar28 & uVar28;
    if (uVar24 != 0) {
      uVar11 = 0x1f - (int)LZCOUNT(uVar24);
      if (5 < uVar11) {
        bVar7 = false;
        local_308[0] = 0;
        local_308[1] = 0;
        local_308[2] = 0;
        local_308[3] = 0;
        local_308[4] = 0;
        local_308[5] = 0;
        local_308[6] = 0;
        local_308[7] = 0;
        local_308[8] = 0;
        local_308[9] = 0;
        local_308[10] = 0;
        local_308[0xb] = 0;
        goto LAB_0037a0b0;
      }
      do {
        lVar14 = *(long *)(param_2 + (ulong)uVar11 * 8);
        if ((((*(long *)(lVar14 + 0x48) == 0) || (*(long *)(lVar14 + 0x60) != 0)) ||
            (*(char *)(lVar14 + 0x58) != '\0')) &&
           (iVar12 = FUN_003814e0(param_1,lVar14,local_350,param_4,1), iVar12 != 0))
        goto LAB_0037a268;
        uVar3 = uVar28 & (uVar28 - (1 << (ulong)(uVar11 + 1 & 0x1f)) ^ 0xffffffff);
        uVar11 = 0x1f - (int)LZCOUNT(uVar3);
      } while ((uVar3 != 0) && (uVar11 < 6));
      bVar7 = false;
      goto LAB_0037a054;
    }
    bVar7 = false;
    uVar24 = 0;
    local_308[0] = 0;
    local_308[1] = 0;
    local_308[2] = 0;
    local_308[3] = 0;
    local_308[4] = 0;
    local_308[5] = 0;
    local_308[6] = 0;
    local_308[7] = 0;
    local_308[8] = 0;
    local_308[9] = 0;
    local_308[10] = 0;
    local_308[0xb] = 0;
  }
  else {
    if (((((uVar28 == 0x22) || (uVar28 == 0x2e)) || (uVar28 == 0x32)) ||
        ((uVar28 == 0x3e || (uVar28 == 0xe)))) || (uVar28 == 0x12)) {
      bVar1 = bVar7;
    }
    else {
      bVar1 = uVar28 == 0x1e;
    }
    if ((bVar1 != false) && (param_4 != (undefined8 *)0x0)) {
      FUN_00379a00(param_2,&local_320);
      iVar12 = (*(code *)param_4[1])(&local_320,0x14,0,0,param_4[2]);
      if (0 < iVar12) {
        lVar14 = param_1 + 0x84f90;
        lVar25 = FUN_003a45c0(lVar14,(long)iVar12);
        if (lVar25 != 0) {
          iVar13 = (*(code *)param_4[1])(&local_320,0x14,lVar25,iVar12,param_4[2]);
          if ((iVar12 == iVar13) && (lVar18 = FUN_00388920(lVar14,lVar25,(long)iVar12), lVar18 != 0)
             ) {
            cVar9 = FUN_00380a00(lVar18,param_2,&DAT_013b8db0,2);
            cVar10 = FUN_003776e0(local_368,lVar18);
            lVar16 = FUN_00388960(lVar18,&local_1b8,8);
            if (lVar16 == 8) {
              uVar29 = local_1b8 * 0x28;
              lVar16 = -(uVar29 + 0x16 & 0xfffffffffffffff0);
              puVar6 = local_420 + lVar16;
              local_380 = uVar29 / 0x28;
              uVar32 = FUN_00388960(lVar18,local_418 + lVar16 + 8,uVar29);
              if (uVar32 != uVar29) goto LAB_0037a620;
              uVar32 = 0;
              puVar30 = local_418 + lVar16 + 0x18;
              local_388 = local_418 + (lVar16 - (local_1b8 * 8 + 0x16 & 0xfffffffffffffff0)) + 8;
              memset(local_388,0,local_1b8 * 8);
              if (local_380 == 0) {
                if ((cVar10 == '\0') || (cVar9 == '\0')) goto LAB_0037a670;
              }
              else {
                do {
                  if ((*(uint *)(puVar30 + 0x14) < 6) &&
                     (*(long *)(param_2 + (ulong)*(uint *)(puVar30 + 0x14) * 8) != 0)) {
                    lVar20 = FUN_003a45c0(lVar14,*(undefined8 *)(puVar30 + -8));
                    if (lVar20 == 0) {
                      lVar17 = 0;
                    }
                    else {
                      iVar12 = (*(code *)param_4[1])
                                         (puVar30,0x14,lVar20,*(undefined4 *)(puVar30 + -8),
                                          param_4[2]);
                      if (((long)iVar12 == *(long *)(puVar30 + -8)) &&
                         (lVar21 = FUN_00388920(lVar14,lVar20), lVar21 != 0)) {
                        lVar22 = FUN_003a45c0(lVar14,*(undefined8 *)(puVar30 + -0x10));
                        lVar17 = lVar22;
                        if ((lVar22 != 0) &&
                           (lVar23 = FUN_00388960(lVar21,lVar22,*(undefined8 *)(puVar30 + -0x10)),
                           lVar23 != *(long *)(puVar30 + -0x10))) {
                          lVar17 = 0;
                          FUN_003a4640(lVar22);
                        }
                        thunk_FUN_003a4640(lVar21);
                      }
                      else {
                        lVar17 = 0;
                      }
                      FUN_003a4640(lVar20);
                    }
                    *(long *)(local_388 + uVar32 * 8) = lVar17;
                  }
                  else {
                    lVar17 = *(long *)(local_388 + uVar32 * 8);
                  }
                  uVar32 = uVar32 + 1;
                  if (lVar17 == 0) goto LAB_0037a650;
                  puVar30 = puVar30 + 0x28;
                } while (uVar32 != local_380);
                if ((cVar10 == '\0') || (cVar9 == '\0')) goto LAB_0037a650;
                uVar32 = 0;
                puVar31 = (uint *)(local_418 + lVar16 + 0x2c);
                do {
                  lVar14 = uVar32 * 8;
                  uVar32 = uVar32 + 1;
                  FUN_003812a0(*(undefined8 *)(param_2 + (ulong)*puVar31 * 8),
                               *(undefined8 *)(local_388 + lVar14),*(undefined8 *)(puVar31 + -9),1);
                  puVar31 = puVar31 + 10;
                } while (uVar32 != local_380);
              }
              uVar28 = bVar8 | 0x40;
              uVar24 = -uVar28 & uVar28;
              thunk_FUN_003a4640(lVar18);
              FUN_003a4640(lVar25);
              *(undefined1 *)(param_2 + 0xd9) = 1;
              goto LAB_0037a1f4;
            }
            local_1b8 = 0;
            local_380 = 0;
            lVar14 = FUN_00388960(lVar18,local_418 + 8,0);
            if (lVar14 == 0) {
              memset(local_418 + (8 - (local_1b8 * 8 + 0x16 & 0xfffffffffffffff0)),0,local_1b8 * 8);
            }
            else {
LAB_0037a620:
              local_388 = puVar6 + (0x10 - (local_1b8 * 8 + 0x16 & 0xfffffffffffffff0));
              memset(local_388,0,local_1b8 * 8);
              if (local_380 != 0) {
LAB_0037a650:
                uVar32 = 0;
                do {
                  lVar14 = uVar32 * 8;
                  uVar32 = uVar32 + 1;
                  FUN_003a4640(*(undefined8 *)(local_388 + lVar14));
                } while (uVar32 != local_380);
              }
            }
LAB_0037a670:
            *(undefined1 *)(param_2 + 0xd8) = 0;
            thunk_FUN_003a4640(lVar18);
            FUN_003a4640(lVar25);
          }
          else {
            FUN_003a4640(lVar25);
          }
        }
      }
    }
    if (*(char *)(param_2 + 0xd9) == '\0') {
      if (bVar1 == false) goto LAB_00379fa0;
      iVar12 = FUN_00378640(param_1,param_2);
      if (iVar12 != 0) goto LAB_0037a268;
    }
    uVar28 = bVar8 | 0x40;
    uVar24 = -uVar28 & uVar28;
    bVar7 = bVar1;
LAB_0037a1f4:
    local_308[0] = 0;
    local_308[1] = 0;
    local_308[2] = 0;
    local_308[3] = 0;
    local_308[4] = 0;
    local_308[5] = 0;
    local_308[6] = 0;
    local_308[7] = 0;
    local_308[8] = 0;
    local_308[9] = 0;
    local_308[10] = 0;
    local_308[0xb] = 0;
    if (uVar24 == 0) {
      uVar24 = 0;
    }
    else {
LAB_0037a054:
      local_308[0xb] = 0;
      local_308[10] = 0;
      local_308[9] = 0;
      local_308[8] = 0;
      local_308[7] = 0;
      local_308[6] = 0;
      local_308[5] = 0;
      local_308[4] = 0;
      local_308[3] = 0;
      local_308[2] = 0;
      local_308[1] = 0;
      local_308[0] = 0;
      uVar11 = 0x1f - (int)LZCOUNT(uVar24);
      if (uVar11 < 6) {
        do {
          uVar32 = (ulong)uVar11;
          FUN_003813e0(*(undefined8 *)(param_2 + uVar32 * 8),local_308 + uVar32 * 2,
                       local_308 + uVar32 * 2 + 1);
          uVar3 = uVar28 & (uVar28 - (1 << (ulong)(uVar11 + 1 & 0x1f)) ^ 0xffffffff);
          uVar11 = 0x1f - (int)LZCOUNT(uVar3);
          if (uVar3 == 0) break;
        } while (uVar11 < 6);
      }
    }
  }
LAB_0037a0b0:
  local_418[0] = *(undefined1 *)(param_2 + 0xdb);
  local_420[0] = uVar4;
  iVar12 = FUN_0036d280(param_1,local_370,bVar8,local_308,local_350,local_378,
                        *(undefined8 *)(param_2 + 0x40),local_368);
  if (iVar12 == 0) {
    if ((*(char *)(param_2 + 0xdd) != '\0') && (uVar24 != 0)) {
      iVar12 = (int)LZCOUNT(uVar24);
      do {
        uVar24 = -iVar12 + 0x1f;
        if (5 < uVar24) break;
        lVar14 = param_2 + (ulong)uVar24 * 8;
        FUN_003813e0(*(undefined8 *)(param_2 + (ulong)uVar24 * 8),lVar14 + 0x78,lVar14 + 0xa8);
        uVar24 = uVar28 & (uVar28 - (1 << (ulong)(-iVar12 + 0x20U & 0x1f)) ^ 0xffffffff);
        iVar12 = (int)LZCOUNT(uVar24);
      } while (uVar24 != 0);
    }
    if ((param_4 != (undefined8 *)0x0) && (*(byte *)(param_2 + 0xd9) < bVar7)) {
      local_340 = 0;
      uVar32 = 1;
      lVar14 = 0;
      do {
        lVar25 = *(long *)(param_2 + lVar14 * 8);
        if (lVar25 == 0) {
          bVar7 = true;
          bVar1 = uVar32 < 6;
        }
        else {
          FUN_003813e0(lVar25,&local_338,&local_330);
          memset(&local_1b8,0,0x1b8);
          FUN_0053b6a0(&local_1b8);
          uVar19 = FUN_00539e60();
          FUN_0053b700(&local_1b8,uVar19,0x30);
          uVar19 = FUN_00539e40();
          FUN_0053b700(&local_1b8,uVar19,0x13);
          FUN_0053b700(&local_1b8,local_338,local_330);
          FUN_0053b820(&local_1b8);
          uVar5 = local_1a8;
          uVar29 = uStack_1b0;
          uVar19 = local_338;
          lVar18 = local_340;
          lVar25 = local_340 * 5;
          auStack_298[local_340 * 5] = local_1b8;
          auStack_298[local_340 * 5 + 1] = uVar29;
          auStack_288[local_340 * 10] = uVar5;
          auStack_288[local_340 * 10 + 1] = (int)lVar14;
          local_308[local_340 * 5 + 0xc] = CONCAT44(uStack_32c,local_330);
          local_340 = local_340 + 1;
          lVar16 = FUN_003889e0(param_1 + 0x84f90,CONCAT44(uStack_32c,local_330));
          if (lVar16 == 0) {
            bVar1 = false;
            bVar7 = false;
          }
          else {
            lVar17 = FUN_00388a20(lVar16,uVar19,local_308[lVar18 * 5 + 0xc]);
            bVar7 = lVar17 == local_308[lVar18 * 5 + 0xc];
            if (bVar7) {
              uVar19 = FUN_00388aa0(lVar16,&local_328);
              pcVar27 = (code *)*param_4;
              uVar26 = param_4[2];
              local_308[lVar18 * 5 + 0xd] = local_328;
              (*pcVar27)(auStack_298 + lVar25,0x14,uVar19,local_328,uVar26);
            }
            bVar1 = bVar7 && uVar32 < 6;
            thunk_FUN_003a4640(lVar16);
          }
        }
        lVar14 = lVar14 + 1;
        uVar32 = uVar32 + 1;
      } while (bVar1);
      lVar14 = DAT_013b8db8 + DAT_013b8dc8;
      lVar25 = FUN_00377640(local_368);
      if ((bVar7) &&
         (lVar14 = FUN_003889e0(param_1 + 0x84f90,lVar14 + 8 + local_340 * 0x28 + lVar25),
         lVar14 != 0)) {
        bVar8 = FUN_00380820(lVar14,param_2,&DAT_013b8db0,2);
        FUN_00377680(local_368,lVar14);
        lVar25 = FUN_00388a20(lVar14,&local_340,8);
        lVar18 = FUN_00388a20(lVar14,local_308 + 0xc,local_340 * 0x28);
        if ((lVar18 + lVar25 != local_340 * 0x28 + 8) < bVar8) {
          local_1b8 = 0;
          uVar19 = FUN_00388aa0(lVar14,&local_1b8);
          (*(code *)*param_4)(&local_320,0x14,uVar19,local_1b8 & 0xffffffff,param_4[2]);
          thunk_FUN_003a4640(lVar14);
        }
        else {
          thunk_FUN_003a4640(lVar14);
        }
      }
    }
    *(undefined1 *)(param_2 + 0xd8) = 1;
    return 0;
  }
LAB_0037a268:
  puVar15 = (undefined8 *)*param_3;
  if (puVar15 != (undefined8 *)0x0) {
    piVar2 = (int *)(puVar15 + 1);
    do {
      iVar13 = *piVar2;
      cVar9 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar1) {
        *piVar2 = iVar13 + -1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    if (iVar13 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar15)();
    }
  }
  *param_3 = 0;
  return iVar12;
}

