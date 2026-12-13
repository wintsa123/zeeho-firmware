// 功能：功能未能确认；函数体调用了 FUN_00b2b05c、FUN_0090f7a8。
// rea decompile_all
// name: FUN_00912550
// address: 0x912550
// body: available
// range: 0x912550-0x9127b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00912550(undefined8 *param_1,long param_2)

{
  undefined2 uVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong unaff_x22;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  char local_38;
  undefined7 uStack_37;
  undefined8 local_30;
  byte local_28 [8];
  long local_20;
  long local_18;
  undefined4 local_10;
  undefined8 local_8;
  
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  local_38 = (char)local_10;
  local_30 = local_8;
  auVar9 = FUN_0090f7a8(param_1,**(undefined8 **)(param_2 + 0x20),
                        (*(undefined8 **)(param_2 + 0x20))[1]);
  lVar5 = *(long *)(param_2 + 0x20);
  lVar7 = *(long *)(lVar5 + 0x28);
  uVar8 = (ulong)*(uint *)(lVar5 + 0x30);
  uVar6 = *(ulong *)(lVar5 + 0x30);
  local_28[0] = *(byte *)(*(long *)(lVar7 + 0x28) + uVar8 * 0x10);
  local_20 = *(long *)(*(long *)(lVar7 + 0x28) + uVar8 * 0x10 + 8);
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),local_28[0]);
  if ((char)local_18 == '\a') {
    auVar10 = FUN_0090f7a8(param_1,lVar7,uVar6 & 0xffffffff00000000 | uVar8);
    lVar7 = auVar10._0_8_;
    uVar8 = auVar10._8_8_ & 0xffffffff;
    lVar5 = (auVar10._8_8_ & 0xffffffff) * 0x10;
    uVar6 = uVar6 & 0xffffffff00000000;
    local_28[0] = *(byte *)(*(long *)(lVar7 + 0x28) + lVar5);
    local_20 = *(long *)(*(long *)(lVar7 + 0x28) + lVar5 + 8);
  }
  uVar4 = *(undefined8 *)(param_1[1] + 0x30);
  auVar10 = FUN_0062f34c(local_28);
  if (local_38 == '\0') {
    uVar3 = FUN_00b44b50(&local_38);
  }
  else {
    uVar3 = FUN_005c80c4(&local_38);
  }
  bVar2 = FUN_005c820c(auVar10._0_8_ & 0xffffffff,uVar3);
  lVar5 = 0;
  if (bVar2 == 0) {
    auVar10 = FUN_00b45044(uVar4,auVar10._0_8_,auVar10._8_8_,uVar3);
    lVar5 = auVar10._8_8_;
    unaff_x22 = auVar10._0_8_;
    bVar2 = auVar10[0];
  }
  if ((local_28[0] != bVar2) || ((bVar2 == 0 && (local_20 != lVar5)))) {
    auVar10 = FUN_0090d79c(param_1,lVar7,uVar6 & 0xffffffff00000000 | uVar8,
                           unaff_x22 & 0xffffffffffffff00 | (ulong)bVar2,lVar5,0);
    lVar7 = auVar10._0_8_;
    uVar8 = auVar10._8_8_ & 0xffffffff;
    uVar6 = uVar6 & 0xffffffff00000000;
  }
  local_18 = *(long *)(param_2 + 0x40);
  uVar4 = param_1[1];
  uVar1 = *(undefined2 *)(param_2 + 0x18);
  if (local_18 != 0) {
    FUN_00ef4498(&local_18,local_18,2);
  }
  local_10 = *(undefined4 *)(param_2 + 0x3c);
  auVar9 = FUN_007e3d8c(uVar4,uVar1,&local_18,CONCAT71(uStack_37,local_38),local_30,auVar9._0_8_,
                        auVar9._8_8_,local_10,lVar7,uVar6 & 0xffffffff00000000 | uVar8,0);
  if (local_18 != 0) {
    FUN_00ef1b74(&local_18);
  }
  return auVar9;
}

