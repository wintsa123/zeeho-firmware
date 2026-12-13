// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_00a3566c
// address: 0xa3566c
// body: available
// range: 0xa3566c-0xa35867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a3566c(undefined8 *param_1,undefined8 *param_2,long param_3,long param_4,long param_5,
                 undefined4 param_6)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  
  if ((param_5 != 0) && (param_4 != 0)) {
    if (param_5 + param_4 != 2) {
      if (param_4 <= param_5) goto LAB_00a35780;
      do {
        lVar9 = param_4 / 2;
        puVar7 = param_1 + lVar9 * 2;
        lVar8 = param_3 - (long)param_2 >> 4;
        puVar6 = param_2;
        while (0 < lVar8) {
          lVar2 = lVar8 >> 1;
          puVar5 = puVar6 + lVar2 * 2;
          lVar11 = lVar2;
          if (*(uint *)(puVar7 + 1) < *(uint *)(puVar5 + 1)) {
            lVar11 = lVar8;
          }
          else {
            while( true ) {
              lVar2 = lVar11 >> 1;
              if (lVar11 == 0) goto LAB_00a3570c;
              puVar5 = puVar6 + lVar2 * 2;
              if (*(uint *)(puVar7 + 1) < *(uint *)(puVar5 + 1)) break;
              lVar11 = lVar2;
            }
          }
          puVar6 = puVar5 + 2;
          lVar8 = (lVar11 - lVar2) + -1;
        }
LAB_00a3570c:
        lVar8 = (long)puVar6 - (long)param_2;
        lVar11 = lVar8 >> 4;
        puVar5 = param_2;
        puVar10 = param_1;
        param_2 = puVar6;
        while( true ) {
          if ((puVar5 != param_2) && (puVar5 != puVar7)) {
            FUN_00a35540(puVar7,puVar5,param_2);
          }
          param_1 = (undefined8 *)((long)puVar7 + lVar8);
          param_4 = param_4 - lVar9;
          FUN_00a3566c(puVar10,puVar7,param_1,lVar9,lVar11,param_6);
          param_5 = param_5 - lVar11;
          if (param_5 == 0) {
            return;
          }
          if (param_4 == 0) {
            return;
          }
          if (param_4 + param_5 == 2) goto LAB_00a35824;
          if (param_5 < param_4) break;
LAB_00a35780:
          lVar11 = param_5 / 2;
          lVar8 = lVar11 * 0x10;
          lVar9 = (long)param_2 - (long)param_1 >> 4;
          puVar7 = param_1;
          while (0 < lVar9) {
            lVar3 = lVar9 >> 1;
            uVar1 = *(uint *)(param_2 + lVar11 * 2 + 1);
            puVar6 = puVar7 + lVar3 * 2;
            lVar2 = lVar3;
            if (*(uint *)(puVar6 + 1) < uVar1) {
              while( true ) {
                lVar3 = lVar2 >> 1;
                if (lVar2 == 0) goto LAB_00a357dc;
                puVar6 = puVar7 + lVar3 * 2;
                if (uVar1 <= *(uint *)(puVar6 + 1)) break;
                lVar2 = lVar3;
              }
            }
            else {
              lVar2 = lVar9;
            }
            puVar7 = puVar6 + 2;
            lVar9 = (lVar2 - lVar3) + -1;
          }
LAB_00a357dc:
          lVar9 = (long)puVar7 - (long)param_1 >> 4;
          puVar5 = param_2;
          puVar10 = param_1;
          param_2 = param_2 + lVar11 * 2;
        }
      } while( true );
    }
LAB_00a35824:
    uVar1 = *(uint *)(param_1 + 1);
    if (uVar1 < *(uint *)(param_2 + 1)) {
      *(uint *)(param_1 + 1) = *(uint *)(param_2 + 1);
      *(uint *)(param_2 + 1) = uVar1;
      uVar4 = *param_1;
      *param_1 = *param_2;
      *param_2 = uVar4;
    }
  }
  return;
}

