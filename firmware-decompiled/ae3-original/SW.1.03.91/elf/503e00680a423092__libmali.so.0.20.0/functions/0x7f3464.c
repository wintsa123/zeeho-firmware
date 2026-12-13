// 功能：功能未能确认；根据 local_a0 分派处理分支。
// rea decompile_all
// name: FUN_007f3464
// address: 0x7f3464
// body: available
// range: 0x7f3464-0x7f3d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_007f3464(long param_1,undefined8 param_2,long *param_3,uint param_4,undefined4 param_5,
                 undefined8 param_6,long param_7,undefined8 param_8,undefined4 *param_9)

{
  long lVar1;
  undefined8 *puVar2;
  char cVar3;
  undefined1 uVar4;
  byte bVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  undefined8 extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long *plVar13;
  byte bVar14;
  uint uVar15;
  code *pcVar16;
  undefined8 uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [12];
  byte *local_150;
  uint local_144;
  undefined8 local_e0;
  long local_d8;
  undefined1 local_c8 [4];
  uint local_c4;
  undefined1 auStack_c0 [4];
  undefined1 local_bc;
  undefined1 auStack_b8 [4];
  undefined1 local_b4;
  long local_b0;
  ulong local_a8;
  byte local_a0;
  undefined7 uStack_9f;
  long local_98;
  undefined1 local_90 [16];
  undefined1 local_80;
  undefined1 uStack_7f;
  
  plVar13 = *(long **)(param_1 + 0x10);
  local_b0 = *param_3;
  local_a8 = param_3[1];
  local_e0 = param_6;
  local_d8 = param_7;
  if (1 < param_4) {
    local_a0 = 0;
    local_98 = 0;
    local_c8[0] = 0;
    if (*(char *)(param_9 + 1) == '\0') {
      local_144 = FUN_00b2d458(plVar13,*(undefined8 *)(param_1 + 0x30),param_6,param_7,&local_a0,
                               &local_c4,local_c8);
    }
    else if (*(code **)(*plVar13 + 0x148) == (code *)&LAB_0062bac8) {
      local_144 = FUN_00b2d458(plVar13,*(undefined8 *)(param_1 + 0x30),param_6,param_7,&local_a0,
                               &local_c4,local_c8);
    }
    else {
      local_144 = (**(code **)(*plVar13 + 0x148))
                            (plVar13,*(undefined8 *)(param_1 + 0x30),*param_9,param_6,param_7,
                             &local_a0,&local_c4,local_c8);
    }
    uVar15 = local_c4;
    local_150 = &local_a0;
    local_90._0_8_ = &local_80;
    uVar18 = (ulong)local_c4;
    local_90._8_8_ = 0x800000000;
    if (8 < uVar18) {
      FUN_00ffe354(local_90,local_90._0_8_,uVar18,0x10);
    }
    local_90._8_4_ = uVar15;
    for (puVar2 = (undefined8 *)local_90._0_8_;
        (undefined8 *)(local_90._0_8_ + uVar18 * 2 * 8) != puVar2; puVar2 = puVar2 + 2) {
      if (puVar2 != (undefined8 *)0x0) {
        *puVar2 = 0;
        *(undefined4 *)(puVar2 + 1) = 0;
      }
    }
    if (local_144 == local_c4) {
      if (local_144 != 0) {
        lVar12 = 0;
        do {
          uVar17 = local_90._0_8_;
          local_bc = 0;
          local_b4 = 0;
          auVar21 = FUN_007f4978(param_1,param_2,(long)param_3 + lVar12,param_5,
                                 CONCAT71(uStack_9f,local_a0),local_98,param_8,auStack_c0,auStack_b8
                                );
          *(long *)(uVar17 + lVar12) = auVar21._0_8_;
          lVar1 = lVar12 + 0x10;
          *(int *)(uVar17 + lVar12 + 8) = auVar21._8_4_;
          lVar12 = lVar1;
        } while (lVar1 != ((ulong)(local_144 - 1) + 1) * 0x10);
      }
    }
    else if ((local_144 != 0) && (local_c4 != 0)) {
      uVar15 = local_144 / local_c4;
      uVar19 = 0;
      uVar18 = 0;
      do {
        uVar17 = local_90._0_8_;
        lVar12 = uVar19 * 2;
        uVar8 = (int)uVar18 + 1;
        local_bc = 0;
        uVar19 = (ulong)((int)uVar19 + uVar15);
        local_b4 = 0;
        auVar21 = FUN_007f3d78(param_1,param_2,param_3 + lVar12,uVar15,param_5,
                               CONCAT71(uStack_9f,local_a0),local_98,param_8,auStack_c0,auStack_b8);
        *(long *)(uVar17 + uVar18 * 2 * 8) = auVar21._0_8_;
        *(int *)(uVar17 + (uVar18 * 2 + 1) * 8) = auVar21._8_4_;
        uVar18 = (ulong)uVar8;
      } while (local_c4 != uVar8);
    }
    bVar14 = local_a0;
    uVar17 = *(undefined8 *)(param_1 + 0x30);
    if (local_a0 == 0) {
      cVar3 = FUN_00b44b3c(local_150);
      if (cVar3 == '\0') goto LAB_007f3634;
      bVar5 = FUN_00b45f20(local_150);
      lVar12 = extraout_x1;
      bVar14 = local_a0;
    }
    else if ((byte)(local_a0 - 0xe) < 0x69) {
      switch(local_a0) {
      case 0x19:
      case 0x1a:
      case 0x1b:
      case 0x1c:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x21:
      case 0x22:
      case 0x42:
      case 0x43:
      case 0x44:
      case 0x45:
      case 0x46:
      case 0x47:
        bVar5 = 3;
        lVar12 = 0;
        break;
      case 0x23:
      case 0x24:
      case 0x25:
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x29:
      case 0x2a:
      case 0x2b:
      case 0x48:
      case 0x49:
      case 0x4a:
      case 0x4b:
      case 0x4c:
      case 0x4d:
        bVar5 = 4;
        lVar12 = 0;
        break;
      case 0x2c:
      case 0x2d:
      case 0x2e:
      case 0x2f:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x4e:
      case 0x4f:
      case 0x50:
      case 0x51:
      case 0x52:
      case 0x53:
        bVar5 = 5;
        lVar12 = 0;
        break;
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
      case 0x3a:
      case 0x54:
      case 0x55:
      case 0x56:
      case 0x57:
      case 0x58:
      case 0x59:
        bVar5 = 6;
        lVar12 = 0;
        break;
      case 0x3b:
        bVar5 = 7;
        lVar12 = 0;
        break;
      default:
        bVar5 = 2;
        lVar12 = 0;
        break;
      case 0x5a:
      case 0x5b:
      case 0x5c:
      case 0x5d:
      case 0x5e:
      case 0x6b:
      case 0x6c:
      case 0x6d:
        bVar5 = 8;
        lVar12 = 0;
        break;
      case 0x5f:
      case 0x60:
      case 0x61:
      case 0x62:
      case 99:
      case 100:
      case 0x6e:
      case 0x6f:
      case 0x70:
      case 0x71:
      case 0x72:
        bVar5 = 9;
        lVar12 = 0;
        break;
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x68:
      case 0x69:
      case 0x6a:
      case 0x73:
      case 0x74:
      case 0x75:
      case 0x76:
        bVar5 = 10;
        lVar12 = 0;
      }
    }
    else {
LAB_007f3634:
      lVar12 = local_98;
      bVar5 = bVar14;
    }
    if (bVar14 == 0) {
      cVar3 = FUN_00b44b3c(local_150);
      if (cVar3 == '\0') goto LAB_007f3658;
      iVar10 = FUN_00b44b50(local_150);
LAB_007f395c:
      auVar20 = FUN_007f00b0(uVar17,bVar5,lVar12,iVar10 * local_144);
      if (local_a0 != 0) goto LAB_007f367c;
LAB_007f3984:
      cVar3 = FUN_00b44b3c(local_150);
    }
    else {
      if ((byte)(bVar14 - 0xe) < 0x69) {
        iVar10 = FUN_005c80c4(local_150);
        goto LAB_007f395c;
      }
LAB_007f3658:
      auVar20 = FUN_007f00b0(uVar17,bVar5,lVar12,local_c4);
      if (local_a0 == 0) goto LAB_007f3984;
LAB_007f367c:
      cVar3 = (byte)(local_a0 - 0xe) < 0x69;
    }
    uVar7 = 0x77;
    if (cVar3 == '\0') {
      uVar7 = 0x74;
    }
    auVar21 = FUN_007e1d48(param_1,uVar7,param_2,auVar20._0_8_,auVar20._8_8_,local_90._0_8_,
                           local_90._8_8_ & 0xffffffff,0);
    local_b0 = auVar21._0_8_;
    local_a8 = CONCAT44(local_a8._4_4_,auVar21._8_4_);
    if ((undefined1 *)local_90._0_8_ != &local_80) {
      free((void *)local_90._0_8_);
    }
  }
  lVar12 = (local_a8 & 0xffffffff) * 0x10;
  local_a0 = *(byte *)(*(long *)(local_b0 + 0x28) + lVar12);
  local_98 = *(long *)(*(long *)(local_b0 + 0x28) + lVar12 + 8);
  uVar15 = (uint)(byte)local_e0;
  if ((byte)local_e0 == local_a0) {
    if (((byte)local_e0 != 0) || (local_d8 == local_98)) {
      return local_b0;
    }
LAB_007f3724:
    cVar3 = FUN_00b44b3c();
    if (cVar3 == '\0') {
      uVar8 = FUN_00b44b5c(&local_a0);
      if (uVar15 == 0) goto LAB_007f3750;
LAB_007f3900:
      uVar9 = FUN_005c814c(&local_e0);
      if ((uVar8 == uVar9) && (plVar13[(long)(int)uVar15 + 0xe] != 0)) goto LAB_007f3b74;
      iVar10 = FUN_005c80c4(&local_e0);
LAB_007f3760:
      if (iVar10 == 1) {
        auVar20 = FUN_0062f34c(&local_e0);
        lVar12 = auVar20._8_8_;
        if ((byte)local_e0 == '\0') {
          iVar10 = FUN_00b44b50(&local_e0);
        }
        else {
          iVar10 = FUN_005c80c4(&local_e0);
        }
        if ((iVar10 == 1) &&
           (((uint)local_a0 != (auVar20._0_4_ & 0xff) || ((local_a0 == 0 && (local_98 != lVar12)))))
           ) {
          cVar3 = FUN_0062f22c(&local_e0);
          if (cVar3 == '\0') {
            auVar21 = FUN_007e045c(param_1,local_b0,local_a8,param_2,auVar20._0_8_,lVar12);
          }
          else {
            auVar21 = FUN_007e4ff4(param_1,local_b0,local_a8,param_2,auVar20._0_8_,lVar12);
          }
          local_b0 = auVar21._0_8_;
          local_a8 = CONCAT44(local_a8._4_4_,auVar21._8_4_);
        }
        lVar12 = FUN_007e204c(param_1,local_e0,local_d8,param_2,&local_b0,1);
        return lVar12;
      }
      if (uVar8 == uVar9) goto LAB_007f3b74;
      if (uVar8 <= uVar9) {
        local_90._0_8_ = "non-trivial scalar-to-vector conversion";
        uStack_7f = 1;
        local_80 = 3;
        FUN_007f1470(*(undefined8 *)(param_1 + 0x30),param_8,local_90);
        lVar12 = FUN_007d7930(param_1,local_e0,local_d8);
        return lVar12;
      }
      local_90 = FUN_0062f260(&local_e0);
      uVar9 = FUN_0062f470(local_90);
      uVar17 = *(undefined8 *)(param_1 + 0x30);
      uVar15 = 0;
      if (uVar9 != 0) {
        uVar15 = uVar8 / uVar9;
      }
      auVar20 = FUN_0062f34c(&local_e0);
      auVar20 = FUN_007f00b0(uVar17,auVar20._0_8_,auVar20._8_8_,uVar15);
      auVar21 = FUN_007e0ac4(param_1,auVar20._0_8_,auVar20._8_8_,local_b0,local_a8);
      local_b0 = auVar21._0_8_;
      local_a8 = CONCAT44(local_a8._4_4_,auVar21._8_4_);
      uVar17 = *(undefined8 *)(param_1 + 0x20);
      lVar12 = *plVar13;
      goto LAB_007f37ec;
    }
  }
  else {
    if (local_a0 == 0) goto LAB_007f3724;
    if (0x68 < (byte)(local_a0 - 0xe)) {
      uVar8 = FUN_005c814c();
      if (uVar15 != 0) goto LAB_007f3900;
LAB_007f3750:
      uVar9 = FUN_00b44b5c();
      iVar10 = FUN_00b44b50(&local_e0);
      goto LAB_007f3760;
    }
  }
  local_150 = &local_a0;
  cVar3 = FUN_0062f34c(local_150);
  cVar6 = FUN_0062f34c(&local_e0);
  if ((cVar6 != cVar3) || ((cVar6 == '\0' && (extraout_x1_01 != extraout_x1_00)))) {
    iVar10 = FUN_0062f470(&local_e0);
    iVar11 = FUN_0062f470(local_150);
    if (iVar10 != iVar11) {
      lVar12 = FUN_007e045c(param_1,local_b0,local_a8,param_2,local_e0,local_d8);
      return lVar12;
    }
LAB_007f3b74:
    lVar12 = FUN_007df47c(param_1,0xac,param_2,local_e0,local_d8,local_b0,local_a8,0);
    return lVar12;
  }
  lVar12 = *plVar13;
  uVar17 = *(undefined8 *)(param_1 + 0x20);
LAB_007f37ec:
  pcVar16 = *(code **)(lVar12 + 0x30);
  uVar17 = FUN_00a4f330(uVar17);
  if (pcVar16 == FUN_0062c514) {
    uVar4 = FUN_007effb4();
  }
  else {
    uVar4 = (*pcVar16)(plVar13,uVar17);
  }
  FUN_007e2ee4(param_1,0,param_2,uVar4,0,0,0);
  lVar12 = FUN_007e3d8c(param_1,0x79,param_2,local_e0,local_d8,local_b0,local_a8);
  return lVar12;
}

