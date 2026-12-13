// 功能：功能未能确认；可见将 0 写入 plVar10 偏移 1 处的操作。
// rea decompile_all
// name: FUN_009a5478
// address: 0x9a5478
// body: available
// range: 0x9a5478-0x9a59a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9a55dc to 0x97a978 FUN_0097a978 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x9a5660 to 0x97b7c4 FUN_0097b7c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009a5478(long param_1,char *param_2,undefined8 param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  code *pcVar6;
  char cVar7;
  uint uVar8;
  undefined8 *puVar9;
  long *plVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  char *pcVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong *puVar17;
  int iVar18;
  ulong uVar19;
  ulong *puVar20;
  uint uVar21;
  ulong uVar22;
  ulong *puVar23;
  
  uVar8 = (uint)param_2;
  if (((*(char *)(*(long *)(param_1 + 0xd0) + 0xedd) == '\0') || (*(long *)(param_1 + 0x158) == 0))
     || (cVar7 = FUN_00967670(), cVar7 != '\0')) {
    plVar10 = (long *)(*(long *)(param_1 + 0xd8) + 0x1b0);
    uVar3 = *(uint *)(*(long *)(param_1 + 0xd8) + 0x1c0);
    uVar22 = (ulong)uVar3;
    puVar23 = (ulong *)*plVar10;
    if (uVar3 != 0) goto LAB_009a5524;
LAB_009a54c8:
    FUN_009a52b8(plVar10,(int)uVar22 * 2);
    lVar12 = *plVar10;
    if ((int)plVar10[2] == 0) {
      iVar11 = (int)plVar10[1] + 1;
LAB_009a5868:
      *(int *)(plVar10 + 1) = iVar11;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0x9a5878);
      (*pcVar6)();
    }
    uVar3 = (int)plVar10[2] - 1;
    uVar22 = (ulong)(uVar3 & ((uint)((ulong)param_2 >> 4) & 0xfffffff ^ uVar8 >> 9));
    puVar23 = (ulong *)(lVar12 + uVar22 * 0x10);
    pcVar14 = *(char **)(lVar12 + uVar22 * 0x10);
    if ((param_2 != pcVar14) && (pcVar14 != &DAT_fffffffffffffff8)) {
      iVar11 = 1;
      puVar16 = (ulong *)0x0;
      do {
        if ((puVar16 == (ulong *)0x0) && (pcVar14 == &DAT_fffffffffffffff0)) {
          puVar16 = puVar23;
        }
        uVar8 = (int)uVar22 + iVar11;
        iVar11 = iVar11 + 1;
        uVar22 = (ulong)(uVar8 & uVar3);
        puVar23 = (ulong *)(lVar12 + uVar22 * 0x10);
        pcVar14 = *(char **)(lVar12 + uVar22 * 0x10);
        if (param_2 == pcVar14) goto LAB_009a5504;
      } while (pcVar14 != &DAT_fffffffffffffff8);
      if (puVar16 != (ulong *)0x0) {
        iVar11 = (int)plVar10[1] + 1;
        goto LAB_009a569c;
      }
    }
LAB_009a5504:
    puVar16 = puVar23;
    iVar11 = (int)plVar10[1] + 1;
  }
  else {
    plVar10 = (long *)(param_1 + 0x218);
    uVar22 = (ulong)*(uint *)(param_1 + 0x228);
    puVar23 = (ulong *)*plVar10;
    if (*(uint *)(param_1 + 0x228) == 0) goto LAB_009a54c8;
LAB_009a5524:
    uVar21 = (uint)uVar22;
    uVar4 = uVar21 - 1;
    uVar3 = uVar8 >> 4 ^ uVar8 >> 9;
    uVar13 = (ulong)(uVar4 & uVar3);
    puVar16 = puVar23 + uVar13 * 2;
    pcVar14 = (char *)puVar23[uVar13 * 2];
    if (param_2 == pcVar14) goto LAB_009a5548;
    if (pcVar14 != &DAT_fffffffffffffff8) {
      iVar11 = 1;
      puVar17 = (ulong *)0x0;
      do {
        if ((puVar17 == (ulong *)0x0) && (pcVar14 == &DAT_fffffffffffffff0)) {
          puVar17 = puVar16;
        }
        uVar1 = (int)uVar13 + iVar11;
        iVar11 = iVar11 + 1;
        uVar13 = (ulong)(uVar1 & uVar4);
        puVar16 = puVar23 + uVar13 * 2;
        pcVar14 = (char *)puVar23[uVar13 * 2];
        if (param_2 == pcVar14) goto LAB_009a5548;
      } while (pcVar14 != &DAT_fffffffffffffff8);
      if (puVar17 != (ulong *)0x0) {
        puVar16 = puVar17;
      }
    }
    iVar11 = (int)plVar10[1] + 1;
    if (uVar21 * 3 <= (uint)(iVar11 * 4)) goto LAB_009a54c8;
    if ((uVar21 - *(int *)((long)plVar10 + 0xc)) - iVar11 <= uVar21 >> 3) {
      uVar4 = uVar4 | uVar4 >> 1;
      uVar4 = uVar4 | uVar4 >> 2;
      uVar4 = uVar4 | uVar4 >> 4;
      uVar4 = uVar4 | uVar4 >> 8;
      uVar8 = (uVar4 | uVar4 >> 0x10) + 1;
      if (uVar8 < 0x40) {
        uVar8 = 0x40;
      }
      *(uint *)(plVar10 + 2) = uVar8;
      puVar9 = operator_new((ulong)uVar8 << 4);
      *(undefined4 *)(plVar10 + 1) = 0;
      *plVar10 = (long)puVar9;
      *(undefined4 *)((long)plVar10 + 0xc) = 0;
      uVar8 = *(uint *)(plVar10 + 2);
      if (puVar23 == (ulong *)0x0) {
        puVar2 = puVar9 + (ulong)uVar8 * 2;
        if (puVar9 != puVar2) {
          do {
            if (puVar9 != (undefined8 *)0x0) {
              *puVar9 = 0xfffffffffffffff8;
            }
            puVar9 = puVar9 + 2;
          } while (puVar2 != puVar9);
          goto LAB_009a57e0;
        }
        iVar11 = 1;
      }
      else {
        puVar2 = puVar9 + (ulong)uVar8 * 2;
        while( true ) {
          puVar16 = puVar23;
          uVar5 = uRam0000000000000000;
          if (puVar9 == puVar2) break;
          if (puVar9 != (undefined8 *)0x0) {
            *puVar9 = 0xfffffffffffffff8;
          }
          puVar9 = puVar9 + 2;
        }
        for (; puVar16 != puVar23 + uVar22 * 2; puVar16 = puVar16 + 2) {
          uRam0000000000000000 = *puVar16;
          if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
             (uRam0000000000000000 != 0xfffffffffffffff0)) {
            lVar12 = *plVar10;
            if ((int)plVar10[2] == 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1000,0x9a57d0);
              (*pcVar6)();
            }
            uVar8 = (int)plVar10[2] - 1;
            uVar13 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                             (uint)uRam0000000000000000 >> 9) & uVar8);
            puVar17 = (ulong *)(lVar12 + uVar13 * 0x10);
            uVar19 = *(ulong *)(lVar12 + uVar13 * 0x10);
            puVar15 = puVar17;
            if ((uRam0000000000000000 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
              iVar11 = 1;
              puVar20 = (ulong *)0x0;
              do {
                if ((puVar20 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                  puVar20 = puVar17;
                }
                uVar4 = (int)uVar13 + iVar11;
                iVar11 = iVar11 + 1;
                uVar13 = (ulong)(uVar4 & uVar8);
                puVar17 = (ulong *)(lVar12 + uVar13 * 0x10);
                uVar19 = *(ulong *)(lVar12 + uVar13 * 0x10);
                puVar15 = puVar17;
                if (uRam0000000000000000 == uVar19) goto LAB_009a5768;
              } while (uVar19 != 0xfffffffffffffff8);
              puVar15 = puVar20;
              if (puVar20 == (ulong *)0x0) {
                puVar15 = puVar17;
              }
            }
LAB_009a5768:
            *puVar15 = uRam0000000000000000;
            uRam0000000000000000 = uVar5;
            uVar13 = puVar16[1];
            puVar16[1] = 0;
            puVar15[1] = uVar13;
            *(int *)(plVar10 + 1) = (int)plVar10[1] + 1;
            uVar5 = uRam0000000000000000;
            if ((long *)puVar16[1] != (long *)0x0) {
              (**(code **)(*(long *)puVar16[1] + 8))();
              uVar5 = uRam0000000000000000;
            }
          }
          uRam0000000000000000 = uVar5;
          uVar5 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar5;
        operator_delete(puVar23);
LAB_009a57e0:
        puVar9 = (undefined8 *)*plVar10;
        uVar8 = *(uint *)(plVar10 + 2);
        iVar11 = (int)plVar10[1] + 1;
      }
      if (uVar8 == 0) goto LAB_009a5868;
      uVar22 = (ulong)(uVar8 - 1 & uVar3);
      puVar16 = puVar9 + uVar22 * 2;
      pcVar14 = (char *)puVar9[uVar22 * 2];
      if ((param_2 != pcVar14) && (pcVar14 != &DAT_fffffffffffffff8)) {
        iVar18 = 1;
        puVar23 = (ulong *)0x0;
        do {
          if ((puVar23 == (ulong *)0x0) && (pcVar14 == &DAT_fffffffffffffff0)) {
            puVar23 = puVar16;
          }
          uVar3 = (int)uVar22 + iVar18;
          iVar18 = iVar18 + 1;
          uVar22 = (ulong)(uVar3 & uVar8 - 1);
          puVar16 = puVar9 + uVar22 * 2;
          pcVar14 = (char *)puVar9[uVar22 * 2];
          if (param_2 == pcVar14) goto LAB_009a569c;
        } while (pcVar14 != &DAT_fffffffffffffff8);
        if (puVar23 != (ulong *)0x0) {
          puVar16 = puVar23;
        }
      }
    }
  }
LAB_009a569c:
  *(int *)(plVar10 + 1) = iVar11;
  if (*puVar16 != 0xfffffffffffffff8) {
    *(int *)((long)plVar10 + 0xc) = *(int *)((long)plVar10 + 0xc) + -1;
  }
  *puVar16 = (ulong)param_2;
  puVar16[1] = 0;
LAB_009a5548:
  if (*param_2 == '\x19') {
    puVar9 = operator_new(0x50);
    puVar9[1] = param_2;
    puVar9[2] = 0;
    puVar9[3] = 0;
    *puVar9 = &PTR_LAB_01384d20;
    *(undefined4 *)(puVar9 + 4) = 0;
    *(undefined4 *)((long)puVar9 + 0x24) = 0xffffffff;
    puVar9[5] = 0;
    puVar9[6] = puVar9 + 8;
    *(undefined4 *)(puVar9 + 7) = 0;
    *(undefined4 *)((long)puVar9 + 0x3c) = 1;
    plVar10 = (long *)puVar16[1];
    puVar16[1] = (ulong)puVar9;
    if (plVar10 != (long *)0x0) {
      (**(code **)(*plVar10 + 8))(plVar10);
      puVar9 = (undefined8 *)puVar16[1];
    }
    FUN_0097b7c4(*(undefined8 *)(param_1 + 0xd8),param_3,puVar9);
    return;
  }
  if (*param_2 != '\x1a') {
    return;
  }
  puVar9 = operator_new(0x30);
  puVar9[1] = param_2;
  puVar9[2] = 0;
  puVar9[3] = 0;
  *puVar9 = &PTR_LAB_01384d40;
  puVar9[5] = 0;
  *(undefined4 *)(puVar9 + 4) = 1;
  plVar10 = (long *)puVar16[1];
  puVar16[1] = (ulong)puVar9;
  if (plVar10 != (long *)0x0) {
    (**(code **)(*plVar10 + 8))(plVar10);
    puVar9 = (undefined8 *)puVar16[1];
  }
  FUN_0097a978(*(undefined8 *)(param_1 + 0xd8),param_3,puVar9);
  return;
}

