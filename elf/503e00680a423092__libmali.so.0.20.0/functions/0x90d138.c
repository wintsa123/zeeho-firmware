// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0090d138
// address: 0x90d138
// body: available
// range: 0x90d138-0x90d79b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_0090d138(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint uVar4;
  bool bVar5;
  char cVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined4 uVar11;
  ulong uVar12;
  uint uVar9;
  int iVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar13;
  undefined8 uVar14;
  char *pcVar15;
  code *pcVar16;
  long *plVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined4 local_1c8;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined1 local_170 [16];
  undefined1 *local_160;
  uint local_158;
  uint local_154;
  undefined1 local_150 [64];
  long *local_110;
  ulong local_108;
  long local_100 [32];
  
  uVar2 = *(ushort *)(param_2 + 0x38);
  local_158 = 0;
  local_154 = 4;
  local_190 = param_6;
  local_188 = param_7;
  local_180 = param_4;
  local_178 = param_5;
  local_160 = local_150;
  if (uVar2 != 0) {
    lVar13 = 0;
    uVar12 = 0;
    do {
      puVar1 = (undefined8 *)(*(long *)(param_2 + 0x20) + lVar13);
      lVar13 = lVar13 + 0x28;
      if (local_154 <= (uint)uVar12) {
        FUN_00ffe354(&local_160,local_150,0,0x10);
        uVar12 = (ulong)local_158;
      }
      uVar14 = puVar1[1];
      *(undefined8 *)(local_160 + uVar12 * 0x10) = *puVar1;
      *(undefined8 *)((long)(local_160 + uVar12 * 0x10) + 8) = uVar14;
      local_158 = local_158 + 1;
      uVar12 = (ulong)local_158;
    } while (lVar13 != (ulong)(uVar2 - 1) * 0x28 + 0x28);
  }
  local_110 = *(long **)(param_2 + 0x40);
  uVar14 = param_1[1];
  uVar3 = *(undefined2 *)(param_2 + 0x18);
  if (local_110 != (long *)0x0) {
    FUN_00ef4498(&local_110,local_110,2);
  }
  local_108 = CONCAT44(local_108._4_4_,*(undefined4 *)(param_2 + 0x3c));
  auVar18 = FUN_007e1d48(uVar14,uVar3,&local_110,local_180,local_178,local_160,local_158,0);
  uVar12 = auVar18._8_8_;
  lVar13 = auVar18._0_8_;
  if (local_110 != (long *)0x0) {
    FUN_00ef1b74(&local_110);
  }
  uVar14 = *(undefined8 *)(param_1[1] + 0x30);
  if ((char)local_180 == '\0') {
    cVar6 = FUN_00b44b3c(&local_180);
    if (cVar6 != '\0') goto LAB_0090d5d0;
LAB_0090d290:
    local_108 = local_178;
    local_110 = (long *)CONCAT71(local_110._1_7_,(char)local_180);
    if ((char)local_180 == '\0') goto LAB_0090d2a8;
LAB_0090d5e8:
    uVar8 = FUN_005c814c(&local_110);
  }
  else {
    if (0x68 < (byte)((char)local_180 - 0xeU)) goto LAB_0090d290;
LAB_0090d5d0:
    cVar6 = FUN_0062f34c(&local_180);
    local_110 = (long *)CONCAT71(local_110._1_7_,cVar6);
    local_108 = extraout_x1_00;
    if (cVar6 != '\0') goto LAB_0090d5e8;
LAB_0090d2a8:
    uVar8 = FUN_00b44b5c(&local_110);
  }
  if ((char)local_190 == '\0') {
    cVar6 = FUN_00b44b3c(&local_190);
    if (cVar6 != '\0') goto LAB_0090d394;
LAB_0090d2d4:
    local_108 = local_188;
    local_110 = (long *)CONCAT71(local_110._1_7_,(char)local_190);
    if ((char)local_190 == '\0') goto LAB_0090d2ec;
LAB_0090d3ac:
    uVar9 = FUN_005c814c(&local_110);
    if (uVar8 < uVar9) goto LAB_0090d3bc;
LAB_0090d2fc:
    if (uVar8 != uVar9) {
      auVar18 = FUN_0062f34c(&local_190);
      uVar11 = FUN_0062f3e0(&local_180);
      auVar18 = FUN_00901bb4(uVar14,auVar18._0_8_,auVar18._8_8_,uVar11);
      local_110 = *(long **)(lVar13 + 0x40);
      uVar14 = param_1[1];
      FUN_00620e6c(&local_110);
      local_108 = CONCAT44(local_108._4_4_,*(undefined4 *)(lVar13 + 0x3c));
      auVar18 = FUN_007df47c(uVar14,0x9f,&local_110,auVar18._0_8_,auVar18._8_8_,lVar13,uVar12,0);
      lVar13 = auVar18._0_8_;
      uVar12 = uVar12 & 0xffffffff00000000 | auVar18._8_8_ & 0xffffffff;
      auVar18._8_8_ = uVar12;
      auVar18._0_8_ = lVar13;
      goto joined_r0x0090d754;
    }
LAB_0090d300:
    pcVar15 = *(char **)(auVar18._0_8_ + 0x28);
    local_108 = *(ulong *)(pcVar15 + 8);
    local_110 = (long *)CONCAT71(local_110._1_7_,*pcVar15);
    if (*pcVar15 == '\0') goto LAB_0090d318;
LAB_0090d470:
    uVar8 = FUN_005c80c4(&local_110);
    if ((char)local_190 != '\0') goto LAB_0090d484;
LAB_0090d32c:
    uVar9 = FUN_00b44b50(&local_190);
    bVar5 = uVar9 <= uVar8;
    if (uVar9 < uVar8) {
LAB_0090d498:
      lVar13 = auVar18._0_8_;
      plVar17 = (long *)*param_1;
      pcVar16 = *(code **)(*plVar17 + 0x30);
      uVar14 = FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
      if (pcVar16 == FUN_0062c514) {
        iVar10 = FUN_00e9f3a8(uVar14,0);
        uVar8 = iVar10 * 8;
        if (uVar8 == 0x10) {
          uVar7 = 4;
        }
        else if (uVar8 < 0x11) {
          uVar7 = 2;
          if ((uVar8 != 1) && (uVar7 = 3, uVar8 != 8)) {
            uVar7 = 0;
          }
        }
        else if (uVar8 == 0x40) {
          uVar7 = 6;
        }
        else {
          uVar7 = 7;
          if ((uVar8 != 0x80) && (uVar7 = 5, uVar8 != 0x20)) {
            uVar7 = 0;
          }
        }
      }
      else {
        uVar7 = (*pcVar16)(plVar17,uVar14);
      }
      local_110 = *(long **)(lVar13 + 0x40);
      uVar14 = param_1[1];
      FUN_00620e6c(&local_110);
      local_108 = CONCAT44(local_108._4_4_,*(undefined4 *)(lVar13 + 0x3c));
      auVar20 = FUN_007e2ee4(uVar14,0,&local_110,uVar7,0,0,0);
      if (local_110 != (long *)0x0) {
        FUN_00ef1b74(&local_110);
      }
      local_110 = *(long **)(lVar13 + 0x40);
      uVar14 = param_1[1];
      FUN_00620e6c(&local_110);
      local_108 = CONCAT44(local_108._4_4_,*(undefined4 *)(lVar13 + 0x3c));
      auVar19 = FUN_007e3d8c(uVar14,0x79,&local_110,local_190,local_188,lVar13,auVar18._8_8_,
                             *(undefined4 *)(lVar13 + 0x3c),auVar20,0);
      uVar12 = auVar18._8_8_ & 0xffffffff00000000 | auVar19._8_8_ & 0xffffffff;
      auVar20._8_8_ = uVar12;
      auVar20._0_8_ = auVar19._0_8_;
      auVar18._8_8_ = uVar12;
      auVar18._0_8_ = auVar19._0_8_;
      if (local_110 != (long *)0x0) {
        FUN_00ef1b74(&local_110,local_110);
        auVar18 = auVar20;
      }
      goto LAB_0090d344;
    }
  }
  else {
    if (0x68 < (byte)((char)local_190 - 0xeU)) goto LAB_0090d2d4;
LAB_0090d394:
    cVar6 = FUN_0062f34c(&local_190);
    local_110 = (long *)CONCAT71(local_110._1_7_,cVar6);
    local_108 = extraout_x1;
    if (cVar6 != '\0') goto LAB_0090d3ac;
LAB_0090d2ec:
    uVar9 = FUN_00b44b5c(&local_110);
    if (uVar9 <= uVar8) goto LAB_0090d2fc;
LAB_0090d3bc:
    auVar18 = FUN_0062f34c(&local_190);
    uVar11 = FUN_0062f3e0(&local_180);
    auVar18 = FUN_00901bb4(uVar14,auVar18._0_8_,auVar18._8_8_,uVar11);
    local_110 = *(long **)(lVar13 + 0x40);
    uVar14 = param_1[1];
    FUN_00620e6c(&local_110);
    local_108 = CONCAT44(local_108._4_4_,*(undefined4 *)(lVar13 + 0x3c));
    auVar18 = FUN_007df47c(uVar14,0x9c,&local_110,auVar18._0_8_,auVar18._8_8_,lVar13,uVar12,0);
    lVar13 = auVar18._0_8_;
    uVar12 = uVar12 & 0xffffffff00000000 | auVar18._8_8_ & 0xffffffff;
    auVar18._8_8_ = uVar12;
    auVar18._0_8_ = lVar13;
joined_r0x0090d754:
    if (local_110 == (long *)0x0) goto LAB_0090d300;
    auVar18._8_8_ = uVar12;
    auVar18._0_8_ = lVar13;
    FUN_00ef1b74(&local_110,local_110);
    pcVar15 = *(char **)(lVar13 + 0x28);
    local_108 = *(ulong *)(pcVar15 + 8);
    local_110 = (long *)CONCAT71(local_110._1_7_,*pcVar15);
    if (*pcVar15 != '\0') goto LAB_0090d470;
LAB_0090d318:
    uVar8 = FUN_00b44b50(&local_110);
    if ((char)local_190 == '\0') goto LAB_0090d32c;
LAB_0090d484:
    uVar9 = FUN_005c80c4(&local_190);
    bVar5 = uVar9 <= uVar8;
    if (uVar9 < uVar8) goto LAB_0090d498;
  }
  lVar13 = auVar18._0_8_;
  if (!bVar5) {
    local_170 = FUN_007d7930(param_1[1],*pcVar15,*(undefined8 *)(pcVar15 + 8));
    uVar4 = 0;
    if (uVar8 != 0) {
      uVar4 = uVar9 / uVar8;
    }
    local_110 = local_100;
    local_108 = 0x1000000000;
    FUN_007fa414(&local_110,uVar4,local_170);
    plVar17 = local_110;
    *local_110 = lVar13;
    local_1c8 = auVar18._8_4_;
    *(undefined4 *)(plVar17 + 1) = local_1c8;
    local_170._0_8_ = *(long *)(lVar13 + 0x40);
    uVar14 = param_1[1];
    FUN_00620e6c(local_170);
    local_170._8_4_ = *(undefined4 *)(lVar13 + 0x3c);
    auVar20 = FUN_007e1d48(uVar14,0x77,local_170,local_190,local_188,local_110,
                           local_108 & 0xffffffff,0);
    uVar12 = auVar18._8_8_ & 0xffffffff00000000 | auVar20._8_8_ & 0xffffffff;
    auVar19._8_8_ = uVar12;
    auVar19._0_8_ = auVar20._0_8_;
    auVar18._8_8_ = uVar12;
    auVar18._0_8_ = auVar20._0_8_;
    if (local_170._0_8_ != 0) {
      FUN_00ef1b74(local_170,local_170._0_8_);
    }
    if (local_110 != local_100) {
      free(local_110);
      auVar18 = auVar19;
    }
  }
LAB_0090d344:
  if (local_160 != local_150) {
    free(local_160);
  }
  return auVar18;
}

