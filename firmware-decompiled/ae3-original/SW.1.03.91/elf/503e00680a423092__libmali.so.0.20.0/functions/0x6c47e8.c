// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_006c47e8
// address: 0x6c47e8
// body: available
// range: 0x6c47e8-0x6c5f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006c47e8(long param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined8 uVar4;
  byte bVar5;
  byte bVar6;
  ulong uVar7;
  char cVar8;
  uint uVar9;
  long *plVar10;
  byte *pbVar11;
  char *pcVar12;
  ulong uVar13;
  uint uVar14;
  char *pcVar15;
  long lVar16;
  byte *pbVar17;
  byte *pbVar18;
  undefined8 *puVar19;
  byte *pbVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  byte *pbVar27;
  uint uVar28;
  int iVar29;
  long lVar30;
  byte *pbVar31;
  long lVar32;
  long lVar33;
  ulong uVar34;
  int iVar35;
  byte *pbVar36;
  byte *local_160;
  byte *local_158;
  long *local_f8;
  long local_f0;
  long *local_e8;
  ulong local_e0;
  uint local_d8;
  byte *local_d0;
  uint local_c8;
  uint local_c4;
  byte local_c0 [16];
  uint local_b0;
  undefined1 *local_a8;
  uint local_a0;
  undefined4 local_9c;
  undefined1 auStack_98 [8];
  byte local_90 [8];
  undefined1 *local_88;
  undefined4 local_80;
  int local_7c;
  undefined1 auStack_78 [48];
  byte local_48;
  undefined1 *local_40;
  undefined4 local_38;
  int local_34;
  undefined1 auStack_30 [48];
  
  lVar33 = *(long *)(param_1 + 0x780);
  lVar32 = lVar33 + (ulong)*(uint *)(param_1 + 0x788) * 0x90;
  while (lVar16 = lVar32, lVar33 != lVar32) {
    while( true ) {
      lVar32 = lVar16 + -0x90;
      if (lVar32 == 0) break;
      do {
        lVar30 = lVar16 + -0x48;
        if (*(void **)(lVar16 + -0x40) != (void *)(lVar16 + -0x30)) {
          free(*(void **)(lVar16 + -0x40));
        }
        lVar16 = lVar30;
      } while (lVar32 != lVar30);
      lVar16 = lVar32;
      if (lVar33 == lVar32) goto LAB_006c4854;
    }
  }
LAB_006c4854:
  uVar28 = *(uint *)(param_1 + 0x128);
  *(undefined4 *)(param_1 + 0x788) = 0;
  uVar14 = uVar28 + 0x3f >> 6;
  uVar34 = (ulong)uVar14;
  local_e8 = (long *)0x0;
  local_e0 = 0;
  local_f0 = param_1;
  local_d8 = uVar28;
  plVar10 = malloc(uVar34 << 3);
  if (plVar10 == (long *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
    uVar28 = *(uint *)(param_1 + 0x128);
  }
  local_e8 = plVar10;
  local_e0 = uVar34;
  if (uVar14 != 0) {
    memset(plVar10,0,uVar34 << 3);
  }
  uVar34 = (ulong)uVar28;
  local_a8 = auStack_98;
  local_d0 = local_c0;
  local_c8 = 0;
  local_c4 = 0x10;
  local_b0 = 0;
  local_a0 = 0;
  local_9c = 8;
  if (8 < uVar34) {
    FUN_00ffe354(&local_a8,local_a8,uVar34,1);
  }
  local_a0 = uVar28;
  memset(local_a8,0xff,uVar34);
  plVar10 = *(long **)(param_1 + 0x120);
  uVar34 = (ulong)*(uint *)(param_1 + 0x578);
  plVar1 = plVar10 + (ulong)*(uint *)(param_1 + 0x128) * 0x11;
  if (plVar10 != plVar1) {
    do {
      if (*(int *)(*plVar10 + 0x10) != 2) {
        pbVar31 = *(byte **)(param_1 + 0x570);
        pbVar18 = pbVar31 + uVar34 * 0x20;
        if (pbVar31 != pbVar18) {
          do {
            if ((*(int *)(*(long *)(*(long *)(param_1 + 0x120) + (ulong)*pbVar31 * 0x88) +
                          (ulong)pbVar31[1] * 0x38 + 0x10) != 1) &&
               (bVar5 = *(byte *)(plVar10 + 0x10), *pbVar31 != bVar5)) {
              lVar32 = *(long *)(pbVar31 + 8) + (ulong)*(uint *)(pbVar31 + 0x10);
              local_90[0] = bVar5;
              lVar33 = FUN_006c469c(*(long *)(pbVar31 + 8),lVar32,local_90,0);
              if (lVar32 != lVar33) {
                if (local_a8[bVar5] != -1) {
                  local_a8[bVar5] = 0xff;
                  uVar34 = (ulong)*(uint *)(param_1 + 0x578);
                  goto LAB_006c49e4;
                }
                local_a8[bVar5] = (char)((long)pbVar31 - *(long *)(param_1 + 0x570) >> 5);
              }
            }
            pbVar31 = pbVar31 + 0x20;
          } while (pbVar18 != pbVar31);
          uVar34 = (ulong)*(uint *)(param_1 + 0x578);
        }
      }
LAB_006c49e4:
      plVar10 = plVar10 + 0x11;
    } while (plVar1 != plVar10);
  }
  iVar35 = (int)uVar34;
  if (iVar35 != 0) {
    iVar29 = 0;
    do {
      while( true ) {
        bVar5 = (byte)iVar29;
        iVar29 = iVar29 + 1;
        if (local_c8 < local_c4) break;
        FUN_00ffe354(&local_d0,local_c0,0,1);
        local_d0[local_c8] = bVar5;
        local_c8 = local_c8 + 1;
        if (iVar29 == iVar35) goto LAB_006c4a70;
      }
      local_d0[local_c8] = bVar5;
      local_c8 = local_c8 + 1;
    } while (iVar29 != iVar35);
  }
LAB_006c4a70:
  pbVar31 = local_d0;
  pbVar18 = local_d0;
  do {
    local_160 = pbVar18 + 1;
    uVar28 = local_d8 >> 6;
    if (uVar28 == 0) {
LAB_006c4b00:
      if (((local_d8 & 0x3f) == 0) || (local_e8[uVar28] == (1L << (local_d8 & 0x3f)) + -1)) {
        if (local_a8 != auStack_98) {
          free(local_a8);
        }
        if (local_d0 != local_c0) {
          free(local_d0);
        }
        free(local_e8);
        return;
      }
    }
    else if (*local_e8 == -1) {
      plVar10 = local_e8;
      do {
        plVar10 = plVar10 + 1;
        if (plVar10 == local_e8 + (ulong)(uVar28 - 1) + 1) goto LAB_006c4b00;
      } while (*plVar10 == -1);
    }
    pbVar20 = local_d0 + local_c8;
    if (pbVar31 != pbVar20) {
      FUN_006c00a4(pbVar31,pbVar20,(0x3f - LZCOUNT((long)pbVar20 - (long)pbVar31)) * 2,&local_f0);
      if ((long)pbVar20 - (long)pbVar31 < 0x11) {
        FUN_006c02e8(pbVar31,pbVar20,&local_f0);
      }
      else {
        pbVar11 = pbVar18 + 0x10;
        FUN_006c02e8(pbVar31,pbVar11,&local_f0);
        for (; pbVar20 != pbVar11; pbVar11 = pbVar11 + 1) {
          bVar5 = *pbVar11;
          pbVar36 = pbVar11;
          local_f8 = &local_f0;
          while( true ) {
            bVar6 = pbVar36[-1];
            cVar8 = FUN_006bfd3c(&local_f8,bVar5,bVar6);
            if (cVar8 == '\0') break;
            *pbVar36 = bVar6;
            pbVar36 = pbVar36 + -1;
          }
          *pbVar36 = bVar5;
        }
      }
    }
    uVar28 = local_b0;
    lVar33 = local_f0;
    bVar5 = *pbVar31;
    lVar32 = (ulong)bVar5 * 0x20;
    lVar16 = *(long *)(local_f0 + 0x570);
    lVar25 = *(long *)(local_f0 + 0x120);
    lVar30 = (ulong)*(byte *)(lVar16 + lVar32 + 1) * 0x38;
    lVar26 = *(long *)(lVar25 + (ulong)*(byte *)(lVar16 + lVar32) * 0x88);
    lVar32 = lVar26 + lVar30;
    iVar35 = *(int *)(lVar32 + 0x10);
    if (iVar35 == 2) {
      lVar16 = *(long *)(local_f0 + 0x780);
      local_48 = (*(byte **)(lVar32 + 8))[0x10];
      local_7c = iVar35;
      local_40 = auStack_30;
      local_34 = iVar35;
      local_90[0] = **(byte **)(lVar32 + 8);
      local_88 = auStack_78;
      local_80 = 0;
      local_38 = 0;
      uVar34 = (ulong)local_b0;
      uVar22 = (ulong)*(uint *)(local_f0 + 0x788);
      local_158 = (byte *)(lVar16 + uVar34 * 0x90);
      lVar30 = uVar22 * 0x90;
      pbVar18 = (byte *)(lVar16 + lVar30);
      if (pbVar18 == local_158) goto LAB_006c580c;
      if (*(uint *)(local_f0 + 0x78c) <= *(uint *)(local_f0 + 0x788)) {
        FUN_006c40ac(local_f0 + 0x780,0);
        lVar16 = *(long *)(lVar33 + 0x780);
        lVar30 = (ulong)*(uint *)(lVar33 + 0x788) * 0x90;
        local_158 = (byte *)(lVar16 + uVar34 * 0x90);
        uVar22 = (ulong)*(uint *)(lVar33 + 0x788);
        pbVar18 = (byte *)(lVar16 + lVar30);
      }
      lVar25 = 0;
      if (pbVar18 != (byte *)0x0) {
        *pbVar18 = pbVar18[-0x90];
        *(byte **)(pbVar18 + 8) = pbVar18 + 0x18;
        pbVar18[0x10] = 0;
        pbVar18[0x11] = 0;
        pbVar18[0x12] = 0;
        pbVar18[0x13] = 0;
        pbVar18[0x14] = 2;
        pbVar18[0x15] = 0;
        pbVar18[0x16] = 0;
        pbVar18[0x17] = 0;
        if (*(int *)(pbVar18 + -0x80) != 0) {
          FUN_006c3f2c(pbVar18 + 8,pbVar18 + -0x88);
        }
        pbVar18[0x48] = pbVar18[-0x48];
        *(byte **)(pbVar18 + 0x50) = pbVar18 + 0x60;
        pbVar18[0x58] = 0;
        pbVar18[0x59] = 0;
        pbVar18[0x5a] = 0;
        pbVar18[0x5b] = 0;
        pbVar18[0x5c] = 2;
        pbVar18[0x5d] = 0;
        pbVar18[0x5e] = 0;
        pbVar18[0x5f] = 0;
        if (*(int *)(pbVar18 + -0x38) != 0) {
          FUN_006c3f2c(pbVar18 + 0x50,pbVar18 + -0x40);
        }
        lVar16 = *(long *)(lVar33 + 0x780);
        lVar30 = (ulong)*(uint *)(lVar33 + 0x788) * 0x90;
        uVar22 = (ulong)*(uint *)(lVar33 + 0x788);
        lVar25 = lVar16 + lVar30;
      }
      lVar16 = lVar16 + lVar30 + -0x90;
      if (0 < (lVar16 - (long)local_158 >> 4) * -0x71c71c71c71c71c7) {
        lVar25 = lVar25 + -0x88;
        lVar30 = lVar16 + -0x88;
        do {
          *(undefined1 *)(lVar25 + -8) = *(undefined1 *)(lVar30 + -8);
          FUN_006c3f2c(lVar25,lVar30);
          lVar26 = lVar30 + 0x48;
          *(undefined1 *)(lVar25 + 0x40) = *(undefined1 *)(lVar30 + 0x40);
          lVar21 = lVar25 + 0x48;
          lVar30 = lVar30 + -0x90;
          lVar25 = lVar25 + -0x90;
          FUN_006c3f2c(lVar21,lVar26);
        } while (lVar30 != (lVar16 - (lVar16 - (long)local_158)) + -0x88);
        uVar22 = (ulong)*(uint *)(lVar33 + 0x788);
      }
      *(int *)(lVar33 + 0x788) = (int)(uVar22 + 1);
      pbVar18 = local_90;
      if ((local_158 <= local_90) &&
         (local_90 < (byte *)(*(long *)(lVar33 + 0x780) + (uVar22 + 1 & 0xffffffff) * 0x90))) {
        pbVar18 = (byte *)register0x00000008;
      }
      *local_158 = *pbVar18;
      FUN_006c3f2c(local_158 + 8,pbVar18 + 8);
      local_158[0x48] = pbVar18[0x48];
      FUN_006c3f2c(local_158 + 0x50,pbVar18 + 0x50);
LAB_006c539c:
      if (local_40 != auStack_30) {
        free(local_40);
      }
      if (local_88 != auStack_78) {
        free(local_88);
      }
      if (*(int *)(lVar32 + 0x10) == 2) {
        local_b0 = local_b0 + 1;
      }
    }
    else {
      uVar14 = *(uint *)(local_f0 + 0x788);
      if (local_b0 == uVar14) {
        lVar16 = *(long *)(local_f0 + 0x780);
        bVar5 = **(byte **)(lVar32 + 8);
        local_158 = (byte *)(lVar16 + (ulong)local_b0 * 0x90);
        if (*(int *)(*(long *)(local_f0 + 0x10) + (ulong)bVar5 * 0x10 + 8) == 0) {
          local_48 = 0xff;
          local_90[0] = bVar5;
        }
        else {
          local_90[0] = 0xff;
          local_48 = bVar5;
        }
        local_40 = auStack_30;
        local_34 = 2;
        uVar22 = (ulong)local_b0;
        local_88 = auStack_78;
LAB_006c580c:
        local_38 = 0;
        local_80 = 0;
        local_7c = local_34;
        if (*(uint *)(local_f0 + 0x78c) <= (uint)uVar22) {
          FUN_006c40ac(local_f0 + 0x780,0);
          lVar16 = *(long *)(lVar33 + 0x780);
          uVar22 = (ulong)*(uint *)(lVar33 + 0x788);
          local_158 = (byte *)(lVar16 + (ulong)*(uint *)(lVar33 + 0x788) * 0x90);
        }
        if (local_158 != (byte *)0x0) {
          FUN_006c445c(local_158,local_90);
          lVar16 = *(long *)(lVar33 + 0x780);
          uVar22 = (ulong)*(uint *)(lVar33 + 0x788);
        }
        *(int *)(lVar33 + 0x788) = (int)(uVar22 + 1);
        local_158 = (byte *)(lVar16 + (uVar22 + 1 & 0xffffffff) * 0x90 + -0x90);
        goto LAB_006c539c;
      }
      if (local_b0 < uVar14) {
        lVar21 = *(long *)(local_f0 + 0x10);
        uVar9 = local_b0;
        do {
          pbVar20 = (byte *)(*(long *)(local_f0 + 0x780) + (ulong)uVar9 * 0x90);
          if ((*(char *)(*(long *)(local_f0 + 0x780) + (ulong)uVar9 * 0x90) == -1) &&
             (*(int *)(lVar21 + (ulong)**(byte **)(lVar32 + 8) * 0x10 + 8) == 0)) {
            *pbVar20 = **(byte **)(lVar32 + 8);
LAB_006c4c84:
            lVar16 = *(long *)(local_f0 + 0x780);
            lVar30 = (ulong)local_b0 * 0x90;
            lVar32 = lVar16 + lVar30;
            local_90[0] = *(byte *)(lVar16 + lVar30);
            local_80 = 0;
            local_7c = 2;
            local_88 = auStack_78;
            if (*(int *)(lVar32 + 0x10) != 0) {
              FUN_006c3f2c(&local_88,lVar32 + 8);
            }
            local_48 = *(byte *)(lVar32 + 0x48);
            local_40 = auStack_30;
            local_38 = 0;
            local_34 = 2;
            if (*(int *)(lVar32 + 0x58) != 0) {
              FUN_006c3f2c(&local_40,lVar32 + 0x50);
            }
            *(byte *)(lVar16 + lVar30) = *pbVar20;
            FUN_006c3f2c(lVar32 + 8,pbVar20 + 8);
            *(byte *)(lVar32 + 0x48) = pbVar20[0x48];
            FUN_006c3f2c(lVar32 + 0x50,pbVar20 + 0x50);
            *pbVar20 = local_90[0];
            FUN_006c3f2c(pbVar20 + 8,&local_88);
            pbVar20[0x48] = local_48;
            FUN_006c3f2c(pbVar20 + 0x50,&local_40);
            if (local_40 != auStack_30) {
              free(local_40);
            }
            if (local_88 != auStack_78) {
              free(local_88);
            }
            uVar28 = local_b0;
            local_b0 = local_b0 + 1;
            local_158 = (byte *)(*(long *)(lVar33 + 0x780) + (ulong)uVar28 * 0x90);
            goto LAB_006c4da0;
          }
          if ((pbVar20[0x48] == 0xff) &&
             (*(int *)(lVar21 + (ulong)**(byte **)(lVar32 + 8) * 0x10 + 8) == 1)) {
            pbVar20[0x48] = **(byte **)(lVar32 + 8);
            goto LAB_006c4c84;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar14);
      }
      else {
        lVar21 = *(long *)(local_f0 + 0x10);
      }
      bVar6 = *(byte *)(lVar26 + lVar30);
      lVar26 = *(long *)(lVar25 + (ulong)bVar6 * 0x88);
      uVar9 = *(uint *)(lVar25 + (ulong)bVar6 * 0x88 + 8);
      lVar25 = (ulong)uVar9 * 0x38;
      uVar34 = (ulong)uVar9;
      lVar30 = lVar26;
      for (lVar23 = (lVar25 >> 3) * 0x6db6db6db6db6db7 >> 2; lVar24 = lVar30, lVar23 != 0;
          lVar23 = lVar23 + -1) {
        if (*(uint *)(lVar30 + 0x10) != 2) {
          pcVar12 = *(char **)(lVar30 + 8);
          pcVar15 = *(char **)(lVar32 + 8);
          pcVar3 = pcVar12 + (ulong)*(uint *)(lVar30 + 0x10) * 0x10;
          while( true ) {
            if (pcVar12 == pcVar3) goto LAB_006c54dc;
            if (*pcVar12 != *pcVar15) break;
            pcVar12 = pcVar12 + 0x10;
            pcVar15 = pcVar15 + 0x10;
          }
        }
        if (*(uint *)(lVar30 + 0x48) != 2) {
          pcVar12 = *(char **)(lVar30 + 0x40);
          lVar24 = lVar30 + 0x38;
          pcVar15 = *(char **)(lVar32 + 8);
          pcVar3 = pcVar12 + (ulong)*(uint *)(lVar30 + 0x48) * 0x10;
          if (pcVar12 == pcVar3) goto LAB_006c54dc;
          while (*pcVar12 == *pcVar15) {
            pcVar12 = pcVar12 + 0x10;
            pcVar15 = pcVar15 + 0x10;
            if (pcVar3 == pcVar12) goto LAB_006c54dc;
          }
        }
        if (*(uint *)(lVar30 + 0x80) != 2) {
          pcVar12 = *(char **)(lVar30 + 0x78);
          lVar24 = lVar30 + 0x70;
          pcVar15 = *(char **)(lVar32 + 8);
          pcVar3 = pcVar12 + (ulong)*(uint *)(lVar30 + 0x80) * 0x10;
          if (pcVar12 == pcVar3) goto LAB_006c54dc;
          while (*pcVar12 == *pcVar15) {
            pcVar12 = pcVar12 + 0x10;
            pcVar15 = pcVar15 + 0x10;
            if (pcVar3 == pcVar12) goto LAB_006c54dc;
          }
        }
        if (*(uint *)(lVar30 + 0xb8) != 2) {
          pcVar12 = *(char **)(lVar30 + 0xb0);
          lVar24 = lVar30 + 0xa8;
          pcVar15 = *(char **)(lVar32 + 8);
          pcVar3 = pcVar12 + (ulong)*(uint *)(lVar30 + 0xb8) * 0x10;
          if (pcVar12 == pcVar3) goto LAB_006c54dc;
          while (*pcVar12 == *pcVar15) {
            pcVar12 = pcVar12 + 0x10;
            pcVar15 = pcVar15 + 0x10;
            if (pcVar3 == pcVar12) goto LAB_006c54dc;
          }
        }
        lVar30 = lVar30 + 0xe0;
      }
      lVar25 = lVar26 + lVar25;
      lVar23 = (lVar25 - lVar30 >> 3) * 0x6db6db6db6db6db7;
      if (lVar23 == 2) {
LAB_006c5d8c:
        cVar8 = FUN_006bda90(lVar30,lVar32);
        lVar24 = lVar30;
        if (cVar8 == '\0') {
          lVar30 = lVar30 + 0x38;
LAB_006c5be0:
          cVar8 = FUN_006bda90(lVar30,lVar32);
          lVar24 = lVar30;
          if (cVar8 == '\0') {
            lVar24 = lVar25;
          }
        }
      }
      else if (lVar23 == 3) {
        cVar8 = FUN_006bda90(lVar30,lVar32);
        if (cVar8 == '\0') {
          lVar30 = lVar30 + 0x38;
          goto LAB_006c5d8c;
        }
      }
      else {
        lVar24 = lVar25;
        if (lVar23 == 1) goto LAB_006c5be0;
      }
LAB_006c54dc:
      uVar13 = (lVar24 - lVar26 >> 3) * 0x6db6db6db6db6db7;
      uVar22 = (uVar13 & 0xff) + 1;
      uVar7 = 0;
      if (uVar34 != 0) {
        uVar7 = uVar22 / uVar34;
      }
      uVar22 = uVar22 - uVar7 * uVar34;
      if ((uVar22 != (uVar13 & 0xff)) && (lVar26 = lVar26 + uVar22 * 0x38, lVar26 != 0)) {
        pbVar20 = local_d0 + local_c8;
        lVar25 = (long)pbVar20 - (long)local_160;
        lVar30 = lVar25 >> 2;
        if (lVar30 < 1) {
          pbVar18 = local_160;
LAB_006c5c94:
          if (lVar25 == 2) {
LAB_006c5cd8:
            uVar34 = (ulong)*pbVar18;
            if (*(byte *)(lVar16 + uVar34 * 0x20) != bVar6) {
              pbVar18 = pbVar18 + 1;
LAB_006c5cf0:
              uVar34 = (ulong)*pbVar18;
              if (*(byte *)(lVar16 + uVar34 * 0x20) != bVar6) goto LAB_006c5cac;
            }
          }
          else {
            if (lVar25 != 3) {
              if (lVar25 == 1) goto LAB_006c5cf0;
LAB_006c5cac:
              uVar34 = (ulong)local_d0[local_c8];
              goto LAB_006c55d8;
            }
            uVar34 = (ulong)*pbVar18;
            if (*(byte *)(lVar16 + uVar34 * 0x20) != bVar6) {
              pbVar18 = pbVar18 + 1;
              goto LAB_006c5cd8;
            }
          }
          pbVar20 = pbVar18;
        }
        else {
          uVar34 = (ulong)*local_160;
          if (*(byte *)(lVar16 + uVar34 * 0x20) == bVar6) {
            pbVar20 = local_160;
          }
          else {
            uVar34 = (ulong)pbVar18[2];
            pbVar11 = local_160;
            if (*(byte *)(lVar16 + uVar34 * 0x20) == bVar6) {
              pbVar20 = pbVar18 + 2;
            }
            else {
              while( true ) {
                uVar34 = (ulong)pbVar11[2];
                pbVar18 = pbVar11 + 4;
                if (*(byte *)(lVar16 + uVar34 * 0x20) == bVar6) break;
                uVar34 = (ulong)pbVar11[3];
                if (*(byte *)(lVar16 + uVar34 * 0x20) == bVar6) {
                  pbVar20 = pbVar11 + 3;
                  goto LAB_006c55d8;
                }
                lVar30 = lVar30 + -1;
                if (lVar30 == 0) {
                  lVar25 = (long)pbVar20 - (long)pbVar18;
                  goto LAB_006c5c94;
                }
                uVar34 = (ulong)pbVar11[4];
                if (*(byte *)(lVar16 + uVar34 * 0x20) == bVar6) {
                  pbVar20 = pbVar18;
                  goto LAB_006c55d8;
                }
                uVar34 = (ulong)pbVar11[5];
                if (*(byte *)(lVar16 + uVar34 * 0x20) == bVar6) {
                  pbVar20 = pbVar11 + 5;
                  goto LAB_006c55d8;
                }
                pbVar11 = pbVar18;
              }
              pbVar20 = pbVar11 + 2;
            }
          }
        }
LAB_006c55d8:
        uVar34 = FUN_006bdb1c(&local_f0,uVar34);
        uVar22 = FUN_006bdb1c(&local_f0,bVar5);
        if ((uVar22 <= uVar34) && (uVar28 < uVar14)) {
          uVar9 = uVar28;
          do {
            pbVar18 = (byte *)(*(long *)(lVar33 + 0x780) + (ulong)uVar9 * 0x90);
            if ((*(char *)(*(long *)(lVar33 + 0x780) + (ulong)uVar9 * 0x90) == -1) &&
               (*(int *)(lVar21 + (ulong)**(byte **)(lVar26 + 8) * 0x10 + 8) == 0)) {
              *pbVar18 = **(byte **)(lVar26 + 8);
              uVar28 = local_b0;
LAB_006c5a48:
              lVar16 = *(long *)(lVar33 + 0x780);
              lVar30 = (ulong)uVar28 * 0x90;
              lVar32 = lVar16 + lVar30;
              local_90[0] = *(byte *)(lVar16 + lVar30);
              local_80 = 0;
              local_7c = 2;
              local_88 = auStack_78;
              if (*(int *)(lVar32 + 0x10) != 0) {
                FUN_006c3f2c(&local_88,lVar32 + 8);
              }
              local_48 = *(byte *)(lVar32 + 0x48);
              local_40 = auStack_30;
              local_38 = 0;
              local_34 = 2;
              if (*(int *)(lVar32 + 0x58) != 0) {
                FUN_006c3f2c(&local_40,lVar32 + 0x50);
              }
              *(byte *)(lVar16 + lVar30) = *pbVar18;
              FUN_006c3f2c(lVar32 + 8,pbVar18 + 8);
              *(byte *)(lVar32 + 0x48) = pbVar18[0x48];
              FUN_006c3f2c(lVar32 + 0x50,pbVar18 + 0x50);
              *pbVar18 = local_90[0];
              FUN_006c3f2c(pbVar18 + 8,&local_88);
              pbVar18[0x48] = local_48;
              FUN_006c3f2c(pbVar18 + 0x50,&local_40);
              if (local_40 != auStack_30) {
                free(local_40);
              }
              if (local_88 != auStack_78) {
                free(local_88);
              }
              uVar28 = local_b0;
              local_b0 = local_b0 + 1;
              bVar5 = *pbVar31;
              *pbVar31 = *pbVar20;
              *pbVar20 = bVar5;
              local_158 = (byte *)(*(long *)(lVar33 + 0x780) + (ulong)uVar28 * 0x90);
              goto LAB_006c4da0;
            }
            if ((pbVar18[0x48] == 0xff) &&
               (*(int *)(lVar21 + (ulong)**(byte **)(lVar26 + 8) * 0x10 + 8) == 1)) {
              pbVar18[0x48] = **(byte **)(lVar26 + 8);
              goto LAB_006c5a48;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar14);
        }
      }
      bVar5 = **(byte **)(lVar32 + 8);
      if (*(int *)(lVar21 + (ulong)bVar5 * 0x10 + 8) == 0) {
        local_48 = 0xff;
        uVar28 = *(uint *)(lVar33 + 0x78c);
        local_90[0] = bVar5;
      }
      else {
        local_90[0] = 0xff;
        uVar28 = *(uint *)(lVar33 + 0x78c);
        local_48 = bVar5;
      }
      local_34 = 2;
      local_38 = 0;
      local_7c = 2;
      local_80 = 0;
      local_40 = auStack_30;
      local_88 = auStack_78;
      if (uVar28 <= uVar14) {
        local_34 = 2;
        local_38 = 0;
        local_40 = auStack_30;
        local_7c = 2;
        local_80 = 0;
        FUN_006c40ac(lVar33 + 0x780,0);
        uVar14 = *(uint *)(lVar33 + 0x788);
      }
      lVar32 = *(long *)(lVar33 + 0x780) + (ulong)uVar14 * 0x90;
      if (lVar32 != 0) {
        FUN_006c445c(lVar32,local_90);
        uVar14 = *(uint *)(lVar33 + 0x788);
      }
      *(uint *)(lVar33 + 0x788) = uVar14 + 1;
      if (local_40 != auStack_30) {
        free(local_40);
      }
      if (local_88 != auStack_78) {
        free(local_88);
      }
      local_158 = (byte *)(*(long *)(lVar33 + 0x780) +
                          (ulong)*(uint *)(lVar33 + 0x788) * 0x90 + -0x90);
    }
LAB_006c4da0:
    lVar32 = *(long *)(local_f0 + 0x570) + (ulong)*pbVar31 * 0x20;
    pbVar18 = *(byte **)(lVar32 + 8);
    pbVar20 = pbVar18 + *(uint *)(lVar32 + 0x10);
    lVar32 = *(long *)(*(long *)(local_f0 + 0x120) +
                      (ulong)*(byte *)(*(long *)(local_f0 + 0x570) + (ulong)*pbVar31 * 0x20) * 0x88)
             + (ulong)*(byte *)(lVar32 + 1) * 0x38;
    if (pbVar18 != pbVar20) {
      lVar33 = local_f0;
      do {
        while (bVar5 = *pbVar18, (1L << (bVar5 & 0x3f) & local_e8[bVar5 >> 6]) == 0) {
          lVar30 = (ulong)(uint)bVar5 * 0x88;
          lVar16 = *(long *)(*(long *)(lVar33 + 0x120) + lVar30);
          lVar30 = lVar16 + (ulong)*(uint *)(*(long *)(lVar33 + 0x120) + lVar30 + 8) * 0x38;
          if (lVar16 == lVar30) break;
          uVar28 = *(uint *)(lVar32 + 0x10);
          while ((iVar35 = *(int *)(lVar16 + 0x10), uVar28 != 2 || (iVar35 != 1))) {
            if ((uVar28 == 2) == (iVar35 == 2)) {
              pbVar11 = *(byte **)(lVar32 + 8);
              pbVar27 = *(byte **)(lVar16 + 8);
              pbVar36 = pbVar11 + (ulong)uVar28 * 0x10;
              if (pbVar11 == pbVar36) {
LAB_006c4fd4:
                if (iVar35 != 2) {
                  uVar34 = (ulong)*pbVar27;
                  goto LAB_006c4ec0;
                }
                lVar33 = ((long)((ulong)*(uint *)(*(undefined8 **)(pbVar27 + 8) + 1) * 0x18) >> 3) *
                         -0x5555555555555555;
                if (lVar33 != 0) {
                  uVar28 = *(uint *)(local_158 + 0x10);
                  puVar19 = (undefined8 *)**(undefined8 **)(pbVar27 + 8);
                  do {
                    if (*(uint *)(local_158 + 0x14) <= uVar28) {
                      FUN_00ffe354(local_158 + 8,local_158 + 0x18,0,0x18);
                      uVar28 = *(uint *)(local_158 + 0x10);
                    }
                    lVar33 = lVar33 + -1;
                    uVar4 = puVar19[1];
                    puVar2 = (undefined8 *)(*(long *)(local_158 + 8) + (ulong)uVar28 * 0x18);
                    *puVar2 = *puVar19;
                    puVar2[1] = uVar4;
                    puVar2[2] = puVar19[2];
                    uVar28 = *(int *)(local_158 + 0x10) + 1;
                    *(uint *)(local_158 + 0x10) = uVar28;
                    puVar19 = puVar19 + 3;
                  } while (lVar33 != 0);
                  pbVar27 = *(byte **)(lVar16 + 8);
                }
                lVar33 = ((long)((ulong)*(uint *)(*(undefined8 **)(pbVar27 + 0x18) + 1) * 0x18) >> 3
                         ) * -0x5555555555555555;
                if (lVar33 != 0) {
                  uVar28 = *(uint *)(local_158 + 0x58);
                  puVar19 = (undefined8 *)**(undefined8 **)(pbVar27 + 0x18);
                  do {
                    if (*(uint *)(local_158 + 0x5c) <= uVar28) {
                      FUN_00ffe354(local_158 + 0x50,local_158 + 0x60,0,0x18);
                      uVar28 = *(uint *)(local_158 + 0x58);
                    }
                    lVar33 = lVar33 + -1;
                    uVar4 = puVar19[1];
                    puVar2 = (undefined8 *)(*(long *)(local_158 + 0x50) + (ulong)uVar28 * 0x18);
                    *puVar2 = *puVar19;
                    puVar2[1] = uVar4;
                    puVar2[2] = puVar19[2];
                    uVar28 = *(int *)(local_158 + 0x58) + 1;
                    *(uint *)(local_158 + 0x58) = uVar28;
                    puVar19 = puVar19 + 3;
                  } while (lVar33 != 0);
                }
                goto LAB_006c509c;
              }
              if (*pbVar11 == *pbVar27) {
                pbVar17 = pbVar27;
                do {
                  pbVar11 = pbVar11 + 0x10;
                  pbVar17 = pbVar17 + 0x10;
                  if (pbVar36 == pbVar11) goto LAB_006c4fd4;
                } while (*pbVar11 == *pbVar17);
              }
            }
LAB_006c4e7c:
            lVar16 = lVar16 + 0x38;
            if (lVar30 == lVar16) goto LAB_006c4e08;
          }
          pbVar27 = *(byte **)(lVar16 + 8);
          bVar5 = **(byte **)(lVar32 + 8);
          uVar34 = (ulong)bVar5;
          if ((bVar5 != *pbVar27) &&
             (bVar5 = (*(byte **)(lVar32 + 8))[0x10], uVar34 = (ulong)bVar5, *pbVar27 != bVar5))
          goto LAB_006c4e7c;
LAB_006c4ec0:
          if (*(int *)(*(long *)(lVar33 + 0x10) + uVar34 * 0x10 + 8) == 0) {
            lVar16 = ((long)((ulong)*(uint *)(*(undefined8 **)(pbVar27 + 8) + 1) * 0x18) >> 3) *
                     -0x5555555555555555;
            if (lVar16 == 0) break;
            uVar28 = *(uint *)(local_158 + 0x10);
            puVar19 = (undefined8 *)**(undefined8 **)(pbVar27 + 8);
            do {
              if (*(uint *)(local_158 + 0x14) <= uVar28) {
                FUN_00ffe354(local_158 + 8,local_158 + 0x18,0,0x18);
                uVar28 = *(uint *)(local_158 + 0x10);
              }
              lVar16 = lVar16 + -1;
              uVar4 = puVar19[1];
              puVar2 = (undefined8 *)(*(long *)(local_158 + 8) + (ulong)uVar28 * 0x18);
              *puVar2 = *puVar19;
              puVar2[1] = uVar4;
              puVar2[2] = puVar19[2];
              uVar28 = *(int *)(local_158 + 0x10) + 1;
              *(uint *)(local_158 + 0x10) = uVar28;
              puVar19 = puVar19 + 3;
            } while (lVar16 != 0);
          }
          else {
            lVar16 = ((long)((ulong)*(uint *)(*(undefined8 **)(pbVar27 + 8) + 1) * 0x18) >> 3) *
                     -0x5555555555555555;
            if (lVar16 == 0) break;
            uVar28 = *(uint *)(local_158 + 0x58);
            puVar19 = (undefined8 *)**(undefined8 **)(pbVar27 + 8);
            do {
              if (*(uint *)(local_158 + 0x5c) <= uVar28) {
                FUN_00ffe354(local_158 + 0x50,local_158 + 0x60,0,0x18);
                uVar28 = *(uint *)(local_158 + 0x58);
              }
              lVar16 = lVar16 + -1;
              uVar4 = puVar19[1];
              puVar2 = (undefined8 *)(*(long *)(local_158 + 0x50) + (ulong)uVar28 * 0x18);
              *puVar2 = *puVar19;
              puVar2[1] = uVar4;
              puVar2[2] = puVar19[2];
              uVar28 = *(int *)(local_158 + 0x58) + 1;
              *(uint *)(local_158 + 0x58) = uVar28;
              puVar19 = puVar19 + 3;
            } while (lVar16 != 0);
          }
LAB_006c509c:
          pbVar18 = pbVar18 + 1;
          lVar33 = local_f0;
          if (pbVar20 == pbVar18) goto LAB_006c50ac;
        }
LAB_006c4e08:
        pbVar18 = pbVar18 + 1;
      } while (pbVar20 != pbVar18);
LAB_006c50ac:
      lVar32 = *(long *)(lVar33 + 0x570) + (ulong)*pbVar31 * 0x20;
      pbVar20 = *(byte **)(lVar32 + 8);
      pbVar18 = pbVar20 + *(uint *)(lVar32 + 0x10);
      for (; pbVar20 != pbVar18; pbVar20 = pbVar20 + 1) {
        bVar5 = *pbVar20 >> 6;
        local_e8[bVar5] = local_e8[bVar5] | 1L << (*pbVar20 & 0x3f);
      }
    }
    pbVar31 = pbVar31 + 1;
    pbVar18 = local_160;
  } while( true );
}

