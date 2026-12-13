// 功能：功能未能确认；函数体调用了 FUN_00f0ea28、FUN_00f0e9ec。
// rea decompile_all
// name: FUN_00cda204
// address: 0xcda204
// body: available
// range: 0xcda204-0xcda5b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00cda204(long *param_1,long *param_2,long *param_3)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  ulong uVar4;
  undefined *puVar5;
  long lVar6;
  undefined **ppuVar7;
  undefined1 uVar8;
  ulong local_88 [2];
  undefined *local_78;
  long *local_70;
  undefined **local_68;
  long local_60 [4];
  undefined **local_40;
  ulong local_38 [2];
  undefined *local_28;
  long *local_20;
  ulong local_18 [2];
  undefined *local_8;
  
  local_88[0] = 2;
  local_78 = (undefined *)*param_3;
  local_88[1] = 0;
  local_70 = param_2;
  if ((local_78 == (undefined *)0x0 || local_78 == (undefined *)0xfffffffffffffff8) ||
     (local_78 == (undefined *)0xfffffffffffffff0)) {
    local_38[0] = 2;
    local_38[1] = 0;
    local_28 = local_78;
  }
  else {
    FUN_00f0ea28(local_88);
    local_38[0] = local_88[0] & 6;
    local_38[1] = 0;
    local_28 = local_78;
    if ((!(local_78 == (undefined *)0xfffffffffffffff8 || local_78 == (undefined *)0x0)) &&
       (local_78 != (undefined *)0xfffffffffffffff0)) {
      FUN_00f0e9ec(local_38,local_88[0] & 0xfffffffffffffff8);
    }
  }
  local_8 = (undefined *)param_3[3];
  local_40 = &PTR_LAB_0139fd10;
  local_18[0] = 6;
  local_18[1] = 0;
  local_20 = local_70;
  if ((local_8 != (undefined *)0x0 && local_8 != (undefined *)0xfffffffffffffff8) &&
     (local_8 != (undefined *)0xfffffffffffffff0)) {
    FUN_00f0e9ec(local_18,param_3[1] & 0xfffffffffffffff8);
  }
  cVar3 = FUN_007733a0(param_2,&local_40,&local_68);
  uVar2 = *(uint *)(param_2 + 2);
  uVar4 = (ulong)uVar2;
  ppuVar7 = local_68;
  if (cVar3 != '\0') {
    uVar8 = 0;
    lVar6 = *param_2 + uVar4 * 0x40;
    goto LAB_00cda33c;
  }
  iVar1 = (int)param_2[1] + 1;
  if ((uint)(iVar1 * 4) < uVar2 * 3) {
    if ((uVar2 - *(int *)((long)param_2 + 0xc)) - iVar1 <= uVar2 >> 3) goto LAB_00cda584;
  }
  else {
    uVar4 = (ulong)(uVar2 * 2);
LAB_00cda584:
    FUN_00774d14(param_2,uVar4);
    FUN_007733a0(param_2,&local_40,&local_68);
    iVar1 = (int)param_2[1] + 1;
    ppuVar7 = local_68;
  }
  *(int *)(param_2 + 1) = iVar1;
  local_60[0] = 2;
  local_60[1] = 0;
  local_60[2] = 0xfffffffffffffff8;
  local_60[3] = 0;
  if (ppuVar7[3] != (undefined *)0xfffffffffffffff8) {
    *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
  }
  local_68 = &PTR_LAB_01395280;
  FUN_0066f890(local_60);
  puVar5 = ppuVar7[3];
  if (puVar5 != local_28) {
    if ((puVar5 != (undefined *)0x0 && puVar5 != (undefined *)0xfffffffffffffff8) &&
       (puVar5 != (undefined *)0xfffffffffffffff0)) {
      FUN_00f0f6e0(ppuVar7 + 1);
    }
    ppuVar7[3] = local_28;
    if ((local_28 != (undefined *)0x0 && local_28 != (undefined *)0xfffffffffffffff8) &&
       (local_28 != (undefined *)0xfffffffffffffff0)) {
      FUN_00f0e9ec(ppuVar7 + 1,local_38[0] & 0xfffffffffffffff8);
    }
  }
  ppuVar7[4] = (undefined *)local_20;
  ppuVar7[5] = (undefined *)0x6;
  ppuVar7[6] = (undefined *)0x0;
  ppuVar7[7] = local_8;
  if ((local_8 != (undefined *)0x0 && local_8 != (undefined *)0xfffffffffffffff8) &&
     (local_8 != (undefined *)0xfffffffffffffff0)) {
    FUN_00f0e9ec(ppuVar7 + 5,local_18[0] & 0xfffffffffffffff8);
  }
  uVar8 = 1;
  lVar6 = *param_2 + (ulong)*(uint *)(param_2 + 2) * 0x40;
LAB_00cda33c:
  if ((local_8 != (undefined *)0x0 && local_8 != (undefined *)0xfffffffffffffff8) &&
     (local_8 != (undefined *)0xfffffffffffffff0)) {
    FUN_00f0f6e0(local_18);
  }
  local_40 = &PTR_LAB_01395280;
  if ((local_28 != (undefined *)0x0 && local_28 != (undefined *)0xfffffffffffffff8) &&
     (local_28 != (undefined *)0xfffffffffffffff0)) {
    FUN_00f0f6e0(local_38);
  }
  if ((local_78 != (undefined *)0x0 && local_78 != (undefined *)0xfffffffffffffff8) &&
     (local_78 != (undefined *)0xfffffffffffffff0)) {
    FUN_00f0f6e0(local_88);
  }
  *param_1 = (long)ppuVar7;
  param_1[1] = lVar6;
  *(undefined1 *)(param_1 + 2) = uVar8;
  return param_1;
}

