// 功能：功能未能确认；可见对 memcmp、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00bf0a84
// address: 0xbf0a84
// body: available
// range: 0xbf0a84-0xbf0e97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bf0a84(undefined8 *param_1,undefined8 *param_2)

{
  size_t __n;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  bool bVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  undefined8 uVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  ulong uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 *puVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  
  if ((param_1 != param_2) && (puVar18 = param_1 + 0xd, param_2 != puVar18)) {
    puVar20 = param_1 + 0x13;
    puVar19 = param_1 + 0x1a;
    do {
      lVar7 = puVar18[4];
      if (lVar7 == 0) {
        auVar25 = FUN_00f0c9c8(0);
        lVar7 = param_1[4];
        if (lVar7 == 0) goto LAB_00bf0e60;
LAB_00bf0b10:
        uVar8 = *(undefined8 *)(lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18);
      }
      else {
        auVar25 = FUN_00f0c9c8(*(undefined8 *)
                                (lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18));
        lVar7 = param_1[4];
        if (lVar7 != 0) goto LAB_00bf0b10;
LAB_00bf0e60:
        uVar8 = 0;
      }
      uVar21 = auVar25._8_8_;
      auVar26 = FUN_00f0c9c8(uVar8);
      uVar15 = auVar26._8_8_;
      __n = uVar21;
      if (uVar15 < uVar21) {
        __n = uVar15;
      }
      if ((__n == 0) || (uVar6 = memcmp(auVar25._0_8_,auVar26._0_8_,__n), uVar6 == 0)) {
        if (uVar15 != uVar21) {
          uVar6 = (uint)(uVar21 <= uVar15);
          goto LAB_00bf0b4c;
        }
        lVar7 = puVar18[4];
        if (lVar7 == 0) {
          lVar17 = param_1[4];
          lVar14 = 0;
          if (lVar17 != 0) goto LAB_00bf0df0;
LAB_00bf0e74:
          uVar6 = FUN_00fd9610(puVar20,param_1 + 6);
          uVar6 = uVar6 >> 0x1f;
          goto LAB_00bf0b4c;
        }
        uVar15 = (ulong)*(uint *)(lVar7 + 0x14);
        lVar17 = param_1[4];
        lVar14 = *(long *)(lVar7 + (uVar15 & 0xfffffff) * -0x18);
        if (lVar17 != 0) {
LAB_00bf0df0:
          if (*(long *)(lVar17 + ((ulong)*(uint *)(lVar17 + 0x14) & 0xfffffff) * -0x18) == lVar14)
          goto LAB_00bf0e74;
          if (lVar7 != 0) {
            uVar15 = (ulong)*(uint *)(lVar7 + 0x14);
            goto LAB_00bf0e14;
          }
          uVar15 = 0;
LAB_00bf0e28:
          uVar6 = (uint)(uVar15 < *(ulong *)(lVar17 + ((ulong)*(uint *)(lVar17 + 0x14) & 0xfffffff)
                                                      * -0x18));
          goto LAB_00bf0b4c;
        }
        if (lVar14 == 0) goto LAB_00bf0e74;
LAB_00bf0e14:
        uVar15 = *(ulong *)(lVar7 + (uVar15 & 0xfffffff) * -0x18);
        if (lVar17 != 0) goto LAB_00bf0e28;
LAB_00bf0da8:
        FUN_00bf070c(puVar18);
      }
      else {
        uVar6 = uVar6 >> 0x1f;
LAB_00bf0b4c:
        if (uVar6 == 0) goto LAB_00bf0da8;
        uVar1 = *(undefined4 *)(puVar18 + 7);
        uVar2 = *(undefined4 *)(puVar18 + 0xb);
        uVar8 = *puVar18;
        uVar9 = puVar18[1];
        uVar10 = puVar18[2];
        uVar4 = *(undefined1 *)(puVar18 + 3);
        uVar11 = puVar18[8];
        uVar16 = *puVar20;
        uVar22 = puVar18[4];
        lVar7 = ((long)puVar18 - (long)param_1 >> 3) * 0x4ec4ec4ec4ec4ec5;
        uVar12 = puVar18[9];
        uVar3 = *(undefined4 *)(puVar18 + 0xc);
        uVar23 = puVar18[5];
        uVar13 = puVar18[10];
        *(undefined4 *)(puVar18 + 7) = 0;
        *(undefined4 *)(puVar18 + 0xb) = 0;
        puVar24 = puVar18;
        if (0 < lVar7) {
          do {
            *puVar24 = puVar24[-0xd];
            puVar24[1] = puVar24[-0xc];
            puVar24[2] = puVar24[-0xb];
            *(undefined1 *)(puVar24 + 3) = *(undefined1 *)(puVar24 + -10);
            puVar24[4] = puVar24[-9];
            puVar24[5] = puVar24[-8];
            if ((0x40 < *(uint *)(puVar24 + 7)) && ((void *)puVar24[6] != (void *)0x0)) {
              operator_delete__((void *)puVar24[6]);
            }
            *(undefined4 *)(puVar24 + 7) = *(undefined4 *)(puVar24 + -6);
            puVar24[8] = puVar24[-5];
            puVar24[6] = puVar24[-7];
            *(undefined4 *)(puVar24 + -6) = 0;
            puVar24[9] = puVar24[-4];
            if ((0x40 < *(uint *)(puVar24 + 0xb)) && ((void *)puVar24[10] != (void *)0x0)) {
              operator_delete__((void *)puVar24[10]);
            }
            lVar7 = lVar7 + -1;
            puVar24[10] = puVar24[-3];
            *(undefined4 *)(puVar24 + 0xb) = *(undefined4 *)(puVar24 + -2);
            *(undefined4 *)(puVar24 + -2) = 0;
            *(undefined4 *)(puVar24 + 0xc) = *(undefined4 *)(puVar24 + -1);
            puVar24 = puVar24 + -0xd;
          } while (lVar7 != 0);
        }
        *param_1 = uVar8;
        param_1[1] = uVar9;
        param_1[2] = uVar10;
        *(undefined1 *)(param_1 + 3) = uVar4;
        param_1[4] = uVar22;
        param_1[5] = uVar23;
        if ((0x40 < *(uint *)(param_1 + 7)) && ((void *)param_1[6] != (void *)0x0)) {
          operator_delete__((void *)param_1[6]);
        }
        param_1[6] = uVar16;
        *(undefined4 *)(param_1 + 7) = uVar1;
        param_1[8] = uVar11;
        param_1[9] = uVar12;
        if ((0x40 < *(uint *)(param_1 + 0xb)) && ((void *)param_1[10] != (void *)0x0)) {
          operator_delete__((void *)param_1[10]);
        }
        param_1[10] = uVar13;
        *(undefined4 *)(param_1 + 0xb) = uVar2;
        *(undefined4 *)(param_1 + 0xc) = uVar3;
      }
      puVar18 = puVar18 + 0xd;
      puVar20 = puVar20 + 0xd;
      bVar5 = param_2 != puVar19;
      puVar19 = puVar19 + 0xd;
    } while (bVar5);
  }
  return;
}

