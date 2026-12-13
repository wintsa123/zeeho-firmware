// 功能：功能未能确认；函数体调用了 FUN_004c8ea0、FUN_0050b4a0。
// rea decompile_all
// name: FUN_0049eda0
// address: 0x49eda0
// body: available
// range: 0x49eda0-0x49ef0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x49ef04 to 0x4b2b80 FUN_004b2b80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0049eda0(undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  
  lVar3 = FUN_004c8ea0(param_2,0);
  if ((*(int *)(lVar3 + 0x48) == 0) &&
     (uVar1 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44)), uVar1 < 2)) {
    lVar4 = FUN_004c8ea0(lVar3,0);
    lVar3 = FUN_004c8ea0(lVar3,1);
    if ((*(int *)(lVar4 + 0x48) == 0xc) &&
       ((*(int *)(lVar3 + 0x48) == 0x43 &&
        (lVar5 = FUN_004c8ea0(lVar4,1), *(int *)(lVar5 + 0x48) == 0x43)))) {
      uVar6 = FUN_004cea40(lVar5,0);
      uVar7 = FUN_004cea40(lVar3,0);
      if (uVar7 < (-uVar6 & uVar6)) {
        lVar3 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x3f,
                             *(undefined4 *)(param_2 + 0x44),lVar4);
        if ((lVar3 != 0) && (lVar3 = FUN_004b2b80(param_1,lVar3), lVar3 != 0)) {
          uVar8 = *(undefined8 *)(param_2 + 0x50);
          uVar2 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
          lVar4 = FUN_004ca5a0(param_1,uVar8,uVar7,1,uVar2);
          if ((lVar4 != 0) &&
             (lVar3 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0,
                                   *(undefined4 *)(param_2 + 0x44),lVar3,lVar4), lVar3 != 0)) {
            lVar3 = FUN_004b2b80(param_1,lVar3);
            return lVar3;
          }
        }
        return 0;
      }
    }
  }
  return param_2;
}

