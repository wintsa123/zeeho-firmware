// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_0043bbe0
// address: 0x43bbe0
// body: available
// range: 0x43bbe0-0x43bd23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43bd08 to 0x4d1720 FUN_004d1720 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0043bbe0(undefined8 param_1,undefined8 param_2,undefined4 param_3,long param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  
  lVar5 = FUN_0050acc0(param_1,param_3);
  if (lVar5 != 0) {
    uVar6 = FUN_0050b460(0x10202);
    uVar1 = FUN_0050b440(uVar6,*(undefined4 *)(lVar5 + 0x24));
    lVar7 = FUN_004cc460(param_1,param_2,uVar1,lVar5);
    if (((lVar7 != 0) && (lVar8 = FUN_004cc2a0(param_1,param_2,0x10202,lVar5), lVar8 != 0)) &&
       (iVar2 = FUN_004c03e0(*(undefined8 *)(lVar5 + 0x38),"srt_index",0), iVar2 != 0)) {
      if (param_4 != 0) {
        uVar3 = FUN_0050b460(*(undefined4 *)(param_4 + 0x44));
        uVar4 = FUN_0050b460(*(undefined4 *)(lVar8 + 0x44));
        if ((uVar3 < uVar4) &&
           (param_4 = FUN_004d1660(param_1,param_2,0x3c,*(undefined4 *)(lVar8 + 0x44),param_4),
           param_4 == 0)) {
          return 0;
        }
        lVar8 = FUN_004d1720(param_1,param_2,0,*(undefined4 *)(lVar8 + 0x44),lVar8,param_4);
        if (lVar8 == 0) {
          return 0;
        }
      }
      uVar6 = FUN_004d1720(param_1,param_2,0xfa,param_5,lVar7,lVar8);
      return uVar6;
    }
  }
  return 0;
}

