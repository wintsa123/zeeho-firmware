// 功能：功能未能确认；函数体调用了 FUN_0076f544、FUN_0076f124。
// rea decompile_all
// name: FUN_00770514
// address: 0x770514
// body: available
// range: 0x770514-0x7706f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00770514(undefined8 *param_1,undefined8 *param_2,long param_3,long param_4,long param_5,
                 undefined8 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined3 uStack_b;
  undefined5 local_8;
  
  if ((param_4 != 0) && (param_5 != 0)) {
    if (param_4 + param_5 == 2) {
      cVar3 = FUN_0076f544(param_2,param_1);
      if (cVar3 != '\0') {
        uVar4 = param_2[1];
        uVar1 = *param_1;
        uVar2 = param_1[1];
        *param_1 = *param_2;
        param_1[1] = uVar4;
        uVar4 = param_1[2];
        param_1[2] = param_2[2];
        uStack_b = (undefined3)((ulong)uVar4 >> 0x28);
        local_8 = (undefined5)param_1[3];
        *(undefined8 *)((long)param_1 + 0x15) = *(undefined8 *)((long)param_2 + 0x15);
        param_2[2] = uVar4;
        *param_2 = uVar1;
        param_2[1] = uVar2;
        *(ulong *)((long)param_2 + 0x15) = CONCAT53(local_8,uStack_b);
      }
    }
    else {
      if (param_5 < param_4) {
        lVar7 = param_4 / 2;
        puVar5 = param_1 + lVar7 * 4;
        puVar6 = param_2;
        for (lVar10 = param_3 - (long)param_2 >> 5; 0 < lVar10; lVar10 = (lVar10 - lVar9) + -1) {
          while( true ) {
            lVar9 = lVar10 >> 1;
            cVar3 = FUN_0076f544(puVar6 + lVar9 * 4,puVar5);
            if (cVar3 != '\0') break;
            lVar10 = lVar9;
            if (lVar9 == 0) goto LAB_007705bc;
          }
          puVar6 = puVar6 + lVar9 * 4 + 4;
        }
LAB_007705bc:
        lVar10 = (long)puVar6 - (long)param_2;
        lVar9 = lVar10 >> 5;
      }
      else {
        lVar9 = param_5 / 2;
        lVar10 = lVar9 * 0x20;
        puVar6 = param_2 + lVar9 * 4;
        puVar5 = param_1;
        for (lVar7 = (long)param_2 - (long)param_1 >> 5; 0 < lVar7; lVar7 = (lVar7 - lVar8) + -1) {
          while( true ) {
            lVar8 = lVar7 >> 1;
            cVar3 = FUN_0076f544(puVar6,puVar5 + lVar8 * 4);
            if (cVar3 == '\0') break;
            lVar7 = lVar8;
            if (lVar8 == 0) goto LAB_00770688;
          }
          puVar5 = puVar5 + lVar8 * 4 + 4;
        }
LAB_00770688:
        lVar7 = (long)puVar5 - (long)param_1 >> 5;
      }
      FUN_0076f124(puVar5,param_2,puVar6);
      FUN_00770514(param_1,puVar5,(long)puVar5 + lVar10,lVar7,lVar9,param_6);
      FUN_00770514((long)puVar5 + lVar10,puVar6,param_3,param_4 - lVar7,param_5 - lVar9,param_6);
    }
  }
  return;
}

