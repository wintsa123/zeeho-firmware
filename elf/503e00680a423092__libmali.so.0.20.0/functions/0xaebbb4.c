// 功能：功能未能确认；函数体调用了 FUN_00a4d360。
// rea decompile_all
// name: FUN_00aebbb4
// address: 0xaebbb4
// body: available
// range: 0xaebbb4-0xaebdab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00aebbb4(ulong param_1,ulong *param_2,ulong *param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong *puVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  ulong *puVar10;
  uint uVar11;
  ulong *puVar12;
  ulong uVar13;
  
  if (param_2 == param_3) {
    uVar7 = 0;
  }
  else {
    uVar13 = *param_2;
    FUN_00a4d360(param_4);
    lVar8 = *(long *)(param_4 + 0x4a0);
    uVar6 = *(ulong *)(*(long *)(param_1 + 0x38) + 0x148);
    uVar7 = param_1;
    if (uVar13 == uVar6) goto LAB_00aebcf0;
    while( true ) {
      if (uVar7 == uVar6) goto LAB_00aebcf0;
      uVar11 = *(uint *)(lVar8 + 0x28);
      lVar8 = *(long *)(lVar8 + 0x18);
      if (uVar11 == 0) break;
      uVar2 = uVar11 - 1;
      uVar6 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar2);
      lVar3 = uVar6 * 0x10;
      if (uVar7 == *(ulong *)(lVar8 + lVar3)) {
LAB_00aebc38:
        lVar5 = lVar8 + (ulong)uVar11 * 0x10;
        if (lVar8 + lVar3 == lVar5) {
          puVar10 = (ulong *)0x0;
        }
        else {
          puVar10 = *(ulong **)(lVar8 + lVar3 + 8);
        }
      }
      else {
        if (*(ulong *)(lVar8 + lVar3) != 0xfffffffffffffff8) {
          iVar9 = 1;
          do {
            uVar1 = (int)uVar6 + iVar9;
            iVar9 = iVar9 + 1;
            uVar6 = (ulong)(uVar1 & uVar2);
            lVar3 = uVar6 * 0x10;
            if (uVar7 == *(ulong *)(lVar8 + lVar3)) goto LAB_00aebc38;
          } while (*(ulong *)(lVar8 + lVar3) != 0xfffffffffffffff8);
        }
        puVar10 = (ulong *)0x0;
        lVar5 = lVar8 + (ulong)uVar11 * 0x10;
      }
      uVar7 = (ulong)(uVar2 & ((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9));
      lVar3 = uVar7 * 0x10;
      if (uVar13 != *(ulong *)(lVar8 + lVar3)) {
        if (*(ulong *)(lVar8 + lVar3) == 0xfffffffffffffff8) break;
        iVar9 = 1;
        while( true ) {
          uVar11 = (int)uVar7 + iVar9;
          iVar9 = iVar9 + 1;
          uVar7 = (ulong)(uVar11 & uVar2);
          lVar3 = uVar7 * 0x10;
          if (uVar13 == *(ulong *)(lVar8 + lVar3)) break;
          if (*(ulong *)(lVar8 + lVar3) == 0xfffffffffffffff8) goto LAB_00aebd30;
        }
      }
      if (((lVar8 + lVar3 == lVar5) ||
          (puVar12 = *(ulong **)(lVar8 + lVar3 + 8), puVar12 == (ulong *)0x0)) ||
         (puVar10 == (ulong *)0x0)) break;
      if (puVar12 != puVar10) {
        uVar11 = (uint)puVar12[2];
        do {
          uVar2 = (uint)puVar10[2];
          if (uVar2 < uVar11) {
            puVar4 = puVar10;
            puVar10 = puVar12;
          }
          else {
            uVar2 = uVar11;
            puVar4 = puVar12;
          }
          puVar12 = puVar4;
          puVar10 = (ulong *)puVar10[1];
        } while ((puVar10 != puVar12) && (uVar11 = uVar2, puVar10 != (ulong *)0x0));
        if (puVar10 == (ulong *)0x0) break;
      }
      uVar7 = *puVar10;
      while( true ) {
        if (uVar7 == 0) goto LAB_00aebd30;
        param_2 = param_2 + 1;
        if (param_3 == param_2) goto LAB_00aebd34;
        uVar13 = *param_2;
        FUN_00a4d360(param_4);
        lVar8 = *(long *)(param_4 + 0x4a0);
        uVar6 = *(ulong *)(*(long *)(uVar7 + 0x38) + 0x148);
        if (uVar13 != uVar6) break;
LAB_00aebcf0:
        uVar7 = uVar6;
      }
    }
LAB_00aebd30:
    uVar7 = 0;
LAB_00aebd34:
    if (uVar7 == param_1) {
      uVar7 = 0;
    }
  }
  return uVar7;
}

