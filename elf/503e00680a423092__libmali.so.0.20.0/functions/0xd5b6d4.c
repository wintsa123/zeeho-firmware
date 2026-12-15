// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00d5b6d4
// address: 0xd5b6d4
// body: available
// range: 0xd5b6d4-0xd5b84f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d5b6d4(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0x1f) {
    FUN_0101f278(param_2,"---- Branch Probabilities ----\n",0x1f);
    lVar9 = *(long *)(param_1 + 0x30) + 0x48;
    lVar8 = *(long *)(*(long *)(param_1 + 0x30) + 0x50);
    if (lVar9 == lVar8) {
      return;
    }
  }
  else {
    builtin_strncpy(*(char **)(param_2 + 0x18),"---- Branch Probabilities ----\n",0x1f);
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0x1f;
    lVar9 = *(long *)(param_1 + 0x30) + 0x48;
    lVar8 = *(long *)(*(long *)(param_1 + 0x30) + 0x50);
    if (lVar9 == lVar8) {
      return;
    }
  }
  do {
    if (lVar8 == 0) {
      lVar7 = 0;
    }
    else {
      lVar7 = lVar8 + -0x18;
    }
    lVar3 = FUN_00e7d0bc(lVar7);
    if ((lVar3 != 0) && (iVar2 = FUN_00ecef9c(), iVar2 != 0)) {
      iVar6 = 0;
      do {
        if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(undefined2 **)(param_2 + 0x18)) < 2) {
          lVar5 = FUN_0101f278(param_2,&DAT_012b13e8,2);
        }
        else {
          **(undefined2 **)(param_2 + 0x18) = 0x2020;
          *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 2;
          lVar5 = param_2;
        }
        iVar1 = iVar6 + 1;
        uVar4 = FUN_00ecf01c(lVar3,iVar6);
        FUN_00d5b410(param_1,lVar5,lVar7,uVar4);
        iVar6 = iVar1;
      } while (iVar1 != iVar2);
    }
    lVar8 = *(long *)(lVar8 + 8);
  } while (lVar9 != lVar8);
  return;
}

