// 功能：功能未能确认；检查条件 param_1[1] != 0。
// rea decompile_all
// name: FUN_00ce7e10
// address: 0xce7e10
// body: available
// range: 0xce7e10-0xce85db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ce7e10(long *param_1,long *param_2,int param_3,undefined4 param_4,undefined8 *param_5,
                 long param_6)

{
  byte bVar1;
  char cVar2;
  undefined1 auVar3 [16];
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long *extraout_x1_01;
  long *extraout_x1_02;
  undefined8 extraout_x1_03;
  ulong uVar13;
  undefined8 *puVar14;
  long *plVar15;
  ulong uVar16;
  ulong uVar17;
  int iVar18;
  ulong uVar19;
  long lVar20;
  undefined1 auVar21 [16];
  long local_148;
  char *local_140 [2];
  undefined1 local_130;
  undefined1 local_12f;
  long local_128 [2];
  undefined1 local_118;
  undefined1 local_117;
  undefined1 *local_110;
  uint local_108;
  undefined4 local_104;
  undefined1 local_100 [256];
  
  local_108 = 0;
  local_110 = local_100;
  local_104 = 0x20;
  uVar16 = *(ulong *)(*param_2 + 0x20);
  uVar13 = uVar16 & 0xffffffff;
  uVar19 = uVar16 & 0xffffffff;
  if (0x20 < uVar13) {
    FUN_00ffe354(&local_110,local_110,uVar13,8);
  }
  uVar6 = (uint)uVar16;
  local_108 = uVar6;
  if (local_110 + uVar13 * 8 != local_110) {
    memset(local_110,0,
           ((long)(local_110 + uVar13 * 8) - (long)(local_110 + 8) & 0xfffffffffffffff8U) + 8);
  }
  if (uVar6 != 1) {
    plVar10 = &local_148;
    do {
      uVar19 = uVar19 >> 1;
      iVar18 = (int)uVar19;
      if (iVar18 == 0) {
        lVar20 = 0;
      }
      else {
        lVar20 = 0;
        uVar13 = uVar19;
        do {
          puVar4 = local_110;
          uVar7 = FUN_00f04f3c(param_1[3],plVar10);
          auVar21 = FUN_00e9566c(uVar7,uVar13,0);
          plVar10 = auVar21._8_8_;
          *(long *)(puVar4 + lVar20) = auVar21._0_8_;
          lVar20 = lVar20 + 8;
          uVar13 = (ulong)((int)uVar13 + 1);
        } while (lVar20 != ((ulong)(iVar18 - 1) + 1) * 8);
        lVar20 = uVar19 << 3;
      }
      puVar4 = local_110;
      uVar13 = (ulong)local_108;
      FUN_00f04f3c(param_1[3],plVar10);
      puVar14 = (undefined8 *)(puVar4 + lVar20);
      uVar7 = FUN_00e939c8();
      if (puVar14 != (undefined8 *)(puVar4 + uVar13 * 8)) {
        puVar12 = puVar14 + 1;
        uVar11 = (ulong)puVar14 >> 3 & 1;
        uVar17 = (ulong)((long)(puVar4 + uVar13 * 8) - (long)puVar12) >> 3;
        uVar13 = uVar17 + 1;
        uVar16 = uVar13;
        if (uVar11 < uVar13) {
          uVar16 = uVar11;
        }
        if (uVar13 < 7) {
          uVar16 = uVar13;
LAB_00ce7f70:
          *puVar14 = uVar7;
          if (uVar16 != 1) {
            puVar14[1] = uVar7;
            puVar12 = puVar14 + 2;
            if (uVar16 != 2) {
              puVar14[2] = uVar7;
              puVar12 = puVar14 + 3;
              if (uVar16 != 3) {
                puVar14[3] = uVar7;
                puVar12 = puVar14 + 4;
                if (uVar16 != 4) {
                  puVar14[4] = uVar7;
                  puVar12 = puVar14 + 5;
                  if (uVar16 == 6) {
                    puVar14[5] = uVar7;
                    puVar12 = puVar14 + 6;
                  }
                }
              }
            }
          }
          puVar14 = puVar12;
          if (uVar13 == uVar16) goto LAB_00ce8018;
        }
        else if (uVar16 != 0) goto LAB_00ce7f70;
        uVar11 = ((uVar13 - uVar16) - 2 >> 1) + 1;
        if (uVar17 != uVar16) {
          uVar17 = 0;
          puVar12 = (undefined8 *)(puVar4 + lVar20 + uVar16 * 8);
          do {
            puVar12[1] = uVar7;
            *puVar12 = uVar7;
            uVar17 = uVar17 + 1;
            puVar12 = puVar12 + 2;
          } while (uVar17 < uVar11);
          puVar14 = puVar14 + uVar11 * 2;
          if (uVar11 * 2 == uVar13 - uVar16) goto LAB_00ce8018;
        }
        *puVar14 = uVar7;
      }
LAB_00ce8018:
      lVar20 = FUN_00e939c8(*param_2);
      lVar8 = FUN_00e98150(local_110,local_108);
      local_12f = 1;
      local_140[0] = "rdx.shuf";
      local_130 = 3;
      if (((*(byte *)(param_2 + 2) < 0x11) && (*(byte *)(lVar20 + 0x10) < 0x11)) &&
         (*(byte *)(lVar8 + 0x10) < 0x11)) {
        lVar9 = FUN_00e9bc1c(param_2,lVar20,lVar8,0);
LAB_00ce808c:
        if (1 < param_3 - 0x34U) goto LAB_00ce8094;
LAB_00ce8478:
        auVar21 = FUN_00ce741c(param_1,param_4,param_2,lVar9);
      }
      else {
        local_118 = 1;
        local_117 = 1;
        lVar9 = FUN_00f0bbf8(0x38,3);
        FUN_00ed36dc(lVar9,param_2,lVar20,lVar8,local_128,0);
        plVar10 = (long *)param_1[2];
        if (param_1[1] != 0) {
          FUN_00e7cee0(param_1[1] + 0x28,lVar9);
          lVar20 = *plVar10;
          *(long *)(lVar9 + 0x18) = lVar20;
          *(long **)(lVar9 + 0x20) = plVar10;
          *(long *)(lVar20 + 8) = lVar9 + 0x18;
          *plVar10 = lVar9 + 0x18;
        }
        FUN_00f115ec(lVar9,local_140,1);
        lVar20 = *param_1;
        if (lVar20 == 0) goto LAB_00ce808c;
        plVar10 = (long *)(lVar9 + 0x30);
        local_148 = lVar20;
        FUN_00ef4498(&local_148,lVar20,2);
        if (plVar10 == &local_148) {
          if (local_148 != 0) {
            FUN_00ef1b74(&local_148);
          }
          goto LAB_00ce808c;
        }
        if (*(long *)(lVar9 + 0x30) != 0) {
          FUN_00ef1b74(plVar10);
        }
        *(long *)(lVar9 + 0x30) = local_148;
        if (local_148 == 0) goto LAB_00ce808c;
        FUN_00ef4ba0(&local_148,local_148,plVar10);
        if (param_3 - 0x34U < 2) goto LAB_00ce8478;
LAB_00ce8094:
        local_12f = 1;
        local_140[0] = "bin.rdx";
        local_130 = 3;
        if (((*(byte *)(param_2 + 2) < 0x11) && (*(byte *)(lVar9 + 0x10) < 0x11)) &&
           (auVar21 = FUN_00e9b02c(param_3,param_2,lVar9,0,0), auVar21._0_8_ != 0)) {
LAB_00ce82e4:
          bVar1 = *(byte *)(auVar21._0_8_ + 0x10);
          uVar6 = (uint)bVar1;
          uVar5 = (uint)bVar1;
          auVar3 = auVar21;
          if (0x17 < uVar5) goto LAB_00ce82f0;
LAB_00ce81ac:
          auVar21 = auVar3;
          if (uVar5 != 5) goto joined_r0x00ce8338;
          uVar6 = (uint)*(ushort *)(auVar21._0_8_ + 0x12);
        }
        else {
          local_118 = 1;
          local_117 = 1;
          plVar10 = (long *)FUN_00ed403c(param_3,param_2,lVar9,local_128,0);
          bVar1 = *(byte *)(plVar10 + 2);
          if ((bVar1 < 0x18) || (uVar6 = bVar1 - 0x18, plVar10 == (long *)0x0)) {
            if ((bVar1 == 5) && (plVar10 != (long *)0x0)) {
              uVar6 = (uint)*(ushort *)((long)plVar10 + 0x12);
              goto LAB_00ce80fc;
            }
          }
          else {
LAB_00ce80fc:
            if (uVar6 == 0x35) {
LAB_00ce853c:
              lVar20 = param_1[5];
              if (param_1[4] != 0) {
                FUN_00efbf54(plVar10,3);
              }
              FUN_00ecdf6c(plVar10,(int)lVar20);
            }
            else if ((uVar6 < 0x35) || (2 < uVar6 - 0x3c)) {
              cVar2 = *(char *)(*plVar10 + 8);
              if (cVar2 == '\x10') {
                cVar2 = *(char *)(**(long **)(*plVar10 + 0x10) + 8);
              }
              if ((byte)(cVar2 - 1U) < 6) goto LAB_00ce853c;
            }
          }
          plVar15 = (long *)param_1[2];
          if (param_1[1] != 0) {
            FUN_00e7cee0(param_1[1] + 0x28,plVar10);
            lVar20 = *plVar15;
            plVar10[4] = (long)plVar15;
            plVar10[3] = lVar20;
            *(long **)(lVar20 + 8) = plVar10 + 3;
            *plVar15 = (long)(plVar10 + 3);
          }
          FUN_00f115ec(plVar10,local_140,1);
          lVar20 = *param_1;
          auVar21._8_8_ = 0;
          auVar21._0_8_ = plVar10;
          if (lVar20 == 0) goto LAB_00ce82e4;
          plVar15 = plVar10 + 6;
          local_128[0] = lVar20;
          FUN_00ef4498(local_128,lVar20,2);
          if (plVar15 == local_128) {
            auVar21._8_8_ = 0;
            if (local_128[0] != 0) {
              FUN_00ef1b74(local_128);
              auVar21._8_8_ = extraout_x1_03;
            }
            goto LAB_00ce82e4;
          }
          if (plVar10[6] != 0) {
            FUN_00ef1b74(plVar15);
          }
          *plVar15 = local_128[0];
          auVar21._8_8_ = 0;
          if (local_128[0] == 0) goto LAB_00ce82e4;
          FUN_00ef4ba0(local_128,local_128[0],plVar15);
          auVar3._8_8_ = extraout_x1;
          auVar3._0_8_ = plVar10;
          auVar21._8_8_ = extraout_x1;
          uVar5 = (uint)*(byte *)(plVar10 + 2);
          uVar6 = uVar5;
          if (*(byte *)(plVar10 + 2) < 0x18) goto LAB_00ce81ac;
LAB_00ce82f0:
          uVar6 = uVar6 - 0x18;
        }
        plVar10 = auVar21._0_8_;
        if (uVar6 == 0x35) {
LAB_00ce832c:
          FUN_00ecdf6c(plVar10,0xffffffff);
          auVar21._8_8_ = extraout_x1_00;
          auVar21._0_8_ = plVar10;
        }
        else if ((uVar6 < 0x35) || (2 < uVar6 - 0x3c)) {
          lVar20 = *plVar10;
          auVar21._8_8_ = lVar20;
          auVar21._0_8_ = plVar10;
          cVar2 = *(char *)(lVar20 + 8);
          if (cVar2 == '\x10') {
            cVar2 = *(char *)(**(long **)(lVar20 + 0x10) + 8);
          }
          if ((byte)(cVar2 - 1U) < 6) goto LAB_00ce832c;
        }
      }
joined_r0x00ce8338:
      plVar10 = auVar21._8_8_;
      param_2 = auVar21._0_8_;
      if (((param_6 != 0) && (0x17 < *(byte *)(param_2 + 2))) &&
         (plVar10 = (long *)*param_5, 0x17 < *(byte *)(plVar10 + 2))) {
        FUN_00ece018(param_2,plVar10,1);
        plVar10 = extraout_x1_01;
        for (puVar14 = param_5; param_5 + param_6 != puVar14; puVar14 = puVar14 + 1) {
          plVar10 = (long *)*puVar14;
          if (0x17 < *(byte *)(plVar10 + 2)) {
            FUN_00ece300(param_2);
            plVar10 = extraout_x1_02;
          }
        }
      }
    } while (iVar18 != 1);
  }
  uVar7 = FUN_00f04f3c(param_1[3]);
  lVar20 = FUN_00e9566c(uVar7,0,0);
  local_130 = 1;
  local_12f = 1;
  if ((*(byte *)(param_2 + 2) < 0x11) && (*(byte *)(lVar20 + 0x10) < 0x11)) {
    lVar8 = FUN_00e9baa4(param_2,lVar20,0);
  }
  else {
    local_118 = 1;
    local_117 = 1;
    lVar8 = FUN_00f0bbf8(0x38,2);
    FUN_00ed3584(lVar8,param_2,lVar20,local_128,0);
    plVar10 = (long *)param_1[2];
    if (param_1[1] != 0) {
      FUN_00e7cee0(param_1[1] + 0x28,lVar8);
      lVar20 = *plVar10;
      *(long *)(lVar8 + 0x18) = lVar20;
      *(long **)(lVar8 + 0x20) = plVar10;
      *(long *)(lVar20 + 8) = lVar8 + 0x18;
      *plVar10 = lVar8 + 0x18;
    }
    FUN_00f115ec(lVar8,local_140,1);
    lVar20 = *param_1;
    if (lVar20 != 0) {
      plVar10 = (long *)(lVar8 + 0x30);
      local_148 = lVar20;
      FUN_00ef4498(&local_148,lVar20,2);
      if (plVar10 == &local_148) {
        if (local_148 != 0) {
          FUN_00ef1b74(plVar10);
        }
      }
      else {
        if (*(long *)(lVar8 + 0x30) != 0) {
          FUN_00ef1b74(plVar10);
        }
        *(long *)(lVar8 + 0x30) = local_148;
        if (local_148 != 0) {
          FUN_00ef4ba0(&local_148,local_148,plVar10);
        }
      }
    }
  }
  if (local_110 != local_100) {
    free(local_110);
  }
  return lVar8;
}

