// 功能：功能未能确认；可见对 memcmp、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_0068f258
// address: 0x68f258
// body: available
// range: 0x68f258-0x690043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0068f258(long param_1,long *param_2)

{
  ulong *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  char cVar5;
  byte bVar6;
  undefined4 uVar7;
  int iVar8;
  ulong uVar9;
  size_t sVar10;
  char *pcVar11;
  char *pcVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  int *piVar16;
  long lVar17;
  char *pcVar18;
  undefined8 *puVar19;
  code *pcVar20;
  int *piVar21;
  long lVar22;
  byte bVar23;
  undefined8 *puVar24;
  undefined8 uVar25;
  long *plVar26;
  undefined8 *puVar27;
  long *plVar28;
  ulong uVar29;
  undefined8 uVar30;
  uint uVar31;
  undefined1 auVar32 [16];
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  ulong local_1c0;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 *local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 *local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined1 auStack_170 [8];
  undefined4 local_168 [2];
  undefined8 local_160;
  undefined4 *local_158;
  undefined4 *local_150;
  undefined8 local_148;
  long *local_140;
  undefined4 local_138;
  undefined4 local_134;
  uint local_130;
  undefined8 *local_128;
  undefined8 local_120;
  uint local_118;
  char *local_110;
  uint local_108;
  uint local_104;
  char local_100;
  undefined1 uStack_ff;
  
  puVar24 = (undefined8 *)param_2[6];
  if (puVar24 == (undefined8 *)0x0) {
    param_2[0x19] = param_2[0x19] + 200;
    lVar22 = param_2[0xf];
    lVar17 = (lVar22 + 7U & 0xfffffffffffffff8) - lVar22;
    if ((ulong)(param_2[0x10] - lVar22) < lVar17 + 200U) {
      uVar31 = *(uint *)(param_2 + 0x12);
      sVar10 = 0x40000000000;
      if (uVar31 >> 7 < 0x1e) {
        sVar10 = 0x1000L << ((ulong)(uVar31 >> 7) & 0x3f);
      }
      local_110 = malloc(sVar10);
      if (local_110 == (char *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar31 = *(uint *)(param_2 + 0x12);
      }
      if (*(uint *)((long)param_2 + 0x94) <= uVar31) {
        FUN_00ffe354(param_2 + 0x11,param_2 + 0x13,0,8);
        uVar31 = *(uint *)(param_2 + 0x12);
      }
      *(char **)(param_2[0x11] + (ulong)uVar31 * 8) = local_110;
      *(int *)(param_2 + 0x12) = (int)param_2[0x12] + 1;
      puVar24 = (undefined8 *)((ulong)(local_110 + 7) & 0xfffffffffffffff8);
      param_2[0x10] = (long)(local_110 + sVar10);
      param_2[0xf] = (long)(puVar24 + 0x19);
    }
    else {
      puVar24 = (undefined8 *)(lVar22 + lVar17);
      param_2[0xf] = (long)(puVar24 + 0x19);
    }
    if (puVar24 != (undefined8 *)0x0) {
      puVar24[1] = param_2;
      *puVar24 = &PTR_LAB_01362fc0;
      lVar22 = *param_2;
      puVar27 = *(undefined8 **)(lVar22 + 0x28);
      FUN_00ed90f4(*puVar27);
      uStack_ff = 1;
      local_110 = "module_metadata";
      local_100 = '\x03';
      lVar17 = FUN_00efdacc(puVar27,&local_110);
      if (lVar17 == 0) {
LAB_0068ff28:
        auVar32 = FUN_00f0c9c8(lVar22);
        if ((auVar32._8_8_ < 7) || (iVar8 = memcmp(auVar32._0_8_,"__entry",7), iVar8 != 0)) {
          uVar7 = 0xb;
        }
        else {
          uVar7 = 7;
        }
      }
      else {
        lVar17 = FUN_00ef12dc(lVar17,0);
        lVar17 = *(long *)(*(long *)(lVar17 + (ulong)*(uint *)(lVar17 + 8) * -8) + 0x10);
        if (lVar17 == 0) goto LAB_0068ff28;
        FUN_00ec4f80(lVar22);
        FUN_00ed90f4();
        lVar13 = FUN_00efcee8(lVar22,"function_metadata",0x11);
        if ((((lVar13 == 0) ||
             (lVar13 = *(long *)(*(long *)(lVar13 + (ulong)*(uint *)(lVar13 + 8) * -8) + 0x10),
             lVar13 == 0)) || (lVar13 = *(long *)(lVar13 + 0x78), lVar13 == 0)) ||
           ((uVar7 = 0xb, *(char *)(lVar13 + 0x18) == '\0' &&
            (uVar7 = 10, *(char *)(lVar13 + 0x19) == '\0')))) {
          piVar21 = *(int **)(lVar17 + 0x18);
          if (*(long *)(lVar17 + 0x10) == 0) {
            if (piVar21 != (int *)0x0) {
              iVar8 = *piVar21;
LAB_0068ffb8:
              if ((iVar8 == 3) || (iVar8 == 5)) {
                uVar7 = 0;
                goto LAB_0068fc08;
              }
              goto LAB_0068fba8;
            }
            piVar16 = *(int **)(lVar17 + 0x20);
            if (((piVar16 != (int *)0x0) ||
                (piVar16 = *(int **)(lVar17 + 0x28), piVar16 != (int *)0x0)) ||
               ((piVar16 = *(int **)(lVar17 + 0x30), piVar16 != (int *)0x0 ||
                ((piVar16 = *(int **)(lVar17 + 0x38), piVar16 != (int *)0x0 ||
                 (piVar16 = *(int **)(lVar17 + 0x40), piVar16 != (int *)0x0)))))) {
              iVar8 = *piVar16;
              goto LAB_0068ffb8;
            }
          }
          else {
LAB_0068fba8:
            uVar7 = 6;
            if ((piVar21 != (int *)0x0) || (uVar7 = 2, *(long *)(lVar17 + 0x20) != 0))
            goto LAB_0068fc08;
          }
          uVar7 = 1;
          if ((*(long *)(lVar17 + 0x28) == 0) &&
             (((uVar7 = 4, *(long *)(lVar17 + 0x30) == 0 &&
               (uVar7 = 5, *(long *)(lVar17 + 0x38) == 0)) &&
              (uVar7 = 3, *(long *)(lVar17 + 0x40) == 0)))) {
            if (*(long *)(lVar17 + 0x10) == 0) {
              auVar32 = FUN_00f0c9c8(lVar22);
              if (6 < auVar32._8_8_) {
                iVar8 = memcmp(auVar32._0_8_,"__entry",7);
                uVar7 = 7;
                if (iVar8 == 0) goto LAB_0068fc08;
              }
              uVar7 = 0xb;
            }
            else {
              uVar7 = 9;
              if (*(char *)(*(long *)(lVar17 + 0x58) + 2) == '\0') {
                uVar7 = 8;
              }
            }
          }
        }
      }
LAB_0068fc08:
      *(undefined4 *)(puVar24 + 2) = uVar7;
      puVar27 = *(undefined8 **)(*param_2 + 0x28);
      puVar24[3] = puVar27;
      uVar25 = FUN_00ed90f4(*puVar27);
      puVar24[4] = uVar25;
      uStack_ff = 1;
      local_110 = "module_metadata";
      local_100 = '\x03';
      lVar17 = FUN_00efdacc(puVar27,&local_110);
      if (lVar17 == 0) {
        uVar25 = 0;
      }
      else {
        lVar17 = FUN_00ef12dc(lVar17,0);
        uVar25 = *(undefined8 *)(*(long *)(lVar17 + (ulong)*(uint *)(lVar17 + 8) * -8) + 0x10);
      }
      puVar24[5] = uVar25;
      lVar17 = *param_2;
      puVar24[6] = lVar17;
      FUN_00ec4f80(lVar17);
      uVar25 = FUN_00ed90f4();
      puVar24[7] = uVar25;
      lVar17 = FUN_00efcee8(lVar17,"function_metadata",0x11);
      if (lVar17 == 0) {
        uVar25 = 0;
      }
      else {
        uVar25 = *(undefined8 *)(*(long *)(lVar17 + (ulong)*(uint *)(lVar17 + 8) * -8) + 0x10);
      }
      puVar24[8] = uVar25;
      *(undefined1 *)(puVar24 + 9) = 0;
      *(undefined4 *)((long)puVar24 + 0x4c) = 0;
      *(undefined4 *)(puVar24 + 10) = 0;
      *(undefined4 *)((long)puVar24 + 0x54) = 0;
      uVar7 = FUN_00710e4c(puVar24,param_2);
      *(undefined4 *)(puVar24 + 0xb) = uVar7;
      *(undefined4 *)(puVar24 + 0xc) = 2;
      *(undefined4 *)(puVar24 + 0xe) = 0;
      puVar24[0x10] = puVar24 + 0xe;
      puVar24[0x11] = puVar24 + 0xe;
      *puVar24 = &PTR_FUN_01363020;
      puVar24[0x16] = puVar24 + 0x14;
      puVar24[0x17] = puVar24 + 0x14;
      puVar24[0xf] = 0;
      puVar24[0x12] = 0;
      *(undefined4 *)(puVar24 + 0x14) = 0;
      puVar24[0x15] = 0;
      puVar24[0x18] = 0;
      uVar7 = 4;
      if (*(char *)(param_2[2] + 0x188) == '\0') {
        uVar7 = 8;
      }
      *(undefined4 *)((long)puVar24 + 0x5c) = uVar7;
    }
    param_2[6] = (long)puVar24;
  }
  if ((puVar24[8] == 0) || ((*(uint *)(puVar24[8] + 0x34) >> 0x1d & 1) == 0)) {
    return 0;
  }
  local_158 = local_168;
  uVar25 = *(undefined8 *)(*param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x88) = uVar25;
  local_130 = 0x100;
  local_168[0] = 0;
  local_160 = 0;
  local_148 = 0;
  local_150 = local_158;
  local_140 = operator_new(0x2800);
  local_138 = 0;
  local_134 = 0;
  for (plVar28 = local_140; plVar28 != local_140 + (ulong)local_130 * 5; plVar28 = plVar28 + 5) {
    if (plVar28 != (long *)0x0) {
      *plVar28 = 0;
      plVar28[1] = 0;
    }
  }
  local_128 = (undefined8 *)0x0;
  local_120 = 0;
  local_118 = 0x40;
  puVar24 = malloc(8);
  if (puVar24 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
    local_128 = (undefined8 *)0x0;
    uRam0000000000000000 = 0xffffffffffffffff;
    uVar31 = local_118 + 0x3f >> 6;
    if (uVar31 == 0) {
      uRam0000000000000000 = 0;
    }
    if ((local_118 & 0x3f) != 0) {
      uVar31 = uVar31 - 1;
      *(ulong *)((ulong)uVar31 * 8) =
           *(ulong *)((ulong)uVar31 * 8) & (-1L << (local_118 & 0x3f) ^ 0xffffffffffffffffU);
    }
  }
  else {
    *puVar24 = 0xffffffffffffffff;
    local_128 = puVar24;
  }
  local_120 = 1;
  FUN_00725e64(auStack_170,uVar25);
  *(undefined1 **)(param_1 + 0x90) = auStack_170;
  uVar25 = 0;
  pcVar20 = *(code **)(*(long *)param_2[2] + 0x28);
  if (pcVar20 != (code *)&LAB_005bb2fc) {
    uVar25 = (*pcVar20)((long *)param_2[2]);
  }
  *(undefined8 *)(param_1 + 0x80) = uVar25;
  uVar25 = 0;
  pcVar20 = *(code **)(*(long *)param_2[2] + 0x70);
  if (pcVar20 != (code *)&LAB_005bb30c) {
    uVar25 = (*pcVar20)((long *)param_2[2]);
  }
  *(undefined8 *)(param_1 + 0x78) = uVar25;
  bVar23 = 0;
  *(long *)(param_1 + 0x70) = param_2[5];
  *(undefined1 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  plVar28 = (long *)param_2[0x29];
  if (plVar28 != param_2 + 0x28) {
    do {
      for (plVar26 = (long *)plVar28[4]; plVar26 != plVar28 + 3; plVar26 = (long *)plVar26[1]) {
        if ((*(short *)plVar26[3] == 1) &&
           (((uint)*(undefined8 *)(plVar26[5] + 0x30) >> 4 & 1) != 0)) {
LAB_0068f508:
          bVar6 = FUN_0068d9b8(param_1,plVar26);
          bVar23 = bVar6 | bVar23;
        }
        else if (((*(ushort *)((long)plVar26 + 0x36) & 0xc) == 0) ||
                ((*(ushort *)((long)plVar26 + 0x36) & 4) != 0)) {
          if ((*(ulong *)((short *)plVar26[3] + 4) >> 0x12 & 1) != 0) goto LAB_0068f508;
        }
        else {
          cVar5 = FUN_00a59d64(plVar26,0x40000,1);
          if (cVar5 != '\0') goto LAB_0068f508;
        }
        if (((uint)*plVar26 >> 2 & 1) == 0) {
          while ((*(ushort *)((long)plVar26 + 0x36) >> 3 & 1) != 0) {
            plVar26 = (long *)plVar26[1];
          }
        }
      }
      plVar28 = (long *)plVar28[1];
    } while (param_2 + 0x28 != plVar28);
    if (*(char *)(param_1 + 0x98) != '\0') {
      puVar27 = *(undefined8 **)(param_1 + 0xa8);
      uVar29 = (ulong)*(uint *)(param_1 + 0xb0) * 0x10;
      local_1b0 = **(undefined8 **)(param_1 + 0x88);
      puVar24 = puVar27 + (ulong)*(uint *)(param_1 + 0xb0) * 2;
      if (puVar27 == puVar24) {
        local_110 = &local_100;
        local_108 = 0;
        uVar29 = 0;
        local_104 = 0x10;
      }
      else {
        FUN_0068c610(puVar27,puVar24,(0x3f - LZCOUNT((long)uVar29 >> 4)) * 2,0);
        if (uVar29 < 0x110) {
          puVar19 = puVar27 + 2;
          puVar15 = puVar27 + 4;
          puVar14 = puVar19;
          while (puVar4 = puVar15, puVar24 != puVar14) {
            uVar29 = puVar19[1];
            if (uVar29 < (ulong)puVar27[1]) {
              uVar25 = *puVar19;
              lVar17 = (long)puVar19 - (long)puVar27 >> 4;
              puVar14 = puVar19;
              if (0 < lVar17) {
                do {
                  lVar17 = lVar17 + -1;
                  *puVar14 = puVar14[-2];
                  puVar14[1] = puVar14[-1];
                  puVar14 = puVar14 + -2;
                } while (lVar17 != 0);
              }
              *puVar27 = uVar25;
              puVar27[1] = uVar29;
            }
            else {
              uVar25 = *puVar19;
              puVar14 = puVar19;
              if (uVar29 < (ulong)puVar19[-1]) {
                do {
                  puVar15 = puVar14 + -2;
                  puVar1 = puVar14 + -3;
                  *puVar14 = *puVar15;
                  puVar14[1] = puVar14[-1];
                  puVar14 = puVar15;
                } while (uVar29 < *puVar1);
              }
              else {
                puVar15 = puVar19;
              }
              *puVar15 = uVar25;
              puVar15[1] = uVar29;
            }
            puVar19 = puVar19 + 2;
            puVar15 = puVar4 + 2;
            puVar14 = puVar4;
          }
        }
        else {
          puVar19 = puVar27 + 2;
          do {
            uVar29 = puVar19[1];
            if (uVar29 < (ulong)puVar27[1]) {
              uVar25 = *puVar19;
              lVar17 = (long)puVar19 - (long)puVar27 >> 4;
              puVar14 = puVar19;
              if (0 < lVar17) {
                do {
                  lVar17 = lVar17 + -1;
                  *puVar14 = puVar14[-2];
                  puVar14[1] = puVar14[-1];
                  puVar14 = puVar14 + -2;
                } while (lVar17 != 0);
              }
              *puVar27 = uVar25;
              puVar27[1] = uVar29;
            }
            else {
              uVar25 = *puVar19;
              puVar14 = puVar19;
              if (uVar29 < (ulong)puVar19[-1]) {
                do {
                  puVar15 = puVar14 + -2;
                  puVar1 = puVar14 + -3;
                  *puVar14 = *puVar15;
                  puVar14[1] = puVar14[-1];
                  puVar14 = puVar15;
                } while (uVar29 < *puVar1);
              }
              else {
                puVar15 = puVar19;
              }
              *puVar15 = uVar25;
              puVar15[1] = uVar29;
            }
            puVar19 = puVar19 + 2;
          } while (puVar19 != puVar27 + 0x20);
          for (; puVar24 != puVar19; puVar19 = puVar19 + 2) {
            uVar29 = puVar19[1];
            uVar25 = *puVar19;
            puVar27 = puVar19;
            if (uVar29 < (ulong)puVar19[-1]) {
              do {
                puVar14 = puVar27 + -2;
                puVar1 = puVar27 + -3;
                *puVar27 = *puVar14;
                puVar27[1] = puVar27[-1];
                puVar27 = puVar14;
              } while (uVar29 < *puVar1);
            }
            else {
              puVar14 = puVar19;
            }
            *puVar14 = uVar25;
            puVar14[1] = uVar29;
          }
        }
        lVar17 = *(long *)(param_1 + 0xa8);
        local_108 = 0;
        lVar22 = lVar17 + (ulong)*(uint *)(param_1 + 0xb0) * 0x10;
        local_104 = 0x10;
        local_110 = &local_100;
        if (lVar22 == lVar17) {
          uVar29 = 0;
        }
        else {
          uVar29 = 0;
          do {
            uVar30 = *(undefined8 *)(param_1 + 0xa0);
            uVar25 = *(undefined8 *)(lVar17 + 8);
            if (local_104 <= (uint)uVar29) {
              uVar2 = (ulong)local_104 + 2;
              uVar9 = uVar2 | uVar2 >> 1;
              uVar9 = uVar9 | uVar9 >> 2;
              uVar9 = uVar9 | uVar9 >> 4;
              uVar9 = uVar9 | uVar9 >> 8;
              local_188 = (undefined8 *)((uVar9 | uVar9 >> 0x10 | uVar2 >> 0x20) + 1);
              if (local_188 < (undefined8 *)0x100000000) {
                sVar10 = (long)local_188 * 0x10;
                uVar31 = (uint)local_188;
              }
              else {
                uVar31 = 0xffffffff;
                sVar10 = 0xffffffff0;
                local_188 = (undefined8 *)0xffffffff;
              }
              pcVar11 = malloc(sVar10);
              uVar29 = uVar29 & 0xffffffff;
              if (pcVar11 == (char *)0x0) {
                FUN_00fec3b8("Allocation failed",1);
                uVar29 = (ulong)local_108;
              }
              if (local_110 != local_110 + uVar29 * 0x10) {
                pcVar12 = local_110;
                pcVar18 = pcVar11;
                do {
                  if (pcVar18 != (char *)0x0) {
                    uVar3 = *(undefined8 *)(pcVar12 + 8);
                    *(undefined8 *)pcVar18 = *(undefined8 *)pcVar12;
                    *(undefined8 *)(pcVar18 + 8) = uVar3;
                  }
                  pcVar12 = pcVar12 + 0x10;
                  pcVar18 = pcVar18 + 0x10;
                } while (local_110 + uVar29 * 0x10 != pcVar12);
              }
              if (local_110 != &local_100) {
                free(local_110);
              }
              uVar29 = (ulong)local_108;
              local_110 = pcVar11;
              local_104 = uVar31;
            }
            uVar29 = uVar29 & 0xffffffff;
            if (local_110 + uVar29 * 0x10 != (char *)0x0) {
              *(undefined8 *)(local_110 + uVar29 * 0x10) = uVar30;
              *(undefined8 *)(local_110 + uVar29 * 0x10 + 8) = uVar25;
              uVar29 = (ulong)local_108;
            }
            lVar17 = lVar17 + 0x10;
            uVar29 = uVar29 + 1;
            local_108 = (uint)uVar29;
          } while (lVar17 != lVar22);
          uVar29 = uVar29 & 0xffffffff;
        }
      }
      uVar25 = FUN_00eec6a4(&local_1b0,"Pilot FAU Buffer",0x10,local_110,uVar29);
      plVar28 = *(long **)(param_1 + 0xa8);
      plVar26 = plVar28 + (ulong)*(uint *)(param_1 + 0xb0) * 2;
      if (plVar28 != plVar26) {
        do {
          while( true ) {
            lVar17 = *plVar28;
            local_1a0 = (undefined8 *)
                        FUN_00eec800(&local_1b0,uVar25,*(undefined8 *)(param_1 + 0xa0),plVar28[1],0)
            ;
            uVar30 = *(undefined8 *)(*(long *)(lVar17 + 0x20) + 0x38);
            if ((*(ulong *)(lVar17 + 0x40) & 0xfffffffffffffff8) != 0) break;
LAB_0068f7dc:
            lVar22 = *(long *)(param_1 + 0x78);
            plVar28 = plVar28 + 2;
            local_188 = (undefined8 *)0x0;
            local_180 = 0;
            local_178 = CONCAT44(1,(undefined4)local_178);
            local_178 = local_178 & 0xffffffffffffff00;
            local_198 = 0;
            local_190 = 0;
            local_1c0 = local_178;
            local_1d0 = 0;
            uStack_1c8 = 0;
            local_1a8 = FUN_00a514c8(uVar30,&local_1d0,2,
                                     *(undefined4 *)
                                      (*(long *)(lVar22 + 0x108) +
                                      (ulong)((uint)*(ushort *)
                                                     (*(long *)(*(ulong *)(*(long *)(*(long *)(
                                                  param_1 + 0x70) + 0x18) +
                                                  ((ulong)*(uint *)(*(long *)(lVar17 + 0x28) + 4) &
                                                  0x7fffffff) * 0x10) & 0xfffffffffffffff8) + 0x18)
                                             + *(int *)(lVar22 + 0x110) *
                                               (int)(*(long *)(lVar22 + 0xf8) -
                                                     *(long *)(lVar22 + 0xf0) >> 3)) * 0x18),0x20,
                                     &local_1a0,0,1,0,0);
            FUN_00a59054(lVar17,uVar30,&local_1a8,1);
            if (plVar26 == plVar28) goto LAB_0068f9d8;
          }
          if ((*(ulong *)(lVar17 + 0x40) & 7) == 0) {
            if ((*(ulong *)(lVar17 + 0x40) & 7) == 0) {
              *(ulong *)(lVar17 + 0x40) = *(ulong *)(lVar17 + 0x40) & 0xfffffffffffffff8;
            }
            else {
              *(undefined8 *)(lVar17 + 0x40) = 0;
            }
          }
          else if (((((uint)*(undefined8 *)(lVar17 + 0x40) & 7) != 3) ||
                   (piVar21 = (int *)(*(ulong *)(lVar17 + 0x40) & 0xfffffffffffffff8),
                   piVar21 == (int *)0x0)) || (*piVar21 == 0)) goto LAB_0068f7dc;
          local_198 = 0x100000000;
          local_188 = *(undefined8 **)(lVar17 + 0x40);
          if (((ulong)local_188 & 0xfffffffffffffff8) == 0) goto LAB_0068f950;
          if ((*(ulong *)(lVar17 + 0x40) & 7) == 0) {
            if ((*(ulong *)(lVar17 + 0x40) & 7) == 0) {
              uVar29 = *(ulong *)(lVar17 + 0x40) & 0xfffffffffffffff8;
            }
            else {
              uVar29 = 0;
            }
            *(ulong *)(lVar17 + 0x40) = uVar29;
          }
          else {
            local_188 = *(undefined8 **)(lVar17 + 0x40);
            if (((uint)local_188 & 7) != 3) {
LAB_0068f950:
                    /* WARNING: Does not return */
              pcVar20 = (code *)SoftwareBreakpoint(1000,0x68f95c);
              local_1a0 = &local_190;
              (*pcVar20)();
            }
            local_188 = *(undefined8 **)(lVar17 + 0x40);
            if (((ulong)local_188 & 0xfffffffffffffff8) == 0) goto LAB_0068f950;
            uVar29 = *(ulong *)(((ulong)local_188 & 0xfffffffffffffff8) + 8);
          }
          plVar28 = plVar28 + 2;
          local_180 = 0;
          local_178 = 0;
          local_188 = local_1a0;
          local_1a0 = &local_190;
          local_1a8 = FUN_00a517d4(uVar30,uVar29,&local_188);
          FUN_00a59054(lVar17,uVar30,&local_1a8,1);
        } while (plVar26 != plVar28);
      }
LAB_0068f9d8:
      if (local_110 != &local_100) {
        free(local_110);
      }
    }
  }
  free(local_128);
  if (local_130 != 0) {
    plVar26 = local_140 + (ulong)local_130 * 5;
    plVar28 = local_140;
    if (local_140 == plVar26) goto LAB_0068f524;
    do {
      if ((((*(char *)((long)plVar28 + 0xc) != '\0') || (*plVar28 != 0)) ||
          (((int)plVar28[1] != 0 && ((int)plVar28[1] != -0x10000)))) &&
         ((long *)plVar28[2] != plVar28 + 4)) {
        free((long *)plVar28[2]);
      }
      plVar28 = plVar28 + 5;
    } while (plVar26 != plVar28);
  }
  plVar26 = local_140;
LAB_0068f524:
  operator_delete(plVar26);
  FUN_005e3334(auStack_170,local_160);
  return bVar23;
}

