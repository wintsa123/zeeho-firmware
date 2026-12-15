// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_007092a8
// address: 0x7092a8
// body: available
// range: 0x7092a8-0x70965b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007092a8(long param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  size_t sVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long in_stack_00000000;
  long local_8;
  
  *(int *)(param_2 + 8) = (int)(*(long *)(param_1 + 0x28) - *(long *)(param_1 + 0x20) >> 3);
  plVar2 = *(long **)(param_1 + 0x28);
  local_8 = param_2;
  if (plVar2 == *(long **)(param_1 + 0x30)) {
    FUN_007091cc((long *)(param_1 + 0x20),&local_8);
  }
  else {
    lVar3 = 0;
    if (plVar2 != (long *)0x0) {
      *plVar2 = param_2;
      lVar3 = *(long *)(param_1 + 0x28);
    }
    *(long *)(param_1 + 0x28) = lVar3 + 8;
  }
  lVar10 = *(long *)(local_8 + 0x10);
  uVar1 = *(uint *)(lVar10 + 0x20);
  plVar9 = *(long **)(lVar10 + 0x18);
  plVar8 = plVar9 + uVar1;
  lVar3 = (long)((ulong)uVar1 * 8) >> 3;
  plVar2 = plVar9;
  while (0 < lVar3) {
    lVar4 = lVar3 >> 1;
    lVar5 = lVar4;
    if (*(uint *)(plVar2[lVar4] + 8) < *(uint *)(local_8 + 8)) {
      lVar5 = lVar3;
    }
    else {
      while( true ) {
        lVar4 = lVar5 >> 1;
        if (lVar5 == 0) goto LAB_0070935c;
        if (*(uint *)(plVar2[lVar4] + 8) < *(uint *)(local_8 + 8)) break;
        lVar5 = lVar4;
      }
    }
    plVar2 = plVar2 + lVar4 + 1;
    lVar3 = (lVar5 - lVar4) + -1;
  }
LAB_0070935c:
  if (plVar8 == plVar2) {
    if (*(uint *)(lVar10 + 0x24) <= uVar1) {
      FUN_00ffe354(lVar10 + 0x18,lVar10 + 0x28,0,8);
      plVar8 = (long *)(*(long *)(lVar10 + 0x18) + (ulong)*(uint *)(lVar10 + 0x20) * 8);
    }
    *plVar8 = local_8;
    *(int *)(lVar10 + 0x20) = *(int *)(lVar10 + 0x20) + 1;
  }
  else {
    if (*(int *)(*plVar2 + 8) == *(int *)(local_8 + 8)) goto LAB_0070937c;
    if (*(uint *)(lVar10 + 0x24) <= uVar1) {
      FUN_00ffe354(lVar10 + 0x18,lVar10 + 0x28,0,8);
      plVar2 = (long *)((long)plVar2 + (*(long *)(lVar10 + 0x18) - (long)plVar9));
      plVar8 = (long *)(*(long *)(lVar10 + 0x18) + (ulong)*(uint *)(lVar10 + 0x20) * 8);
    }
    *plVar8 = plVar8[-1];
    uVar6 = (ulong)*(uint *)(lVar10 + 0x20);
    lVar3 = *(long *)(lVar10 + 0x18) + uVar6 * 8;
    sVar7 = (lVar3 + -8) - (long)plVar2;
    if ((long)sVar7 >> 3 != 0) {
      memmove((void *)(lVar3 - sVar7),plVar2,sVar7);
      uVar6 = (ulong)*(uint *)(lVar10 + 0x20);
    }
    *(int *)(lVar10 + 0x20) = (int)(uVar6 + 1);
    if ((&local_8 < plVar2) ||
       ((long *)(*(long *)(lVar10 + 0x18) + (uVar6 + 1 & 0xffffffff) * 8) <= &local_8)) {
      lVar3 = local_8;
    }
    else {
      lVar3 = in_stack_00000000;
    }
    *plVar2 = lVar3;
  }
  lVar10 = *(long *)(local_8 + 0x10);
LAB_0070937c:
  lVar3 = *(long *)(local_8 + 0x18);
  if (lVar3 != lVar10) {
    uVar1 = *(uint *)(lVar3 + 0x20);
    plVar9 = *(long **)(lVar3 + 0x18);
    plVar8 = plVar9 + uVar1;
    lVar10 = (long)((ulong)uVar1 * 8) >> 3;
    plVar2 = plVar9;
    while (0 < lVar10) {
      lVar4 = lVar10 >> 1;
      lVar5 = lVar4;
      if (*(uint *)(plVar2[lVar4] + 8) < *(uint *)(local_8 + 8)) {
        lVar5 = lVar10;
      }
      else {
        while( true ) {
          lVar4 = lVar5 >> 1;
          if (lVar5 == 0) goto LAB_007093e8;
          if (*(uint *)(plVar2[lVar4] + 8) < *(uint *)(local_8 + 8)) break;
          lVar5 = lVar4;
        }
      }
      plVar2 = plVar2 + lVar4 + 1;
      lVar10 = (lVar5 - lVar4) + -1;
    }
LAB_007093e8:
    if (plVar8 == plVar2) {
      if (*(uint *)(lVar3 + 0x24) <= uVar1) {
        FUN_00ffe354(lVar3 + 0x18,lVar3 + 0x28,0,8);
        plVar8 = (long *)(*(long *)(lVar3 + 0x18) + (ulong)*(uint *)(lVar3 + 0x20) * 8);
      }
      *plVar8 = local_8;
      *(int *)(lVar3 + 0x20) = *(int *)(lVar3 + 0x20) + 1;
    }
    else if (*(int *)(*plVar2 + 8) != *(int *)(local_8 + 8)) {
      if (*(uint *)(lVar3 + 0x24) <= uVar1) {
        FUN_00ffe354(lVar3 + 0x18,lVar3 + 0x28,0,8);
        plVar2 = (long *)((long)plVar2 + (*(long *)(lVar3 + 0x18) - (long)plVar9));
        plVar8 = (long *)(*(long *)(lVar3 + 0x18) + (ulong)*(uint *)(lVar3 + 0x20) * 8);
      }
      *plVar8 = plVar8[-1];
      lVar10 = *(long *)(lVar3 + 0x18) + (ulong)*(uint *)(lVar3 + 0x20) * 8;
      sVar7 = (lVar10 + -8) - (long)plVar2;
      if ((long)sVar7 >> 3 == 0) {
        uVar6 = (ulong)*(uint *)(lVar3 + 0x20) + 1;
        *(int *)(lVar3 + 0x20) = (int)uVar6;
      }
      else {
        memmove((void *)(lVar10 - sVar7),plVar2,sVar7);
        uVar6 = (ulong)*(uint *)(lVar3 + 0x20) + 1;
        *(int *)(lVar3 + 0x20) = (int)uVar6;
      }
      if ((&local_8 < plVar2) ||
         ((long *)(*(long *)(lVar3 + 0x18) + (uVar6 & 0xffffffff) * 8) <= &local_8)) {
        *plVar2 = local_8;
      }
      else {
        *plVar2 = in_stack_00000000;
      }
      return;
    }
  }
  return;
}

