// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_007bbbd4
// address: 0x7bbbd4
// body: available
// range: 0x7bbbd4-0x7bbddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007bbbd4(uint *param_1,uint *param_2,long param_3,long param_4,long param_5,
                 undefined4 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  uint *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  uint *puVar7;
  uint *puVar8;
  long lVar9;
  uint *puVar10;
  long lVar11;
  
  if ((param_5 != 0) && (param_4 != 0)) {
    if (param_5 + param_4 != 2) {
      if (param_4 <= param_5) goto LAB_007bbcf0;
      do {
        lVar9 = param_4 / 2;
        puVar8 = param_1 + lVar9 * 4;
        lVar6 = param_3 - (long)param_2 >> 4;
        puVar7 = param_2;
        while (0 < lVar6) {
          lVar4 = lVar6 >> 1;
          lVar11 = lVar4;
          if (puVar7[lVar4 * 4] < *puVar8) {
            lVar11 = lVar6;
          }
          else {
            while( true ) {
              lVar4 = lVar11 >> 1;
              if (lVar11 == 0) goto LAB_007bbc7c;
              if (puVar7[lVar4 * 4] < *puVar8) break;
              lVar11 = lVar4;
            }
          }
          puVar7 = puVar7 + lVar4 * 4 + 4;
          lVar6 = (lVar11 - lVar4) + -1;
        }
LAB_007bbc7c:
        lVar6 = (long)puVar7 - (long)param_2;
        lVar11 = lVar6 >> 4;
        puVar3 = param_2;
        puVar10 = param_1;
        param_2 = puVar7;
        while( true ) {
          if ((puVar3 != param_2) && (puVar3 != puVar8)) {
            FUN_007b8064(puVar8,puVar3,param_2);
          }
          param_1 = (uint *)((long)puVar8 + lVar6);
          param_4 = param_4 - lVar9;
          FUN_007bbbd4(puVar10,puVar8,param_1,lVar9,lVar11,param_6);
          param_5 = param_5 - lVar11;
          if (param_5 == 0) {
            return;
          }
          if (param_4 == 0) {
            return;
          }
          if (param_4 + param_5 == 2) goto LAB_007bbd9c;
          if (param_5 < param_4) break;
LAB_007bbcf0:
          lVar11 = param_5 / 2;
          lVar6 = lVar11 * 0x10;
          lVar9 = (long)param_2 - (long)param_1 >> 4;
          puVar8 = param_1;
          while (0 < lVar9) {
            lVar5 = lVar9 >> 1;
            uVar1 = param_2[lVar11 * 4];
            lVar4 = lVar5;
            if (uVar1 < puVar8[lVar5 * 4]) {
              while( true ) {
                lVar5 = lVar4 >> 1;
                if (lVar4 == 0) goto LAB_007bbd54;
                if (puVar8[lVar5 * 4] <= uVar1) break;
                lVar4 = lVar5;
              }
            }
            else {
              lVar4 = lVar9;
            }
            puVar8 = puVar8 + lVar5 * 4 + 4;
            lVar9 = (lVar4 - lVar5) + -1;
          }
LAB_007bbd54:
          lVar9 = (long)puVar8 - (long)param_1 >> 4;
          puVar3 = param_2;
          puVar10 = param_1;
          param_2 = param_2 + lVar11 * 4;
        }
      } while( true );
    }
LAB_007bbd9c:
    uVar1 = *param_1;
    if (*param_2 < uVar1) {
      *param_1 = *param_2;
      *param_2 = uVar1;
      uVar2 = *(undefined8 *)(param_1 + 2);
      *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)(param_2 + 2) = uVar2;
    }
  }
  return;
}

