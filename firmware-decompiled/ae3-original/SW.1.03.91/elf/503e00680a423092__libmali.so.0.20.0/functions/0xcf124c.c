// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00cf124c
// address: 0xcf124c
// body: available
// range: 0xcf124c-0xcf1503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cf124c(long param_1,long param_2,ulong param_3,long param_4,long param_5)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  
  lVar12 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar12) {
    lVar7 = param_2;
    do {
      lVar1 = lVar7 + 1;
      lVar4 = lVar1 * 2;
      lVar10 = *(long *)(param_5 + 0x360);
      plVar8 = (long *)(param_1 + lVar1 * 0x10);
      uVar9 = *(ulong *)(param_1 + lVar1 * 0x10);
      uVar11 = plVar8[-1];
      if (*(int *)(param_5 + 0x370) != 0) {
        uVar3 = *(int *)(param_5 + 0x370) - 1;
        uVar5 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar3);
        lVar1 = uVar5 * 0x10;
        if (uVar9 == *(ulong *)(lVar10 + lVar1)) {
LAB_00cf12ac:
          uVar13 = *(uint *)(lVar10 + lVar1 + 8);
        }
        else {
          uVar13 = 0;
          if (*(ulong *)(lVar10 + lVar1) != 0xfffffffffffffff8) {
            iVar6 = 1;
            do {
              uVar13 = (int)uVar5 + iVar6;
              iVar6 = iVar6 + 1;
              uVar5 = (ulong)(uVar13 & uVar3);
              lVar1 = uVar5 * 0x10;
              if (uVar9 == *(ulong *)(lVar10 + lVar1)) goto LAB_00cf12ac;
            } while (*(ulong *)(lVar10 + lVar1) != 0xfffffffffffffff8);
            uVar13 = 0;
          }
        }
        uVar5 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar3);
        lVar1 = uVar5 * 0x10;
        if (uVar11 == *(ulong *)(lVar10 + lVar1)) {
LAB_00cf12d0:
          if (uVar13 < *(uint *)(lVar10 + lVar1 + 8)) {
            lVar4 = lVar4 + -1;
            plVar8 = (long *)(param_1 + lVar4 * 8);
            uVar9 = *(ulong *)(param_1 + lVar4 * 8);
          }
        }
        else if (*(ulong *)(lVar10 + lVar1) != 0xfffffffffffffff8) {
          iVar6 = 1;
          do {
            uVar2 = (int)uVar5 + iVar6;
            iVar6 = iVar6 + 1;
            uVar5 = (ulong)(uVar2 & uVar3);
            lVar1 = uVar5 * 0x10;
            if (uVar11 == *(ulong *)(lVar10 + lVar1)) goto LAB_00cf12d0;
          } while (*(ulong *)(lVar10 + lVar1) != 0xfffffffffffffff8);
        }
      }
      *(ulong *)(param_1 + lVar7 * 8) = uVar9;
      if (lVar12 <= lVar4) goto LAB_00cf133c;
      lVar7 = lVar4;
    } while( true );
  }
  plVar8 = (long *)(param_1 + param_2 * 8);
  if ((param_3 & 1) != 0) goto LAB_00cf1358;
  lVar4 = param_2;
LAB_00cf1340:
  if (lVar4 == (long)(param_3 - 2) / 2) {
    lVar12 = lVar4 + 1;
    lVar4 = lVar12 * 2 + -1;
    *plVar8 = *(long *)(param_1 + lVar12 * 0x10 + -8);
    plVar8 = (long *)(param_1 + lVar4 * 8);
  }
joined_r0x00cf13c0:
  if (param_2 < lVar4) {
    lVar12 = *(long *)(param_5 + 0x360);
    lVar7 = (lVar4 + -1) / 2;
    uVar9 = *(ulong *)(param_1 + lVar7 * 8);
    iVar6 = *(int *)(param_5 + 0x370);
    while (lVar1 = lVar7, iVar6 != 0) {
      plVar8 = (long *)(param_1 + lVar1 * 8);
      uVar3 = iVar6 - 1;
      uVar11 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar3);
      lVar7 = uVar11 * 0x10;
      if (uVar9 == *(ulong *)(lVar12 + lVar7)) {
LAB_00cf1410:
        uVar13 = *(uint *)(lVar12 + lVar7 + 8);
      }
      else {
        uVar13 = 0;
        if (*(ulong *)(lVar12 + lVar7) != 0xfffffffffffffff8) {
          iVar6 = 1;
          do {
            uVar13 = (int)uVar11 + iVar6;
            iVar6 = iVar6 + 1;
            uVar11 = (ulong)(uVar13 & uVar3);
            lVar7 = uVar11 * 0x10;
            if (uVar9 == *(ulong *)(lVar12 + lVar7)) goto LAB_00cf1410;
          } while (*(ulong *)(lVar12 + lVar7) != 0xfffffffffffffff8);
          uVar13 = 0;
        }
      }
      uVar11 = (ulong)(((uint)param_4 >> 4 ^ (uint)param_4 >> 9) & uVar3);
      lVar7 = uVar11 * 0x10;
      if (param_4 != *(long *)(lVar12 + lVar7)) {
        if (*(long *)(lVar12 + lVar7) == -8) break;
        iVar6 = 1;
        while( true ) {
          uVar2 = (int)uVar11 + iVar6;
          iVar6 = iVar6 + 1;
          uVar11 = (ulong)(uVar2 & uVar3);
          lVar7 = uVar11 * 0x10;
          if (param_4 == *(long *)(lVar12 + lVar7)) break;
          if (*(long *)(lVar12 + lVar7) == -8) goto LAB_00cf1470;
        }
      }
      if (*(uint *)(lVar12 + lVar7 + 8) <= uVar13) break;
      *(ulong *)(param_1 + lVar4 * 8) = uVar9;
      lVar7 = (lVar1 + -1) / 2;
      if (lVar1 <= param_2) goto LAB_00cf1358;
      lVar12 = *(long *)(param_5 + 0x360);
      uVar9 = *(ulong *)(param_1 + lVar7 * 8);
      lVar4 = lVar1;
      iVar6 = *(int *)(param_5 + 0x370);
    }
LAB_00cf1470:
    *(long *)(param_1 + lVar4 * 8) = param_4;
    return;
  }
LAB_00cf1358:
  *plVar8 = param_4;
  return;
LAB_00cf133c:
  if ((param_3 & 1) == 0) goto LAB_00cf1340;
  goto joined_r0x00cf13c0;
}

