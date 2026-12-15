// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: FUN_0091663c
// address: 0x91663c
// body: available
// range: 0x91663c-0x9169d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0091663c(long param_1,long param_2,int param_3,ulong param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  ulong in_x12;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [12];
  undefined8 *local_c0;
  long local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  long local_50;
  ulong local_48;
  long local_40;
  ulong local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulong local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  lVar7 = *(long *)(param_2 + 0x20);
  uVar8 = *(undefined8 *)(lVar7 + 200);
  uVar17 = *(ulong *)(lVar7 + 0x30);
  lVar15 = *(long *)(lVar7 + 0x28);
  uVar12 = (ulong)*(uint *)(lVar7 + 0x30);
  uVar19 = *(ulong *)(lVar7 + 0x58);
  lVar14 = *(long *)(lVar7 + 0x50);
  uVar16 = (ulong)*(uint *)(lVar7 + 0x58);
  uVar18 = *(ulong *)(lVar7 + 0xa8);
  lVar11 = *(long *)(lVar7 + 0xa0);
  uVar1 = *(uint *)(lVar7 + 0xa8);
  uVar2 = *(undefined4 *)(lVar7 + 0xd0);
  if (param_3 == 1) {
    uVar17 = uVar17 & 0xffffffff00000000 | uVar12;
    auVar20 = FUN_0090f7a8(param_1,lVar15,uVar17);
    lVar15 = auVar20._0_8_;
    lVar7 = (auVar20._8_8_ & 0xffffffff) * 0x10;
    uVar12 = auVar20._8_8_ & 0xffffffff;
    local_58 = *(undefined8 *)(*(long *)(lVar15 + 0x28) + lVar7 + 8);
    local_60 = CONCAT71(local_60._1_7_,*(undefined1 *)(*(long *)(lVar15 + 0x28) + lVar7));
    uVar5 = FUN_0062f3e0(&local_60);
    local_68 = *(undefined8 *)(*(long *)(lVar11 + 0x28) + (ulong)uVar1 * 0x10 + 8);
    local_70 = CONCAT71(local_70._1_7_,
                        *(undefined1 *)(*(long *)(lVar11 + 0x28) + (ulong)uVar1 * 0x10));
    uVar13 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x30);
    auVar20 = FUN_0062f34c(&local_70);
    bVar4 = FUN_005c820c(auVar20._0_8_ & 0xffffffff,uVar5);
    uVar9 = 0;
    if (bVar4 == 0) {
      auVar20 = FUN_00b45044(uVar13,auVar20._0_8_,auVar20._8_8_,uVar5,0);
      uVar9 = auVar20._8_8_;
      param_4 = auVar20._0_8_;
      bVar4 = auVar20[0];
    }
    uVar18 = uVar18 & 0xffffffff00000000 | (ulong)uVar1;
    auVar21 = FUN_0090d79c(param_1,lVar11,uVar18,param_4 & 0xffffffffffffff00 | (ulong)bVar4,uVar9,0
                          );
    uVar9 = auVar21._0_8_;
    local_58 = *(undefined8 *)(*(long *)(lVar14 + 0x28) + uVar16 * 0x10 + 8);
    local_60 = CONCAT71(local_60._1_7_,*(undefined1 *)(*(long *)(lVar14 + 0x28) + uVar16 * 0x10));
    uVar13 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x30);
    auVar20 = FUN_0062f34c(&local_60);
    bVar4 = FUN_005c820c(auVar20._0_8_ & 0xffffffff,uVar5);
    uVar10 = 0;
    if (bVar4 == 0) {
      auVar20 = FUN_00b45044(uVar13,auVar20._0_8_,auVar20._8_8_,uVar5,0);
      uVar10 = auVar20._8_8_;
      in_x12 = auVar20._0_8_;
      bVar4 = auVar20[0];
    }
    uVar19 = uVar19 & 0xffffffff00000000 | uVar16;
    auVar20 = FUN_0090d79c(param_1,lVar14,uVar19,in_x12 & 0xffffffffffffff00 | (ulong)bVar4,uVar10,1
                          );
    lVar14 = auVar20._0_8_;
    uVar16 = auVar20._8_8_ & 0xffffffff;
    local_18 = (ulong)auVar21._8_4_;
  }
  else {
    uVar18 = uVar18 & 0xffffffff00000000 | (ulong)uVar1;
    auVar20 = FUN_0090f7a8(param_1,lVar11,uVar18);
    uVar9 = auVar20._0_8_;
    local_18 = auVar20._8_8_ & 0xffffffff;
  }
  local_c0 = &local_60;
  puVar6 = *(undefined8 **)(param_2 + 0x20);
  local_48 = uVar17 & 0xffffffff00000000 | uVar12;
  local_38 = uVar19 & 0xffffffff00000000 | uVar16;
  uVar13 = *(undefined8 *)(param_1 + 8);
  local_18 = uVar18 & 0xffffffff00000000 | local_18;
  local_60 = *puVar6;
  local_58 = puVar6[1];
  local_30 = puVar6[0xf];
  uStack_28 = puVar6[0x10];
  local_50 = lVar15;
  local_40 = lVar14;
  local_20 = uVar9;
  local_10 = uVar8;
  local_8 = uVar2;
  auVar20 = FUN_007d7430(uVar13,1,0);
  local_70 = *(long *)(param_2 + 0x40);
  uVar3 = *(undefined1 *)(param_2 + 0x50);
  uVar8 = *(undefined8 *)(param_2 + 0x58);
  if (local_70 != 0) {
    FUN_00ef4498(&local_70,local_70,2);
  }
  local_68 = CONCAT44(local_68._4_4_,*(undefined4 *)(param_2 + 0x3c));
  auVar20 = FUN_007d3b64(uVar13,auVar20._0_8_,auVar20._8_8_,uVar3,uVar8,&local_70,local_c0,6,
                         *(undefined8 *)(param_2 + 0x60));
  if (local_70 != 0) {
    FUN_00ef1b74(&local_70);
  }
  return auVar20;
}

