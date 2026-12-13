// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_006786c8
// address: 0x6786c8
// body: available
// range: 0x6786c8-0x678877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006786c8(long param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  size_t sVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  FUN_007092a8();
  uVar2 = *(uint *)(param_1 + 0x40);
  plVar4 = *(long **)(param_1 + 0x38);
  plVar1 = plVar4 + uVar2;
  lVar8 = (long)((ulong)uVar2 * 8) >> 3;
  while (0 < lVar8) {
    lVar6 = lVar8 >> 1;
    uVar3 = *(uint *)(*(long *)(param_2 + 0x18) + 0x10);
    lVar7 = lVar6;
    if (*(uint *)(plVar4[lVar6] + 0x10) < uVar3) {
      lVar7 = lVar8;
    }
    else {
      while( true ) {
        lVar6 = lVar7 >> 1;
        if (lVar7 == 0) goto LAB_0067873c;
        if (*(uint *)(plVar4[lVar6] + 0x10) < uVar3) break;
        lVar7 = lVar6;
      }
    }
    plVar4 = plVar4 + lVar6 + 1;
    lVar8 = (lVar7 - lVar6) + -1;
  }
LAB_0067873c:
  if ((plVar1 != plVar4) && (*(int *)(*plVar4 + 0x10) == *(int *)(*(long *)(param_2 + 0x18) + 0x10))
     ) {
    sVar5 = (long)plVar1 - (long)(plVar4 + 1);
    if ((long)sVar5 >> 3 == 0) {
      *(uint *)(param_1 + 0x40) = uVar2 - 1;
    }
    else {
      memmove(plVar4,plVar4 + 1,sVar5);
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
    }
  }
  uVar2 = *(uint *)(param_1 + 0x90);
  plVar4 = *(long **)(param_1 + 0x88);
  plVar1 = plVar4 + uVar2;
  lVar8 = (long)((ulong)uVar2 * 8) >> 3;
  while (0 < lVar8) {
    lVar6 = lVar8 >> 1;
    uVar3 = *(uint *)(*(long *)(param_2 + 0x10) + 0x10);
    lVar7 = lVar6;
    if (*(uint *)(plVar4[lVar6] + 0x10) < uVar3) {
      lVar7 = lVar8;
    }
    else {
      while( true ) {
        lVar6 = lVar7 >> 1;
        if (lVar7 == 0) goto LAB_006787b8;
        if (*(uint *)(plVar4[lVar6] + 0x10) < uVar3) break;
        lVar7 = lVar6;
      }
    }
    plVar4 = plVar4 + lVar6 + 1;
    lVar8 = (lVar7 - lVar6) + -1;
  }
LAB_006787b8:
  if ((plVar1 == plVar4) || (*(int *)(*plVar4 + 0x10) != *(int *)(*(long *)(param_2 + 0x10) + 0x10))
     ) {
    return;
  }
  sVar5 = (long)plVar1 - (long)(plVar4 + 1);
  if ((long)sVar5 >> 3 == 0) {
    *(uint *)(param_1 + 0x90) = uVar2 - 1;
  }
  else {
    memmove(plVar4,plVar4 + 1,sVar5);
    *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + -1;
  }
  return;
}

