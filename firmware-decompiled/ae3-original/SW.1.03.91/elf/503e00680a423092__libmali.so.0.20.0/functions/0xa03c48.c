// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00a03c48
// address: 0xa03c48
// body: available
// range: 0xa03c48-0xa03e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a03c48(long param_1,long *param_2,ulong param_3)

{
  long *plVar1;
  ulong *puVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  ulong *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  long *plVar12;
  
  plVar4 = (long *)param_2[8];
  plVar1 = plVar4 + *(uint *)(param_2 + 9);
  do {
    if (plVar4 == plVar1) {
      return 0;
    }
    uVar7 = *(ulong *)(*plVar4 + 8) & 0xfffffffffffffff8;
    if ((uVar7 != 0) && ((*(ulong *)(*plVar4 + 8) >> 1 & 3) == 0)) {
      lVar5 = *(long *)(param_1 + 0x98);
      if (*(long *)(uVar7 + 0x10) == 0) {
        uVar3 = *(uint *)(lVar5 + 0x1a0);
        puVar6 = *(ulong **)(lVar5 + 0x198);
        puVar2 = puVar6 + (ulong)uVar3 * 2;
        for (lVar8 = (long)((ulong)uVar3 * 0x10) >> 4; 0 < lVar8; lVar8 = (lVar8 - lVar9) + -1) {
          while (lVar9 = lVar8 >> 1,
                *(uint *)(uVar7 + 0x18) <=
                (*(uint *)((puVar6[lVar9 * 2] & 0xfffffffffffffff8) + 0x18) |
                (uint)(puVar6[lVar9 * 2] >> 1) & 3)) {
            lVar8 = lVar9;
            if (lVar9 == 0) goto LAB_00a03e30;
          }
          puVar6 = puVar6 + lVar9 * 2 + 2;
        }
LAB_00a03e30:
        if (puVar2 == puVar6) {
          if (uVar3 != 0) {
            puVar6 = puVar6 + -2;
          }
        }
        else if (*(uint *)(uVar7 + 0x18) <
                 (*(uint *)((*puVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar6 >> 1) & 3)) {
          puVar6 = puVar6 + -2;
        }
        uVar7 = puVar6[1];
      }
      else {
        uVar7 = *(ulong *)(*(long *)(uVar7 + 0x10) + 0x20);
      }
      plVar12 = *(long **)(uVar7 + 0x40);
      plVar11 = *(long **)(uVar7 + 0x48);
      if (100 < (uint)((long)plVar11 - (long)plVar12 >> 3)) {
        return 1;
      }
      if (plVar12 != plVar11) {
        while( true ) {
          uVar7 = *(ulong *)(*(long *)(lVar5 + 0x108) + (ulong)*(uint *)(*plVar12 + 0x30) * 0x10 + 8
                            );
          uVar10 = uVar7 >> 1 & 3;
          if (uVar10 == 0) {
            uVar7 = *(ulong *)(uVar7 & 0xfffffffffffffff8) | 6;
          }
          else {
            uVar3 = (int)uVar10 - 1;
            uVar7 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar3 << 1 |
                    uVar7 & 0xfffffffffffffff8;
          }
          puVar6 = (ulong *)FUN_009f8ac0(param_2,uVar7);
          if ((puVar6 == (ulong *)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 0x18)) ||
             ((*(uint *)((uVar7 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar7 >> 1) & 3) <
              (*(uint *)((*puVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar6 >> 1) & 3))) {
            if (param_3 == 0) {
              return 1;
            }
          }
          else if (param_3 == puVar6[2]) {
            return 1;
          }
          plVar12 = plVar12 + 1;
          if (plVar11 == plVar12) break;
          lVar5 = *(long *)(param_1 + 0x98);
        }
      }
    }
    plVar4 = plVar4 + 1;
  } while( true );
}

