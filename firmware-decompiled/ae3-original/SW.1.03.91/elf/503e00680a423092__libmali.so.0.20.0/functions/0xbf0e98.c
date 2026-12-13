// 功能：功能未能确认；可见对 memcmp、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00bf0e98
// address: 0xbf0e98
// body: available
// range: 0xbf0e98-0xbf16df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bf0e98(long param_1,long param_2,ulong param_3,undefined8 *param_4)

{
  size_t __n;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  long lVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  long lVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  ulong uVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined8 *local_e0;
  void *local_d8;
  long local_b0;
  void *local_a8;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  undefined4 local_8;
  
  lVar6 = (long)(param_3 - 1) / 2;
  lVar21 = param_2;
  if (param_2 < lVar6) {
    lVar9 = (param_2 + 1) * 2;
    lVar7 = param_1 + param_2 * 0x68;
    puVar20 = (undefined8 *)(param_1 + (param_2 + 1) * 0xd0);
    puVar24 = (undefined8 *)(lVar7 + 0x30);
    local_e0 = (undefined8 *)(lVar7 + 0x50);
    lVar26 = lVar9 + -1;
    lVar7 = puVar20[4];
    puVar23 = (undefined8 *)(param_1 + lVar26 * 0x68);
    if (lVar7 == 0) goto LAB_00bf1088;
LAB_00bf0f1c:
    auVar30 = FUN_00f0c9c8(*(undefined8 *)
                            (lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18));
    lVar7 = puVar23[4];
    if (lVar7 == 0) goto LAB_00bf10a0;
LAB_00bf0f44:
    uVar29 = auVar30._8_8_;
    auVar31 = FUN_00f0c9c8(*(undefined8 *)
                            (lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18));
    uVar12 = auVar31._8_8_;
    uVar11 = uVar29;
    if (uVar12 < uVar29) {
      uVar11 = uVar12;
    }
    if (uVar11 == 0) goto LAB_00bf10b8;
LAB_00bf0f6c:
    uVar12 = auVar31._8_8_;
    uVar29 = auVar30._8_8_;
    local_d8 = auVar30._0_8_;
    uVar5 = memcmp(local_d8,auVar31._0_8_,uVar11);
    if (uVar5 == 0) goto LAB_00bf10b8;
    uVar5 = uVar5 >> 0x1f;
LAB_00bf0f88:
    lVar7 = lVar21;
    if (uVar5 == 0) goto LAB_00bf10c8;
LAB_00bf0f8c:
    lVar21 = lVar26;
    puVar20 = puVar23;
    puVar23 = puVar24;
    do {
      lVar9 = param_1 + lVar7 * 0x68;
      *(undefined8 *)(param_1 + lVar7 * 0x68) = *puVar20;
      *(undefined8 *)(lVar9 + 8) = puVar20[1];
      *(undefined8 *)(lVar9 + 0x10) = puVar20[2];
      *(undefined1 *)(lVar9 + 0x18) = *(undefined1 *)(puVar20 + 3);
      *(undefined8 *)(lVar9 + 0x20) = puVar20[4];
      *(undefined8 *)(lVar9 + 0x28) = puVar20[5];
      if ((0x40 < *(uint *)(lVar9 + 0x38)) && (*(void **)(lVar9 + 0x30) != (void *)0x0)) {
        operator_delete__(*(void **)(lVar9 + 0x30));
      }
      puVar24 = puVar20 + 6;
      *puVar23 = puVar20[6];
      *(undefined4 *)(lVar9 + 0x38) = *(undefined4 *)(puVar20 + 7);
      *(undefined4 *)(puVar20 + 7) = 0;
      *(undefined8 *)(lVar9 + 0x40) = puVar20[8];
      *(undefined8 *)(lVar9 + 0x48) = puVar20[9];
      if ((0x40 < *(uint *)(lVar9 + 0x58)) && (*(void **)(lVar9 + 0x50) != (void *)0x0)) {
        operator_delete__(*(void **)(lVar9 + 0x50));
      }
      puVar22 = puVar20 + 10;
      *local_e0 = puVar20[10];
      *(undefined4 *)(lVar9 + 0x58) = *(undefined4 *)(puVar20 + 0xb);
      *(undefined4 *)(puVar20 + 0xb) = 0;
      *(undefined4 *)(lVar9 + 0x60) = *(undefined4 *)(puVar20 + 0xc);
      if (lVar6 <= lVar21) goto LAB_00bf116c;
      lVar9 = (lVar21 + 1) * 2;
      lVar26 = lVar9 + -1;
      puVar20 = (undefined8 *)(param_1 + (lVar21 + 1) * 0xd0);
      puVar23 = (undefined8 *)(param_1 + lVar26 * 0x68);
      lVar7 = puVar20[4];
      local_e0 = puVar22;
      if (lVar7 != 0) goto LAB_00bf0f1c;
LAB_00bf1088:
      auVar30 = FUN_00f0c9c8(0);
      lVar7 = puVar23[4];
      if (lVar7 != 0) goto LAB_00bf0f44;
LAB_00bf10a0:
      uVar29 = auVar30._8_8_;
      auVar31 = FUN_00f0c9c8(0);
      uVar12 = auVar31._8_8_;
      uVar11 = uVar29;
      if (uVar12 < uVar29) {
        uVar11 = uVar12;
      }
      if (uVar11 != 0) goto LAB_00bf0f6c;
LAB_00bf10b8:
      lVar7 = lVar21;
      if (uVar29 == uVar12) {
        lVar13 = puVar20[4];
        if (lVar13 == 0) {
          lVar14 = puVar23[4];
          lVar8 = 0;
          if (lVar14 != 0) goto LAB_00bf10f8;
LAB_00bf1310:
          uVar5 = FUN_00fd9610(puVar20 + 6,puVar23 + 6);
          uVar5 = uVar5 >> 0x1f;
        }
        else {
          uVar11 = (ulong)*(uint *)(lVar13 + 0x14);
          lVar14 = puVar23[4];
          lVar8 = *(long *)(lVar13 + (uVar11 & 0xfffffff) * -0x18);
          if (lVar14 == 0) {
            if (lVar8 == 0) goto LAB_00bf1310;
LAB_00bf111c:
            uVar11 = *(ulong *)(lVar13 + (uVar11 & 0xfffffff) * -0x18);
            if (lVar14 == 0) goto LAB_00bf10c8;
          }
          else {
LAB_00bf10f8:
            if (*(long *)(lVar14 + ((ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff) * -0x18) == lVar8)
            goto LAB_00bf1310;
            if (lVar13 != 0) {
              uVar11 = (ulong)*(uint *)(lVar13 + 0x14);
              goto LAB_00bf111c;
            }
            uVar11 = 0;
          }
          uVar5 = (uint)(uVar11 < *(ulong *)(lVar14 + ((ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff)
                                                      * -0x18));
        }
        goto LAB_00bf0f88;
      }
      if (uVar29 < uVar12) goto LAB_00bf0f8c;
LAB_00bf10c8:
      lVar21 = lVar9;
      puVar23 = puVar24;
    } while( true );
  }
  puVar20 = (undefined8 *)(param_1 + param_2 * 0x68);
  puVar24 = puVar20 + 6;
  puVar22 = puVar20 + 10;
LAB_00bf116c:
  puVar19 = puVar22;
  puVar25 = puVar20;
  puVar23 = puVar24;
  if (((param_3 & 1) == 0) && (lVar21 == (long)(param_3 - 2) / 2)) {
    lVar21 = lVar21 * 2 + 1;
    puVar25 = (undefined8 *)(param_1 + lVar21 * 0x68);
    *puVar20 = *(undefined8 *)(param_1 + lVar21 * 0x68);
    puVar20[1] = puVar25[1];
    puVar20[2] = puVar25[2];
    *(undefined1 *)(puVar20 + 3) = *(undefined1 *)(puVar25 + 3);
    puVar20[4] = puVar25[4];
    puVar20[5] = puVar25[5];
    if ((0x40 < *(uint *)(puVar20 + 7)) && ((void *)puVar20[6] != (void *)0x0)) {
      operator_delete__((void *)puVar20[6]);
    }
    puVar23 = puVar25 + 6;
    *puVar24 = puVar25[6];
    *(undefined4 *)(puVar24 + 1) = *(undefined4 *)(puVar25 + 7);
    *(undefined4 *)(puVar25 + 7) = 0;
    puVar20[8] = puVar25[8];
    puVar20[9] = puVar25[9];
    if ((0x40 < *(uint *)(puVar20 + 0xb)) && ((void *)puVar20[10] != (void *)0x0)) {
      operator_delete__((void *)puVar20[10]);
    }
    puVar19 = puVar25 + 10;
    *puVar22 = puVar25[10];
    *(undefined4 *)(puVar22 + 1) = *(undefined4 *)(puVar25 + 0xb);
    *(undefined4 *)(puVar25 + 0xb) = 0;
    *(undefined4 *)(puVar20 + 0xc) = *(undefined4 *)(puVar25 + 0xc);
  }
  uVar15 = *param_4;
  uVar4 = *(undefined1 *)(param_4 + 3);
  uVar16 = param_4[5];
  uVar1 = *(undefined4 *)(param_4 + 7);
  uVar17 = param_4[8];
  uVar18 = param_4[9];
  uVar2 = *(undefined4 *)(param_4 + 0xb);
  uVar28 = param_4[1];
  uVar27 = param_4[2];
  lVar6 = param_4[4];
  local_38 = param_4[6];
  *(undefined4 *)(param_4 + 7) = 0;
  *(undefined4 *)(param_4 + 0xb) = 0;
  local_18 = param_4[10];
  uVar3 = *(undefined4 *)(param_4 + 0xc);
  local_30 = uVar1;
  local_28 = uVar17;
  local_20 = uVar18;
  local_10 = uVar2;
  local_8 = uVar3;
  if (lVar21 <= param_2) {
LAB_00bf1248:
    *puVar25 = uVar15;
    *(undefined1 *)(puVar25 + 3) = uVar4;
    puVar25[1] = uVar28;
    puVar25[2] = uVar27;
    puVar25[4] = lVar6;
    puVar25[5] = uVar16;
    if ((0x40 < *(uint *)(puVar25 + 7)) && ((void *)puVar25[6] != (void *)0x0)) {
      operator_delete__((void *)puVar25[6]);
    }
    *puVar23 = local_38;
    *(undefined4 *)(puVar25 + 7) = uVar1;
    puVar25[8] = uVar17;
    local_30 = 0;
    puVar25[9] = uVar18;
    if ((0x40 < *(uint *)(puVar25 + 0xb)) && ((void *)puVar25[10] != (void *)0x0)) {
      operator_delete__((void *)puVar25[10]);
    }
    *puVar19 = local_18;
    *(undefined4 *)(puVar25 + 0xb) = uVar2;
    *(undefined4 *)(puVar25 + 0xc) = uVar3;
    return;
  }
  lVar7 = (lVar21 + -1) / 2;
  local_b0 = lVar7 * 0x68;
  puVar25 = (undefined8 *)(param_1 + local_b0);
  lVar9 = puVar25[4];
  if (lVar9 == 0) goto LAB_00bf1518;
LAB_00bf1358:
  auVar30 = FUN_00f0c9c8(*(undefined8 *)
                          (lVar9 + ((ulong)*(uint *)(lVar9 + 0x14) & 0xfffffff) * -0x18));
  if (lVar6 == 0) goto LAB_00bf1534;
LAB_00bf1388:
  uVar10 = *(undefined8 *)(lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18);
  lVar9 = lVar21;
  lVar21 = lVar7;
  puVar24 = puVar19;
  puVar20 = puVar23;
  do {
    uVar12 = auVar30._8_8_;
    local_a8 = auVar30._0_8_;
    auVar30 = FUN_00f0c9c8(uVar10);
    uVar11 = auVar30._8_8_;
    __n = uVar12;
    if (uVar11 < uVar12) {
      __n = uVar11;
    }
    if ((__n == 0) || (uVar5 = memcmp(local_a8,auVar30._0_8_,__n), uVar5 == 0)) {
      if (uVar12 == uVar11) {
        lVar7 = puVar25[4];
        if (lVar7 == 0) {
          lVar26 = 0;
          if (lVar6 != 0) goto LAB_00bf156c;
LAB_00bf15ec:
          uVar5 = FUN_00fd9610(puVar25 + 6,&local_38);
          uVar5 = uVar5 >> 0x1f;
        }
        else {
          uVar11 = (ulong)*(uint *)(lVar7 + 0x14);
          lVar26 = *(long *)(lVar7 + (uVar11 & 0xfffffff) * -0x18);
          if (lVar6 == 0) {
            if (lVar26 == 0) goto LAB_00bf15ec;
LAB_00bf1594:
            uVar12 = *(ulong *)(lVar7 + (uVar11 & 0xfffffff) * -0x18);
            if (lVar6 == 0) goto LAB_00bf13ec;
            uVar11 = (ulong)*(uint *)(lVar6 + 0x14);
          }
          else {
LAB_00bf156c:
            uVar11 = (ulong)*(uint *)(lVar6 + 0x14);
            if (lVar26 == *(long *)(lVar6 + (uVar11 & 0xfffffff) * -0x18)) goto LAB_00bf15ec;
            if (lVar7 != 0) {
              uVar11 = (ulong)*(uint *)(lVar7 + 0x14);
              goto LAB_00bf1594;
            }
            uVar12 = 0;
          }
          uVar5 = (uint)(uVar12 < *(ulong *)(lVar6 + (uVar11 & 0xfffffff) * -0x18));
        }
        goto LAB_00bf13e8;
      }
      if (uVar11 <= uVar12) goto LAB_00bf13ec;
    }
    else {
      uVar5 = uVar5 >> 0x1f;
LAB_00bf13e8:
      if (uVar5 == 0) {
LAB_00bf13ec:
        puVar25 = (undefined8 *)(param_1 + lVar9 * 0x68);
        puVar19 = puVar24;
        puVar23 = puVar20;
        goto LAB_00bf1248;
      }
    }
    lVar26 = param_1 + lVar9 * 0x68;
    *(undefined8 *)(param_1 + lVar9 * 0x68) = *(undefined8 *)(param_1 + local_b0);
    *(undefined8 *)(lVar26 + 8) = puVar25[1];
    *(undefined8 *)(lVar26 + 0x10) = puVar25[2];
    *(undefined1 *)(lVar26 + 0x18) = *(undefined1 *)(puVar25 + 3);
    *(undefined8 *)(lVar26 + 0x20) = puVar25[4];
    *(undefined8 *)(lVar26 + 0x28) = puVar25[5];
    if ((0x40 < *(uint *)(lVar26 + 0x38)) && (*(void **)(lVar26 + 0x30) != (void *)0x0)) {
      operator_delete__(*(void **)(lVar26 + 0x30));
    }
    puVar23 = puVar25 + 6;
    *puVar20 = puVar25[6];
    *(undefined4 *)(lVar26 + 0x38) = *(undefined4 *)(puVar25 + 7);
    *(undefined4 *)(puVar25 + 7) = 0;
    *(undefined8 *)(lVar26 + 0x40) = puVar25[8];
    *(undefined8 *)(lVar26 + 0x48) = puVar25[9];
    if ((0x40 < *(uint *)(lVar26 + 0x58)) && (*(void **)(lVar26 + 0x50) != (void *)0x0)) {
      operator_delete__(*(void **)(lVar26 + 0x50));
    }
    puVar19 = puVar25 + 10;
    *puVar24 = puVar25[10];
    *(undefined4 *)(lVar26 + 0x58) = *(undefined4 *)(puVar25 + 0xb);
    lVar7 = (lVar21 + -1) / 2;
    *(undefined4 *)(puVar25 + 0xb) = 0;
    *(undefined4 *)(lVar26 + 0x60) = *(undefined4 *)(puVar25 + 0xc);
    if (lVar21 <= param_2) goto LAB_00bf1248;
    local_b0 = lVar7 * 0x68;
    puVar25 = (undefined8 *)(param_1 + local_b0);
    lVar9 = puVar25[4];
    if (lVar9 != 0) goto LAB_00bf1358;
LAB_00bf1518:
    auVar30 = FUN_00f0c9c8(0);
    if (lVar6 != 0) goto LAB_00bf1388;
LAB_00bf1534:
    uVar10 = 0;
    lVar9 = lVar21;
    lVar21 = lVar7;
    puVar24 = puVar19;
    puVar20 = puVar23;
  } while( true );
}

