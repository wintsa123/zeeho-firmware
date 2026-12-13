// 功能：功能未能确认；函数体调用了 FUN_0097d5f8、FUN_00967670。
// rea decompile_all
// name: FUN_0099f68c
// address: 0x99f68c
// body: available
// range: 0x99f68c-0x99f78f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x99f6ec to 0x99f5a8 FUN_0099f5a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x99f748 to 0x97fedc FUN_0097fedc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0099f68c(long param_1,ulong param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  char cVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  
  lVar5 = FUN_0097d5f8();
  if (((*(char *)(*(long *)(param_1 + 0xd0) + 0xedd) == '\0') || (*(long *)(param_1 + 0x158) == 0))
     || (cVar4 = FUN_00967670(), cVar4 != '\0')) {
    iVar2 = *(int *)(*(long *)(param_1 + 0xd8) + 0x1a8);
    lVar7 = *(long *)(*(long *)(param_1 + 0xd8) + 0x198);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x210);
    lVar7 = *(long *)(param_1 + 0x200);
  }
  if (iVar2 != 0) {
    uVar6 = (ulong)(iVar2 - 1U & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    lVar3 = uVar6 * 0x10;
    if (param_2 == *(ulong *)(lVar7 + lVar3)) {
LAB_0099f728:
      if (*(long *)(lVar7 + lVar3 + 8) != 0) {
        if (lVar5 == 0) {
          return;
        }
        FUN_0097fedc(param_1,lVar5,0x31);
        return;
      }
    }
    else if (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8) {
      iVar8 = 1;
      do {
        uVar1 = (int)uVar6 + iVar8;
        iVar8 = iVar8 + 1;
        uVar6 = (ulong)(uVar1 & iVar2 - 1U);
        lVar3 = uVar6 * 0x10;
        if (param_2 == *(ulong *)(lVar7 + lVar3)) goto LAB_0099f728;
      } while (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8);
    }
  }
  if (lVar5 == 0) {
    return;
  }
  FUN_0099f5a8(param_1,param_2,lVar5);
  return;
}

