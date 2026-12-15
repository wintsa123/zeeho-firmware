// 功能：功能未能确认；检查条件 param_4 == 3。
// rea decompile_all
// name: FUN_0052e2e0
// address: 0x52e2e0
// body: available
// range: 0x52e2e0-0x52e52b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x52e4c4 to 0x4c0d20 FUN_004c0d20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0052e2e0(undefined8 param_1,undefined8 param_2,undefined4 param_3,int param_4,undefined8 param_5
            ,long param_6,char param_7)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  if ((param_4 == 2) || (cVar1 = FUN_004ca0a0(param_1,param_6), cVar1 != '\0')) {
    uVar6 = FUN_00530980(param_1,param_2,param_3,0,param_4,0,param_5,0,0);
    return uVar6;
  }
  if ((param_7 == '\0') || (param_6 = FUN_00530800(param_1,param_2,param_6), param_6 != 0)) {
    uVar2 = FUN_0050b460(*(undefined4 *)(param_6 + 0x44));
    lVar4 = FUN_004ca2c0(0x3fe0000000000000,param_1,param_2,2,uVar2);
    if ((lVar4 != 0) &&
       (lVar4 = FUN_004c0c80(param_1,param_2,1,*(undefined4 *)(lVar4 + 0x44),param_6,lVar4),
       lVar4 != 0)) {
      uVar2 = FUN_0050b460(*(undefined4 *)(lVar4 + 0x44));
      lVar5 = FUN_004ca2c0(0x4070000000000000,param_1,param_2,2,uVar2);
      if ((lVar5 != 0) &&
         (lVar5 = FUN_004c0c80(param_1,param_2,5,*(undefined4 *)(lVar4 + 0x44),lVar4,lVar5),
         lVar5 != 0)) {
        uVar2 = FUN_0050b400(*(undefined4 *)(lVar4 + 0x44),2);
        lVar4 = thunk_FUN_004d3300(param_1,param_2,0x33,uVar2,3,lVar5);
        if ((lVar4 != 0) &&
           (((uVar3 = FUN_0050b460(uVar2), uVar3 < 2 ||
             (lVar4 = FUN_004c0be0(param_1,param_2,0x38,0x20102,lVar4), lVar4 != 0)) &&
            (lVar4 = FUN_004d1660(param_1,param_2,0x2b,0x10202,lVar4), lVar4 != 0)))) {
          uVar6 = 0x10;
          if (param_4 == 3) {
            uVar6 = 0;
          }
          lVar5 = FUN_004ca5a0(param_1,param_2,uVar6,1,2);
          if (lVar5 != 0) {
            uVar6 = FUN_004c0d20(param_1,param_2,0x147,param_3,param_5,lVar5,lVar4);
            return uVar6;
          }
        }
      }
    }
  }
  return 0;
}

