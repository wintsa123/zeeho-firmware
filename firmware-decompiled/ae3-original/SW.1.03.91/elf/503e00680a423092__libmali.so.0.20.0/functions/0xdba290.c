// 功能：功能未能确认；函数体调用了 FUN_00e636c0、FUN_00e637e0。
// rea decompile_all
// name: FUN_00dba290
// address: 0xdba290
// body: available
// range: 0xdba290-0xdba3cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdba3cc to 0xe62718 FUN_00e62718 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dba290(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  
  uVar2 = FUN_00e636c0();
  uVar3 = FUN_00e637e0(param_1);
  uVar7 = FUN_00e5f0c8(uVar2,uVar3,0x8800000000000);
  uVar2 = FUN_00e5e0a8(uVar7,3);
  iVar4 = FUN_00e638d0(param_1);
  iVar1 = iVar4 * 2;
  uVar7 = FUN_00e5f0c8(uVar2,uVar2,0x8800000000000);
  uVar3 = FUN_00e5e0a8(uVar7,3);
  uVar5 = FUN_00e6269c(param_1,uVar3,iVar1,3,0x440000);
  uVar8 = FUN_00e616c8(uVar2,iVar4,3);
  uVar7 = FUN_00e5f0c8(uVar8,uVar8 & 0xffffffff,0x8800000000000);
  uVar7 = FUN_00e5e0a8(uVar7,3);
  uVar2 = FUN_00e61cbc(uVar7,0x3eaaaaab,iVar4 * -2,3,0x440000);
  uVar3 = FUN_00e61a54(uVar5,uVar5 ^ 0x80000000,0,iVar1,3,0x480000,0x440000);
  uVar6 = FUN_00e616c8(param_1,iVar1,3);
  uVar3 = FUN_00e60670(uVar5,uVar3,uVar6,3,0x440000,0x480000);
  FUN_00e62718(uVar2,uVar3,uVar5,3,0x440000);
  return;
}

