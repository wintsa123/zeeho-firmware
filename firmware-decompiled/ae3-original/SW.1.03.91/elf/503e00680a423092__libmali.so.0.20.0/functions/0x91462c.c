// 功能：功能未能确认；函数体调用了 FUN_00b2b05c、FUN_00b44b50。
// rea decompile_all
// name: FUN_0091462c
// address: 0x91462c
// body: available
// range: 0x91462c-0x914907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0091462c(undefined8 *param_1,long param_2)

{
  undefined2 uVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  char local_38;
  undefined7 uStack_37;
  undefined8 local_30;
  char local_28 [8];
  undefined8 local_20;
  long local_18;
  undefined4 local_10;
  undefined8 local_8;
  
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  local_38 = (char)local_10;
  local_30 = local_8;
  if ((char)local_10 == '\0') {
    uVar3 = FUN_00b44b50(&local_38);
  }
  else {
    uVar3 = FUN_005c80c4(&local_38);
  }
  plVar5 = *(long **)(param_2 + 0x20);
  lVar7 = *plVar5;
  uVar8 = (ulong)*(uint *)(plVar5 + 1);
  uVar9 = plVar5[1];
  local_28[0] = *(char *)(*(long *)(lVar7 + 0x28) + uVar8 * 0x10);
  local_20 = *(undefined8 *)(*(long *)(lVar7 + 0x28) + uVar8 * 0x10 + 8);
  if (local_28[0] == '\0') {
    cVar2 = FUN_00b44b3c(local_28);
  }
  else {
    cVar2 = (byte)(local_28[0] - 0xeU) < 0x69;
  }
  if (cVar2 == '\0') goto LAB_009147d4;
  auVar10 = FUN_00913cd4(param_1,param_2);
  if (auVar10._0_8_ != 0) {
    return auVar10;
  }
  auVar10 = FUN_0062f34c(local_28);
  auVar10 = FUN_00901bb4(*(undefined8 *)(param_1[1] + 0x30),auVar10._0_8_,auVar10._8_8_,uVar3);
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),local_28[0],local_20);
  if ((char)local_18 == '\a') {
    auVar11 = FUN_0090f7a8(param_1,lVar7,uVar9 & 0xffffffff00000000 | uVar8);
    lVar7 = auVar11._0_8_;
    uVar8 = auVar11._8_8_ & 0xffffffff;
    uVar9 = uVar9 & 0xffffffff00000000;
  }
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),local_28[0],local_20);
  if ((char)local_18 == '\x06') {
    auVar10 = FUN_00907934(param_1,param_2,0);
    auVar10 = FUN_0090d79c(param_1,auVar10._0_8_,auVar10._8_8_,CONCAT71(uStack_37,local_38),local_30
                           ,0);
    return auVar10;
  }
  uVar4 = (uint)*(byte *)(*(long *)(lVar7 + 0x28) + uVar8 * 0x10);
  if (uVar4 == (auVar10._0_4_ & 0xff)) {
    if (uVar4 == 0) {
      if (auVar10._8_8_ == *(long *)(*(long *)(lVar7 + 0x28) + uVar8 * 0x10 + 8)) {
        plVar5 = *(long **)(param_2 + 0x20);
        goto LAB_009147d4;
      }
      goto LAB_009147a4;
    }
  }
  else {
LAB_009147a4:
    auVar10 = FUN_0090d79c(param_1,lVar7,uVar9 & 0xffffffff00000000 | uVar8,auVar10._0_8_,
                           auVar10._8_8_,0);
    lVar7 = auVar10._0_8_;
    uVar8 = auVar10._8_8_ & 0xffffffff;
    uVar9 = uVar9 & 0xffffffff00000000;
  }
  plVar5 = *(long **)(param_2 + 0x20);
LAB_009147d4:
  auVar10 = FUN_0090f7a8(param_1,plVar5[5],plVar5[6]);
  auVar11 = FUN_0090f7a8(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x50),
                         *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x58));
  local_18 = *(long *)(param_2 + 0x40);
  uVar6 = param_1[1];
  uVar1 = *(undefined2 *)(param_2 + 0x18);
  if (local_18 != 0) {
    FUN_00ef4498(&local_18,local_18,2);
  }
  local_10 = *(undefined4 *)(param_2 + 0x3c);
  auVar10 = FUN_007e15d4(uVar6,uVar1,&local_18,CONCAT71(uStack_37,local_38),local_30,lVar7,
                         uVar9 & 0xffffffff00000000 | uVar8,local_10,auVar10,auVar11,0);
  if (local_18 != 0) {
    FUN_00ef1b74(&local_18);
  }
  return auVar10;
}

