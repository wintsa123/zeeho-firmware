// 功能：功能未能确认；可见对 free、SoftwareBreakpoint 的调用。
// rea decompile_all
// name: FUN_00773ab8
// address: 0x773ab8
// body: available
// range: 0x773ab8-0x774d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00773ab8(long param_1,undefined8 *param_2,long *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined *puVar14;
  undefined8 *puVar15;
  long *plVar16;
  ulong uVar17;
  undefined8 uVar18;
  long lVar19;
  undefined *puVar20;
  undefined4 uVar21;
  long lVar22;
  undefined **ppuVar23;
  undefined4 uVar24;
  long lVar25;
  ulong uVar26;
  undefined **ppuVar27;
  undefined4 uVar28;
  undefined **ppuVar29;
  undefined *puVar30;
  long *plVar31;
  undefined **ppuVar32;
  undefined ***local_c0;
  long local_88;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined **local_58;
  undefined **local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined **local_30;
  undefined8 local_28;
  undefined *local_20;
  undefined *local_18;
  undefined *local_10;
  
  if ((*(char *)(param_1 + 0x370) == '\0') || (cVar5 = FUN_0077120c(param_2), cVar5 == '\0')) {
    cVar5 = FUN_00754138(param_2);
    if ((cVar5 != '\0') && (cVar5 = FUN_007710c4(param_2), cVar5 != '\0')) {
      lVar19 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 6];
      if (*(uint *)(lVar19 + 0x20) < 0x41) {
        uVar17 = *(ulong *)(lVar19 + 0x18);
      }
      else {
        uVar17 = **(ulong **)(lVar19 + 0x18);
      }
      if (((uVar17 >> 0xc & 7) != 6) &&
         ((uVar17 = uVar17 >> 0x14 & 7, uVar17 == 5 || (uVar17 == 7)))) {
        puVar15 = (undefined8 *)*param_3;
        uVar21 = 6;
        if (uVar17 != 7) {
          uVar21 = 5;
        }
        local_28._0_4_ = 0;
        local_28._4_4_ = 4;
        puVar1 = puVar15 + 2;
        local_30 = &local_20;
        do {
          local_30[(uint)local_28] = (undefined *)*puVar15;
          while( true ) {
            puVar15 = puVar15 + 1;
            local_28._0_4_ = (uint)local_28 + 1;
            if (puVar15 == puVar1) {
              lVar11 = *param_3;
              puVar15 = (undefined8 *)(lVar11 + 0x18);
              lVar19 = (long)((ulong)*(uint *)(param_3 + 1) * 8 + -0x20) >> 3;
              if (0 < lVar19) {
                do {
                  if ((uint)local_28 < local_28._4_4_) {
                    local_30[(uint)local_28] = (undefined *)*puVar15;
                  }
                  else {
                    FUN_00ffe354(&local_30,&local_20,0,8);
                    local_30[(uint)local_28] = (undefined *)*puVar15;
                  }
                  local_28._0_4_ = (uint)local_28 + 1;
                  puVar15 = puVar15 + 1;
                } while (puVar15 != (undefined8 *)(lVar11 + (lVar19 + 3) * 8));
              }
              local_48 = CONCAT62(local_48._2_6_,0x100);
              local_58 = (undefined **)0x1283110;
              local_48 = CONCAT71(local_48._1_7_,3);
              lVar19 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 6];
              if (*(uint *)(lVar19 + 0x20) < 0x41) {
                uVar17 = *(ulong *)(lVar19 + 0x18);
              }
              else {
                uVar17 = **(ulong **)(lVar19 + 0x18);
              }
              uVar26 = uVar17 >> 6 & 0x3f;
              uVar28 = (undefined4)(uVar17 & 0x3f);
              if ((uVar17 & 0x3f) == 0x10) {
                uVar28 = 0xffffffff;
              }
              uVar24 = (undefined4)uVar26;
              if (uVar26 == 0x10) {
                uVar24 = 0xffffffff;
              }
              lVar19 = FUN_0073e5b0(param_1 + 0x2c8,*(undefined8 *)(param_1 + 0x2b8),local_30,
                                    (uint)local_28,&local_58,*param_2,uVar17 >> 0xc & 7,
                                    uVar17 >> 0xf & 1,(uint)(uVar17 >> 0x10) & 1,
                                    (uint)(uVar17 >> 0x11) & 1,(uint)(uVar17 >> 0x12) & 3,uVar21,
                                    (uint)(uVar17 >> 0x18) & 0xf,(byte)(uVar17 >> 0x1c) & 1,uVar28,
                                    uVar24,0,0,0);
              if (local_30 != &local_20) {
                free(local_30);
              }
              return lVar19;
            }
            if ((uint)local_28 < local_28._4_4_) break;
            FUN_00ffe354(&local_30,&local_20,0,8);
            local_30[(uint)local_28] = (undefined *)*puVar15;
          }
        } while( true );
      }
    }
    lVar11 = FUN_00ecfc3c(param_2);
    lVar19 = param_3[1];
    if ((int)lVar19 == 0) {
      lVar12 = *(long *)(param_1 + 0x10);
      lVar19 = lVar12 + 0x28;
      FUN_00e7cee0(lVar19,lVar11);
      if (lVar11 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0x774aac);
        _DAT_00000008 = (long *)lVar19;
        (*pcVar3)();
      }
    }
    else {
      lVar12 = 0;
      do {
        lVar25 = *(long *)(*param_3 + lVar12);
        if ((*(byte *)(lVar11 + 0x17) >> 6 & 1) == 0) {
          lVar22 = lVar11 + ((ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar22 = *(long *)(lVar11 + -8);
        }
        plVar16 = (long *)(lVar22 + lVar12 * 3);
        if (*(long *)(lVar22 + lVar12 * 3) != 0) {
          uVar17 = plVar16[2];
          *(long *)(uVar17 & 0xfffffffffffffffc) = plVar16[1];
          lVar22 = plVar16[1];
          if (lVar22 != 0) {
            *(ulong *)(lVar22 + 0x10) = *(ulong *)(lVar22 + 0x10) & 3 | uVar17 & 0xfffffffffffffffc;
          }
        }
        *plVar16 = lVar25;
        if (lVar25 != 0) {
          lVar22 = *(long *)(lVar25 + 8);
          plVar16[1] = lVar22;
          if (lVar22 != 0) {
            *(ulong *)(lVar22 + 0x10) = *(ulong *)(lVar22 + 0x10) & 3 | (ulong)(plVar16 + 1);
          }
          plVar16[2] = lVar25 + 8U | plVar16[2] & 3U;
          *(long **)(lVar25 + 8) = plVar16;
        }
        lVar12 = lVar12 + 8;
      } while (lVar12 != ((ulong)((int)lVar19 - 1) + 1) * 8);
      lVar12 = *(long *)(param_1 + 0x10);
      lVar19 = lVar12 + 0x28;
      FUN_00e7cee0(lVar19,lVar11);
    }
    lVar25 = *(long *)(lVar12 + 0x28);
    *(long *)(lVar11 + 0x20) = lVar19;
    *(long *)(lVar11 + 0x18) = lVar25;
    *(long *)(lVar25 + 8) = lVar11 + 0x18;
    *(long *)(lVar12 + 0x28) = lVar11 + 0x18;
    return lVar11;
  }
  ppuVar29 = *(undefined ***)*param_3;
  lVar19 = ((long *)*param_3)[1];
  uVar7 = FUN_00f04f3c(*(undefined8 *)(param_1 + 0x2e0));
  uVar8 = FUN_00f04f48(*(undefined8 *)(param_1 + 0x2e0));
  uVar9 = FUN_00f09308(uVar7,1);
  uVar10 = FUN_00f09308(uVar8,1);
  if (*(char *)(param_1 + 0x371) == '\0') {
    if (*(char *)(param_1 + 0x372) == '\0') {
      local_80 = 0;
    }
    else {
      lVar11 = param_1 + 0x2c8;
      local_30 = (undefined **)0x1283040;
      local_20._0_2_ = 0x103;
      local_80 = FUN_003c3ec0(lVar11,0x23,ppuVar29,*(undefined8 *)(param_1 + 0x2a8),&local_30);
      uVar8 = FUN_0075cafc(lVar11,0);
      local_20 = (undefined *)CONCAT62(local_20._2_6_,0x101);
      ppuVar29 = (undefined **)FUN_00771b5c(lVar11,local_80,uVar8,ppuVar29,&local_30,0);
    }
    lVar25 = param_1 + 0x2c8;
    local_20._0_2_ = 0x101;
    uVar8 = FUN_0075eeb8(lVar25,0,*(undefined8 *)(param_1 + 0x2b0),ppuVar29,&local_30);
    lVar11 = FUN_00770e94(param_1,uVar8,"remap_table_entry",0x11);
    uVar8 = FUN_00f04f48(*(undefined8 *)(param_1 + 0x2e0));
    lVar12 = FUN_00e9566c(uVar8,8,0);
    local_48 = CONCAT62(local_48._2_6_,0x101);
    if ((*(byte *)(lVar11 + 0x10) < 0x11) && (*(byte *)(lVar12 + 0x10) < 0x11)) {
      uVar8 = FUN_00e9b170(lVar11,lVar12,0);
    }
    else {
      local_20._0_2_ = 0x101;
      uVar8 = FUN_00ed403c(0x19,lVar11,lVar12,&local_30,0);
      uVar8 = FUN_003c54a0(lVar25,uVar8,&local_58);
    }
    local_88 = 0;
    uVar9 = FUN_00f04f48(*(undefined8 *)(param_1 + 0x2e0));
    uVar9 = FUN_00e9566c(uVar9,0xfffffffffffffff0,0);
    local_20 = (undefined *)CONCAT62(local_20._2_6_,0x100);
    local_30 = (undefined **)0x1283078;
    local_20 = (undefined *)CONCAT71(local_20._1_7_,3);
    uVar13 = FUN_003c32a0(lVar25,uVar8,uVar9,&local_30);
    if (*(char *)(param_1 + 0x372) != '\0') {
      local_20._0_2_ = 0x101;
      uVar7 = FUN_003c55a0(lVar25,0x25,lVar11,uVar7,&local_30);
      uVar8 = FUN_0075cafc(lVar25,0xfff);
      local_20._0_2_ = 0x101;
      uVar7 = FUN_003c32a0(lVar25,uVar7,uVar8,&local_30);
      uVar8 = FUN_0075cafc(lVar25,1);
      local_20._0_2_ = 0x101;
      uVar7 = FUN_003c1f60(lVar25,uVar7,uVar8,&local_30,0,0);
      uVar8 = FUN_0075cafc(lVar25,0x10);
      local_20 = (undefined *)CONCAT62(local_20._2_6_,0x100);
      local_30 = (undefined **)0x1283088;
      local_20 = (undefined *)CONCAT71(local_20._1_7_,3);
      local_88 = FUN_00771ed0(lVar25,uVar7,uVar8,&local_30,0,0);
    }
  }
  else {
    if ((*(char *)(param_1 + 0x372) != '\0') && (0x17 < *(byte *)(ppuVar29 + 2))) {
      ppuVar32 = ppuVar29;
      do {
        cVar5 = FUN_00754138(ppuVar32);
        ppuVar27 = (undefined **)0x0;
        if (cVar5 != '\0') {
          puVar14 = ppuVar32[-3];
          if ((puVar14 == (undefined *)0x0) || (puVar14[0x10] != '\0')) goto LAB_007743e4;
          ppuVar27 = ppuVar32;
          if (*(int *)(puVar14 + 0x24) == 0x56d) goto LAB_007741bc;
        }
        if ((*(byte *)((long)ppuVar32 + 0x17) >> 6 & 1) == 0) {
          ppuVar32 = ppuVar32 + ((ulong)*(uint *)((long)ppuVar32 + 0x14) & 0xfffffff) * -3;
        }
        else {
          ppuVar32 = (undefined **)ppuVar32[-1];
        }
        ppuVar32 = (undefined **)*ppuVar32;
      } while (0x17 < *(byte *)(ppuVar32 + 2));
      if (ppuVar27 != (undefined **)0x0) {
        puVar14 = ppuVar27[-3];
        if (puVar14 == (undefined *)0x0) {
LAB_007743e4:
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0x7743f0);
          (*pcVar3)();
        }
LAB_007741bc:
        if (puVar14[0x10] != '\0') goto LAB_007743e4;
        if (*(int *)(puVar14 + 0x24) == 0x56d) {
          uVar13 = *(undefined8 *)
                    (ppuVar27[((ulong)*(uint *)((long)ppuVar27 + 0x14) & 0xfffffff) * -3] + 0x18);
          FUN_007101e8(uVar13);
          lVar11 = FUN_007101d4(uVar13);
          if (*(int **)(lVar11 + 0x28) != (int *)0x0) {
            lVar12 = param_1 + 0x2c8;
            uVar13 = FUN_0075cafc(lVar12,**(int **)(lVar11 + 0x28) + -1);
            local_20._0_2_ = 0x101;
            uVar13 = FUN_003c1f60(lVar12,ppuVar27,uVar13,&local_30,0,0);
            local_70 = uVar7;
            local_68 = uVar7;
            local_60 = uVar7;
            lVar11 = FUN_00ec6cdc(*(undefined8 *)(param_1 + 0x2b8),0x531,&local_70,3);
            local_20 = (undefined *)CONCAT62(local_20._2_6_,0x100);
            local_20 = (undefined *)CONCAT71(local_20._1_7_,3);
            local_30 = (undefined **)0x12830a0;
            local_58 = ppuVar29;
            local_50 = ppuVar27;
            local_48 = uVar13;
            ppuVar29 = (undefined **)
                       FUN_0075d9d0(lVar12,*(undefined8 *)(lVar11 + 0x18),lVar11,&local_58,3,
                                    &local_30,0);
          }
        }
      }
    }
    lVar11 = param_1 + 0x2c8;
    ppuVar32 = *(undefined ***)(*param_3 + 0x10);
    if (*(char *)(ppuVar32 + 2) == '\r') {
      if (*(uint *)(ppuVar32 + 4) < 0x41) {
        puVar14 = ppuVar32[3];
      }
      else {
        puVar14 = *(undefined **)ppuVar32[3];
      }
      uVar7 = FUN_0075cafc(lVar11,2);
      bVar4 = puVar14 == (undefined *)0x3e;
      if (bVar4) {
        ppuVar32 = ppuVar29;
      }
    }
    else {
      bVar4 = false;
      uVar7 = FUN_0075cafc(lVar11,2);
    }
    local_20._0_2_ = 0x101;
    uVar7 = FUN_00771ed0(lVar11,ppuVar32,uVar7,&local_30,0,0);
    local_20 = (undefined *)CONCAT62(local_20._2_6_,0x101);
    uVar7 = FUN_0075eeb8(lVar11,0,*(undefined8 *)(param_1 + 0x2b0),uVar7,&local_30);
    local_80 = 0;
    if (*(char *)(param_1 + 0x372) != '\0') {
      local_20._0_2_ = 0x101;
      uVar13 = FUN_0075d888(lVar11,uVar7,uVar9,&local_30);
      uVar18 = FUN_0075cafc(lVar11,2);
      local_20._0_2_ = 0x101;
      uVar13 = FUN_0075eeb8(lVar11,0,uVar13,uVar18,&local_30);
      uVar13 = FUN_00770e94(param_1,uVar13,"number_uniform_buffers_in_srt",0x1d);
      *(undefined8 *)(param_1 + 0x2a8) = uVar13;
      local_20 = (undefined *)CONCAT62(local_20._2_6_,0x100);
      local_30 = (undefined **)0x1283040;
      local_20 = (undefined *)CONCAT71(local_20._1_7_,3);
      local_80 = FUN_003c3ec0(lVar11,0x23,ppuVar29,uVar13,&local_30);
    }
    local_88 = 0;
    uVar7 = FUN_00770e94(param_1,uVar7,"",0);
    local_20._0_2_ = 0x101;
    puVar15 = (undefined8 *)FUN_003c55a0(lVar11,0x2e,uVar7,uVar8,&local_30);
    local_20 = (undefined *)CONCAT62(local_20._2_6_,0x100);
    local_30 = (undefined **)0x12830d8;
    local_20 = (undefined *)CONCAT71(local_20._1_7_,3);
    uVar7 = FUN_00e985c8(*puVar15,0xffffffffffffff,0);
    uVar13 = FUN_003c32a0(lVar11,puVar15,uVar7,&local_30);
    if (!bVar4) {
      local_88 = 0;
      if (*(char *)(param_1 + 0x372) != '\0') {
        uVar7 = FUN_0075cafc(lVar11,8);
        local_20._0_2_ = 0x101;
        uVar7 = FUN_00771ed0(lVar11,ppuVar29,uVar7,&local_30,0,0);
        uVar18 = FUN_0075cafc(lVar11,1);
        local_20._0_2_ = 0x101;
        uVar7 = FUN_003c1f60(lVar11,uVar7,uVar18,&local_30,0,0);
        local_20._0_2_ = 0x101;
        uVar9 = FUN_003c55a0(lVar11,0x2f,uVar13,uVar9,&local_30);
        local_20._0_2_ = 0x101;
        uVar7 = FUN_0075eeb8(lVar11,0,uVar9,uVar7,&local_30);
        local_20 = (undefined *)CONCAT62(local_20._2_6_,0x101);
        uVar7 = FUN_00771b5c(lVar11,local_80,*(undefined8 *)(param_1 + 0x2a0),uVar7,&local_30,0);
        local_88 = FUN_00770e94(param_1,uVar7,"buffer_size_in_bytes",0x14);
      }
      uVar7 = FUN_0075cafc(lVar11,4);
      local_20._0_2_ = 0x101;
      uVar7 = FUN_00771ed0(lVar11,ppuVar29,uVar7,&local_30,0,0);
      uVar9 = FUN_0075cafc(lVar11,1);
      local_20._0_2_ = 0x101;
      uVar7 = FUN_003c1f60(lVar11,uVar7,uVar9,&local_30,0,0);
      local_20._0_2_ = 0x101;
      uVar9 = FUN_003c55a0(lVar11,0x2f,uVar13,uVar10,&local_30);
      local_20._0_2_ = 0x101;
      uVar7 = FUN_0075eeb8(lVar11,0,uVar9,uVar7,&local_30);
      uVar7 = FUN_00770e94(param_1,uVar7,"",0);
      local_20 = (undefined *)CONCAT62(local_20._2_6_,0x100);
      local_30 = (undefined **)0x12830e8;
      local_20 = (undefined *)CONCAT71(local_20._1_7_,3);
      uVar13 = FUN_003c55a0(lVar11,0x2e,uVar7,uVar8,&local_30);
    }
  }
  lVar11 = param_1 + 0x2c8;
  uVar7 = FUN_00f04f24(*(undefined8 *)(param_1 + 0x2e0));
  uVar7 = FUN_00f09308(uVar7,1);
  local_20 = (undefined *)CONCAT62(local_20._2_6_,0x101);
  puVar14 = (undefined *)FUN_003c55a0(lVar11,0x2f,uVar13,uVar7,&local_30);
  puVar20 = *(undefined **)*param_3;
  if (*(int *)(param_1 + 0x28) != 0) {
    local_30 = *(undefined ***)(param_1 + 0x20);
    local_28 = local_30 + (ulong)*(uint *)(param_1 + 0x30) * 6;
    FUN_00772448(&local_30);
    ppuVar32 = local_28;
    ppuVar29 = (undefined **)(*(long *)(param_1 + 0x20) + (ulong)*(uint *)(param_1 + 0x30) * 0x30);
    if (ppuVar29 == local_30) {
LAB_00774cf4:
      puVar20 = *(undefined **)*param_3;
    }
    else {
      ppuVar27 = local_30;
      do {
        puVar30 = ppuVar27[5];
        cVar5 = FUN_007702e8(ppuVar27[3],puVar20);
        if (cVar5 != '\0') {
          if (puVar30 == (undefined *)0x0) goto LAB_00774cf4;
          goto LAB_00774564;
        }
        ppuVar23 = ppuVar27 + 6;
        local_40 = 0xfffffffffffffff8;
        local_18 = (undefined *)0xfffffffffffffff0;
        local_50 = (undefined **)0x2;
        local_48 = 0;
        local_58 = &PTR_LAB_013a3430;
        local_38 = 0;
        local_28 = (undefined **)0x2;
        local_20 = (undefined *)0x0;
        local_10 = (undefined *)0x0;
        if (ppuVar23 == ppuVar32) {
          ppuVar23 = ppuVar32;
        }
        else if ((ppuVar27[9] == (undefined *)0xfffffffffffffff8) ||
                (ppuVar27[9] == (undefined *)0xfffffffffffffff0)) {
          ppuVar27 = ppuVar27 + 0xc;
          do {
            ppuVar23 = ppuVar27;
            if (ppuVar32 == ppuVar23) break;
            ppuVar27 = ppuVar23 + 6;
          } while ((ppuVar23[3] == (undefined *)0xfffffffffffffff8) ||
                  (ppuVar23[3] == (undefined *)0xfffffffffffffff0));
        }
        local_30 = &PTR_LAB_01395280;
        FUN_0066f890(&local_28);
        local_58 = &PTR_LAB_01395280;
        FUN_0066f890(&local_50);
        ppuVar27 = ppuVar23;
      } while (ppuVar29 != ppuVar23);
      puVar20 = *(undefined **)*param_3;
    }
  }
  local_c0 = &local_58;
  local_28 = (undefined **)0x2;
  local_20 = (undefined *)0x0;
  puVar30 = (undefined *)(param_1 + 0x20);
  local_18 = puVar20;
  if ((puVar20 != (undefined *)0x0 && puVar20 != (undefined *)0xfffffffffffffff8) &&
     (puVar20 != (undefined *)0xfffffffffffffff0)) {
    FUN_00f0ea28(&local_28);
  }
  local_30 = &PTR_LAB_013a3430;
  local_10 = puVar30;
  cVar5 = FUN_007730f8(puVar30,&local_30,local_c0);
  if (cVar5 != '\0') {
    puVar20 = local_18;
    ppuVar29 = local_58;
    goto LAB_00773d20;
  }
  uVar2 = *(uint *)(param_1 + 0x30);
  iVar6 = *(int *)(param_1 + 0x28) + 1;
  if ((uint)(iVar6 * 4) < uVar2 * 3) {
    if ((uVar2 - *(int *)(param_1 + 0x2c)) - iVar6 <= uVar2 >> 3) goto LAB_00774ccc;
  }
  else {
    uVar2 = uVar2 * 2;
LAB_00774ccc:
    FUN_0077347c(puVar30,uVar2);
    FUN_007730f8(puVar30,&local_30,local_c0);
    iVar6 = *(int *)(param_1 + 0x28) + 1;
  }
  ppuVar29 = local_58;
  *(int *)(param_1 + 0x28) = iVar6;
  if (local_58[3] == (undefined *)0xfffffffffffffff8) {
    if (local_18 != (undefined *)0xfffffffffffffff8) goto LAB_00774c6c;
    puVar20 = (undefined *)0xfffffffffffffff8;
  }
  else {
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
    puVar20 = local_58[3];
    if (local_18 != puVar20) {
      if ((puVar20 != (undefined *)0x0 && puVar20 != (undefined *)0xfffffffffffffff8) &&
         (puVar20 != (undefined *)0xfffffffffffffff0)) {
        FUN_00f0f6e0(local_58 + 1);
      }
LAB_00774c6c:
      ppuVar29[3] = local_18;
      if ((local_18 != (undefined *)0x0 && local_18 != (undefined *)0xfffffffffffffff8) &&
         (local_18 != (undefined *)0xfffffffffffffff0)) {
        FUN_00f0e9ec(ppuVar29 + 1,(ulong)local_28 & 0xfffffffffffffff8);
      }
      puVar20 = local_18;
    }
  }
  ppuVar29[4] = local_10;
  ppuVar29[5] = (undefined *)0x0;
LAB_00773d20:
  local_30 = &PTR_LAB_01395280;
  if ((puVar20 != (undefined *)0x0 && puVar20 != (undefined *)0xfffffffffffffff8) &&
     (puVar20 != (undefined *)0xfffffffffffffff0)) {
    FUN_00f0f6e0(&local_28);
  }
  ppuVar29[5] = puVar14;
  puVar30 = puVar14;
LAB_00774564:
  local_20._0_2_ = 0x101;
  plVar16 = (long *)FUN_0075eeb8(lVar11,0,puVar30,lVar19,&local_30);
  lVar12 = FUN_00f09308(*param_2,1);
  local_48 = CONCAT62(local_48._2_6_,0x101);
  if (lVar12 != *plVar16) {
    if (*(byte *)(plVar16 + 2) < 0x11) {
      plVar16 = (long *)FUN_00e9ae64(plVar16,lVar12);
    }
    else {
      local_20._0_2_ = 0x101;
      plVar16 = (long *)FUN_00ed5a9c(plVar16,lVar12,&local_30,0);
      plVar31 = *(long **)(param_1 + 0x2d8);
      if (*(long *)(param_1 + 0x2d0) != 0) {
        FUN_00e7cee0(*(long *)(param_1 + 0x2d0) + 0x28,plVar16);
        if (plVar16 == (long *)0x0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0x7748a8);
          _DAT_00000008 = plVar31;
          (*pcVar3)();
        }
        lVar12 = *plVar31;
        plVar16[4] = (long)plVar31;
        plVar16[3] = lVar12;
        *(long **)(lVar12 + 8) = plVar16 + 3;
        *plVar31 = (long)(plVar16 + 3);
      }
      FUN_00f115ec(plVar16,&local_58,1);
      FUN_003b8320(lVar11,plVar16);
    }
  }
  if (*(char *)(param_1 + 0x372) != '\0') {
    local_20._0_2_ = 0x101;
    uVar7 = FUN_003c55a0(lVar11,0x2f,*(undefined8 *)(param_1 + 0x298),*plVar16,&local_30);
    if (local_88 != 0) {
      uVar17 = FUN_00f04b50(*param_2);
      uVar8 = FUN_0075cafc(lVar11,uVar17 >> 3 & 0x1fffffff);
      local_20._0_2_ = 0x101;
      uVar8 = FUN_003c1f60(lVar11,lVar19,uVar8,&local_30,0,0);
      local_30 = (undefined **)0x12830f8;
      local_20._0_2_ = 0x103;
      uVar8 = FUN_003c3ec0(lVar11,0x22,uVar8,local_88,&local_30);
      local_20._0_2_ = 0x101;
      plVar16 = (long *)FUN_00771b5c(lVar11,uVar8,uVar7,plVar16,&local_30,0);
    }
    local_20._0_2_ = 0x101;
    plVar16 = (long *)FUN_00771b5c(lVar11,local_80,uVar7,plVar16,&local_30,0);
  }
  lVar19 = FUN_00770e94(param_1,plVar16,"",0);
  return lVar19;
}

