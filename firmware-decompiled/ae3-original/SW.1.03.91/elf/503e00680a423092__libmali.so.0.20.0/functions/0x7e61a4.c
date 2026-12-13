// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_007e61a4
// address: 0x7e61a4
// body: available
// range: 0x7e61a4-0x7e683f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_007e61a4(long param_1,ulong param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
            long ***param_6,long ***param_7)

{
  undefined8 ***pppuVar1;
  ushort uVar2;
  short sVar3;
  undefined2 uVar4;
  undefined8 uVar5;
  undefined8 ****ppppuVar6;
  char cVar7;
  uint uVar9;
  char cVar8;
  undefined8 uVar10;
  char *pcVar11;
  undefined8 ****ppppuVar12;
  ulong uVar13;
  undefined8 uVar14;
  code *pcVar15;
  undefined1 *puVar16;
  long ***ppplVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [12];
  ulong local_140;
  ulong local_138;
  uint local_130;
  undefined8 local_120;
  undefined8 uStack_118;
  uint local_100;
  uint local_f0;
  uint local_e0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined8 ****local_50;
  uint local_48;
  uint local_44;
  long ***local_40;
  undefined4 local_38;
  
  uVar18 = param_2 & 0xffffffff;
  if (0x112 < (uint)param_2) {
LAB_007e61d8:
    return ZEXT816(0);
  }
  local_48 = 0;
  local_38 = 0;
  local_90 = param_4;
  uStack_88 = param_5;
  local_50 = (undefined8 ****)param_6;
  local_40 = param_7;
  cVar7 = FUN_007c8b44(param_1,param_2,&local_50,2);
  if (cVar7 != '\0') {
    auVar22 = FUN_007d7930(param_1,local_90,uStack_88);
    return auVar22;
  }
  sVar3 = *(short *)(param_6 + 3);
  if (((sVar3 == 10) || (sVar3 == 0x21)) &&
     ((*(short *)(param_7 + 3) == 10 || (*(short *)(param_7 + 3) == 0x21)))) {
    auVar22 = FUN_007e3158(param_1,uVar18,param_3,local_90,uStack_88,param_6,param_7);
    return auVar22;
  }
  if (((ushort)(sVar3 - 0xcU) < 2) || ((ushort)(sVar3 - 0x23U) < 2)) {
    ppplVar17 = param_6;
LAB_007e64f4:
    auVar22 = FUN_007d7644(param_1,uVar18,local_90,uStack_88,ppplVar17,param_7);
    return auVar22;
  }
  pcVar15 = *(code **)(**(long **)(param_1 + 0x10) + 0x350);
  if (pcVar15 == FUN_0062b0fc) {
    cVar7 = FUN_0062b0fc();
  }
  else {
    cVar7 = (*pcVar15)(*(long **)(param_1 + 0x10),uVar18);
  }
  if ((cVar7 != '\0') &&
     (((ushort)(*(short *)(param_7 + 3) - 0xcU) < 2 ||
      ((ushort)(*(short *)(param_7 + 3) - 0x23U) < 2)))) {
    ppplVar17 = param_7;
    param_7 = param_6;
    goto LAB_007e64f4;
  }
  if (*(short *)(param_6 + 3) != 0x74) {
    if (*(short *)(param_6 + 3) != 0x31) goto LAB_007e61d8;
    param_6 = (long ***)0x0;
  }
  if ((*(short *)(param_7 + 3) != 0x74) &&
     ((*(short *)(param_7 + 3) != 0x31 || (param_7 = (long ***)0x0, param_6 == (long ***)0x0))))
  goto LAB_007e61d8;
  local_80 = FUN_0062f260();
  uVar14 = local_80._8_8_;
  uVar10 = local_80._0_8_;
  local_70 = local_80;
  if (*(char *)(param_1 + 0x27a) != '\0') {
    cVar7 = FUN_007c5468(local_70);
    if (cVar7 != '\0') {
      FUN_00b2b05c(&local_50,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x30),uVar10,
                   uVar14);
      local_70[0] = (undefined1)local_48;
      local_70._8_8_ = local_40;
      cVar7 = FUN_007c5680(local_70,local_80._0_8_,local_80._8_8_);
      if (cVar7 != '\0') goto LAB_007e61d8;
    }
  }
  uVar10 = local_80._8_8_;
  local_50 = &local_40;
  local_48 = 0;
  local_44 = 4;
  if (param_6 == (long ***)0x0) {
    uVar2 = *(ushort *)(param_7 + 7);
  }
  else {
    uVar2 = *(ushort *)(param_6 + 7);
  }
  if (uVar2 != 0) {
    cVar7 = local_80[0];
    lVar20 = 0;
    do {
      if (param_6 == (long ***)0x0) {
        auVar22 = FUN_007d7930(param_1,local_80._0_8_,local_80._8_8_);
      }
      else {
        auVar22._8_8_ = *(undefined8 *)((long)param_6[4] + lVar20 + 8);
        auVar22._0_8_ = *(undefined8 *)((long)param_6[4] + lVar20);
      }
      local_140 = auVar22._8_8_;
      if (param_7 == (long ***)0x0) {
        auVar24 = FUN_007d7930(param_1,local_80._0_8_,local_80._8_8_);
      }
      else {
        auVar24._8_8_ = *(undefined8 *)((long)param_7[4] + lVar20 + 8);
        auVar24._0_8_ = *(undefined8 *)((long)param_7[4] + lVar20);
      }
      local_138 = auVar24._8_8_;
      cVar8 = FUN_007c5468(local_80);
      auVar23 = local_80;
      uVar5 = local_80._8_8_;
      uVar14 = local_80._0_8_;
      auVar21 = local_60;
      if (cVar8 != '\0') {
        puVar16 = *(undefined1 **)(auVar22._0_8_ + 0x28);
        local_60[0] = *puVar16;
        local_60._8_8_ = *(undefined8 *)(puVar16 + 8);
        cVar8 = FUN_007c549c(local_60);
        if (cVar8 != '\0') {
          uVar9 = local_e0 & 0xfffff000;
          local_e0 = CONCAT22(local_e0._2_2_,(short)uVar9);
          auVar21 = FUN_007df47c(param_1,0x9f,param_3,uVar14,uVar5,auVar22._0_8_,local_140,uVar9);
          auVar22._8_8_ = local_140 & 0xffffffff00000000 | auVar21._8_8_ & 0xffffffff;
          auVar22._0_8_ = auVar21._0_8_;
          auVar23 = local_80;
        }
        uStack_118 = auVar23._8_8_;
        local_120 = auVar23._0_8_;
        puVar16 = *(undefined1 **)(auVar24._0_8_ + 0x28);
        local_60._8_8_ = *(undefined8 *)(puVar16 + 8);
        local_60[0] = *puVar16;
        cVar8 = FUN_007c549c(local_60,local_120,uStack_118);
        auVar21._8_8_ = local_60._8_8_;
        auVar21._0_8_ = local_60._0_8_;
        if (cVar8 != '\0') {
          uVar9 = local_f0 & 0xfffff000;
          local_f0 = CONCAT22(local_f0._2_2_,(short)uVar9);
          auVar23 = FUN_007df47c(param_1,0x9f,param_3,local_120,uStack_118,auVar24._0_8_,local_138,
                                 uVar9);
          auVar21._8_8_ = local_60._8_8_;
          auVar21._0_8_ = local_60._0_8_;
          auVar24._8_8_ = local_138 & 0xffffffff00000000 | auVar23._8_8_ & 0xffffffff;
          auVar24._0_8_ = auVar23._0_8_;
        }
      }
      local_140 = auVar22._8_8_;
      pcVar11 = *(char **)(auVar22._0_8_ + 0x28);
      if (*pcVar11 != cVar7) {
LAB_007e6484:
        auVar22 = ZEXT816(0);
        goto LAB_007e648c;
      }
      if (cVar7 != '\0') {
        if (**(char **)(auVar24._0_8_ + 0x28) == cVar7) goto LAB_007e6574;
        goto LAB_007e6484;
      }
      if (((*(long *)(pcVar11 + 8) != uVar10) ||
          (pcVar11 = *(char **)(auVar24._0_8_ + 0x28), *pcVar11 != '\0')) ||
         (*(long *)(pcVar11 + 8) != uVar10)) goto LAB_007e6484;
LAB_007e6574:
      uVar9 = local_130 & 0xfffff000;
      uVar4 = (undefined2)uVar9;
      local_130 = CONCAT22(local_130._2_2_,uVar4);
      local_60 = auVar21;
      auVar21 = FUN_007e3d8c(param_1,uVar18,param_3,local_80._0_8_,local_80._8_8_,auVar22._0_8_,
                             local_140,uVar9,auVar24,uVar4);
      uVar14 = local_70._0_8_;
      if ((local_70[0] != cVar7) || ((cVar7 == '\0' && (local_70._8_8_ != uVar10)))) {
        uVar9 = local_100 & 0xfffff000;
        local_100 = CONCAT22(local_100._2_2_,(short)uVar9);
        local_60 = auVar21;
        auVar25 = FUN_007df47c(param_1,0x9c,param_3,uVar14,local_70._8_8_,auVar21._0_8_,
                               auVar21._8_8_,uVar9);
        local_60._8_4_ = auVar25._8_4_;
        auVar21._8_8_ = local_60._8_8_;
        auVar21._0_8_ = auVar25._0_8_;
      }
      local_60._0_8_ = auVar21._0_8_;
      if ((1 < ((int)*(short *)(local_60._0_8_ + 0x18) - 10U & 0xffff)) &&
         (*(short *)(local_60._0_8_ + 0x18) != 0x31)) goto LAB_007e6484;
      lVar20 = lVar20 + 0x28;
      local_60 = auVar21;
      FUN_00623230(&local_50,local_60);
    } while (lVar20 != (ulong)(uVar2 - 1) * 0x28 + 0x28);
  }
  uVar9 = FUN_0062f3e0(&local_90);
  ppppuVar6 = local_50;
  uVar19 = (ulong)uVar9;
  uVar18 = (ulong)local_48;
  if (uVar18 <= uVar19) {
    if (uVar19 <= uVar18) goto LAB_007e66d0;
    uVar13 = uVar18;
    if (local_44 < uVar19) {
      FUN_00ffe354(&local_50,&local_40,uVar19);
      uVar13 = (ulong)local_48;
    }
    ppppuVar12 = local_50 + uVar13 * 2;
    if (ppppuVar12 != local_50 + uVar19 * 2) {
      do {
        if (ppppuVar12 != (undefined8 ****)0x0) {
          pppuVar1 = (ppppuVar6 + uVar18 * 2 + -2)[1];
          *ppppuVar12 = ppppuVar6[uVar18 * 2 + -2];
          ppppuVar12[1] = pppuVar1;
        }
        ppppuVar12 = ppppuVar12 + 2;
      } while (local_50 + uVar19 * 2 != ppppuVar12);
    }
  }
  local_48 = uVar9;
LAB_007e66d0:
  local_60._0_8_ = 0;
  local_60._8_8_ = local_60._8_8_ & 0xffffffff00000000;
  auVar22 = FUN_007e204c(param_1,local_90,uStack_88,local_60,local_50,local_48);
  auVar21._8_8_ = local_60._8_8_;
  auVar21._0_8_ = local_60._0_8_;
  if (local_60._0_8_ != 0) {
    FUN_00ef1b74(local_60);
    auVar21._8_8_ = local_60._8_8_;
    auVar21._0_8_ = local_60._0_8_;
  }
LAB_007e648c:
  if (local_50 == &local_40) {
    return auVar22;
  }
  local_60 = auVar21;
  free(local_50);
  return auVar22;
}

