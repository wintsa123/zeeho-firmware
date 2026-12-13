// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00e0a7e8
// address: 0xe0a7e8
// body: available
// range: 0xe0a7e8-0xe0a95b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe0a884 to 0xe0a684 FUN_00e0a684 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe0a92c to 0xdfc260 FUN_00dfc260 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe0a94c to 0xde9b74 FUN_00de9b74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e0a7e8(undefined8 *param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  
  if (*(short *)(param_3 + 0x18) == 0) {
    lVar3 = *(long *)(param_3 + 0x20);
    uVar1 = *(uint *)(lVar3 + 0x20);
    if (uVar1 < 0x41) {
      uVar5 = *(ulong *)(lVar3 + 0x18);
      if (uVar5 == 1) goto LAB_00e0a930;
      if ((uVar5 != 0) && ((uVar5 - 1 & uVar5) == 0)) goto LAB_00e0a8a4;
    }
    else {
      iVar2 = FUN_00fd9f6c(lVar3 + 0x18);
      if (iVar2 == uVar1 - 1) {
LAB_00e0a930:
        uVar4 = FUN_00de26a4(param_2);
        FUN_00de9b74(param_1,uVar4);
        return;
      }
      iVar2 = FUN_00fda1f4(lVar3 + 0x18);
      if (iVar2 == 1) {
LAB_00e0a8a4:
        uVar4 = FUN_00de26a4(param_2);
        uVar6 = FUN_00ec4f80(*param_1);
        uVar1 = *(uint *)(*(long *)(param_3 + 0x20) + 0x20);
        if (uVar1 < 0x41) {
          lVar3 = *(long *)(*(long *)(param_3 + 0x20) + 0x18);
          iVar2 = (int)LZCOUNT(lVar3);
          if (lVar3 == 0) {
            iVar2 = 0x40;
          }
          iVar2 = iVar2 - (0x40 - uVar1);
        }
        else {
          iVar2 = FUN_00fd9f6c();
        }
        uVar6 = FUN_00f06fbc(uVar6,(uVar1 - 1) - iVar2);
        uVar6 = FUN_00e04d70(param_1,param_2,uVar6);
        FUN_00dfc260(param_1,uVar6,uVar4,0);
        return;
      }
    }
  }
  uVar4 = FUN_00e0615c(param_1,param_2,param_3);
  uVar4 = FUN_00df73cc(param_1,uVar4,param_3,2);
  FUN_00e0a684(param_1,param_2,uVar4,2,0);
  return;
}

