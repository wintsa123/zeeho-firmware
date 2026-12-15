// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00bb3238
// address: 0xbb3238
// body: available
// range: 0xbb3238-0xbb34af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb3238(long param_1,long param_2)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined1 *local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 auStack_98 [128];
  long *local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  if ((param_1 == param_2) || (lVar7 = param_1 + 0xa8, param_2 == lVar7)) {
    return;
  }
  lVar8 = param_1 + 0x150;
LAB_00bb328c:
  plVar6 = *(long **)(lVar7 + 0x90);
  lVar3 = **(long **)(param_1 + 0x90);
  if (*plVar6 == lVar3) {
    uVar4 = FUN_00fd9598(plVar6 + 3,*(long **)(param_1 + 0x90) + 3);
    uVar2 = (uint)(uVar4 >> 0x1f) & 1;
  }
  else {
    uVar2 = (uint)(*(uint *)(*plVar6 + 8) >> 8 < *(uint *)(lVar3 + 8) >> 8);
  }
  local_a8 = auStack_98;
  if (uVar2 == 0) {
    local_a0 = 0;
    local_9c = 8;
    if (*(int *)(lVar7 + 8) != 0) {
      FUN_00bb30d0(&local_a8,lVar7);
      plVar6 = *(long **)(lVar7 + 0x90);
    }
    local_10 = *(undefined8 *)(lVar7 + 0x98);
    local_8 = *(undefined4 *)(lVar7 + 0xa0);
    lVar3 = lVar7;
    local_18 = plVar6;
    do {
      lVar5 = **(long **)(lVar3 + -0x18);
      if (*local_18 == lVar5) {
        uVar4 = FUN_00fd9598(local_18 + 3,*(long **)(lVar3 + -0x18) + 3);
        if ((uVar4 >> 0x1f & 1) == 0) goto LAB_00bb346c;
      }
      else if (*(uint *)(lVar5 + 8) >> 8 <= *(uint *)(*local_18 + 8) >> 8) goto LAB_00bb346c;
      FUN_00bb30d0(lVar3,lVar3 + -0xa8);
      *(undefined8 *)(lVar3 + 0x90) = *(undefined8 *)(lVar3 + -0x18);
      *(undefined8 *)(lVar3 + 0x98) = *(undefined8 *)(lVar3 + -0x10);
      *(undefined4 *)(lVar3 + 0xa0) = *(undefined4 *)(lVar3 + -8);
      lVar3 = lVar3 + -0xa8;
    } while( true );
  }
  local_a0 = 0;
  local_9c = 8;
  if (*(int *)(lVar7 + 8) != 0) {
    FUN_00bb30d0(&local_a8,lVar7);
    plVar6 = *(long **)(lVar7 + 0x90);
  }
  local_10 = *(undefined8 *)(lVar7 + 0x98);
  local_8 = *(undefined4 *)(lVar7 + 0xa0);
  lVar3 = (lVar7 - param_1 >> 3) * -0x30c30c30c30c30c3;
  lVar5 = lVar8 + -0xa8;
  local_18 = plVar6;
  if (0 < lVar3) {
    do {
      FUN_00bb30d0(lVar5,lVar5 + -0xa8);
      lVar3 = lVar3 + -1;
      *(undefined8 *)(lVar5 + 0x90) = *(undefined8 *)(lVar5 + -0x18);
      *(undefined8 *)(lVar5 + 0x98) = *(undefined8 *)(lVar5 + -0x10);
      *(undefined4 *)(lVar5 + 0xa0) = *(undefined4 *)(lVar5 + -8);
      lVar5 = lVar5 + -0xa8;
    } while (lVar3 != 0);
  }
  FUN_00bb30d0(param_1,&local_a8);
  *(long **)(param_1 + 0x90) = local_18;
  *(undefined8 *)(param_1 + 0x98) = local_10;
  *(undefined4 *)(param_1 + 0xa0) = local_8;
  goto joined_r0x00bb3494;
LAB_00bb346c:
  FUN_00bb30d0(lVar3,&local_a8);
  *(long **)(lVar3 + 0x90) = local_18;
  *(undefined8 *)(lVar3 + 0x98) = local_10;
  *(undefined4 *)(lVar3 + 0xa0) = local_8;
joined_r0x00bb3494:
  if (local_a8 != auStack_98) {
    free(local_a8);
  }
  lVar7 = lVar7 + 0xa8;
  bVar1 = param_2 == lVar8;
  lVar8 = lVar8 + 0xa8;
  if (bVar1) {
    return;
  }
  goto LAB_00bb328c;
}

