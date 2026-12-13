// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00b09234
// address: 0xb09234
// body: available
// range: 0xb09234-0xb0944b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b09234(ulong *param_1,ulong *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  
  lVar4 = (long)param_2 - (long)param_1;
  if (0x87 < lVar4) {
    puVar5 = param_2;
    if (param_3 != 0) {
      do {
        uVar8 = param_1[1];
        param_3 = param_3 + -1;
        uVar6 = param_1[lVar4 >> 4];
        uVar1 = *(uint *)((uVar8 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar8 >> 1) & 3;
        uVar9 = puVar5[-1];
        uVar2 = *(uint *)((uVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar6 >> 1) & 3;
        uVar3 = *(uint *)((uVar9 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar9 >> 1) & 3;
        if (uVar1 < uVar2) {
          if (uVar3 <= uVar2) {
            if (uVar1 < uVar3) goto LAB_00b092b8;
            goto LAB_00b093c8;
          }
LAB_00b093b0:
          uVar8 = *param_1;
          *param_1 = uVar6;
          param_1[lVar4 >> 4] = uVar8;
          uVar6 = param_1[1];
          uVar8 = puVar5[-1];
        }
        else if (uVar1 < uVar3) {
LAB_00b093c8:
          uVar6 = *param_1;
          param_1[1] = uVar6;
          *param_1 = uVar8;
          uVar8 = puVar5[-1];
        }
        else {
          if (uVar3 <= uVar2) goto LAB_00b093b0;
LAB_00b092b8:
          uVar8 = *param_1;
          *param_1 = uVar9;
          puVar5[-1] = uVar8;
          uVar6 = param_1[1];
        }
        puVar7 = puVar5;
        param_2 = param_1;
        while( true ) {
          param_2 = param_2 + 1;
          uVar1 = *(uint *)((*param_1 & 0xfffffffffffffff8) + 0x18) | (uint)(*param_1 >> 1) & 3;
          uVar2 = *(uint *)((uVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar6 >> 1) & 3;
          while (uVar2 < uVar1) {
            param_2 = param_2 + 1;
            uVar6 = *param_2;
            uVar2 = *(uint *)((uVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar6 >> 1) & 3;
          }
          puVar7 = puVar7 + -1;
          uVar2 = *(uint *)((uVar8 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar8 >> 1) & 3;
          while (uVar1 < uVar2) {
            puVar7 = puVar7 + -1;
            uVar2 = *(uint *)((*puVar7 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar7 >> 1) & 3;
          }
          if (puVar7 <= param_2) break;
          *param_2 = *puVar7;
          *puVar7 = uVar6;
          uVar8 = puVar7[-1];
          uVar6 = param_2[1];
        }
        FUN_00b09234(param_2,puVar5,param_3);
        lVar4 = (long)param_2 - (long)param_1;
        if (lVar4 < 0x88) {
          return;
        }
        if (param_3 == 0) break;
        puVar5 = param_2;
      } while( true );
    }
    for (lVar10 = (lVar4 >> 3) + -2 >> 1; FUN_00b090e0(param_1,lVar10,lVar4 >> 3,param_1[lVar10],0),
        lVar10 != 0; lVar10 = lVar10 + -1) {
    }
    do {
      param_2 = param_2 + -1;
      uVar6 = *param_2;
      *param_2 = *param_1;
      FUN_00b090e0(param_1,0,(long)param_2 - (long)param_1 >> 3,uVar6,0);
    } while (0xf < (long)param_2 - (long)param_1);
  }
  return;
}

