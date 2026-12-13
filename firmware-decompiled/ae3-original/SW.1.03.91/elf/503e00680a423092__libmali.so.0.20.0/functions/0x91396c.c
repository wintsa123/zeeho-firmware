// 功能：功能未能确认；函数体调用了 FUN_00b2b05c、FUN_0090f7a8。
// rea decompile_all
// name: FUN_0091396c
// address: 0x91396c
// body: available
// range: 0x91396c-0x913cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0091396c(undefined8 *param_1,long param_2)

{
  uint uVar1;
  undefined4 uVar2;
  byte bVar3;
  char cVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong *puVar11;
  undefined8 uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong unaff_x27;
  ulong unaff_x28;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined4 local_b0;
  undefined8 local_98;
  char local_90;
  undefined7 uStack_8f;
  undefined8 local_88;
  undefined1 local_80 [8];
  undefined8 local_78;
  long local_70;
  undefined4 local_68;
  ulong local_60;
  ulong local_58;
  undefined1 local_50 [16];
  undefined8 local_40;
  ulong local_38;
  ulong local_30;
  ulong uStack_28;
  undefined8 local_20;
  ulong local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  FUN_00b2b05c(&local_60,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  lVar7 = *(long *)(param_2 + 0x20);
  local_88 = local_50._0_8_;
  lVar14 = *(long *)(lVar7 + 0x50);
  uVar1 = *(uint *)(lVar7 + 0x58);
  uVar13 = *(ulong *)(lVar7 + 0x58);
  lVar8 = *(long *)(lVar14 + 0x28);
  lVar6 = (ulong)uVar1 * 0x10;
  local_90 = (char)local_58;
  local_80[0] = *(undefined1 *)(lVar8 + lVar6);
  local_78 = *(undefined8 *)(lVar8 + lVar6 + 8);
  auVar16 = FUN_0090f7a8(param_1,*(undefined8 *)(lVar7 + 0x28),*(undefined8 *)(lVar7 + 0x30));
  uVar10 = *(undefined8 *)(*(long *)(param_2 + 0x20) + 200);
  uVar2 = *(undefined4 *)(*(long *)(param_2 + 0x20) + 0xd0);
  if (local_90 == '\0') {
    local_b0 = FUN_00b44b50();
  }
  else {
    local_b0 = FUN_005c80c4(&local_90);
  }
  local_70 = *(long *)(param_2 + 0x40);
  if (local_70 != 0) {
    FUN_00ef4498(&local_70,local_70,2);
  }
  local_68 = *(undefined4 *)(param_2 + 0x3c);
  uVar9 = *(undefined8 *)(param_1[1] + 0x30);
  auVar17 = FUN_0062f34c(local_80);
  if (local_90 == '\0') {
    uVar5 = FUN_00b44b50(&local_90);
  }
  else {
    uVar5 = FUN_005c80c4(&local_90);
  }
  bVar3 = FUN_005c820c(auVar17._0_8_ & 0xff,uVar5);
  uVar12 = 0;
  if (bVar3 == 0) {
    auVar17 = FUN_00b45044(uVar9,auVar17._0_8_,auVar17._8_8_,uVar5,0);
    uVar12 = auVar17._8_8_;
    unaff_x28 = auVar17._0_8_;
    bVar3 = auVar17[0];
  }
  auVar17 = FUN_0090d79c(param_1,lVar14,uVar13 & 0xffffffff00000000 | (ulong)uVar1,
                         unaff_x28 & 0xffffffffffffff00 | (ulong)bVar3,uVar12,1);
  lVar6 = *(long *)(param_2 + 0x20);
  lVar8 = *(long *)(lVar6 + 0xa0);
  uVar1 = *(uint *)(lVar6 + 0xa8);
  uVar15 = *(ulong *)(lVar6 + 0xa8);
  uVar9 = *(undefined8 *)(param_1[1] + 0x30);
  lVar7 = *(long *)(lVar8 + 0x28);
  lVar6 = (ulong)uVar1 * 0x10;
  cVar4 = *(char *)(lVar7 + lVar6);
  local_58 = *(undefined8 *)(lVar7 + lVar6 + 8);
  local_60 = CONCAT71(local_60._1_7_,cVar4);
  if (cVar4 == '\0') {
    cVar4 = FUN_00b44b3c(&local_60);
    if (cVar4 != '\0') goto LAB_00913ca8;
  }
  else if ((byte)(cVar4 - 0xeU) < 0x69) {
LAB_00913ca8:
    auVar18 = FUN_0062f34c(&local_60);
    goto LAB_00913b40;
  }
  auVar18._8_8_ = local_58;
  auVar18._0_8_ = local_60;
LAB_00913b40:
  local_98 = auVar18._8_8_;
  bVar3 = FUN_005c820c(auVar18._0_8_ & 0xff,local_b0);
  uVar12 = 0;
  if (bVar3 == 0) {
    auVar18 = FUN_00b45044(uVar9,auVar18._0_8_ & 0xff,local_98,local_b0,0);
    uVar12 = auVar18._8_8_;
    unaff_x27 = auVar18._0_8_;
    bVar3 = auVar18[0];
  }
  auVar18 = FUN_0090d79c(param_1,lVar8,uVar15 & 0xffffffff00000000 | (ulong)uVar1,
                         unaff_x27 & 0xffffffffffffff00 | (ulong)bVar3,uVar12,0);
  local_20 = auVar18._0_8_;
  uVar9 = param_1[1];
  puVar11 = *(ulong **)(param_2 + 0x20);
  local_18 = uVar15 & 0xffffffff00000000 | auVar18._8_8_ & 0xffffffff;
  local_60 = *puVar11;
  local_58 = puVar11[1];
  local_30 = puVar11[0xf];
  uStack_28 = puVar11[0x10];
  local_40 = auVar17._0_8_;
  local_38 = uVar13 & 0xffffffff00000000 | auVar17._8_8_ & 0xffffffff;
  local_10 = uVar10;
  local_8 = uVar2;
  local_50 = auVar16;
  auVar16 = FUN_007d44b0(uVar9,CONCAT71(uStack_8f,local_90),local_88,1,0);
  auVar16 = FUN_007d3950(uVar9,auVar16._0_8_,auVar16._8_8_,*(undefined1 *)(param_2 + 0x50),
                         *(undefined8 *)(param_2 + 0x58),&local_70,&local_60,6,
                         *(undefined8 *)(param_2 + 0x60));
  FUN_008f5d78(param_1,param_2,1,auVar16._0_8_,1);
  if (local_70 != 0) {
    FUN_00ef1b74(&local_70);
  }
  return auVar16;
}

