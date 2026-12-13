// 功能：功能未能确认；函数体调用了 FUN_00b2b05c、FUN_00b44b50。
// rea decompile_all
// name: FUN_00914cdc
// address: 0x914cdc
// body: available
// range: 0x914cdc-0x914eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00914cdc(undefined8 *param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  char cVar3;
  undefined4 uVar4;
  long *plVar5;
  long lVar6;
  undefined8 in_x7;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  char local_38;
  undefined7 uStack_37;
  undefined8 local_30;
  undefined1 local_28 [8];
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
    uVar4 = FUN_00b44b50(&local_38);
  }
  else {
    uVar4 = FUN_005c80c4(&local_38);
  }
  plVar5 = *(long **)(param_2 + 0x20);
  lVar8 = *plVar5;
  uVar1 = *(uint *)(plVar5 + 1);
  uVar9 = *(undefined8 *)(param_1[1] + 0x30);
  lVar6 = *(long *)(lVar8 + 0x28);
  uVar7 = plVar5[1];
  lVar2 = (ulong)uVar1 * 0x10;
  local_28[0] = *(undefined1 *)(lVar6 + lVar2);
  local_20 = *(undefined8 *)(lVar6 + lVar2 + 8);
  auVar10 = FUN_0062f34c(local_28);
  cVar3 = FUN_005c820c(auVar10._0_8_ & 0xffffffff,uVar4);
  if (cVar3 == '\0') {
    FUN_00b45044(uVar9,auVar10._0_8_,auVar10._8_8_,uVar4);
  }
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),local_28[0],local_20);
  if ((char)local_18 == '\x06') {
    auVar10 = FUN_0090ab80(param_1,param_2);
    auVar10 = FUN_0090d79c(param_1,auVar10._0_8_,auVar10._8_8_,CONCAT71(uStack_37,local_38),local_30
                           ,0);
  }
  else {
    auVar10 = FUN_0090f7a8(param_1,lVar8,uVar7 & 0xffffffff00000000 | (ulong)uVar1);
    auVar11 = FUN_0090f7a8(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30));
    local_18 = *(long *)(param_2 + 0x40);
    uVar9 = param_1[1];
    if (local_18 != 0) {
      FUN_00ef4498(&local_18,local_18,2);
    }
    local_10 = *(undefined4 *)(param_2 + 0x3c);
    auVar10 = FUN_007e15d4(uVar9,0x97,&local_18,CONCAT71(uStack_37,local_38),local_30,auVar10._0_8_,
                           uVar7 & 0xffffffff00000000 | auVar10._8_8_ & 0xffffffff,in_x7,auVar11,
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x50),
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x58),0);
    if (local_18 != 0) {
      FUN_00ef1b74(&local_18);
    }
  }
  return auVar10;
}

