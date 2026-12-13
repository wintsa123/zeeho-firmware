// 功能：功能未能确认；函数体调用了 FUN_0076f544。
// rea decompile_all
// name: FUN_0076f5b0
// address: 0x76f5b0
// body: available
// range: 0x76f5b0-0x76f6fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0076f5b0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined5 local_10;
  undefined3 uStack_b;
  undefined5 uStack_8;
  undefined3 uStack_3;
  
  if ((param_1 != param_2) && (puVar9 = param_1 + 4, param_2 != puVar9)) {
    puVar8 = param_1 + 8;
    do {
      cVar3 = FUN_0076f544(puVar9,param_1);
      if (cVar3 == '\0') {
        local_20 = *puVar9;
        uStack_18 = puVar9[1];
        local_10 = (undefined5)puVar9[2];
        uStack_b = (undefined3)((ulong)puVar9[2] >> 0x28);
        uStack_8 = (undefined5)puVar9[3];
        uStack_3 = (undefined3)((ulong)puVar9[3] >> 0x28);
        puVar7 = puVar9;
        puVar5 = puVar9;
        while( true ) {
          puVar6 = puVar5 + -4;
          cVar3 = FUN_0076f544(&local_20,puVar6);
          if (cVar3 == '\0') break;
          uVar1 = puVar5[-3];
          *puVar7 = *puVar6;
          puVar7[1] = uVar1;
          puVar7[2] = puVar5[-2];
          *(undefined8 *)((long)puVar7 + 0x15) = *(undefined8 *)((long)puVar5 + -0xb);
          puVar7 = puVar7 + -4;
          puVar5 = puVar6;
        }
        puVar7[2] = CONCAT35(uStack_b,local_10);
        *(ulong *)((long)puVar7 + 0x15) = CONCAT53(uStack_8,uStack_b);
        *puVar7 = local_20;
        puVar7[1] = uStack_18;
      }
      else {
        local_20 = *puVar9;
        uStack_18 = puVar9[1];
        uVar1 = puVar9[2];
        lVar4 = (long)puVar9 - (long)param_1 >> 5;
        local_10 = (undefined5)uVar1;
        uStack_b = (undefined3)((ulong)uVar1 >> 0x28);
        uStack_8 = (undefined5)puVar9[3];
        uStack_3 = (undefined3)((ulong)puVar9[3] >> 0x28);
        if (0 < lVar4) {
          puVar5 = puVar8 + -4;
          do {
            bVar2 = puVar5 != puVar9 + lVar4 * -4 + 4;
            *puVar5 = puVar5[-4];
            puVar5[1] = puVar5[-3];
            puVar5[2] = puVar5[-2];
            *(undefined8 *)((long)puVar5 + 0x15) = *(undefined8 *)((long)puVar5 + -0xb);
            puVar5 = puVar5 + -4;
          } while (bVar2);
        }
        param_1[2] = uVar1;
        *(ulong *)((long)param_1 + 0x15) = CONCAT53(uStack_8,uStack_b);
        *param_1 = local_20;
        param_1[1] = uStack_18;
      }
      bVar2 = param_2 != puVar8;
      puVar9 = puVar9 + 4;
      puVar8 = puVar8 + 4;
    } while (bVar2);
  }
  return;
}

