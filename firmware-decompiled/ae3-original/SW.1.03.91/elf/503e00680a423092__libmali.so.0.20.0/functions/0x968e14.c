// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00968e14
// address: 0x968e14
// body: available
// range: 0x968e14-0x968fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00968e14(undefined8 *param_1,long param_2,long *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined **local_98;
  long local_90;
  long local_88;
  undefined1 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined **local_58;
  undefined1 *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [32];
  undefined8 local_20;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined ***local_8;
  
  lVar7 = *param_3;
  uVar10 = *param_1;
  uVar8 = param_1[1];
  uVar4 = *(uint *)(lVar7 + 0x78);
  uVar2 = *(uint *)(lVar7 + 0x488);
  uVar3 = *(uint *)(lVar7 + 0x598);
  if (*(uint *)(lVar7 + 0x7c) <= uVar4) {
    FUN_00ffe354(lVar7 + 0x70,lVar7 + 0x80,0,0x20);
    uVar4 = *(uint *)(lVar7 + 0x78);
  }
  lVar5 = *(long *)(lVar7 + 0x70) + (ulong)uVar4 * 0x20;
  if (lVar5 != 0) {
    *(undefined8 *)(*(long *)(lVar7 + 0x70) + (ulong)uVar4 * 0x20) = uVar10;
    *(undefined8 *)(lVar5 + 8) = uVar8;
    *(ulong *)(lVar5 + 0x10) = (ulong)uVar2;
    *(ulong *)(lVar5 + 0x18) = (ulong)uVar3;
    uVar4 = *(uint *)(lVar7 + 0x78);
  }
  *(uint *)(lVar7 + 0x78) = uVar4 + 1;
  local_80 = *(undefined1 *)(lVar7 + 0x6a0);
  local_90 = lVar7 + 0x480;
  local_98 = &PTR_FUN_01384cc0;
  local_88 = lVar7 + 0x590;
  local_18 = FUN_00952cb0(param_2);
  plVar9 = (long *)param_1[2];
  local_18 = local_18 & 0xffff;
  local_50 = auStack_40;
  local_20 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_58 = &PTR_FUN_01384d60;
  local_8 = &local_98;
  local_44 = 2;
  local_48 = 0;
  lVar5 = *plVar9;
  FUN_00ea56c4(&local_78,*(undefined8 *)(lVar5 + 0x18),*(undefined8 *)(lVar5 + 0x20));
  if ((char)local_68 == '\0') {
    FUN_00963ec0(param_2 + 0x90,param_4,plVar9,&local_58);
  }
  else {
    puVar6 = (undefined8 *)param_1[2];
    puVar1 = puVar6 + (ulong)*(uint *)(param_1 + 3) * 4;
    for (; puVar6 != puVar1; puVar6 = puVar6 + 4) {
      local_78 = *puVar6;
      uStack_70 = puVar6[1];
      local_68 = puVar6[2];
      uStack_60 = puVar6[3];
      FUN_00963ec0(param_2 + 0x90,param_4,&local_78,&local_58);
    }
  }
  FUN_0097a164(&local_58);
  local_58 = &PTR___cxa_pure_virtual_013a52b0;
  if (local_50 != auStack_40) {
    free(local_50);
  }
  FUN_0099e0c0(lVar7);
  return;
}

