// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: FUN_00916170
// address: 0x916170
// body: available
// range: 0x916170-0x9164eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00916170(undefined8 *param_1,long param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong unaff_x25;
  ulong unaff_x26;
  ulong uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 local_48;
  undefined7 uStack_47;
  undefined8 local_40;
  long local_38;
  undefined4 local_30;
  char local_28;
  undefined7 uStack_27;
  undefined8 local_20;
  char local_18 [8];
  undefined8 local_10;
  undefined8 local_8;
  
  lVar4 = *(long *)(param_2 + 0x20);
  local_38 = *(long *)(param_2 + 0x40);
  lVar10 = *(long *)(lVar4 + 0x78);
  uVar11 = (ulong)*(uint *)(lVar4 + 0x80);
  uVar12 = *(ulong *)(lVar4 + 0x80);
  uVar9 = *(ulong *)(lVar4 + 0x30);
  lVar8 = *(long *)(lVar4 + 0x28);
  uVar1 = *(uint *)(lVar4 + 0x30);
  local_48 = *(undefined1 *)(*(long *)(lVar10 + 0x28) + uVar11 * 0x10);
  local_40 = *(undefined8 *)(*(long *)(lVar10 + 0x28) + uVar11 * 0x10 + 8);
  if (local_38 != 0) {
    FUN_00ef4498(&local_38,local_38,2);
  }
  local_30 = *(undefined4 *)(param_2 + 0x3c);
  if (param_3 == 1) {
    uVar9 = uVar9 & 0xffffffff00000000;
    auVar14 = FUN_0090f7a8(param_1,lVar8,uVar9 | uVar1);
    lVar4 = (auVar14._8_8_ & 0xffffffff) * 0x10;
    lVar8 = *(long *)(auVar14._0_8_ + 0x28);
    local_18[0] = *(char *)(lVar8 + lVar4);
    local_10 = *(undefined8 *)(lVar8 + lVar4 + 8);
    uVar5 = *(undefined8 *)(param_1[1] + 0x30);
    auVar13 = FUN_0062f34c(&local_48);
    if (local_18[0] == '\0') {
      uVar3 = FUN_00b44b50(local_18);
    }
    else {
      uVar3 = FUN_005c80c4(local_18);
    }
    bVar2 = FUN_005c820c(auVar13._0_8_ & 0xffffffff,uVar3);
    uVar7 = 0;
    if (bVar2 == 0) {
      auVar13 = FUN_00b45044(uVar5,auVar13._0_8_,auVar13._8_8_,uVar3,0);
      uVar7 = auVar13._8_8_;
      unaff_x26 = auVar13._0_8_;
      bVar2 = auVar13[0];
    }
    uVar11 = uVar12 & 0xffffffff00000000 | uVar11;
    auVar13 = FUN_0090d79c(param_1,lVar10,uVar11,unaff_x26 & 0xffffffffffffff00 | (ulong)bVar2,uVar7
                           ,1);
  }
  else {
    FUN_00b2b05c(local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),CONCAT71(uStack_47,local_48),
                 local_40);
    local_20 = local_8;
    local_28 = (char)local_10;
    auVar13 = FUN_0090d79c(param_1,lVar10,uVar12 & 0xffffffff00000000 | uVar11,
                           CONCAT71(uStack_27,(char)local_10),local_8,1);
    uVar11 = uVar12 & 0xffffffff00000000;
    local_18[0] = *(char *)(*(long *)(lVar8 + 0x28) + (ulong)uVar1 * 0x10);
    local_10 = *(undefined8 *)(*(long *)(lVar8 + 0x28) + (ulong)uVar1 * 0x10 + 8);
    uVar5 = *(undefined8 *)(param_1[1] + 0x30);
    auVar14 = FUN_0062f34c(local_18);
    if (local_28 == '\0') {
      uVar3 = FUN_00b44b50(&local_28);
    }
    else {
      uVar3 = FUN_005c80c4(&local_28);
    }
    bVar2 = FUN_005c820c(auVar14._0_8_ & 0xffffffff,uVar3);
    uVar7 = 0;
    if (bVar2 == 0) {
      auVar14 = FUN_00b45044(uVar5,auVar14._0_8_,auVar14._8_8_,uVar3,0);
      uVar7 = auVar14._8_8_;
      unaff_x25 = auVar14._0_8_;
      bVar2 = auVar14[0];
    }
    uVar9 = uVar9 & 0xffffffff00000000 | (ulong)uVar1;
    auVar14 = FUN_0090d79c(param_1,lVar8,uVar9,unaff_x25 & 0xffffffffffffff00 | (ulong)bVar2,uVar7,0
                          );
  }
  puVar6 = *(undefined8 **)(param_2 + 0x20);
  auVar14 = FUN_007d3668(param_1[1],*puVar6,puVar6[1],&local_38,auVar14._0_8_,
                         uVar9 & 0xffffffff00000000 | auVar14._8_8_ & 0xffffffff,puVar6[10],
                         puVar6[0xb],auVar13._0_8_,
                         uVar11 & 0xffffffff00000000 | auVar13._8_8_ & 0xffffffff,
                         *(undefined1 *)(param_2 + 0x50),*(undefined8 *)(param_2 + 0x58),
                         *(undefined8 *)(param_2 + 0x60),0,*(byte *)(param_2 + 0x1b) >> 3 & 1);
  if (local_38 != 0) {
    FUN_00ef1b74(&local_38);
  }
  return auVar14;
}

