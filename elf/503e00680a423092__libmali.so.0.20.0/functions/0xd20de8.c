// 功能：功能未能确认；函数体调用了 FUN_00d20484、FUN_00ecdb68。
// rea decompile_all
// name: FUN_00d20de8
// address: 0xd20de8
// body: available
// range: 0xd20de8-0xd20f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd20ec0 to 0xcbfa4c FUN_00cbfa4c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xd20f60 to 0xcbff44 FUN_00cbff44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d20de8(long param_1,long param_2,undefined8 param_3)

{
  ulong uVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  FUN_00d20484();
  lVar3 = FUN_00ecdb68(param_2);
  cVar2 = FUN_00e78644(lVar3 + 0x70,0x22);
  if ((cVar2 == '\0') && (cVar2 = FUN_00e78644(lVar3 + 0x70,0x11), cVar2 == '\0')) {
    if (*(long *)(param_2 + 8) == 0) {
      lVar3 = FUN_00e42f98(*(undefined8 *)
                            (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18),8);
      if (lVar3 != 0) {
        uVar6 = *(undefined8 *)(param_1 + 0x10);
        uVar5 = *(undefined8 *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
        uVar4 = FUN_00f0e9b0(param_2);
        uVar4 = FUN_00ea1af4(uVar6,uVar4,0);
        uVar4 = FUN_00e9566c(uVar4,lVar3 + -1,0);
        uVar4 = FUN_00cbff44(uVar5,uVar4,
                             *(undefined8 *)
                              (param_2 +
                              ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18),param_3
                             ,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18));
        return uVar4;
      }
    }
    else {
      cVar2 = FUN_00d1e290(*(undefined8 *)
                            (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18
                            ),param_2,*(undefined8 *)(param_1 + 0x18));
      if (cVar2 != '\0') {
        uVar1 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
        uVar4 = FUN_00cbfa4c(*(undefined8 *)(param_2 + uVar1 * -0x18),
                             *(undefined8 *)(param_2 + uVar1 * -0x18 + 0x18),param_3,
                             *(undefined8 *)(param_1 + 0x18));
        return uVar4;
      }
    }
  }
  return 0;
}

