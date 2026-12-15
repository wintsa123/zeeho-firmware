// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x134 处的操作。
// rea decompile_all
// name: FUN_009bf280
// address: 0x9bf280
// body: available
// range: 0x9bf280-0x9bf467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009bf280(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  undefined1 auVar11 [16];
  ulong local_8;
  
  plVar10 = (long *)(param_1 + 0x20);
  uVar4 = FUN_00e939c8(param_2);
  local_8 = *(ulong *)(param_1 + 0x338);
  if (local_8 == 0) {
    FUN_009b5db4(plVar10,param_1 + 0x338);
    local_8 = *(ulong *)(param_1 + 0x338);
  }
  uVar3 = *(uint *)(param_1 + 0x28);
  if (uVar3 != local_8) {
    do {
      uVar8 = *(undefined8 *)(*plVar10 + local_8 * 8);
      FUN_00f11284(uVar8,uVar4);
      FUN_00ecdbac(uVar8);
      local_8 = local_8 + 1;
      FUN_009b5db4(plVar10,&local_8);
    } while (local_8 != uVar3);
  }
  uVar3 = *(uint *)(param_1 + 0x130) >> 1;
  if (uVar3 == 0) {
    if (*(int *)(param_1 + 0x134) == 0) goto LAB_009bf324;
    if ((*(byte *)(param_1 + 0x130) & 1) != 0) goto LAB_009bf3d8;
    uVar3 = 0;
LAB_009bf41c:
    uVar2 = *(uint *)(param_1 + 0x140);
    if ((uVar3 < uVar2) && (0x40 < uVar2)) {
      FUN_009bf0f8(param_1 + 0x130);
      goto LAB_009bf324;
    }
    puVar6 = *(undefined8 **)(param_1 + 0x138);
    lVar7 = (ulong)uVar2 << 4;
  }
  else {
    uVar3 = uVar3 << 2;
    if ((*(byte *)(param_1 + 0x130) & 1) == 0) goto LAB_009bf41c;
LAB_009bf3d8:
    puVar6 = (undefined8 *)(param_1 + 0x138);
    lVar7 = 0x200;
  }
  puVar1 = (undefined8 *)((long)puVar6 + lVar7);
  for (; puVar6 != puVar1; puVar6 = puVar6 + 2) {
    *puVar6 = 0xfffffffffffffff8;
  }
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) & 1;
LAB_009bf324:
  lVar7 = param_1 + 0x340;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x338) = 0;
  auVar11 = FUN_009be434(lVar7,*(undefined8 *)(param_1 + 0x348));
  plVar10 = auVar11._0_8_;
  if (*(long *)(param_1 + 0x340) == *(long *)(param_1 + 0x348)) {
    lVar9 = *(long *)(param_1 + 0x340) + (ulong)*(uint *)(param_1 + 0x354) * 8;
  }
  else {
    lVar9 = *(long *)(param_1 + 0x348) + (ulong)*(uint *)(param_1 + 0x350) * 8;
  }
  plVar5 = (long *)FUN_009be434(lVar7,lVar9);
  do {
    if (plVar5 == plVar10) {
      FUN_009b65bc(lVar7);
      return;
    }
    lVar9 = *plVar10;
    FUN_00f11284(lVar9,uVar4);
    FUN_00ecdbac(lVar9);
    do {
      plVar10 = plVar10 + 1;
      if (auVar11._8_8_ == plVar10) break;
    } while (*plVar10 + 2U < 2);
  } while( true );
}

