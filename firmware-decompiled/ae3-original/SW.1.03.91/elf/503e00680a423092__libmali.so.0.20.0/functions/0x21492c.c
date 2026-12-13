// 功能：功能未能确认；函数体调用了 FUN_0062f3e0、FUN_008478c0。
// rea decompile_all
// name: FUN_0021492c
// address: 0x21492c
// body: available
// range: 0x21492c-0x214d67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0021492c(long param_1,undefined8 param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  int *piVar13;
  long lVar14;
  ulong unaff_x21;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  ulong uVar18;
  uint uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 local_80;
  undefined7 uStack_7f;
  undefined8 local_78;
  undefined1 local_70;
  undefined7 uStack_6f;
  undefined8 local_68;
  undefined1 local_60 [16];
  undefined1 *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  local_80 = **(undefined1 **)(param_1 + 0x28);
  local_78 = *(undefined8 *)(*(undefined1 **)(param_1 + 0x28) + 8);
  uVar7 = FUN_0062f3e0(&local_80);
  plVar10 = *(long **)(param_1 + 0x20);
  local_50 = auStack_40;
  uVar15 = plVar10[1];
  lVar14 = plVar10[5];
  lVar16 = *plVar10;
  local_44 = 4;
  local_48 = 0;
  uVar18 = plVar10[6];
  lVar11 = (ulong)*(uint *)(*(long **)(lVar16 + 0x20) + 1) * 0x10;
  lVar12 = *(long *)(**(long **)(lVar16 + 0x20) + 0x28);
  local_70 = *(undefined1 *)(lVar12 + lVar11);
  local_68 = *(undefined8 *)(lVar12 + lVar11 + 8);
  uVar8 = FUN_0062f3e0(&local_70);
  if ((uVar7 == uVar8 * 2) && (*(short *)(lVar14 + 0x18) == 0x31)) {
    lVar11 = FUN_008478c0(param_1);
    piVar13 = (int *)(lVar11 + (ulong)uVar8 * 4);
    auVar20 = FUN_008478c0(param_1);
    piVar1 = (int *)(auVar20._0_8_ + auVar20._8_8_ * 4);
    for (lVar11 = (long)piVar1 - (long)piVar13 >> 4; 0 < lVar11; lVar11 = lVar11 + -1) {
      if (*piVar13 != -1) goto LAB_00214ac4;
      if (piVar13[1] != -1) {
        piVar13 = piVar13 + 1;
        goto LAB_00214ac4;
      }
      if (piVar13[2] != -1) {
        piVar13 = piVar13 + 2;
        goto LAB_00214ac4;
      }
      if (piVar13[3] != -1) {
        piVar13 = piVar13 + 3;
        goto LAB_00214ac4;
      }
      piVar13 = piVar13 + 4;
    }
    lVar11 = (long)piVar1 - (long)piVar13 >> 2;
    if (lVar11 == 2) {
LAB_00214aa0:
      if (*piVar13 == -1) {
        piVar13 = piVar13 + 1;
LAB_00214ab4:
        if (*piVar13 == -1) goto LAB_00214ae4;
      }
LAB_00214ac4:
      if (piVar1 != piVar13) goto LAB_00214acc;
    }
    else {
      if (lVar11 == 3) {
        if (*piVar13 == -1) {
          piVar13 = piVar13 + 1;
          goto LAB_00214aa0;
        }
        goto LAB_00214ac4;
      }
      if (lVar11 == 1) goto LAB_00214ab4;
    }
LAB_00214ae4:
    local_60._0_8_ = *(long *)(param_1 + 0x40);
    FUN_00620e6c(local_60);
    local_60._8_4_ = *(undefined4 *)(param_1 + 0x3c);
    puVar17 = *(undefined8 **)(lVar16 + 0x20);
    uVar9 = FUN_008478c0(param_1);
    auVar20 = FUN_007e6df8(param_2,CONCAT71(uStack_6f,local_70),local_68,local_60,*puVar17,
                           puVar17[1],puVar17[5],puVar17[6],uVar9,uVar8);
    if (local_60._0_8_ != 0) {
      FUN_00ef1b74(local_60,local_60._0_8_);
    }
    auVar21 = FUN_007d7930(param_2,CONCAT71(uStack_6f,local_70),local_68);
    local_60._0_8_ = *(long *)(param_1 + 0x40);
    FUN_00620e6c(local_60);
    local_60._8_4_ = *(undefined4 *)(param_1 + 0x3c);
    auVar20 = FUN_007e3d8c(param_2,0x77,local_60,CONCAT71(uStack_7f,local_80),local_78,auVar20._0_8_
                           ,uVar15 & 0xffffffff00000000 | auVar20._8_8_ & 0xffffffff,
                           *(undefined4 *)(param_1 + 0x3c),auVar21._0_8_,
                           uVar18 & 0xffffffff00000000 | auVar21._8_8_ & 0xffffffff,0);
    auVar21._8_8_ = local_60._8_8_;
    auVar21._0_8_ = local_60._0_8_;
  }
  else {
LAB_00214acc:
    uVar3 = 0;
    if (uVar8 != 0) {
      uVar3 = uVar7 / uVar8;
    }
    uVar19 = uVar8;
    for (uVar7 = 0; uVar7 != uVar3; uVar7 = uVar7 + 1) {
      uVar18 = (ulong)(uVar19 - uVar8);
      bVar5 = true;
      bVar6 = true;
      uVar15 = uVar18;
      while (uVar19 != (uint)uVar15) {
        lVar11 = uVar15 * 4;
        uVar15 = (ulong)((uint)uVar15 + 1);
        if (*(int *)(*(long *)(param_1 + 0x50) + lVar11) < 0) {
          bVar5 = false;
        }
        else {
          bVar6 = false;
        }
      }
      if (bVar5) {
        lVar11 = *(long *)(param_1 + 0x50);
        uVar2 = *(uint *)(lVar11 + uVar18 * 4);
        uVar4 = 0;
        if (uVar8 != 0) {
          uVar4 = uVar2 / uVar8;
        }
        if (uVar2 != uVar4 * uVar8) goto LAB_00214c70;
        while ((int)uVar18 != uVar19 - 1) {
          lVar12 = uVar18 * 4;
          uVar18 = (ulong)((int)uVar18 + 1);
          if (*(int *)(lVar11 + lVar12) + 1 != *(int *)(lVar11 + uVar18 * 4)) goto LAB_00214c70;
        }
        if (uVar4 < *(ushort *)(lVar16 + 0x38)) {
          FUN_00623230(&local_50,*(long *)(lVar16 + 0x20) + (ulong)uVar4 * 0x28);
        }
        else {
          FUN_00623230(&local_50,
                       *(long *)(lVar14 + 0x20) + (ulong)(uVar4 - *(ushort *)(lVar16 + 0x38)) * 0x28
                      );
        }
      }
      else {
        if (!bVar6) {
LAB_00214c70:
          auVar20 = ZEXT816(0);
          auVar21 = local_60;
          goto LAB_00214d38;
        }
        lVar11 = (ulong)*(uint *)(*(long **)(lVar16 + 0x20) + 1) * 0x10;
        lVar12 = *(long *)(**(long **)(lVar16 + 0x20) + 0x28);
        unaff_x21 = unaff_x21 & 0xffffffffffffff00 | (ulong)*(byte *)(lVar12 + lVar11);
        auVar20 = FUN_007d7930(param_2,unaff_x21,*(undefined8 *)(lVar12 + lVar11 + 8));
        local_60 = auVar20;
        FUN_00623230(&local_50,local_60);
      }
      uVar19 = uVar19 + uVar8;
    }
    local_60._0_8_ = *(long *)(param_1 + 0x40);
    FUN_00620e6c(local_60);
    local_60._8_4_ = *(undefined4 *)(param_1 + 0x3c);
    auVar20 = FUN_007e1d48(param_2,0x77,local_60,CONCAT71(uStack_7f,local_80),local_78,local_50,
                           local_48,0);
    auVar21._8_8_ = local_60._8_8_;
    auVar21._0_8_ = local_60._0_8_;
  }
  if (local_60._0_8_ != 0) {
    FUN_00ef1b74(local_60);
    auVar21._8_8_ = local_60._8_8_;
    auVar21._0_8_ = local_60._0_8_;
  }
LAB_00214d38:
  local_60 = auVar21;
  FUN_007f9280(&local_50);
  return auVar20;
}

