// 功能：功能未能确认；根据 (char)local_18 分派处理分支。
// rea decompile_all
// name: FUN_00943274
// address: 0x943274
// body: available
// range: 0x943274-0x94402b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00943274(undefined8 *param_1,long param_2)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  char *pcVar11;
  ulong uVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  long *plVar17;
  undefined8 uVar18;
  code *pcVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  undefined8 uVar23;
  ulong unaff_x27;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [12];
  undefined2 uVar27;
  ulong local_a0;
  char local_68;
  undefined7 uStack_67;
  ulong local_60;
  undefined1 local_58;
  undefined7 uStack_57;
  undefined8 local_50;
  char local_48;
  undefined7 uStack_47;
  ulong local_40;
  long local_38;
  undefined4 local_30;
  undefined8 *local_28;
  ulong local_20;
  undefined8 *local_18;
  ulong local_10;
  ulong local_8;
  
  plVar17 = *(long **)(param_2 + 0x20);
  lVar22 = *plVar17;
  uVar5 = *(uint *)(plVar17 + 1);
  uVar21 = (ulong)uVar5;
  uVar20 = plVar17[1];
  uVar2 = *(undefined1 *)(*(long *)(lVar22 + 0x28) + uVar21 * 0x10);
  uVar23 = *(undefined8 *)(*(long *)(lVar22 + 0x28) + uVar21 * 0x10 + 8);
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),uVar2,uVar23);
  local_60 = local_8;
  local_68 = (char)local_10;
  local_58 = **(undefined1 **)(param_2 + 0x28);
  local_50 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),CONCAT71(uStack_57,local_58),
               local_50);
  local_38 = *(long *)(param_2 + 0x40);
  local_48 = (char)local_10;
  local_40 = local_8;
  if (local_38 != 0) {
    FUN_00ef4498(&local_38,local_38,2);
  }
  local_30 = *(undefined4 *)(param_2 + 0x3c);
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),uVar2,uVar23);
  cVar4 = local_48;
  cVar3 = local_68;
  switch((char)local_18) {
  case '\x01':
    local_18 = (undefined8 *)CONCAT71(uStack_67,local_68);
    local_10 = local_60;
    if (local_68 == local_48) {
      if (local_68 != '\0') goto LAB_009435ec;
      if (local_60 != local_40) {
        iVar6 = FUN_0062f470(&local_48);
        iVar7 = FUN_0062f470(&local_18);
        if (iVar6 != iVar7) break;
      }
LAB_00943b10:
      cVar4 = FUN_00b44b3c(&local_48);
    }
    else {
      iVar6 = FUN_0062f470(&local_48);
      iVar7 = FUN_0062f470(&local_18);
      if (iVar6 != iVar7) break;
      if (cVar4 == '\0') goto LAB_00943b10;
LAB_009435ec:
      cVar4 = (byte)(cVar4 - 0xeU) < 0x69;
    }
    if (cVar4 == '\0') {
      if (cVar3 == '\0') {
        cVar3 = FUN_00b44b3c(&local_68);
      }
      else {
        cVar3 = (byte)(cVar3 - 0xeU) < 0x69;
      }
      if (cVar3 == '\0') {
        uVar23 = param_1[1];
        auVar24 = FUN_0093b584(param_1,lVar22,uVar20 & 0xffffffff00000000 | uVar21);
        goto LAB_009439f0;
      }
    }
    break;
  case '\x03':
    uVar23 = param_1[1];
    uVar10 = FUN_008f1e88(param_1,lVar22,uVar20 & 0xffffffff00000000 | uVar21);
    local_28 = (undefined8 *)CONCAT44(local_28._4_4_,uVar10);
    cVar3 = FUN_008f0e54(param_1 + 0x5a,&local_28,&local_18);
    if (cVar3 == '\0') {
      bVar1 = *(byte *)(param_1 + 0x5a);
      if ((bVar1 & 1) != 0) {
        puVar16 = param_1 + 99;
        goto LAB_00943868;
      }
      lVar14 = param_1[0x5b];
      puVar16 = (undefined8 *)(lVar14 + (ulong)*(uint *)(param_1 + 0x5c) * 8);
LAB_00943874:
      puVar13 = (undefined8 *)(lVar14 + (ulong)*(uint *)(param_1 + 0x5c) * 8);
    }
    else {
      bVar1 = *(byte *)(param_1 + 0x5a);
      puVar16 = local_18;
LAB_00943868:
      if ((bVar1 & 1) == 0) {
        lVar14 = param_1[0x5b];
        goto LAB_00943874;
      }
      puVar13 = param_1 + 99;
    }
    if (puVar16 != puVar13) {
      FUN_008eeb6c(param_1,(long)puVar16 + 4);
      lVar22 = FUN_008f241c(param_1 + 0x2b,(long)puVar16 + 4);
      uVar5 = *(uint *)(lVar22 + 0x10);
      lVar22 = *(long *)(lVar22 + 8);
    }
    auVar24._8_4_ = uVar5;
    auVar24._0_8_ = lVar22;
    auVar24._12_4_ = 0;
LAB_009438b0:
    auVar24 = FUN_007df47c(uVar23,0x9e,&local_38,CONCAT71(uStack_47,local_48),local_40,auVar24._0_8_
                           ,auVar24._8_8_,0);
    goto LAB_009433fc;
  case '\x05':
    if (local_48 == '\0') {
      cVar3 = FUN_00b44b3c(&local_48);
      if (cVar3 == '\0') goto LAB_009438f0;
    }
    else if (0x68 < (byte)(local_48 - 0xeU)) {
LAB_009438f0:
      uVar23 = param_1[1];
      uVar10 = FUN_008f1e88(param_1,lVar22,uVar20 & 0xffffffff00000000 | uVar21);
      local_18 = (undefined8 *)CONCAT44(local_18._4_4_,uVar10);
      lVar14 = FUN_0090f4e4(param_1 + 0x79,&local_18);
      lVar22 = lVar14 + 4;
      FUN_008eeb6c(param_1,lVar22);
      cVar3 = FUN_008f0d90(param_1 + 0x2b,lVar22,&local_18);
      if (cVar3 == '\0') {
        puVar15 = (undefined4 *)FUN_0090f2cc(param_1 + 0x2b,lVar22,lVar22);
        uVar10 = 0;
        uVar18 = 0;
        *puVar15 = *(undefined4 *)(lVar14 + 4);
        *(undefined8 *)(puVar15 + 2) = 0;
        puVar15[4] = 0;
      }
      else {
        uVar18 = local_18[1];
        uVar10 = *(undefined4 *)(local_18 + 2);
      }
      auVar24 = FUN_008eec90(param_1,uVar18,uVar10);
      goto LAB_009438b0;
    }
    break;
  case '\x06':
    local_28 = (undefined8 *)0x0;
    local_20 = local_20 & 0xffffffff00000000;
    local_18 = (undefined8 *)0x0;
    local_10 = local_10 & 0xffffffff00000000;
    FUN_008f88a8(param_1,**(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],
                 &local_28,&local_18);
    auVar26 = FUN_008eec90(param_1,local_28,local_20);
    local_28 = auVar26._0_8_;
    local_20 = CONCAT44(local_20._4_4_,auVar26._8_4_);
    auVar26 = FUN_008eec90(param_1,local_18,local_10);
    local_18 = auVar26._0_8_;
    local_10 = CONCAT44(local_10._4_4_,auVar26._8_4_);
    pcVar11 = (char *)FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
    puVar16 = local_28;
    if (*pcVar11 != '\0') {
      uVar10 = (undefined4)local_20;
      local_28 = local_18;
      local_20 = CONCAT44(local_20._4_4_,(undefined4)local_10);
      local_18 = puVar16;
      local_10 = CONCAT44(local_10._4_4_,uVar10);
    }
    lVar22 = param_1[1];
    uVar23 = *(undefined8 *)(lVar22 + 0x30);
    if (local_48 == '\0') {
      uVar5 = FUN_00b44b5c(&local_48);
    }
    else {
      uVar5 = FUN_005c814c(&local_48);
    }
    if (uVar5 == 0x10) {
      uVar21 = 4;
      uVar23 = 0;
    }
    else if (uVar5 < 0x11) {
      if (uVar5 == 1) {
        uVar21 = 2;
        uVar23 = 0;
      }
      else {
        uVar21 = 3;
        if (uVar5 == 8) {
          uVar23 = 0;
        }
        else {
LAB_00943518:
          auVar24 = FUN_00b44aa4(uVar23,uVar5);
          uVar23 = auVar24._8_8_;
          unaff_x27 = auVar24._0_8_;
          uVar21 = unaff_x27 & 0xff;
        }
      }
    }
    else if (uVar5 == 0x40) {
      uVar21 = 6;
      uVar23 = 0;
    }
    else if (uVar5 == 0x80) {
      uVar21 = 7;
      uVar23 = 0;
    }
    else {
      if (uVar5 != 0x20) goto LAB_00943518;
      uVar21 = 5;
      uVar23 = 0;
    }
    auVar24 = FUN_008efbf0(param_1,local_28,local_20,local_18,local_10);
    auVar24 = FUN_007df47c(lVar22,0x9e,&local_38,unaff_x27 & 0xffffffffffffff00 | uVar21,uVar23,
                           auVar24._0_8_,auVar24._8_8_,0);
    auVar24 = FUN_007df47c(param_1[1],0xac,&local_38,CONCAT71(uStack_47,local_48),local_40,
                           auVar24._0_8_,uVar20 & 0xffffffff00000000 | auVar24._8_8_ & 0xffffffff,0)
    ;
    goto LAB_009433fc;
  case '\a':
    local_28 = (undefined8 *)CONCAT71(uStack_67,local_68);
    local_20 = local_60;
    if (local_68 == local_48) {
      if (local_68 != '\0') goto LAB_009439c8;
      if (local_60 != local_40) {
        iVar6 = FUN_0062f470(&local_48);
        iVar7 = FUN_0062f470(&local_28);
        if (iVar6 != iVar7) goto LAB_00943678;
      }
LAB_00943acc:
      cVar3 = FUN_00b44b3c(&local_48);
      if (cVar3 != '\0') goto LAB_00943688;
LAB_009439d8:
      uVar23 = param_1[1];
      auVar24 = FUN_0090f7a8(param_1,lVar22,uVar20 & 0xffffffff00000000 | uVar21);
LAB_009439f0:
      auVar24 = FUN_007df47c(uVar23,0xac,&local_38,CONCAT71(uStack_47,local_48),local_40,
                             auVar24._0_8_,auVar24._8_8_,0);
      goto LAB_009433fc;
    }
    iVar6 = FUN_0062f470(&local_48);
    iVar7 = FUN_0062f470(&local_28);
    if (iVar6 == iVar7) {
      if (cVar4 == '\0') goto LAB_00943acc;
LAB_009439c8:
      if (0x68 < (byte)(cVar4 - 0xeU)) goto LAB_009439d8;
LAB_009439b4:
      if (0x68 < (byte)(cVar4 - 0xeU)) break;
    }
    else {
      if (cVar4 != '\0') goto LAB_009439b4;
LAB_00943678:
      cVar3 = FUN_00b44b3c(&local_48);
      if (cVar3 == '\0') break;
    }
LAB_00943688:
    uVar8 = FUN_0062f470(&local_68);
    uVar9 = FUN_0062f470(&local_58);
    uVar5 = 0;
    if (uVar9 != 0) {
      uVar5 = uVar8 / uVar9;
    }
    if (uVar8 == uVar5 * uVar9) {
      uVar23 = *(undefined8 *)(param_1[1] + 0x30);
      auVar24 = FUN_0062f34c(&local_58);
      iVar6 = FUN_0062f3e0(&local_58);
      iVar6 = iVar6 * uVar5;
      switch(auVar24[0]) {
      case '\x02':
        if (iVar6 == 1) {
          uVar12 = 0xe;
          uVar23 = 0;
        }
        else if (iVar6 == 2) {
          uVar12 = 0xf;
          uVar23 = 0;
        }
        else if (iVar6 == 4) {
          uVar12 = 0x11;
          uVar23 = 0;
        }
        else if (iVar6 == 8) {
          uVar12 = 0x12;
          uVar23 = 0;
        }
        else if (iVar6 == 0x10) {
          uVar12 = 0x13;
          uVar23 = 0;
        }
        else if (iVar6 == 0x20) {
          uVar12 = 0x14;
          uVar23 = 0;
        }
        else if (iVar6 == 0x40) {
          uVar12 = 0x15;
          uVar23 = 0;
        }
        else if (iVar6 == 0x80) {
          uVar12 = 0x16;
          uVar23 = 0;
        }
        else if (iVar6 == 0x200) {
          uVar12 = 0x17;
          uVar23 = 0;
        }
        else {
          if (iVar6 != 0x400) goto switchD_00943bcc_default;
          uVar12 = 0x18;
          uVar23 = 0;
        }
        break;
      case '\x03':
        if (iVar6 == 1) {
          uVar12 = 0x19;
          uVar23 = 0;
        }
        else if (iVar6 == 2) {
          uVar12 = 0x1a;
          uVar23 = 0;
        }
        else if (iVar6 == 4) {
          uVar12 = 0x1c;
          uVar23 = 0;
        }
        else if (iVar6 == 8) {
          uVar12 = 0x1d;
          uVar23 = 0;
        }
        else if (iVar6 == 0x10) {
          uVar12 = 0x1e;
          uVar23 = 0;
        }
        else if (iVar6 == 0x20) {
          uVar12 = 0x1f;
          uVar23 = 0;
        }
        else if (iVar6 == 0x40) {
          uVar12 = 0x20;
          uVar23 = 0;
        }
        else if (iVar6 == 0x80) {
          uVar12 = 0x21;
          uVar23 = 0;
        }
        else {
          if (iVar6 != 0x100) goto switchD_00943bcc_default;
          uVar12 = 0x22;
          uVar23 = 0;
        }
        break;
      case '\x04':
        if (iVar6 == 1) {
          uVar12 = 0x23;
          uVar23 = 0;
        }
        else if (iVar6 == 2) {
          uVar12 = 0x24;
          uVar23 = 0;
        }
        else if (iVar6 == 4) {
          uVar12 = 0x26;
          uVar23 = 0;
        }
        else if (iVar6 == 8) {
          uVar12 = 0x27;
          uVar23 = 0;
        }
        else if (iVar6 == 0x10) {
          uVar12 = 0x28;
          uVar23 = 0;
        }
        else if (iVar6 == 0x20) {
          uVar12 = 0x29;
          uVar23 = 0;
        }
        else if (iVar6 == 0x40) {
          uVar12 = 0x2a;
          uVar23 = 0;
        }
        else {
          if (iVar6 != 0x80) goto switchD_00943bcc_default;
          uVar12 = 0x2b;
          uVar23 = 0;
        }
        break;
      case '\x05':
        if (iVar6 == 1) {
          uVar12 = 0x2c;
          uVar23 = 0;
        }
        else if (iVar6 == 2) {
          uVar12 = 0x2d;
          uVar23 = 0;
        }
        else if (iVar6 == 4) {
          uVar12 = 0x2f;
          uVar23 = 0;
        }
        else if (iVar6 == 8) {
          uVar12 = 0x30;
          uVar23 = 0;
        }
        else if (iVar6 == 0x10) {
          uVar12 = 0x31;
          uVar23 = 0;
        }
        else if (iVar6 == 0x20) {
          uVar12 = 0x32;
          uVar23 = 0;
        }
        else {
          if (iVar6 != 0x40) goto switchD_00943bcc_default;
          uVar12 = 0x33;
          uVar23 = 0;
        }
        break;
      case '\x06':
        if (iVar6 == 1) {
          uVar12 = 0x34;
          uVar23 = 0;
        }
        else if (iVar6 == 2) {
          uVar12 = 0x35;
          uVar23 = 0;
        }
        else if (iVar6 == 4) {
          uVar12 = 0x37;
          uVar23 = 0;
        }
        else if (iVar6 == 8) {
          uVar12 = 0x38;
          uVar23 = 0;
        }
        else if (iVar6 == 0x10) {
          uVar12 = 0x39;
          uVar23 = 0;
        }
        else {
          if (iVar6 != 0x20) goto switchD_00943bcc_default;
          uVar12 = 0x3a;
          uVar23 = 0;
        }
        break;
      case '\a':
        if (iVar6 != 1) goto switchD_00943bcc_default;
        uVar12 = 0x3b;
        uVar23 = 0;
        break;
      case '\b':
        if (iVar6 == 2) {
          uVar12 = 0x5a;
          uVar23 = 0;
        }
        else if (iVar6 == 4) {
          uVar12 = 0x5c;
          uVar23 = 0;
        }
        else if (iVar6 == 8) {
          uVar12 = 0x5d;
          uVar23 = 0;
        }
        else {
          if (iVar6 != 0x10) goto switchD_00943bcc_default;
          uVar12 = 0x5e;
          uVar23 = 0;
        }
        break;
      case '\t':
        if (iVar6 == 1) {
          uVar12 = 0x5f;
          uVar23 = 0;
        }
        else if (iVar6 == 2) {
          uVar12 = 0x60;
          uVar23 = 0;
        }
        else if (iVar6 == 4) {
          uVar12 = 0x62;
          uVar23 = 0;
        }
        else if (iVar6 == 8) {
          uVar12 = 99;
          uVar23 = 0;
        }
        else {
          if (iVar6 != 0x10) goto switchD_00943bcc_default;
          uVar12 = 100;
          uVar23 = 0;
        }
        break;
      case '\n':
        if (iVar6 == 1) {
          uVar12 = 0x65;
          uVar23 = 0;
        }
        else if (iVar6 == 2) {
          uVar12 = 0x66;
          uVar23 = 0;
        }
        else if (iVar6 == 4) {
          uVar12 = 0x68;
          uVar23 = 0;
        }
        else if (iVar6 == 8) {
          uVar12 = 0x69;
          uVar23 = 0;
        }
        else {
          if (iVar6 != 0x10) goto switchD_00943bcc_default;
          uVar12 = 0x6a;
          uVar23 = 0;
        }
        break;
      default:
switchD_00943bcc_default:
        auVar24 = FUN_00b45044(uVar23,auVar24._0_8_,auVar24._8_8_);
        uVar23 = auVar24._8_8_;
        local_a0 = auVar24._0_8_;
        uVar12 = local_a0 & 0xff;
      }
      FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),uVar12,uVar23);
      if ((char)local_18 == '\0') {
        uVar18 = param_1[1];
        auVar24 = FUN_0090f7a8(param_1,lVar22,uVar20 & 0xffffffff00000000 | uVar21);
        auVar24 = FUN_007e0ac4(uVar18,local_a0 & 0xffffffffffffff00 | uVar12,uVar23,auVar24._0_8_,
                               auVar24._8_8_);
        plVar17 = (long *)*param_1;
        pcVar19 = *(code **)(*plVar17 + 0x30);
        uVar23 = FUN_00a4f330(*(undefined8 *)(param_1[1] + 0x20));
        if (pcVar19 == FUN_0062c514) {
          uVar2 = FUN_0092d478();
        }
        else {
          uVar2 = (*pcVar19)(plVar17,uVar23);
        }
        uVar23 = param_1[1];
        auVar25 = FUN_007e2ee4(uVar23,0,&local_38,uVar2,0,0,0);
        uVar27 = 0;
        auVar24 = FUN_007e3d8c(uVar23,0x79,&local_38,CONCAT71(uStack_57,local_58),local_50,
                               auVar24._0_8_,
                               uVar20 & 0xffffffff00000000 | auVar24._8_8_ & 0xffffffff);
        auVar24 = FUN_007df47c(param_1[1],0x9e,&local_38,CONCAT71(uStack_47,local_48),local_40,
                               auVar24._0_8_,
                               uVar20 & 0xffffffff00000000 | auVar24._8_8_ & 0xffffffff,0,auVar25,
                               uVar27);
        goto LAB_009433fc;
      }
    }
    break;
  case '\b':
    if (local_48 == '\0') {
      cVar3 = FUN_00b44b3c(&local_48);
      if (cVar3 == '\0') goto LAB_00943a3c;
    }
    else if (0x68 < (byte)(local_48 - 0xeU)) {
LAB_00943a3c:
      uVar23 = param_1[1];
      auVar24 = FUN_0092ae40(param_1,lVar22,uVar20 & 0xffffffff00000000 | uVar21);
      auVar24 = FUN_007df47c(uVar23,0xaf,&local_38,CONCAT71(uStack_47,local_48),local_40,
                             auVar24._0_8_,auVar24._8_8_,0);
      goto LAB_009433fc;
    }
  }
  uVar23 = param_1[1];
  auVar24 = FUN_008ef904(param_1,lVar22,uVar20 & 0xffffffff00000000 | uVar21,
                         CONCAT71(uStack_57,local_58),local_50);
  auVar24 = FUN_007df47c(uVar23,0x9e,&local_38,CONCAT71(uStack_47,local_48),local_40,auVar24._0_8_,
                         auVar24._8_8_,0);
LAB_009433fc:
  if (local_38 != 0) {
    FUN_00ef1b74(&local_38);
  }
  return auVar24;
}

