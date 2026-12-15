// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00ed0888
// address: 0xed0888
// body: available
// range: 0xed0888-0xed0a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00ed0888(long *param_1,long *param_2)

{
  long *plVar1;
  byte bVar2;
  byte bVar3;
  ulong uVar4;
  char cVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  
  if (*(byte *)(param_1 + 2) - 0x18 != *(byte *)(param_2 + 2) - 0x18) {
    return false;
  }
  uVar4 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
  if ((uint)uVar4 != (*(uint *)((long)param_2 + 0x14) & 0xfffffff)) {
    return false;
  }
  if (*param_1 != *param_2) {
    return false;
  }
  if ((uint)uVar4 != 0) {
    bVar2 = *(byte *)((long)param_1 + 0x17) & 0x40;
    if (bVar2 == 0) {
      plVar7 = param_1 + uVar4 * -3;
    }
    else {
      plVar7 = (long *)param_1[-1];
    }
    plVar1 = plVar7 + uVar4 * 3;
    plVar8 = param_2 + uVar4 * -3;
    bVar3 = *(byte *)((long)param_2 + 0x17) & 0x40;
    if (bVar3 != 0) {
      plVar8 = (long *)param_2[-1];
    }
    for (; plVar7 != plVar1; plVar7 = plVar7 + 3) {
      if (*plVar7 != *plVar8) {
        return false;
      }
      plVar8 = plVar8 + 3;
    }
    if (*(byte *)(param_1 + 2) == 0x4e) {
      plVar7 = param_1 + uVar4 * -3;
      if (bVar2 != 0) {
        plVar7 = (long *)param_1[-1];
      }
      plVar8 = param_2 + uVar4 * -3;
      if (bVar3 != 0) {
        plVar8 = (long *)param_2[-1];
      }
      iVar6 = memcmp(plVar7 + (ulong)*(uint *)(param_1 + 7) * 3 + 1,
                     plVar8 + (ulong)*(uint *)(param_2 + 7) * 3 + 1,uVar4 << 3);
      cVar5 = iVar6 == 0;
      goto LAB_00ed0980;
    }
  }
  cVar5 = FUN_00ed0014(param_1,param_2,0);
LAB_00ed0980:
  if (cVar5 == '\0') {
    return false;
  }
  return ((*(byte *)((long)param_2 + 0x11) ^ *(byte *)((long)param_1 + 0x11)) & 0xfe) == 0;
}

