// 功能：功能未能确认；函数体调用了 FUN_00f0e9ec、FUN_007730f8。
// rea decompile_all
// name: FUN_007736b0
// address: 0x7736b0
// body: available
// range: 0x7736b0-0x773aab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00773a1c) */
/* WARNING: Removing unreachable block (ram,0x00773a24) */

void FUN_007736b0(long param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  int iVar4;
  undefined **ppuVar5;
  long *plVar6;
  undefined *puVar7;
  long lVar8;
  undefined **local_a8;
  ulong local_a0 [3];
  long *local_88;
  undefined **local_80;
  ulong local_78 [3];
  long *local_60;
  undefined **local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined **local_30;
  ulong local_28 [3];
  long *local_10;
  undefined *local_8;
  
  local_a0[1] = 0;
  local_a0[2] = *(long *)(param_1 + 0x18);
  local_a0[0] = *(ulong *)(param_1 + 8) & 6;
  if ((local_a0[2] != 0 && local_a0[2] != -8) && (local_a0[2] != -0x10)) {
    FUN_00f0e9ec(local_a0,*(ulong *)(param_1 + 8) & 0xfffffffffffffff8);
  }
  plVar6 = *(long **)(param_1 + 0x20);
  local_a8 = &PTR_LAB_013a3430;
  local_88 = plVar6;
  cVar3 = FUN_007730f8(plVar6,&local_a8,&local_30);
  plVar2 = local_88;
  ppuVar5 = local_30;
  if (cVar3 == '\0') {
    ppuVar5 = (undefined **)(*plVar6 + (ulong)*(uint *)(plVar6 + 2) * 0x30);
  }
  if (ppuVar5 == (undefined **)(*local_88 + (ulong)*(uint *)(local_88 + 2) * 0x30))
  goto LAB_00773934;
  puVar7 = ppuVar5[5];
  local_28[0] = 2;
  local_28[2] = -0x10;
  local_30 = &PTR_LAB_013a3430;
  local_28[1] = 0;
  local_10 = (long *)0x0;
  FUN_00770df4(ppuVar5 + 1,local_28);
  ppuVar5[4] = (undefined *)local_10;
  local_30 = &PTR_LAB_01395280;
  if ((local_28[2] != 0 && local_28[2] != -8) && (local_28[2] != -0x10)) {
    FUN_00f0f6e0(local_28);
  }
  plVar6 = local_88;
  lVar8 = plVar2[1];
  plVar2[1] = CONCAT44((int)((ulong)lVar8 >> 0x20) + 1,(int)lVar8 + -1);
  local_78[0] = 2;
  local_78[1] = 0;
  local_78[2] = param_2;
  if ((param_2 == 0 || param_2 == -8) || (param_2 == -0x10)) {
    local_80 = &PTR_LAB_013a3430;
    local_60 = local_88;
    local_28[0] = 2;
    local_28[1] = 0;
    local_28[2] = param_2;
  }
  else {
    FUN_00f0ea28(local_78);
    local_60 = plVar6;
    local_80 = &PTR_LAB_013a3430;
    local_28[0] = local_78[0] & 6;
    local_28[1] = 0;
    local_28[2] = local_78[2];
    if ((!(local_78[2] == 0 || local_78[2] == -8)) && (local_78[2] != -0x10)) {
      FUN_00f0e9ec(local_28,local_78[0] & 0xfffffffffffffff8);
    }
  }
  local_30 = &PTR_LAB_013a3430;
  local_10 = local_60;
  local_8 = puVar7;
  cVar3 = FUN_007730f8(plVar6,&local_30,&local_58);
  if (cVar3 == '\0') {
    uVar1 = *(uint *)(plVar6 + 2);
    iVar4 = (int)plVar6[1] + 1;
    if ((uint)(iVar4 * 4) < uVar1 * 3) {
      ppuVar5 = local_58;
      if ((uVar1 - *(int *)((long)plVar6 + 0xc)) - iVar4 <= uVar1 >> 3) goto LAB_00773a7c;
    }
    else {
      uVar1 = uVar1 * 2;
LAB_00773a7c:
      FUN_0077347c(plVar6,uVar1);
      FUN_007730f8(plVar6,&local_30,&local_58);
      iVar4 = (int)plVar6[1] + 1;
      ppuVar5 = local_58;
    }
    *(int *)(plVar6 + 1) = iVar4;
    local_48 = 0;
    local_50 = 2;
    local_58 = &PTR_LAB_013a3430;
    local_40 = 0xfffffffffffffff8;
    local_38 = 0;
    if (ppuVar5[3] != (undefined *)0xfffffffffffffff8) {
      *(int *)((long)plVar6 + 0xc) = *(int *)((long)plVar6 + 0xc) + -1;
      local_58 = &PTR_LAB_01395280;
    }
    FUN_00770df4(ppuVar5 + 1,local_28);
    ppuVar5[4] = (undefined *)local_10;
    ppuVar5[5] = local_8;
  }
  local_30 = &PTR_LAB_01395280;
  if ((local_28[2] != 0 && local_28[2] != -8) && (local_28[2] != -0x10)) {
    FUN_00f0f6e0(local_28);
  }
  local_80 = &PTR_LAB_01395280;
  if ((local_78[2] != 0 && local_78[2] != -8) && (local_78[2] != -0x10)) {
    FUN_00f0f6e0(local_78);
  }
LAB_00773934:
  local_a8 = &PTR_LAB_01395280;
  if ((local_a0[2] != 0 && local_a0[2] != -8) && (local_a0[2] != -0x10)) {
    FUN_00f0f6e0(local_a0);
  }
  return;
}

