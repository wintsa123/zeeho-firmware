// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_007c9440。
// rea decompile_all
// name: FUN_00906dfc
// address: 0x906dfc
// body: available
// range: 0x906dfc-0x90716f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00906dfc(undefined8 *param_1,long param_2,undefined1 (*param_3) [12],
                 undefined1 (*param_4) [12])

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 in_x7;
  long *plVar7;
  undefined8 uVar8;
  undefined1 auVar9 [12];
  long local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  ulong local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  ulong local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  long local_60;
  undefined4 local_58;
  ulong local_50;
  undefined8 local_48;
  ulong local_40;
  undefined8 local_38;
  long local_30;
  undefined8 local_28;
  char local_20;
  undefined7 uStack_1f;
  undefined4 uStack_18;
  undefined4 uStack_14;
  ulong local_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_b0 = *(long *)(param_2 + 0x40);
  if (local_b0 != 0) {
    FUN_00ef4498(&local_b0,local_b0,2);
  }
  local_a8 = *(undefined4 *)(param_2 + 0x3c);
  local_28 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  local_30 = CONCAT71(local_30._1_7_,**(undefined1 **)(param_2 + 0x28));
  FUN_007c9440(&local_20,param_1[1],&local_30);
  uVar4 = local_10;
  local_98 = 0;
  local_88 = 0;
  local_78 = 0;
  local_68 = 0;
  local_a0 = 0;
  local_90 = 0;
  local_80 = 0;
  local_70 = 0;
  lVar5 = (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10;
  uVar2 = CONCAT44(uStack_14,uStack_18);
  uVar1 = CONCAT71(uStack_1f,local_20);
  lVar6 = *(long *)(**(long **)(param_2 + 0x20) + 0x28);
  uVar3 = CONCAT44(uStack_4,uStack_8);
  FUN_00b2b05c(&local_20,*param_1,*(undefined8 *)(param_1[1] + 0x30),*(undefined1 *)(lVar6 + lVar5),
               *(undefined8 *)(lVar6 + lVar5 + 8));
  if (local_20 == '\x06') {
    FUN_008f88a8(param_1,**(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],
                 &local_a0,&local_90);
  }
  else {
    local_60 = *(long *)(param_2 + 0x40);
    uVar8 = param_1[1];
    plVar7 = *(long **)(param_2 + 0x20);
    if (local_60 != 0) {
      FUN_00ef4498(&local_60,local_60,2);
    }
    local_58 = *(undefined4 *)(param_2 + 0x3c);
    local_48 = 0;
    local_38 = 0;
    local_50 = local_50 & 0xffffffffffffff00;
    local_40 = local_40 & 0xffffffffffffff00;
    local_28 = *(undefined8 *)(*(long *)(*plVar7 + 0x28) + (ulong)*(uint *)(plVar7 + 1) * 0x10 + 8);
    local_30 = CONCAT71(local_30._1_7_,
                        *(undefined1 *)
                         (*(long *)(*plVar7 + 0x28) + (ulong)*(uint *)(plVar7 + 1) * 0x10));
    FUN_007c9440(&local_20,uVar8,&local_30);
    local_40 = local_10;
    FUN_007e68d4(&local_20,uVar8,plVar7,&local_60);
    if (local_60 != 0) {
      FUN_00ef1b74(&local_60);
    }
    local_a0 = CONCAT71(uStack_1f,local_20);
    local_98 = uStack_18;
    local_90 = local_10;
    local_88 = uStack_8;
  }
  lVar6 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x28) + 0x28);
  lVar5 = (ulong)*(uint *)(*(long *)(param_2 + 0x20) + 0x30) * 0x10;
  FUN_00b2b05c(&local_20,*param_1,*(undefined8 *)(param_1[1] + 0x30),*(undefined1 *)(lVar6 + lVar5),
               *(undefined8 *)(lVar6 + lVar5 + 8));
  if (local_20 == '\x06') {
    FUN_008f88a8(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                 *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),&local_80,&local_70);
  }
  else {
    local_30 = *(long *)(param_2 + 0x40);
    lVar5 = *(long *)(param_2 + 0x20);
    uVar8 = param_1[1];
    if (local_30 != 0) {
      FUN_00ef4498(&local_30,local_30,2);
    }
    local_28 = CONCAT44(local_28._4_4_,*(undefined4 *)(param_2 + 0x3c));
    FUN_008758bc(&local_20,uVar8,lVar5 + 0x28,&local_30);
    if (local_30 != 0) {
      FUN_00ef1b74(&local_30);
    }
    local_80 = CONCAT71(uStack_1f,local_20);
    local_78 = uStack_18;
    local_70 = local_10;
    local_68 = uStack_8;
  }
  auVar9 = FUN_007e15d4(param_1[1],*(undefined2 *)(param_2 + 0x18),&local_b0,uVar1,uVar2,local_a0,
                        CONCAT44(uStack_94,local_98),in_x7,local_80,CONCAT44(uStack_74,local_78),
                        *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x50),
                        *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x58),0);
  *param_3 = auVar9;
  auVar9 = FUN_007e15d4(param_1[1],*(undefined2 *)(param_2 + 0x18),&local_b0,uVar4,uVar3,local_90,
                        CONCAT44(uStack_84,local_88),in_x7,local_70,CONCAT44(uStack_64,local_68),
                        *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x50),
                        *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x58),0);
  *param_4 = auVar9;
  if (local_b0 != 0) {
    FUN_00ef1b74(&local_b0);
  }
  return;
}

