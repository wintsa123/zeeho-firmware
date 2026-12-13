// 功能：功能未能确认；函数体调用了 FUN_00ffe354、FUN_00a016b8。
// rea decompile_all
// name: FUN_00ac1e70
// address: 0xac1e70
// body: available
// range: 0xac1e70-0xac2083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xac1efc to 0xac1b20 FUN_00ac1b20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac1e70(long param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  
  uVar1 = param_2 & 0x7fffffff;
  if (*(int *)(*(long *)(*(long *)(param_1 + 0x88) + 0x90) + (ulong)uVar1 * 4) == 0) {
    return;
  }
  lVar11 = *(long *)(param_1 + 0x90);
  uVar2 = *(uint *)(lVar11 + 0x120);
  if ((uVar1 < uVar2) &&
     (lVar10 = *(long *)(*(long *)(lVar11 + 0x118) + (ulong)uVar1 * 8), lVar10 != 0))
  goto LAB_00ac1ed4;
  lVar10 = (ulong)uVar1 * 8;
  uVar1 = uVar1 + 1;
  if (uVar2 < uVar1) {
    uVar13 = (ulong)uVar1;
    uVar4 = (ulong)uVar2;
    if (uVar13 < uVar4) {
      *(uint *)(lVar11 + 0x120) = uVar1;
      lVar12 = *(long *)(lVar11 + 0x118);
    }
    else {
      if (uVar13 <= uVar4) goto LAB_00ac1f10;
      if (*(uint *)(lVar11 + 0x124) < uVar13) {
        FUN_00ffe354(lVar11 + 0x118,lVar11 + 0x128,uVar13,8);
        uVar4 = (ulong)*(uint *)(lVar11 + 0x120);
      }
      lVar12 = *(long *)(lVar11 + 0x118);
      uVar3 = *(undefined8 *)(lVar11 + 0x128);
      puVar7 = (undefined8 *)(lVar12 + uVar4 * 8);
      puVar5 = (undefined8 *)(lVar12 + uVar13 * 8);
      if (puVar7 != puVar5) {
        uVar8 = (ulong)puVar7 >> 3 & 1;
        uVar6 = (ulong)((long)puVar5 - (long)(puVar7 + 1)) >> 3;
        uVar13 = uVar6 + 1;
        uVar9 = uVar13;
        if (uVar8 < uVar13) {
          uVar9 = uVar8;
        }
        if (uVar13 < 7) {
          uVar9 = uVar13;
LAB_00ac1f98:
          *puVar7 = uVar3;
          puVar5 = puVar7 + 1;
          if (uVar9 == 1) {
LAB_00ac2058:
            puVar7 = puVar5;
          }
          else {
            puVar7[1] = uVar3;
            puVar5 = puVar7 + 2;
            if (uVar9 == 2) goto LAB_00ac2058;
            puVar7[2] = uVar3;
            puVar5 = puVar7 + 3;
            if (uVar9 == 3) goto LAB_00ac2058;
            puVar7[3] = uVar3;
            puVar5 = puVar7 + 4;
            if (uVar9 == 4) goto LAB_00ac2058;
            puVar7[4] = uVar3;
            puVar5 = puVar7 + 5;
            if (uVar9 != 6) goto LAB_00ac2058;
            puVar7[5] = uVar3;
            puVar7 = puVar7 + 6;
          }
          if (uVar9 != uVar13) goto LAB_00ac1ff4;
        }
        else {
          if (uVar9 != 0) goto LAB_00ac1f98;
LAB_00ac1ff4:
          uVar8 = ((uVar13 - uVar9) - 2 >> 1) + 1;
          if (uVar9 != uVar6) {
            uVar6 = 0;
            puVar5 = (undefined8 *)(lVar12 + (uVar9 + uVar4) * 8);
            do {
              puVar5[1] = uVar3;
              *puVar5 = uVar3;
              uVar6 = uVar6 + 1;
              puVar5 = puVar5 + 2;
            } while (uVar6 < uVar8);
            puVar7 = puVar7 + uVar8 * 2;
            if (uVar13 - uVar9 == uVar8 * 2) goto LAB_00ac2040;
          }
          *puVar7 = uVar3;
        }
LAB_00ac2040:
        lVar12 = *(long *)(lVar11 + 0x118);
      }
      *(uint *)(lVar11 + 0x120) = uVar1;
    }
  }
  else {
LAB_00ac1f10:
    lVar12 = *(long *)(lVar11 + 0x118);
  }
  uVar3 = FUN_00a016b8(param_2);
  *(undefined8 *)(lVar12 + lVar10) = uVar3;
  lVar10 = *(long *)(*(long *)(lVar11 + 0x118) + lVar10);
  FUN_00a01eb0(lVar11,lVar10);
LAB_00ac1ed4:
  FUN_00a12b58(*(undefined8 *)(param_1 + 0x98),lVar10);
  FUN_00ac1b20(param_1,param_1 + 0x330,lVar10);
  return;
}

