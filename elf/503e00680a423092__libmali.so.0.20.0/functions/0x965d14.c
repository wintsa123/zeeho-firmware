// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00965d14
// address: 0x965d14
// body: available
// range: 0x965d14-0x965f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00965d14(undefined8 *param_1,undefined8 *param_2,long param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  ulong uVar4;
  char cVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined1 auStack_30 [8];
  ulong local_28;
  undefined1 auStack_18 [8];
  ulong local_10;
  
  lVar6 = (long)param_2 - (long)param_1;
  if (0x10f < lVar6) {
    if (param_3 != 0) {
      puVar9 = param_2;
      do {
        param_3 = param_3 + -1;
        puVar11 = param_1 + (lVar6 >> 5) * 2;
        puVar10 = puVar9 + -1;
        cVar5 = FUN_00963774(param_1[3],puVar11 + 1);
        if (cVar5 == '\0') {
          cVar5 = FUN_00963774(param_1[3],puVar10);
          if (cVar5 == '\0') {
            cVar5 = FUN_00963774(puVar11[1],puVar10);
            if (cVar5 != '\0') goto LAB_00965ed4;
            goto LAB_00965d94;
          }
LAB_00965ea4:
          uVar1 = param_1[2];
          uVar7 = param_1[3];
          *(undefined4 *)(param_1 + 2) = *(undefined4 *)param_1;
          param_1[3] = param_1[1];
          *param_1 = uVar1;
          param_1[1] = uVar7;
        }
        else {
          cVar5 = FUN_00963774(puVar11[1],puVar10);
          if (cVar5 == '\0') {
            cVar5 = FUN_00963774(param_1[3],puVar10);
            if (cVar5 == '\0') goto LAB_00965ea4;
LAB_00965ed4:
            uVar1 = puVar9[-1];
            uVar3 = *(undefined4 *)param_1;
            uVar7 = param_1[1];
            *param_1 = puVar9[-2];
            param_1[1] = uVar1;
            *(undefined4 *)(puVar9 + -2) = uVar3;
            puVar9[-1] = uVar7;
          }
          else {
LAB_00965d94:
            uVar1 = puVar11[1];
            uVar3 = *(undefined4 *)param_1;
            uVar7 = param_1[1];
            *param_1 = *puVar11;
            param_1[1] = uVar1;
            *(undefined4 *)(param_1 + (lVar6 >> 5) * 2) = uVar3;
            puVar11[1] = uVar7;
          }
        }
        param_2 = param_1 + 2;
        puVar11 = puVar9;
        while( true ) {
          while( true ) {
            FUN_00ea56c4(auStack_18,*(undefined8 *)(param_2[1] + 0x18),
                         *(undefined8 *)(param_2[1] + 0x20));
            uVar4 = local_10;
            FUN_00ea56c4(auStack_30,*(undefined8 *)(param_1[1] + 0x18),
                         *(undefined8 *)(param_1[1] + 0x20));
            if (local_28 <= uVar4) break;
            param_2 = param_2 + 2;
          }
          do {
            puVar10 = puVar11;
            puVar11 = puVar10 + -2;
            FUN_00ea56c4(auStack_18,*(undefined8 *)(param_1[1] + 0x18),
                         *(undefined8 *)(param_1[1] + 0x20));
            uVar4 = local_10;
            FUN_00ea56c4(auStack_30,*(undefined8 *)(puVar10[-1] + 0x18),
                         *(undefined8 *)(puVar10[-1] + 0x20));
          } while (uVar4 < local_28);
          if (puVar11 <= param_2) break;
          uVar1 = puVar10[-1];
          uVar3 = *(undefined4 *)param_2;
          uVar7 = param_2[1];
          *param_2 = *puVar11;
          param_2[1] = uVar1;
          *(undefined4 *)puVar11 = uVar3;
          puVar10[-1] = uVar7;
          param_2 = param_2 + 2;
        }
        FUN_00965d14(param_2,puVar9,param_3,param_4);
        lVar6 = (long)param_2 - (long)param_1;
        if (lVar6 < 0x110) {
          return;
        }
        if (param_3 == 0) break;
        puVar9 = param_2;
      } while( true );
    }
    lVar8 = (lVar6 >> 4) + -2 >> 1;
    puVar9 = param_1 + lVar8 * 2;
    while( true ) {
      FUN_00965b3c(param_1,lVar8,lVar6 >> 4,*puVar9,puVar9[1]);
      if (lVar8 == 0) break;
      lVar8 = lVar8 + -1;
      puVar9 = puVar9 + -2;
    }
    do {
      puVar9 = param_2 + -2;
      uVar1 = *puVar9;
      uVar7 = param_2[-1];
      uVar2 = param_1[1];
      *puVar9 = *param_1;
      param_2[-1] = uVar2;
      FUN_00965b3c(param_1,0,(long)puVar9 - (long)param_1 >> 4,uVar1,uVar7);
      param_2 = puVar9;
    } while (0x1f < (long)puVar9 - (long)param_1);
  }
  return;
}

