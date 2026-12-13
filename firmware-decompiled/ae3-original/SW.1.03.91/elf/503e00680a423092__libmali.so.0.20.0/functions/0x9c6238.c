// 功能：功能未能确认；函数体调用了 FUN_00f0e9ec、FUN_009c0b14。
// rea decompile_all
// name: FUN_009c6238
// address: 0x9c6238
// body: available
// range: 0x9c6238-0x9c66e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x009c6608) */
/* WARNING: Removing unreachable block (ram,0x009c6610) */

void FUN_009c6238(long param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  undefined **ppuVar6;
  ulong local_f0 [2];
  undefined *local_e0;
  long local_d8;
  ulong local_d0 [2];
  undefined *local_c0;
  undefined **local_b8;
  ulong local_b0 [3];
  long *local_98;
  undefined **local_90;
  ulong local_88 [3];
  long *local_70;
  undefined **local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined **local_40;
  ulong local_38 [3];
  long *local_20;
  ulong local_18 [2];
  undefined *local_8;
  
  local_b0[1] = 0;
  local_b0[2] = *(long *)(param_1 + 0x18);
  local_b0[0] = *(ulong *)(param_1 + 8) & 6;
  if ((local_b0[2] != 0 && local_b0[2] != -8) && (local_b0[2] != -0x10)) {
    FUN_00f0e9ec(local_b0,*(ulong *)(param_1 + 8) & 0xfffffffffffffff8);
  }
  plVar5 = *(long **)(param_1 + 0x20);
  local_b8 = &PTR_LAB_013a5ac0;
  local_98 = plVar5;
  cVar3 = FUN_009c0b14(plVar5,&local_b8,&local_40);
  ppuVar6 = local_40;
  if (cVar3 == '\0') {
    ppuVar6 = (undefined **)(*plVar5 + (ulong)*(uint *)(plVar5 + 2) * 0x40);
  }
  if (ppuVar6 == (undefined **)(*local_98 + (ulong)*(uint *)(local_98 + 2) * 0x40))
  goto LAB_009c6540;
  local_e0 = ppuVar6[7];
  local_f0[0] = 6;
  local_f0[1] = 0;
  if ((local_e0 != (undefined *)0x0 && local_e0 != (undefined *)0xfffffffffffffff8) &&
     (local_e0 != (undefined *)0xfffffffffffffff0)) {
    FUN_00f0e9ec(local_f0,(ulong)ppuVar6[5] & 0xfffffffffffffff8);
  }
  plVar5 = local_98;
  FUN_0066f890(ppuVar6 + 5);
  local_38[1] = 0;
  local_38[0] = 2;
  local_38[2] = 0xfffffffffffffff0;
  local_40 = &PTR_LAB_013a5ac0;
  local_20 = (long *)0x0;
  FUN_00770df4(ppuVar6 + 1,local_38);
  ppuVar6[4] = (undefined *)local_20;
  local_40 = &PTR_LAB_01395280;
  FUN_0066f890(local_38);
  plVar2 = local_98;
  *(int *)(plVar5 + 1) = (int)plVar5[1] + -1;
  *(int *)((long)plVar5 + 0xc) = *(int *)((long)plVar5 + 0xc) + 1;
  local_d0[0] = 6;
  local_d0[1] = 0;
  local_c0 = local_e0;
  local_d8 = param_2;
  if ((local_e0 != (undefined *)0x0 && local_e0 != (undefined *)0xfffffffffffffff8) &&
     (local_e0 != (undefined *)0xfffffffffffffff0)) {
    FUN_00f0e9ec(local_d0,local_f0[0] & 0xfffffffffffffff8);
  }
  local_88[0] = 2;
  local_88[1] = 0;
  local_88[2] = local_d8;
  if ((local_d8 == 0 || local_d8 == -8) || (local_d8 == -0x10)) {
    local_38[0] = 2;
    local_90 = &PTR_LAB_013a5ac0;
    local_70 = plVar2;
    local_38[1] = 0;
    local_38[2] = local_d8;
  }
  else {
    FUN_00f0ea28(local_88);
    local_70 = plVar2;
    local_90 = &PTR_LAB_013a5ac0;
    local_38[0] = local_88[0] & 6;
    local_38[1] = 0;
    local_38[2] = local_88[2];
    if ((!(local_88[2] == -8 || local_88[2] == -0x10)) && (local_88[2] != 0)) {
      FUN_00f0e9ec(local_38,local_88[0] & 0xfffffffffffffff8);
    }
  }
  local_40 = &PTR_LAB_013a5ac0;
  local_18[0] = 6;
  local_18[1] = 0;
  local_8 = local_c0;
  local_20 = local_70;
  if ((local_c0 != (undefined *)0x0 && local_c0 != (undefined *)0xfffffffffffffff8) &&
     (local_c0 != (undefined *)0xfffffffffffffff0)) {
    FUN_00f0e9ec(local_18,local_d0[0] & 0xfffffffffffffff8);
  }
  cVar3 = FUN_009c0b14(plVar2,&local_40,&local_68);
  if (cVar3 == '\0') {
    uVar1 = *(uint *)(plVar2 + 2);
    iVar4 = (int)plVar2[1] + 1;
    if ((uint)(iVar4 * 4) < uVar1 * 3) {
      ppuVar6 = local_68;
      if ((uVar1 - *(int *)((long)plVar2 + 0xc)) - iVar4 <= uVar1 >> 3) goto LAB_009c66b4;
    }
    else {
      uVar1 = uVar1 * 2;
LAB_009c66b4:
      FUN_009c6024(plVar2,uVar1);
      FUN_009c0b14(plVar2,&local_40,&local_68);
      iVar4 = (int)plVar2[1] + 1;
      ppuVar6 = local_68;
    }
    *(int *)(plVar2 + 1) = iVar4;
    local_58 = 0;
    local_60 = 2;
    local_68 = &PTR_LAB_013a5ac0;
    local_50 = 0xfffffffffffffff8;
    local_48 = 0;
    if (ppuVar6[3] != (undefined *)0xfffffffffffffff8) {
      *(int *)((long)plVar2 + 0xc) = *(int *)((long)plVar2 + 0xc) + -1;
      local_68 = &PTR_LAB_01395280;
    }
    FUN_00770df4(ppuVar6 + 1,local_38);
    ppuVar6[4] = (undefined *)local_20;
    ppuVar6[5] = (undefined *)0x6;
    ppuVar6[6] = (undefined *)0x0;
    ppuVar6[7] = local_8;
    if ((local_8 != (undefined *)0x0 && local_8 != (undefined *)0xfffffffffffffff8) &&
       (local_8 != (undefined *)0xfffffffffffffff0)) {
      FUN_00f0e9ec(ppuVar6 + 5,local_18[0] & 0xfffffffffffffff8);
    }
  }
  FUN_0066f890(local_18);
  local_40 = &PTR_LAB_01395280;
  FUN_0066f890(local_38);
  local_90 = &PTR_LAB_01395280;
  FUN_0066f890(local_88);
  FUN_0066f890(local_d0);
  FUN_0066f890(local_f0);
LAB_009c6540:
  local_b8 = &PTR_LAB_01395280;
  FUN_0066f890(local_b0);
  return;
}

