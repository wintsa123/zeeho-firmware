// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00639000
// address: 0x639000
// body: available
// range: 0x639000-0x63925b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00639000(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  uint uVar5;
  ulong unaff_x26;
  ulong unaff_x27;
  undefined1 auVar6 [16];
  undefined1 auVar7 [12];
  long local_80;
  undefined4 local_78;
  undefined1 local_70 [12];
  undefined4 uStack_64;
  undefined8 *local_60;
  uint local_58;
  uint local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_80 = *(long *)(param_2 + 0x40);
  if (local_80 != 0) {
    FUN_00ef4498(&local_80,local_80,2);
  }
  auVar7._8_4_ = local_70._8_4_;
  auVar7._0_8_ = local_70._0_8_;
  lVar2 = *(long *)(param_2 + 0x20);
  local_58 = 1;
  local_78 = *(undefined4 *)(param_2 + 0x3c);
  local_60 = &local_50;
  local_50 = *(undefined8 *)(lVar2 + 0x28);
  uStack_48 = *(undefined8 *)(lVar2 + 0x30);
  lVar2 = *(long *)(*(long *)(lVar2 + 0x50) + 0x50);
  local_54 = 5;
  if (*(uint *)(lVar2 + 0x20) < 0x41) {
    uVar4 = *(ulong *)(lVar2 + 0x18) >> 3 & 0x1fffffff;
    uVar5 = (uint)uVar4 + 2;
    if (uVar5 <= (uint)uVar4) goto LAB_00639190;
  }
  else {
    uVar4 = **(ulong **)(lVar2 + 0x18) >> 3 & 0x1fffffff;
    uVar5 = (uint)uVar4 + 2;
    local_70 = auVar7;
    if (uVar5 <= (uint)uVar4) goto LAB_00639190;
  }
  local_70 = auVar7;
  do {
    uVar3 = FUN_006ccf80();
    unaff_x27 = unaff_x27 & 0xffffffffffffff00 | 0x5a;
    unaff_x26 = unaff_x26 & 0xffffffffffffff00 | 0x5a;
    uVar3 = FUN_0062c7fc(uVar3,uVar4,param_4,1);
    auVar7 = FUN_00636b64(param_1,uVar3,unaff_x27,0,param_4,1);
    local_70 = auVar7;
    if (local_54 <= local_58) {
      FUN_00ffe354(&local_60,&local_50,0,0x10);
    }
    local_60[(ulong)local_58 * 2] = local_70._0_8_;
    (local_60 + (ulong)local_58 * 2)[1] = CONCAT44(uStack_64,local_70._8_4_);
    local_58 = local_58 + 1;
    uVar3 = FUN_006ccf80();
    uVar1 = (int)uVar4 + 1;
    uVar3 = FUN_0062c7fc(uVar3,uVar4,param_4,0);
    auVar7 = FUN_00636b64(param_1,uVar3,unaff_x26,0,param_4,2);
    local_70 = auVar7;
    if (local_54 <= local_58) {
      FUN_00ffe354(&local_60,&local_50,0,0x10);
    }
    local_60[(ulong)local_58 * 2] = local_70._0_8_;
    (local_60 + (ulong)local_58 * 2)[1] = CONCAT44(uStack_64,local_70._8_4_);
    local_58 = local_58 + 1;
    uVar4 = (ulong)uVar1;
  } while (uVar1 != uVar5);
LAB_00639190:
  auVar6 = FUN_007e1d48(param_4,0x14b,&local_80,0x5c,0,local_60,local_58,0);
  if (local_60 != &local_50) {
    free(local_60);
  }
  if (local_80 != 0) {
    FUN_00ef1b74(&local_80);
  }
  return auVar6;
}

