// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00a23b74
// address: 0xa23b74
// body: available
// range: 0xa23b74-0xa23d6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a23b74(ushort *param_1,ushort *param_2,long param_3,undefined4 param_4)

{
  undefined4 uVar1;
  ushort *puVar2;
  ushort *puVar3;
  long lVar4;
  ushort *puVar5;
  ushort uVar6;
  undefined8 uVar7;
  ushort uVar8;
  ushort uVar9;
  long lVar10;
  
  lVar4 = (long)param_2 - (long)param_1;
  if (0x87 < lVar4) {
    puVar3 = param_2;
    if (param_3 != 0) {
LAB_00a23ba8:
      uVar9 = param_1[4];
      param_3 = param_3 + -1;
      uVar8 = puVar3[-4];
      lVar4 = ((long)puVar3 - (long)param_1 >> 3) - ((long)puVar3 - (long)param_1 >> 0x3f) >> 1;
      uVar6 = param_1[lVar4 * 4];
      if (uVar9 < uVar6) {
        if (uVar6 < uVar8) {
LAB_00a23cbc:
          uVar9 = *param_1;
          uVar1 = *(undefined4 *)(param_1 + 2);
          *(undefined8 *)param_1 = *(undefined8 *)(param_1 + lVar4 * 4);
          param_1[lVar4 * 4] = uVar9;
          *(undefined4 *)(param_1 + lVar4 * 4 + 2) = uVar1;
          uVar6 = param_1[4];
          uVar9 = puVar3[-4];
          goto LAB_00a23c04;
        }
        if (uVar9 < uVar8) {
LAB_00a23be8:
          uVar9 = *param_1;
          uVar1 = *(undefined4 *)(param_1 + 2);
          *(undefined8 *)param_1 = *(undefined8 *)(puVar3 + -4);
          puVar3[-4] = uVar9;
          *(undefined4 *)(puVar3 + -2) = uVar1;
          uVar6 = param_1[4];
          goto LAB_00a23c04;
        }
      }
      else if (uVar8 <= uVar9) {
        if (uVar6 < uVar8) goto LAB_00a23be8;
        goto LAB_00a23cbc;
      }
      uVar7 = *(undefined8 *)(param_1 + 4);
      uVar6 = *param_1;
      param_1[4] = uVar6;
      *(undefined8 *)param_1 = uVar7;
      *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_1 + 2);
      uVar9 = puVar3[-4];
LAB_00a23c04:
      uVar8 = *param_1;
      puVar2 = param_1 + 4;
      puVar5 = puVar3;
      if (uVar8 <= uVar6) goto LAB_00a23c78;
      do {
        do {
          param_2 = puVar2 + 4;
          uVar6 = *param_2;
          puVar2 = param_2;
        } while (uVar6 < uVar8);
        while( true ) {
          puVar5 = puVar5 + -4;
          while (uVar8 < uVar9) {
            puVar5 = puVar5 + -4;
            uVar9 = *puVar5;
          }
          if (puVar5 <= param_2) {
            FUN_00a23b74(param_2,puVar3,param_3,param_4);
            lVar4 = (long)param_2 - (long)param_1;
            if (lVar4 < 0x88) {
              return;
            }
            if (param_3 == 0) goto LAB_00a23d00;
            puVar3 = param_2;
            goto LAB_00a23ba8;
          }
          uVar1 = *(undefined4 *)(param_2 + 2);
          puVar2 = param_2 + 4;
          *(undefined8 *)param_2 = *(undefined8 *)puVar5;
          *puVar5 = uVar6;
          *(undefined4 *)(puVar5 + 2) = uVar1;
          uVar9 = puVar5[-4];
          uVar6 = param_2[4];
          uVar8 = *param_1;
          if (uVar6 < uVar8) break;
LAB_00a23c78:
          param_2 = puVar2;
        }
      } while( true );
    }
LAB_00a23d00:
    for (lVar10 = (lVar4 >> 3) + -2 >> 1;
        FUN_00a23a60(param_1,lVar10,lVar4 >> 3,*(undefined8 *)(param_1 + lVar10 * 4)), lVar10 != 0;
        lVar10 = lVar10 + -1) {
    }
    do {
      param_2 = param_2 + -4;
      uVar7 = *(undefined8 *)param_2;
      *(undefined8 *)param_2 = *(undefined8 *)param_1;
      FUN_00a23a60(param_1,0,(long)param_2 - (long)param_1 >> 3,uVar7);
    } while (0xf < (long)param_2 - (long)param_1);
  }
  return;
}

