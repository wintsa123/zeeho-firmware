// 功能：功能未能确认；函数体调用了 FUN_00b2b05c、FUN_0090f7a8。
// rea decompile_all
// name: FUN_00913748
// address: 0x913748
// body: available
// range: 0x913748-0x91396b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00913748(undefined8 *param_1,long param_2)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  byte bVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  ulong unaff_x27;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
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
  lVar6 = *(long *)(param_2 + 0x20);
  local_30 = local_8;
  lVar12 = *(long *)(lVar6 + 0x50);
  uVar1 = *(uint *)(lVar6 + 0x58);
  uVar11 = *(ulong *)(lVar6 + 0x58);
  lVar7 = *(long *)(lVar12 + 0x28);
  lVar3 = (ulong)uVar1 * 0x10;
  local_38 = (char)local_10;
  local_28[0] = *(undefined1 *)(lVar7 + lVar3);
  local_20 = *(undefined8 *)(lVar7 + lVar3 + 8);
  auVar13 = FUN_0090f7a8(param_1,*(undefined8 *)(lVar6 + 0x78),*(undefined8 *)(lVar6 + 0x80));
  bVar2 = *(byte *)(param_2 + 0x1b);
  local_18 = *(long *)(param_2 + 0x40);
  if (local_18 != 0) {
    FUN_00ef4498(&local_18,local_18,2);
  }
  local_10 = *(undefined4 *)(param_2 + 0x3c);
  uVar8 = *(undefined8 *)(param_1[1] + 0x30);
  auVar14 = FUN_0062f34c(local_28);
  if (local_38 == '\0') {
    uVar5 = FUN_00b44b50(&local_38);
  }
  else {
    uVar5 = FUN_005c80c4(&local_38);
  }
  bVar4 = FUN_005c820c(auVar14._0_8_ & 0xffffffff,uVar5);
  uVar10 = 0;
  if (bVar4 == 0) {
    auVar14 = FUN_00b45044(uVar8,auVar14._0_8_,auVar14._8_8_,uVar5,0);
    uVar10 = auVar14._8_8_;
    unaff_x27 = auVar14._0_8_;
    bVar4 = auVar14[0];
  }
  auVar14 = FUN_0090d79c(param_1,lVar12,uVar11 & 0xffffffff00000000 | (ulong)uVar1,
                         unaff_x27 & 0xffffffffffffff00 | (ulong)bVar4,uVar10,1);
  puVar9 = *(undefined8 **)(param_2 + 0x20);
  auVar13 = FUN_007d4b9c(param_1[1],CONCAT71(uStack_37,local_38),local_30,&local_18,*puVar9,
                         puVar9[1],puVar9[5],puVar9[6],auVar14._0_8_,
                         uVar11 & 0xffffffff00000000 | auVar14._8_8_ & 0xffffffff,auVar13,
                         *(undefined1 *)(param_2 + 0x50),*(undefined8 *)(param_2 + 0x58),
                         *(undefined8 *)(param_2 + 0x60),bVar2 >> 2 & 3,
                         *(byte *)(param_2 + 0x1b) >> 4 & 1);
  FUN_008f5d78(param_1,param_2,1,auVar13._0_8_);
  if (local_18 != 0) {
    FUN_00ef1b74(&local_18);
  }
  return auVar13;
}

