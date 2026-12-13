// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00b53fd0
// address: 0xb53fd0
// body: available
// range: 0xb53fd0-0xb5447b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b53fd0(long param_1,ulong param_2,ulong param_3,ulong param_4)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  ulong *puVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  int iVar8;
  ulong uVar9;
  ulong *puVar10;
  uint uVar11;
  uint uVar12;
  
  uVar3 = *(uint *)(param_1 + 0x58);
  lVar5 = *(long *)(param_1 + 0x48);
  uVar12 = (uint)param_2;
  if (uVar3 == 0) {
LAB_00b541a0:
    FUN_00b53e04(param_1 + 0x48,uVar3 * 2);
    lVar5 = *(long *)(param_1 + 0x48);
    if (*(int *)(param_1 + 0x58) == 0) {
LAB_00b54334:
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xb5434c);
      (*pcVar2)();
    }
    uVar11 = *(int *)(param_1 + 0x58) - 1;
    uVar3 = uVar11 & ((uint)(param_3 >> 4) & 0xfffffff ^ (uint)param_3 >> 9);
    puVar10 = (ulong *)(lVar5 + (ulong)uVar3 * 0x18);
    uVar6 = *(ulong *)(lVar5 + (ulong)uVar3 * 0x18);
    if ((uVar6 == param_3) || (uVar6 == 0xfffffffffffffff8)) {
LAB_00b541ec:
      iVar8 = *(int *)(param_1 + 0x50) + 1;
    }
    else {
      iVar8 = 1;
      puVar7 = (ulong *)0x0;
      do {
        if ((puVar7 == (ulong *)0x0) && (uVar6 == 0xfffffffffffffff0)) {
          puVar7 = puVar10;
        }
        uVar3 = uVar3 + iVar8;
        iVar8 = iVar8 + 1;
        uVar3 = uVar3 & uVar11;
        puVar10 = (ulong *)(lVar5 + (ulong)uVar3 * 0x18);
        uVar6 = *(ulong *)(lVar5 + (ulong)uVar3 * 0x18);
        if (uVar6 == param_3) goto LAB_00b541ec;
      } while (uVar6 != 0xfffffffffffffff8);
LAB_00b5427c:
      if (puVar7 == (ulong *)0x0) goto LAB_00b541ec;
      iVar8 = *(int *)(param_1 + 0x50) + 1;
      puVar10 = puVar7;
    }
LAB_00b5411c:
    *(int *)(param_1 + 0x50) = iVar8;
    if (*puVar10 != 0xfffffffffffffff8) {
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
    }
    *puVar10 = param_3;
    *(undefined4 *)(puVar10 + 1) = 0;
    puVar10[2] = 0;
    uVar3 = *(uint *)(param_1 + 0x40);
    lVar5 = *(long *)(param_1 + 0x30);
    if (uVar3 == 0) goto LAB_00b54154;
LAB_00b5402c:
    uVar11 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar12 >> 9;
    uVar9 = (ulong)(uVar3 - 1 & uVar11);
    puVar7 = (ulong *)(lVar5 + uVar9 * 0x10);
    uVar6 = *(ulong *)(lVar5 + uVar9 * 0x10);
    puVar4 = puVar7;
    if (uVar6 == param_2) {
LAB_00b54050:
      *(int *)(puVar10 + 1) = (int)puVar4[1];
      puVar10[2] = param_4;
      return;
    }
    if (uVar6 != 0xfffffffffffffff8) {
      iVar8 = 1;
      puVar7 = (ulong *)0x0;
      do {
        if ((puVar7 == (ulong *)0x0) && (uVar6 == 0xfffffffffffffff0)) {
          puVar7 = puVar4;
        }
        uVar1 = (int)uVar9 + iVar8;
        iVar8 = iVar8 + 1;
        uVar9 = (ulong)(uVar1 & uVar3 - 1);
        puVar4 = (ulong *)(lVar5 + uVar9 * 0x10);
        uVar6 = *(ulong *)(lVar5 + uVar9 * 0x10);
        if (uVar6 == param_2) goto LAB_00b54050;
      } while (uVar6 != 0xfffffffffffffff8);
      if (puVar7 == (ulong *)0x0) {
        puVar7 = puVar4;
      }
    }
    iVar8 = *(int *)(param_1 + 0x38) + 1;
    if (uVar3 * 3 <= (uint)(iVar8 * 4)) goto LAB_00b54154;
    if (uVar3 >> 3 < (uVar3 - *(int *)(param_1 + 0x3c)) - iVar8) goto LAB_00b540a4;
    FUN_00b51898(param_1 + 0x30);
    lVar5 = *(long *)(param_1 + 0x30);
    if (*(int *)(param_1 + 0x40) == 0) goto LAB_00b5431c;
    uVar3 = *(int *)(param_1 + 0x40) - 1;
    uVar9 = (ulong)(uVar3 & uVar11);
    puVar4 = (ulong *)(lVar5 + uVar9 * 0x10);
    uVar6 = *(ulong *)(lVar5 + uVar9 * 0x10);
    if ((uVar6 != param_2) && (uVar6 != 0xfffffffffffffff8)) {
      iVar8 = 1;
      puVar7 = (ulong *)0x0;
      do {
        if ((puVar7 == (ulong *)0x0) && (uVar6 == 0xfffffffffffffff0)) {
          puVar7 = puVar4;
        }
        uVar12 = (int)uVar9 + iVar8;
        iVar8 = iVar8 + 1;
        uVar9 = (ulong)(uVar12 & uVar3);
        puVar4 = (ulong *)(lVar5 + uVar9 * 0x10);
        uVar6 = *(ulong *)(lVar5 + uVar9 * 0x10);
        if (uVar6 == param_2) goto LAB_00b54194;
      } while (uVar6 != 0xfffffffffffffff8);
      if (puVar7 != (ulong *)0x0) {
        iVar8 = *(int *)(param_1 + 0x38) + 1;
        goto LAB_00b540a4;
      }
    }
  }
  else {
    uVar11 = (uint)(param_3 >> 4) & 0xfffffff ^ (uint)param_3 >> 9;
    uVar9 = (ulong)(uVar3 - 1 & uVar11);
    puVar10 = (ulong *)(lVar5 + uVar9 * 0x18);
    uVar6 = *(ulong *)(lVar5 + uVar9 * 0x18);
    if (uVar6 != param_3) {
      if (uVar6 != 0xfffffffffffffff8) {
        iVar8 = 1;
        puVar7 = (ulong *)0x0;
        do {
          if ((puVar7 == (ulong *)0x0) && (uVar6 == 0xfffffffffffffff0)) {
            puVar7 = puVar10;
          }
          uVar1 = (int)uVar9 + iVar8;
          iVar8 = iVar8 + 1;
          uVar9 = (ulong)(uVar1 & uVar3 - 1);
          puVar10 = (ulong *)(lVar5 + uVar9 * 0x18);
          uVar6 = *(ulong *)(lVar5 + uVar9 * 0x18);
          if (uVar6 == param_3) goto LAB_00b5401c;
        } while (uVar6 != 0xfffffffffffffff8);
        if (puVar7 != (ulong *)0x0) {
          puVar10 = puVar7;
        }
      }
      iVar8 = *(int *)(param_1 + 0x50) + 1;
      if (uVar3 * 3 <= (uint)(iVar8 * 4)) goto LAB_00b541a0;
      if (uVar3 >> 3 < (uVar3 - *(int *)(param_1 + 0x54)) - iVar8) goto LAB_00b5411c;
      FUN_00b53e04(param_1 + 0x48);
      lVar5 = *(long *)(param_1 + 0x48);
      if (*(int *)(param_1 + 0x58) == 0) goto LAB_00b54334;
      uVar3 = *(int *)(param_1 + 0x58) - 1;
      uVar11 = uVar3 & uVar11;
      puVar10 = (ulong *)(lVar5 + (ulong)uVar11 * 0x18);
      uVar6 = *(ulong *)(lVar5 + (ulong)uVar11 * 0x18);
      if ((uVar6 != param_3) && (uVar6 != 0xfffffffffffffff8)) {
        iVar8 = 1;
        puVar7 = (ulong *)0x0;
        do {
          if ((puVar7 == (ulong *)0x0) && (uVar6 == 0xfffffffffffffff0)) {
            puVar7 = puVar10;
          }
          uVar11 = uVar11 + iVar8;
          iVar8 = iVar8 + 1;
          uVar11 = uVar11 & uVar3;
          puVar10 = (ulong *)(lVar5 + (ulong)uVar11 * 0x18);
          uVar6 = *(ulong *)(lVar5 + (ulong)uVar11 * 0x18);
          if (uVar6 == param_3) goto LAB_00b541ec;
        } while (uVar6 != 0xfffffffffffffff8);
        goto LAB_00b5427c;
      }
      goto LAB_00b541ec;
    }
LAB_00b5401c:
    uVar3 = *(uint *)(param_1 + 0x40);
    lVar5 = *(long *)(param_1 + 0x30);
    if (uVar3 != 0) goto LAB_00b5402c;
LAB_00b54154:
    FUN_00b51898(param_1 + 0x30,uVar3 * 2);
    lVar5 = *(long *)(param_1 + 0x30);
    if (*(int *)(param_1 + 0x40) == 0) {
LAB_00b5431c:
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xb54334);
      (*pcVar2)();
    }
    uVar3 = *(int *)(param_1 + 0x40) - 1;
    uVar6 = (ulong)(uVar3 & (uVar12 >> 4 ^ uVar12 >> 9));
    puVar4 = (ulong *)(lVar5 + uVar6 * 0x10);
    uVar9 = *(ulong *)(lVar5 + uVar6 * 0x10);
    if ((uVar9 != param_2) && (uVar9 != 0xfffffffffffffff8)) {
      iVar8 = 1;
      puVar7 = (ulong *)0x0;
      do {
        if ((puVar7 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar7 = puVar4;
        }
        uVar12 = (int)uVar6 + iVar8;
        iVar8 = iVar8 + 1;
        uVar6 = (ulong)(uVar12 & uVar3);
        puVar4 = (ulong *)(lVar5 + uVar6 * 0x10);
        uVar9 = *(ulong *)(lVar5 + uVar6 * 0x10);
        if (uVar9 == param_2) goto LAB_00b54194;
      } while (uVar9 != 0xfffffffffffffff8);
      if (puVar7 != (ulong *)0x0) {
        iVar8 = *(int *)(param_1 + 0x38) + 1;
        goto LAB_00b540a4;
      }
    }
  }
LAB_00b54194:
  puVar7 = puVar4;
  iVar8 = *(int *)(param_1 + 0x38) + 1;
LAB_00b540a4:
  *(int *)(param_1 + 0x38) = iVar8;
  if (*puVar7 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
  }
  *puVar7 = param_2;
  *(undefined4 *)(puVar7 + 1) = 0;
  *(undefined4 *)(puVar10 + 1) = 0;
  puVar10[2] = param_4;
  return;
}

