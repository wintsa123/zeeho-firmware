// 功能：功能未能确认；根据 *(undefined4 *)(param_1 + 0x38) 分派处理分支。
// rea decompile_all
// name: FUN_002d1300
// address: 0x2d1300
// body: available
// range: 0x2d1300-0x2d1407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_002d1300(long param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  uVar7 = (ulong)param_2;
  lVar8 = *(long *)(param_1 + 0x18);
  lVar9 = *(long *)(param_1 + 0x5b0);
  lVar5 = FUN_003a4300(lVar8 + 0x72f0);
  lVar6 = lVar5;
  if ((lVar5 != 0) && (iVar4 = FUN_002bd180(lVar8,lVar5), iVar4 != 0)) {
    lVar6 = 0;
    FUN_003a4360(lVar5);
  }
  *(long *)(lVar9 + uVar7 * 8) = lVar6;
  lVar6 = *(long *)(*(long *)(param_1 + 0x5b0) + uVar7 * 8);
  if (lVar6 != 0) {
    switch(*(undefined4 *)(param_1 + 0x38)) {
    case 0:
    case 2:
    case 3:
    case 5:
    case 8:
      FUN_00346660(param_1 + 0x60,*(undefined8 *)(lVar6 + 0x30));
      *(undefined8 *)(*(long *)(param_1 + 0x5c0) + uVar7 * 8) =
           *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x5b0) + uVar7 * 8) + 0x30);
      return *(long *)(*(long *)(param_1 + 0x5b0) + uVar7 * 8);
    case 1:
    case 4:
    case 6:
    case 7:
      bVar1 = *(byte *)(param_1 + 0x5a0);
      uVar2 = 0;
      if (*(byte *)(param_1 + 0x5a1) != 0) {
        uVar2 = param_2 / *(byte *)(param_1 + 0x5a1);
      }
      uVar3 = 0;
      if (bVar1 != 0) {
        uVar3 = uVar2 / bVar1;
      }
      FUN_00346660(*(undefined8 *)(*(long *)(param_1 + 0x5c0) + (ulong)(uVar2 - uVar3 * bVar1) * 8),
                   *(undefined8 *)(lVar6 + 0x30));
      return *(long *)(*(long *)(param_1 + 0x5b0) + (ulong)param_2 * 8);
    }
  }
  return lVar6;
}

