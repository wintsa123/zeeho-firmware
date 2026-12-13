// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00836df4
// address: 0x836df4
// body: available
// range: 0x836df4-0x837af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00836df4(long param_1)

{
  long *plVar1;
  ulong *puVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  undefined8 *puVar7;
  ulong *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  long lVar17;
  undefined8 *puVar18;
  uint uVar19;
  long lVar20;
  long lVar21;
  undefined8 uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [12];
  undefined8 *local_40;
  long local_38;
  undefined8 local_30 [2];
  uint local_20;
  undefined4 local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar13 = *(long *)(param_1 + 0x80);
  lVar12 = *(long *)(lVar13 + 0x300);
  iVar6 = (int)(*(long *)(lVar13 + 0x308) - lVar12 >> 4);
  if (iVar6 != 0) {
    lVar17 = 0;
    while( true ) {
      local_38 = *(long *)(lVar12 + lVar17);
      local_40 = *(undefined8 **)(param_1 + 0x88);
      cVar5 = FUN_00a28a74(*(undefined8 *)(lVar13 + 0x298),*(undefined8 *)(local_38 + 0x20));
      if (cVar5 != '\0') {
        puVar7 = (undefined8 *)
                 FUN_0082df24(&local_40,
                              *(undefined4 *)
                               (*(long *)(*(long *)(param_1 + 0x80) + 0x300) + lVar17 + 8));
        local_10 = *(undefined8 *)(*(long *)(param_1 + 0x80) + 0x298);
        local_20 = CONCAT31(local_20._1_3_,4);
        local_18 = 0;
        local_20 = local_20 & 0xfff000ff;
        FUN_00a5f49c(puVar7[1],*puVar7,&local_20);
      }
      if (lVar17 + 0x10 == ((ulong)(iVar6 - 1) + 1) * 0x10) break;
      lVar17 = lVar17 + 0x10;
      lVar13 = *(long *)(param_1 + 0x80);
      lVar12 = *(long *)(lVar13 + 0x300);
    }
  }
  lVar13 = *(long *)(param_1 + 0xa0);
  lVar12 = *(long *)(lVar13 + 0x270);
  if (lVar12 != 0) {
    lVar17 = *(long *)(lVar13 + 0x278);
    if (lVar17 == 0) {
      if (*(long *)(lVar13 + 0x280) == 0) {
        *(long *)(*(long *)(param_1 + 0x80) + 0x298) = lVar12;
        lVar13 = *(long *)(param_1 + 0x80);
        uVar16 = FUN_0082ea18(lVar12);
        *(undefined8 *)(lVar13 + 0x2a0) = uVar16;
        FUN_0080e728(*(long *)(param_1 + 0xa0),*(long *)(param_1 + 0xa0) + 0x270,lVar12);
LAB_00837050:
        uVar16 = *(undefined8 *)(param_1 + 0x98);
        auVar23 = FUN_007f6f58(*(undefined8 *)(param_1 + 0xa0));
        FUN_007f329c(uVar16,auVar23._0_8_,auVar23._8_8_);
        FUN_007f69b8(*(undefined8 *)(param_1 + 0xa0));
        FUN_00836644(param_1);
        lVar12 = *(long *)(param_1 + 0xa0);
        goto LAB_00837080;
      }
    }
    else if (*(long *)(lVar13 + 0x280) != 0) {
      puVar2 = (ulong *)(lVar12 + 0x18);
      puVar8 = (ulong *)FUN_0082ea18(lVar12);
      if ((puVar2 != puVar8) && (puVar2 != (ulong *)(lVar17 + 0x18))) {
        if (lVar12 != lVar17) {
          thunk_FUN_00a24168(lVar17 + 0x10,lVar12 + 0x10,puVar8,puVar2);
        }
        if (puVar2 != puVar8) {
          uVar9 = *(ulong *)(lVar12 + 0x18) & 0xfffffffffffffff8;
          *(ulong **)((*puVar8 & 0xfffffffffffffff8) + 8) = puVar2;
          *(ulong *)(lVar12 + 0x18) = *(ulong *)(lVar12 + 0x18) & 7 | *puVar8 & 0xfffffffffffffff8;
          uVar14 = *(ulong *)(lVar17 + 0x18);
          *(ulong **)(uVar9 + 8) = (ulong *)(lVar17 + 0x18);
          uVar14 = uVar14 & 0xfffffffffffffff8;
          *puVar8 = *puVar8 & 7 | uVar14;
          *(ulong **)(uVar14 + 8) = puVar8;
          *(ulong *)(lVar17 + 0x18) = *(ulong *)(lVar17 + 0x18) & 7 | uVar9;
        }
      }
      *(long *)(*(long *)(param_1 + 0x80) + 0x298) = lVar12;
      *(ulong **)(*(long *)(param_1 + 0x80) + 0x2a0) = puVar2;
      FUN_0080e728(*(long *)(param_1 + 0xa0),*(long *)(param_1 + 0xa0) + 0x270,lVar12);
      uVar16 = *(undefined8 *)(param_1 + 0x98);
      auVar23 = FUN_007f6f58(*(undefined8 *)(param_1 + 0xa0));
      FUN_007f329c(uVar16,auVar23._0_8_,auVar23._8_8_);
      FUN_007f69b8(*(undefined8 *)(param_1 + 0xa0));
      FUN_00836644(param_1);
      lVar12 = *(long *)(param_1 + 0xa0);
      lVar13 = *(long *)(lVar12 + 0x280);
      if (lVar13 + 0x18U == (*(ulong *)(lVar13 + 0x18) & 0xfffffffffffffff8)) {
        *(long *)(*(long *)(param_1 + 0x80) + 0x298) = lVar13;
        *(ulong *)(*(long *)(param_1 + 0x80) + 0x2a0) = lVar13 + 0x18U;
        FUN_007f7bac(*(long *)(param_1 + 0xa0),*(long *)(param_1 + 0xa0) + 0x270);
        goto LAB_00837050;
      }
LAB_00837080:
      *(undefined8 *)(lVar12 + 0x270) = 0;
      *(undefined8 *)(lVar12 + 0x278) = 0;
      lVar13 = *(long *)(param_1 + 0xa0);
    }
  }
  puVar10 = *(undefined8 **)(lVar13 + 0x260);
  puVar7 = *(undefined8 **)(lVar13 + 600);
  if (puVar7 != puVar10) {
    do {
      if (*(char *)((long)puVar7 + 0x2d) == '\0') {
        *(undefined8 *)(*(long *)(param_1 + 0x80) + 0x298) = puVar7[6];
        *(long *)(*(long *)(param_1 + 0x80) + 0x2a0) =
             *(long *)(*(long *)(param_1 + 0x80) + 0x298) + 0x18;
        FUN_0080ef58(*(undefined8 *)(param_1 + 0xa0),puVar7,
                     *(undefined8 *)(*(long *)(param_1 + 0x80) + 0x298));
        uVar16 = *(undefined8 *)(param_1 + 0x98);
        auVar23 = FUN_007f6f58(*(undefined8 *)(param_1 + 0xa0));
        FUN_007f329c(uVar16,auVar23._0_8_,auVar23._8_8_);
        FUN_007f69b8(*(undefined8 *)(param_1 + 0xa0));
        FUN_00836644(param_1);
      }
      iVar6 = *(int *)(puVar7 + 9);
      if (iVar6 != 0) {
        iVar11 = 2;
        lVar12 = 0;
        uVar9 = 1;
        uVar19 = *(uint *)(puVar7 + 0x16);
        do {
          uVar3 = *(uint *)(puVar7[8] + lVar12 + 0x18);
          *(undefined8 *)(*(long *)(param_1 + 0x80) + 0x298) =
               *(undefined8 *)(puVar7[8] + lVar12 + 8);
          uVar4 = uVar19 - uVar3;
          if (uVar19 < uVar3) {
            uVar4 = 0;
          }
          *(long *)(*(long *)(param_1 + 0x80) + 0x2a0) =
               *(long *)(*(long *)(param_1 + 0x80) + 0x298) + 0x18;
          if ((*(char *)((long)puVar7 + 0x2e) == '\0') || (iVar6 != iVar11)) {
            if (iVar6 == (int)uVar9) {
              uVar16 = puVar7[7];
              lVar13 = puVar7[8];
            }
            else {
              lVar13 = puVar7[8];
              uVar16 = *(undefined8 *)(lVar13 + uVar9 * 0x20 + 8);
            }
          }
          else {
            lVar13 = puVar7[8];
            uVar16 = *(undefined8 *)(lVar13 + uVar9 * 0x20 + 0x10);
          }
          FUN_007f97b8(*(undefined8 *)(param_1 + 0xa0),puVar7,uVar16,uVar4,
                       *(undefined4 *)(puVar7 + 5),lVar13 + lVar12,
                       *(undefined8 *)(*(long *)(param_1 + 0x80) + 0x298));
          lVar13 = *(long *)(param_1 + 0x98);
          auVar24 = FUN_007f6f58(*(undefined8 *)(param_1 + 0xa0));
          if (auVar24._0_8_ == 0) {
            *(undefined8 *)(lVar13 + 0xa8) = 0;
            *(int *)(lVar13 + 0xb0) = auVar24._8_4_;
          }
          else {
            FUN_007d286c(auVar24._0_8_,lVar13,0);
            *(undefined1 (*) [12])(lVar13 + 0xa8) = auVar24;
            FUN_007d2870(lVar13,0);
          }
          FUN_007f69b8(*(undefined8 *)(param_1 + 0xa0));
          FUN_00836644(param_1);
          if ((*(char *)((long)puVar7 + 0x2e) != '\0') && (iVar6 == iVar11)) {
            *(int *)(puVar7 + 9) = *(int *)(puVar7 + 9) + -1;
            break;
          }
          uVar3 = (int)uVar9 + 1;
          uVar9 = (ulong)uVar3;
          lVar12 = lVar12 + 0x20;
          iVar11 = iVar11 + 1;
          uVar19 = uVar4;
        } while (uVar3 != iVar6 + 1U);
      }
      lVar12 = *(long *)(*(long *)(param_1 + 0x80) + 0x300);
      iVar6 = (int)(*(long *)(*(long *)(param_1 + 0x80) + 0x308) - lVar12 >> 4);
      if (iVar6 != 0) {
        lVar13 = 0;
        do {
          local_38 = *(long *)(lVar12 + lVar13);
          local_40 = *(undefined8 **)(param_1 + 0x88);
          lVar17 = *(long *)(local_38 + 0x20);
          if (lVar17 == puVar7[7]) {
            puVar18 = (undefined8 *)FUN_0082df24(&local_40,*(undefined4 *)(lVar12 + lVar13 + 8));
            local_10 = puVar7[6];
            local_20 = CONCAT31(local_20._1_3_,4);
            local_18 = 0;
            local_20 = local_20 & 0xfff000ff;
            FUN_00a5f49c(puVar18[1],*puVar18,&local_20);
            if (*(char *)((long)puVar7 + 0x2e) == '\0') {
              puVar18 = (undefined8 *)
                        FUN_0082df24(&local_40,
                                     *(undefined4 *)
                                      (*(long *)(*(long *)(param_1 + 0x80) + 0x300) + lVar13 + 8));
              local_10 = *(undefined8 *)(puVar7[8] + (ulong)*(uint *)(puVar7 + 9) * 0x20 + -0x18);
              local_20 = CONCAT31(local_20._1_3_,4);
              local_18 = 0;
              local_20 = local_20 & 0xfff000ff;
              FUN_00a5f49c(puVar18[1],*puVar18,&local_20);
            }
          }
          if (*(int *)(puVar7 + 9) != 0) {
            lVar12 = 0;
            lVar20 = ((ulong)(*(int *)(puVar7 + 9) - 1) + 1) * 0x20;
            do {
              while( true ) {
                lVar21 = puVar7[8] + lVar12;
                lVar12 = lVar12 + 0x20;
                uVar16 = *(undefined8 *)(lVar21 + 8);
                cVar5 = FUN_00a28a74(uVar16,lVar17);
                if (cVar5 == '\0') break;
                local_1c = *(undefined4 *)
                            (*(long *)(*(long *)(param_1 + 0x80) + 0x300) + lVar13 + 8);
                local_18 = 0;
                local_10 = 0;
                local_8 = 0;
                local_20 = 0;
                FUN_00a5f49c(local_38,local_40,&local_20);
                local_20 = CONCAT31(local_20._1_3_,4);
                local_20 = local_20 & 0xfff000ff;
                local_18 = 0;
                local_10 = uVar16;
                FUN_00a5f49c(local_38,local_40,&local_20);
                if (lVar12 == lVar20) goto LAB_008372f8;
              }
            } while (lVar12 != lVar20);
          }
LAB_008372f8:
          lVar13 = lVar13 + 0x10;
          if (lVar13 == ((ulong)(iVar6 - 1) + 1) * 0x10) break;
          lVar12 = *(long *)(*(long *)(param_1 + 0x80) + 0x300);
        } while( true );
      }
      puVar7 = puVar7 + 0x17;
    } while (puVar10 != puVar7);
    lVar13 = *(long *)(param_1 + 0xa0);
    puVar18 = *(undefined8 **)(lVar13 + 600);
    puVar10 = *(undefined8 **)(lVar13 + 0x260);
    puVar7 = puVar18;
    if (puVar10 != puVar18) {
      do {
        if ((undefined8 *)puVar7[8] != puVar7 + 10) {
          free((undefined8 *)puVar7[8]);
        }
        if ((0x40 < *(uint *)(puVar7 + 3)) && ((void *)puVar7[2] != (void *)0x0)) {
          operator_delete__((void *)puVar7[2]);
        }
        if ((0x40 < *(uint *)(puVar7 + 1)) && ((void *)*puVar7 != (void *)0x0)) {
          operator_delete__((void *)*puVar7);
        }
        puVar7 = puVar7 + 0x17;
      } while (puVar10 != puVar7);
      puVar10 = puVar18;
    }
  }
  *(undefined8 **)(lVar13 + 0x260) = puVar10;
  lVar12 = *(long *)(param_1 + 0xa0);
  puVar7 = *(undefined8 **)(lVar12 + 0x240);
  puVar18 = *(undefined8 **)(lVar12 + 0x248);
  iVar6 = (int)((long)puVar18 - (long)puVar7 >> 4) * -0x33333333;
  puVar10 = puVar7;
  if (iVar6 != 0) {
    lVar12 = 0;
    cVar5 = *(char *)(puVar7 + 6);
    while( true ) {
      if (cVar5 == '\0') {
        *(undefined8 *)(*(long *)(param_1 + 0x80) + 0x298) = puVar7[5];
        *(long *)(*(long *)(param_1 + 0x80) + 0x2a0) =
             *(long *)(*(long *)(param_1 + 0x80) + 0x298) + 0x18;
        lVar13 = *(long *)(*(long *)(param_1 + 0xa0) + 0x240) + lVar12;
        FUN_0080e244(*(long *)(param_1 + 0xa0),lVar13 + 0x38,lVar13,
                     *(undefined8 *)(*(long *)(param_1 + 0x80) + 0x298));
        uVar16 = *(undefined8 *)(param_1 + 0x98);
        auVar23 = FUN_007f6f58(*(undefined8 *)(param_1 + 0xa0));
        FUN_007f329c(uVar16,auVar23._0_8_,auVar23._8_8_);
        FUN_007f69b8(*(undefined8 *)(param_1 + 0xa0));
        FUN_00836644(param_1);
        puVar7 = (undefined8 *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x240) + lVar12);
      }
      *(undefined8 *)(*(long *)(param_1 + 0x80) + 0x298) = puVar7[8];
      *(long *)(*(long *)(param_1 + 0x80) + 0x2a0) =
           *(long *)(*(long *)(param_1 + 0x80) + 0x298) + 0x18;
      FUN_007f9550(*(long *)(param_1 + 0xa0),
                   *(long *)(*(long *)(param_1 + 0xa0) + 0x240) + lVar12 + 0x38);
      uVar16 = *(undefined8 *)(param_1 + 0x98);
      auVar23 = FUN_007f6f58(*(undefined8 *)(param_1 + 0xa0));
      FUN_007f329c(uVar16,auVar23._0_8_,auVar23._8_8_);
      FUN_007f69b8(*(undefined8 *)(param_1 + 0xa0));
      FUN_00836644(param_1);
      lVar17 = *(long *)(param_1 + 0x80);
      lVar13 = *(long *)(lVar17 + 0x300);
      iVar11 = (int)(*(long *)(lVar17 + 0x308) - lVar13 >> 4);
      if (iVar11 != 0) {
        lVar20 = 0;
        while( true ) {
          local_38 = *(long *)(lVar13 + lVar20);
          local_40 = *(undefined8 **)(param_1 + 0x88);
          lVar21 = *(long *)(local_38 + 0x20);
          if (lVar21 == *(long *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x240) + lVar12 + 0x48)) {
            puVar7 = (undefined8 *)FUN_0082df24(&local_40,*(undefined4 *)(lVar13 + lVar20 + 8));
            local_10 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x240) + lVar12 + 0x28)
            ;
            local_20 = CONCAT31(local_20._1_3_,4);
            local_18 = 0;
            local_20 = local_20 & 0xfff000ff;
            FUN_00a5f49c(puVar7[1],*puVar7,&local_20);
            lVar17 = *(long *)(param_1 + 0x80);
          }
          cVar5 = FUN_00a28a74(*(undefined8 *)(lVar17 + 0x298),lVar21);
          if (cVar5 != '\0') {
            local_1c = *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x80) + 0x300) + lVar20 + 8);
            local_18 = 0;
            local_10 = 0;
            local_8 = 0;
            local_20 = 0;
            FUN_00a5f49c(local_38,local_40,&local_20);
            local_10 = *(undefined8 *)(*(long *)(param_1 + 0x80) + 0x298);
            local_20 = CONCAT31(local_20._1_3_,4);
            local_18 = 0;
            local_20 = local_20 & 0xfff000ff;
            FUN_00a5f49c(local_38,local_40,&local_20);
          }
          if (lVar20 + 0x10 == ((ulong)(iVar11 - 1) + 1) * 0x10) break;
          lVar20 = lVar20 + 0x10;
          lVar17 = *(long *)(param_1 + 0x80);
          lVar13 = *(long *)(lVar17 + 0x300);
        }
      }
      lVar12 = lVar12 + 0x50;
      if (lVar12 == (ulong)(iVar6 - 1) * 0x50 + 0x50) break;
      puVar7 = (undefined8 *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x240) + lVar12);
      cVar5 = *(char *)(puVar7 + 6);
    }
    lVar12 = *(long *)(param_1 + 0xa0);
    puVar18 = *(undefined8 **)(lVar12 + 0x248);
    puVar7 = *(undefined8 **)(lVar12 + 0x240);
    puVar10 = puVar7;
  }
  for (; puVar7 != puVar18; puVar7 = puVar7 + 10) {
    if ((0x40 < *(uint *)(puVar7 + 3)) && ((void *)puVar7[2] != (void *)0x0)) {
      operator_delete__((void *)puVar7[2]);
    }
    if ((0x40 < *(uint *)(puVar7 + 1)) && ((void *)*puVar7 != (void *)0x0)) {
      operator_delete__((void *)*puVar7);
    }
  }
  *(undefined8 **)(lVar12 + 0x248) = puVar10;
  lVar17 = *(long *)(param_1 + 0xa0);
  lVar12 = *(long *)(lVar17 + 0x228);
  lVar20 = *(long *)(lVar17 + 0x230);
  iVar6 = (int)(lVar20 - lVar12 >> 4) * -0x33333333;
  lVar13 = lVar12;
  if (iVar6 != 0) {
    lVar13 = 0;
    do {
      *(undefined8 *)(*(long *)(param_1 + 0x80) + 0x298) = *(undefined8 *)(lVar12 + lVar13 + 0x30);
      *(long *)(*(long *)(param_1 + 0x80) + 0x2a0) =
           *(long *)(*(long *)(param_1 + 0x80) + 0x298) + 0x18;
      lVar17 = *(long *)(param_1 + 0xa0);
      local_30[0] = *(undefined8 *)(*(long *)(lVar17 + 0x228) + lVar13 + 0x20);
      local_38 = 0x200000001;
      lVar12 = *(long *)(lVar17 + 0x228) + lVar13;
      local_40 = local_30;
      if (*(long *)(lVar12 + 0x20) != *(long *)(lVar12 + 0x28)) {
        FUN_00830868(&local_40,lVar12 + 0x28);
        lVar17 = *(long *)(param_1 + 0xa0);
        lVar12 = *(long *)(lVar17 + 0x228) + lVar13;
      }
      FUN_0080dc04(lVar17,lVar12,*(undefined8 *)(*(long *)(param_1 + 0x80) + 0x298));
      uVar16 = *(undefined8 *)(param_1 + 0x98);
      auVar23 = FUN_007f6f58(*(undefined8 *)(param_1 + 0xa0));
      FUN_007f329c(uVar16,auVar23._0_8_,auVar23._8_8_);
      FUN_007f69b8(*(undefined8 *)(param_1 + 0xa0));
      FUN_00836644(param_1);
      lVar12 = *(long *)(param_1 + 0x80);
      uVar16 = *(undefined8 *)(lVar12 + 0x298);
      if ((int)local_38 != 0) {
        uVar19 = (int)local_38 - 1;
        lVar17 = 0;
        do {
          *(undefined8 *)(lVar12 + 0x298) = *(undefined8 *)((long)local_40 + lVar17);
          *(long *)(*(long *)(param_1 + 0x80) + 0x2a0) =
               *(long *)(*(long *)(param_1 + 0x80) + 0x298) + 0x18;
          cVar5 = FUN_00a28a74(uVar16,*(undefined8 *)(*(long *)(param_1 + 0x80) + 0x298));
          if (cVar5 != '\0') {
            lVar12 = *(long *)(*(long *)(param_1 + 0x80) + 0x298);
            puVar7 = (undefined8 *)(lVar12 + 0x18);
            puVar10 = *(undefined8 **)(lVar12 + 0x20);
            if ((puVar10 != puVar7) &&
               ((*(short *)puVar10[3] == 0 || (*(short *)puVar10[3] == 0x2d)))) {
              puVar18 = *(undefined8 **)(*(long *)(param_1 + 0x80) + 0x300);
              uVar9 = 0;
              uVar22 = *(undefined8 *)(param_1 + 0x88);
              if ((undefined8 *)*puVar18 == puVar10) goto LAB_00837a24;
              do {
                do {
                  uVar9 = (ulong)((int)uVar9 + 1);
                  puVar15 = puVar18 + uVar9 * 2;
                } while ((undefined8 *)puVar18[uVar9 * 2] != puVar10);
                while( true ) {
                  local_1c = *(undefined4 *)(puVar15 + 1);
                  local_18 = 0;
                  local_10 = 0;
                  local_8 = 0;
                  local_20 = 0;
                  FUN_00a5f49c(puVar10,uVar22,&local_20);
                  local_20 = CONCAT31(local_20._1_3_,4);
                  local_18 = 0;
                  local_20 = local_20 & 0xfff000ff;
                  local_10 = uVar16;
                  FUN_00a5f49c(puVar10,uVar22,&local_20);
                  if (((uint)*puVar10 >> 2 & 1) == 0) {
                    while ((*(ushort *)((long)puVar10 + 0x36) >> 3 & 1) != 0) {
                      puVar10 = (undefined8 *)puVar10[1];
                    }
                  }
                  puVar10 = (undefined8 *)puVar10[1];
                  if ((puVar10 == puVar7) ||
                     ((*(short *)puVar10[3] != 0 && (*(short *)puVar10[3] != 0x2d))))
                  goto LAB_00837a2c;
                  uVar22 = *(undefined8 *)(param_1 + 0x88);
                  puVar18 = *(undefined8 **)(*(long *)(param_1 + 0x80) + 0x300);
                  uVar9 = 0;
                  if ((undefined8 *)*puVar18 != puVar10) break;
LAB_00837a24:
                  puVar15 = puVar18;
                }
              } while( true );
            }
          }
LAB_00837a2c:
          lVar17 = lVar17 + 8;
          if (lVar17 == ((ulong)uVar19 + 1) * 8) break;
          lVar12 = *(long *)(param_1 + 0x80);
        } while( true );
      }
      if (local_40 != local_30) {
        free(local_40);
      }
      lVar13 = lVar13 + 0x50;
      if (lVar13 == (ulong)(iVar6 - 1) * 0x50 + 0x50) goto LAB_00837a74;
      lVar12 = *(long *)(*(long *)(param_1 + 0xa0) + 0x228);
    } while( true );
  }
joined_r0x00837a88:
  while (lVar12 != lVar20) {
    plVar1 = (long *)(lVar12 + 0x38);
    lVar21 = lVar12 + 0x38;
    lVar12 = lVar12 + 0x50;
    if (*plVar1 != 0) {
      FUN_00ef1b74(lVar21,*plVar1);
    }
  }
  *(long *)(lVar17 + 0x230) = lVar13;
  return;
LAB_00837a74:
  lVar17 = *(long *)(param_1 + 0xa0);
  lVar20 = *(long *)(lVar17 + 0x230);
  lVar12 = *(long *)(lVar17 + 0x228);
  lVar13 = lVar12;
  goto joined_r0x00837a88;
}

