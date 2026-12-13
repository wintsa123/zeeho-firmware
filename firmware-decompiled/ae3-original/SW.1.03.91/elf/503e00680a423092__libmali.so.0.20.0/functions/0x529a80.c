// 功能：功能未能确认；可见将 param_3 写入 lVar3 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_00529a80
// address: 0x529a80
// body: available
// range: 0x529a80-0x529b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00529a80(undefined8 *param_1,long param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  
  lVar9 = **(long **)(param_2 + 0x18);
  if (lVar9 != 0) {
    iVar1 = FUN_003f87c0(*(undefined8 *)(lVar9 + 8));
    lVar2 = FUN_003f9280(*(undefined8 *)(lVar9 + 8));
    if ((lVar2 != 0) && (lVar3 = FUN_003f45e0(*param_1,0x29,iVar1), lVar3 != 0)) {
      *(undefined4 *)(lVar3 + 0x30) = param_3;
      *(undefined8 *)(lVar3 + 8) = param_4;
      if (iVar1 != 0) {
        lVar8 = 0;
        iVar7 = 0;
        do {
          lVar4 = FUN_003f50c0(*param_1,1);
          lVar5 = (long)iVar7;
          iVar7 = iVar7 + 1;
          if (lVar4 == 0) {
            return 0;
          }
          puVar10 = *(undefined8 **)(lVar4 + 0x38);
          uVar6 = FUN_0041eda0(lVar5);
          *puVar10 = uVar6;
          lVar5 = FUN_003f8fe0(param_1[3],2,1,*(undefined8 *)(param_1[1] + 0x118));
          *(long *)(lVar4 + 8) = lVar5;
          if (lVar5 == 0) {
            return 0;
          }
          lVar4 = FUN_003f5420(*param_1,lVar9,lVar4,lVar2);
          if (lVar4 == 0) {
            return 0;
          }
          lVar4 = FUN_00527860(param_1,lVar4);
          if (lVar4 == 0) {
            return 0;
          }
          *(long *)(*(long *)(lVar3 + 0x18) + lVar8) = lVar4;
          lVar8 = lVar8 + 8;
        } while (iVar7 != iVar1);
      }
      return lVar3;
    }
  }
  return 0;
}

