// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_00b2b05c。
// rea decompile_all
// name: FUN_0091a494
// address: 0x91a494
// body: available
// range: 0x91a494-0x91aadb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0091a494(undefined8 *param_1,long param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  long *plVar8;
  undefined8 uVar9;
  long extraout_x1;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  code *pcVar15;
  byte bVar16;
  long lVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 local_68 [8];
  undefined8 local_60;
  long local_58;
  undefined4 local_50;
  byte local_48;
  undefined7 uStack_47;
  long local_40;
  long local_38;
  undefined4 local_30;
  long local_28;
  long local_20;
  long local_18;
  undefined8 local_10;
  
  plVar8 = *(long **)(param_2 + 0x20);
  local_58 = *(long *)(param_2 + 0x40);
  lVar13 = *plVar8;
  uVar14 = (ulong)*(uint *)(plVar8 + 1);
  uVar12 = plVar8[1];
  local_68[0] = *(undefined1 *)(*(long *)(lVar13 + 0x28) + uVar14 * 0x10);
  local_60 = *(undefined8 *)(*(long *)(lVar13 + 0x28) + uVar14 * 0x10 + 8);
  if (local_58 != 0) {
    FUN_00ef4498(&local_58,local_58,2);
  }
  local_50 = *(undefined4 *)(param_2 + 0x3c);
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),local_68[0],local_60);
  if ((char)local_18 == '\x05') {
    uVar14 = uVar12 & 0xffffffff00000000 | uVar14;
    auVar18 = FUN_00918c8c(param_1,lVar13,uVar14);
  }
  else {
    auVar18 = FUN_0062f34c(local_68);
    lVar17 = param_1[1];
    plVar8 = (long *)*param_1;
    pcVar15 = *(code **)(*plVar8 + 0x30);
    uVar9 = FUN_00a4f330(*(undefined8 *)(lVar17 + 0x20));
    if (pcVar15 == FUN_0062c514) {
      iVar3 = FUN_00e9f3a8(uVar9,0);
      uVar4 = iVar3 * 8;
      if (uVar4 == 0x10) {
        uVar2 = 4;
      }
      else if (uVar4 < 0x11) {
        uVar2 = 2;
        if ((uVar4 != 1) && (uVar2 = 3, uVar4 != 8)) {
          uVar2 = 0;
        }
      }
      else if (uVar4 == 0x40) {
        uVar2 = 6;
      }
      else {
        uVar2 = 7;
        if ((uVar4 != 0x80) && (uVar2 = 5, uVar4 != 0x20)) {
          uVar2 = 0;
        }
      }
    }
    else {
      uVar2 = (*pcVar15)(plVar8,uVar9);
    }
    uVar14 = uVar12 & 0xffffffff00000000 | uVar14;
    FUN_007e2ee4(lVar17,0,&local_58,uVar2,0,0,0);
    auVar18 = FUN_007e3d8c(lVar17,0x76,&local_58,auVar18._0_8_,auVar18._8_8_,lVar13,uVar14);
  }
  lVar13 = auVar18._0_8_;
  uVar12 = auVar18._8_8_ & 0xffffffff;
  auVar18 = FUN_00918c8c(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                         *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30));
  plVar8 = (long *)*param_1;
  iVar7 = *(int *)((long)plVar8 + 0x34);
  iVar3 = *(int *)((long)plVar8 + 0x3c);
  if (iVar7 == (int)plVar8[7]) {
LAB_0091a86c:
    bVar16 = *(byte *)(*(long *)(lVar13 + 0x28) + uVar12 * 0x10);
    lVar17 = *(long *)(*(long *)(lVar13 + 0x28) + uVar12 * 0x10 + 8);
    if (iVar7 != iVar3) {
      if (iVar7 == 1) {
        local_28 = *(long *)(param_2 + 0x40);
        uVar14 = uVar14 & 0xffffffff00000000 | uVar12;
        FUN_00620e6c(&local_28);
        uVar9 = param_1[1];
        local_18 = *(long *)(param_2 + 0x40);
        local_20 = CONCAT44(local_20._4_4_,*(undefined4 *)(param_2 + 0x3c));
        FUN_00620e6c(&local_18);
        local_10 = CONCAT44(local_10._4_4_,*(undefined4 *)(param_2 + 0x3c));
        FUN_007e2ee4(uVar9,1,&local_18,bVar16,lVar17,0,0);
        auVar19 = FUN_007e3d8c(uVar9,0x82,&local_28,bVar16,lVar17,lVar13,uVar14);
        lVar13 = auVar19._0_8_;
        uVar12 = auVar19._8_8_ & 0xffffffff;
        if (local_18 != 0) {
          FUN_00ef1b74(&local_18);
        }
        if (local_28 == 0) goto LAB_0091a908;
        FUN_00ef1b74(&local_28);
        plVar8 = (long *)*param_1;
      }
      else if (iVar7 == 2) {
        local_18 = *(long *)(param_2 + 0x40);
        uVar14 = uVar14 & 0xffffffff00000000 | uVar12;
        FUN_00620e6c(&local_18);
        uVar9 = param_1[1];
        local_10 = CONCAT44(local_10._4_4_,*(undefined4 *)(param_2 + 0x3c));
        FUN_007dcf54(uVar9,2,0);
        auVar19 = FUN_007e3d8c(uVar9,0xa2,&local_18,bVar16,lVar17,lVar13,uVar14);
        lVar13 = auVar19._0_8_;
        uVar12 = auVar19._8_8_ & 0xffffffff;
        if (local_18 != 0) {
          FUN_00ef1b74(&local_18);
        }
LAB_0091a908:
        plVar8 = (long *)*param_1;
      }
    }
  }
  else {
    if (*(short *)(lVar13 + 0x18) == 0x97) {
      lVar17 = (ulong)*(uint *)(*(long **)(lVar13 + 0x20) + 1) * 0x10;
      lVar10 = *(long *)(**(long **)(lVar13 + 0x20) + 0x28);
      local_10 = *(undefined8 *)(lVar10 + lVar17 + 8);
      local_18 = CONCAT71(local_18._1_7_,*(undefined1 *)(lVar10 + lVar17));
      auVar19 = FUN_0062f260(&local_18);
      iVar7 = FUN_007c5ea0(plVar8,auVar19._0_8_,auVar19._8_8_);
      plVar8 = (long *)*param_1;
      iVar3 = FUN_007c5ea0(plVar8,local_18,local_10);
      goto LAB_0091a86c;
    }
    bVar16 = *(byte *)(*(long *)(lVar13 + 0x28) + uVar12 * 0x10);
    lVar17 = *(long *)(*(long *)(lVar13 + 0x28) + uVar12 * 0x10 + 8);
  }
  pcVar15 = *(code **)(*plVar8 + 0x118);
  uVar9 = FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
  local_48 = (*pcVar15)(plVar8,uVar9,*(undefined8 *)(param_1[1] + 0x30),bVar16,lVar17);
  local_28 = CONCAT71(local_28._1_7_,bVar16);
  local_40 = extraout_x1;
  local_20 = lVar17;
  if (local_48 == bVar16) {
    if ((bVar16 != 0) || (extraout_x1 == lVar17)) goto LAB_0091a6e4;
LAB_0091a6c4:
    uVar4 = FUN_00b44b5c(&local_48);
  }
  else {
    if (local_48 == 0) goto LAB_0091a6c4;
    uVar4 = FUN_005c814c(&local_48);
  }
  if (bVar16 == 0) {
    uVar5 = FUN_00b44b5c();
  }
  else {
    uVar5 = FUN_005c814c(&local_28);
  }
  if (uVar4 < uVar5) {
    local_18 = *(long *)(param_2 + 0x40);
    uVar9 = param_1[1];
    uVar14 = uVar14 & 0xffffffff00000000 | uVar12;
    FUN_00620e6c(&local_18);
    local_10 = CONCAT44(local_10._4_4_,*(undefined4 *)(param_2 + 0x3c));
    auVar19 = FUN_007df47c(uVar9,0x9f,&local_18,CONCAT71(uStack_47,local_48),local_40,lVar13,uVar14,
                           0);
    lVar13 = auVar19._0_8_;
    uVar12 = auVar19._8_8_ & 0xffffffff;
    if (local_18 != 0) {
      FUN_00ef1b74(&local_18);
    }
  }
LAB_0091a6e4:
  local_38 = *(long *)(param_2 + 0x40);
  uVar9 = param_1[1];
  if (local_38 != 0) {
    FUN_00ef4498(&local_38,local_38,2);
  }
  local_30 = *(undefined4 *)(param_2 + 0x3c);
  lVar10 = *(long *)(auVar18._0_8_ + 0x28);
  lVar17 = (auVar18._8_8_ & 0xffffffff) * 0x10;
  uVar2 = *(undefined1 *)(lVar10 + lVar17);
  uVar11 = *(undefined8 *)(lVar10 + lVar17 + 8);
  FUN_00918c8c(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x50),
               *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x58));
  cVar1 = *(char *)(*(long *)(lVar13 + 0x28) + uVar12 * 0x10);
  local_10 = *(undefined8 *)(*(long *)(lVar13 + 0x28) + uVar12 * 0x10 + 8);
  local_18 = CONCAT71(local_18._1_7_,cVar1);
  if (cVar1 == '\0') {
    cVar1 = FUN_00b44b3c(&local_18);
  }
  else {
    cVar1 = (byte)(cVar1 - 0xeU) < 0x69;
  }
  uVar6 = 0x95;
  if (cVar1 == '\0') {
    uVar6 = 0x94;
  }
  auVar18 = FUN_007e15d4(uVar9,uVar6,&local_38,uVar2,uVar11,lVar13,
                         uVar14 & 0xffffffff00000000 | uVar12);
  if (local_38 != 0) {
    FUN_00ef1b74(&local_38);
  }
  if (local_58 != 0) {
    FUN_00ef1b74(&local_58);
  }
  return auVar18;
}

