// 功能：功能未能确认；可见将 0 写入 puVar9 偏移 1 处的操作。
// rea decompile_all
// name: FUN_008c12f4
// address: 0x8c12f4
// body: available
// range: 0x8c12f4-0x8c1573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_008c12f4(long *param_1)

{
  uint uVar1;
  char cVar2;
  ulong *puVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong local_10;
  ulong *local_8;
  
  if (((*(char *)(param_1[4] + 0x28) == '\0') ||
      (*(code **)(*param_1 + 0x20) == (code *)&LAB_008c0770)) ||
     (cVar2 = (**(code **)(*param_1 + 0x20))(), cVar2 == '\0')) {
    cVar2 = '\0';
  }
  else {
    lVar13 = *(long *)param_1[4];
    if ((*(ushort *)(lVar13 + 0x12) & 1) == 0) {
      uVar11 = *(ulong *)(lVar13 + 0x58);
      uVar12 = uVar11;
    }
    else {
      FUN_00ec527c(lVar13);
      uVar12 = *(ulong *)(lVar13 + 0x58);
      lVar13 = *(long *)param_1[4];
      if ((*(ushort *)(lVar13 + 0x12) & 1) != 0) {
        FUN_00ec527c(lVar13);
      }
      uVar11 = *(ulong *)(lVar13 + 0x58);
    }
    uVar11 = uVar11 + *(long *)(lVar13 + 0x60) * 0x28;
    if (uVar12 != uVar11) {
      do {
        uVar4 = *(uint *)(param_1 + 3);
        lVar13 = param_1[1];
        uVar10 = (uint)uVar12;
        local_10 = uVar12;
        if (uVar4 == 0) {
LAB_008c1414:
          lVar14 = param_1[4];
          lVar13 = lVar13 + (ulong)uVar4 * 0x10;
          lVar15 = lVar14 + 0xb0;
          uVar4 = *(uint *)(lVar14 + 0xc0);
          lVar7 = *(long *)(lVar14 + 0xb0);
          if (uVar4 == 0) goto LAB_008c1434;
LAB_008c13d0:
          uVar5 = (ulong)((uVar10 >> 4 ^ uVar10 >> 9) & uVar4 - 1);
          puVar9 = (ulong *)(lVar7 + uVar5 * 0x10);
          uVar8 = *(ulong *)(lVar7 + uVar5 * 0x10);
          puVar3 = puVar9;
          if (uVar12 != uVar8) {
            if (uVar8 != 0xfffffffffffffff8) {
              iVar6 = 1;
              puVar9 = (ulong *)0x0;
              do {
                uVar5 = (ulong)((int)uVar5 + iVar6 & uVar4 - 1);
                if ((puVar9 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
                  puVar9 = puVar3;
                }
                iVar6 = iVar6 + 1;
                puVar3 = (ulong *)(lVar7 + uVar5 * 0x10);
                uVar8 = *(ulong *)(lVar7 + uVar5 * 0x10);
                if (uVar12 == uVar8) goto LAB_008c13f4;
              } while (uVar8 != 0xfffffffffffffff8);
              if (puVar9 == (ulong *)0x0) {
                puVar9 = puVar3;
              }
            }
            iVar6 = *(int *)(lVar14 + 0xb8) + 1;
            if (uVar4 * 3 <= (uint)(iVar6 * 4)) goto LAB_008c1434;
            if ((uVar4 - *(int *)(lVar14 + 0xbc)) - iVar6 <= uVar4 >> 3) goto LAB_008c1438;
            goto LAB_008c14a0;
          }
        }
        else {
          uVar5 = (ulong)(((uint)(uVar12 >> 4) & 0xfffffff ^ uVar10 >> 9) & uVar4 - 1);
          lVar15 = uVar5 * 0x10;
          if (uVar12 != *(ulong *)(lVar13 + lVar15)) {
            if (*(ulong *)(lVar13 + lVar15) != 0xfffffffffffffff8) {
              iVar6 = 1;
              do {
                uVar1 = (int)uVar5 + iVar6;
                iVar6 = iVar6 + 1;
                uVar5 = (ulong)(uVar1 & uVar4 - 1);
                lVar15 = uVar5 * 0x10;
                if (uVar12 == *(ulong *)(lVar13 + lVar15)) goto LAB_008c13b8;
              } while (*(ulong *)(lVar13 + lVar15) != 0xfffffffffffffff8);
            }
            goto LAB_008c1414;
          }
LAB_008c13b8:
          lVar13 = lVar13 + lVar15;
          lVar14 = param_1[4];
          lVar15 = lVar14 + 0xb0;
          uVar4 = *(uint *)(lVar14 + 0xc0);
          lVar7 = *(long *)(lVar14 + 0xb0);
          if (uVar4 != 0) goto LAB_008c13d0;
LAB_008c1434:
          uVar4 = uVar4 * 2;
LAB_008c1438:
          FUN_007839f4(lVar15,uVar4);
          FUN_007fe558(lVar15,&local_10,&local_8);
          iVar6 = *(int *)(lVar14 + 0xb8) + 1;
          puVar9 = local_8;
LAB_008c14a0:
          *(int *)(lVar14 + 0xb8) = iVar6;
          if (*puVar9 != 0xfffffffffffffff8) {
            *(int *)(lVar14 + 0xbc) = *(int *)(lVar14 + 0xbc) + -1;
          }
          *puVar9 = local_10;
          *(undefined4 *)(puVar9 + 1) = 0;
          puVar3 = puVar9;
        }
LAB_008c13f4:
        uVar12 = uVar12 + 0x28;
        *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(lVar13 + 8);
      } while (uVar12 != uVar11);
    }
  }
  return cVar2;
}

