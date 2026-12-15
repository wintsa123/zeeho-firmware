// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00910094
// address: 0x910094
// body: available
// range: 0x910094-0x9109a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1  [16] FUN_00910094(long *param_1,long param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  char cVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  ulong uVar14;
  long *plVar15;
  undefined8 uVar16;
  ulong uVar17;
  undefined8 extraout_x1;
  code *pcVar18;
  uint uVar19;
  long lVar20;
  int iVar21;
  long lVar22;
  uint uVar23;
  ulong unaff_x26;
  ulong unaff_x27;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [12];
  ulong local_210;
  ulong local_190;
  ulong local_188;
  long local_150;
  undefined4 local_148;
  undefined1 local_140;
  undefined7 uStack_13f;
  undefined8 local_138;
  undefined1 local_130 [16];
  undefined8 local_120;
  undefined4 local_118;
  undefined8 *local_110;
  undefined8 local_108;
  undefined8 local_100 [32];
  
  local_150 = *(long *)(param_2 + 0x40);
  uVar4 = *(undefined2 *)(param_2 + 0x18);
  FUN_00620e6c(&local_150);
  local_148 = *(undefined4 *)(param_2 + 0x3c);
  FUN_00b2b05c(&local_110,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  local_140 = (undefined1)local_108;
  local_138 = local_100[0];
  auVar24 = FUN_0062f34c(&local_140);
  auVar24._8_8_ = auVar24._8_8_;
  auVar24._0_8_ = auVar24._0_8_;
  local_130._0_8_ = CONCAT71(uStack_13f,local_140);
  local_130._8_8_ = local_138;
  uVar14 = FUN_0062f3e0();
  auVar24._8_8_ = local_130._8_8_;
  auVar24._0_8_ = local_130._0_8_;
  uVar14 = uVar14 & 0xffffffff;
  uVar3 = *(undefined2 *)(param_2 + 0x48);
  while( true ) {
    local_130._8_8_ = auVar24._8_8_;
    local_130._0_8_ = auVar24._0_8_;
    uVar6 = local_130._0_8_;
    local_130[0] = auVar24[0];
    uVar11 = (uint)uVar14;
    plVar15 = (long *)*param_1;
    local_130 = auVar24;
    if ((local_130[0] != '\0') && (plVar15[(ulong)(byte)auVar24[0] + 0xe] != 0)) break;
    uVar14 = (ulong)(uVar11 >> 1);
    if (uVar11 == 1) goto LAB_00910970;
    auVar24 = FUN_00901bb4(*(undefined8 *)(param_1[1] + 0x30),auVar24._0_8_,auVar24._8_8_,uVar14);
  }
  if (uVar11 != 1) {
    cVar9 = (**(code **)(*plVar15 + 0x168))
                      (plVar15,*(undefined2 *)(param_2 + 0x18),uVar6,local_130._8_8_);
    local_130 = auVar24;
    uVar7 = local_130._8_8_;
    uVar6 = local_130._0_8_;
    if (cVar9 == '\0') {
      auVar24 = FUN_0090f7a8(param_1,**(undefined8 **)(param_2 + 0x20),
                             (*(undefined8 **)(param_2 + 0x20))[1]);
      auVar25 = FUN_0090f7a8(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                             *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30));
      auVar24 = FUN_007e3d8c(param_1[1],*(undefined2 *)(param_2 + 0x18),&local_150,
                             CONCAT71(uStack_13f,local_140),local_138,auVar24._0_8_,auVar24._8_8_,
                             param_1[1],auVar25,uVar3);
      goto LAB_00910204;
    }
    auVar24 = FUN_0090f7a8(param_1,**(undefined8 **)(param_2 + 0x20),
                           (*(undefined8 **)(param_2 + 0x20))[1]);
    auVar25 = FUN_0090f7a8(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30));
    local_108 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
    local_110 = (undefined8 *)CONCAT71(local_110._1_7_,**(undefined1 **)(param_2 + 0x28));
    uVar11 = FUN_0062f3e0(&local_110);
    local_110 = local_100;
    local_120 = 0;
    local_118 = 0;
    local_108 = 0x1000000000;
    FUN_007fa414(&local_110,uVar11,&local_120);
    if (uVar11 != 0) {
      iVar21 = 0;
      uVar23 = 0;
      goto LAB_009102ec;
    }
    plVar15 = (long *)*param_1;
    uVar23 = 0;
    goto LAB_00910920;
  }
LAB_00910970:
  uVar13 = FUN_0062f3e0(&local_140);
  auVar24 = FUN_007e83c0(param_1[1],param_2,uVar13);
  goto LAB_00910204;
LAB_009102ec:
  uVar19 = (uint)uVar14;
  if (uVar19 <= uVar11) {
    do {
      local_210 = (ulong)uVar23;
      plVar15 = (long *)*param_1;
      lVar20 = param_1[1];
      pcVar18 = *(code **)(*plVar15 + 0x30);
      uVar16 = FUN_00a4f330(*(undefined8 *)(lVar20 + 0x20));
      if (pcVar18 == FUN_0062c514) {
        iVar12 = FUN_00e9f3a8(uVar16,0);
        uVar5 = iVar12 * 8;
        if (uVar5 == 0x10) {
          uVar17 = 4;
        }
        else if (uVar5 < 0x11) {
          uVar17 = 2;
          if ((uVar5 != 1) && (uVar17 = 3, uVar5 != 8)) {
LAB_00910380:
            uVar17 = 0;
          }
        }
        else if (uVar5 == 0x40) {
          uVar17 = 6;
        }
        else {
          uVar17 = 7;
          if ((uVar5 != 0x80) && (uVar17 = 5, uVar5 != 0x20)) goto LAB_00910380;
        }
      }
      else {
        bVar10 = (*pcVar18)(plVar15,uVar16);
        uVar17 = (ulong)bVar10;
      }
      unaff_x27 = unaff_x27 & 0xffffffffffffff00 | uVar17;
      FUN_007e2ee4(lVar20,(long)iVar21,&local_150,unaff_x27,0,0,0);
      auVar26 = FUN_007e3d8c(lVar20,0x79,&local_150,local_130._0_8_,local_130._8_8_,auVar24._0_8_,
                             auVar24._8_8_);
      lVar20 = param_1[1];
      plVar15 = (long *)*param_1;
      pcVar18 = *(code **)(*plVar15 + 0x30);
      uVar16 = FUN_00a4f330(*(undefined8 *)(lVar20 + 0x20));
      if (pcVar18 == FUN_0062c514) {
        iVar12 = FUN_00e9f3a8(uVar16,0);
        uVar5 = iVar12 * 8;
        if (uVar5 == 0x10) {
          uVar17 = 4;
        }
        else if (uVar5 < 0x11) {
          uVar17 = 2;
          if ((uVar5 != 1) && (uVar17 = 3, uVar5 != 8)) {
LAB_00910454:
            uVar17 = 0;
          }
        }
        else if (uVar5 == 0x40) {
          uVar17 = 6;
        }
        else {
          uVar17 = 7;
          if ((uVar5 != 0x80) && (uVar17 = 5, uVar5 != 0x20)) goto LAB_00910454;
        }
      }
      else {
        bVar10 = (*pcVar18)(plVar15,uVar16);
        uVar17 = (ulong)bVar10;
      }
      unaff_x26 = unaff_x26 & 0xffffffffffffff00 | uVar17;
      uVar11 = uVar11 - uVar19;
      uVar23 = uVar23 + 1;
      FUN_007e2ee4(lVar20,(long)iVar21,&local_150,unaff_x26,0,0,0);
      iVar21 = iVar21 + uVar19;
      auVar27 = FUN_007e3d8c(lVar20,0x79,&local_150,local_130._0_8_,local_130._8_8_,auVar25._0_8_,
                             auVar25._8_8_);
      puVar8 = local_110;
      puVar1 = local_110 + local_210 * 2;
      auVar28 = FUN_007e3d8c(param_1[1],uVar4,&local_150,local_130._0_8_,local_130._8_8_,
                             auVar26._0_8_,auVar26._8_8_,puVar1,auVar27,uVar3);
      puVar8[local_210 * 2] = auVar28._0_8_;
      *(int *)(puVar1 + 1) = auVar28._8_4_;
    } while (uVar19 <= uVar11);
  }
  do {
    uVar14 = uVar14 >> 1;
    uVar16 = *(undefined8 *)(param_1[1] + 0x30);
    bVar10 = FUN_005c820c(auVar24._0_8_ & 0xffffffff,uVar14);
    uVar17 = (ulong)(int)(uint)bVar10;
    if (bVar10 == 0) {
      bVar10 = FUN_00b45044(uVar16,auVar24._0_8_,auVar24._8_8_,uVar14);
      uVar17 = (ulong)bVar10;
      local_130[0] = bVar10;
      plVar15 = (long *)*param_1;
      local_130._8_8_ = extraout_x1;
      if (bVar10 != 0) goto LAB_00910600;
    }
    else {
      plVar15 = (long *)*param_1;
      local_130[0] = bVar10;
      local_130._8_8_ = 0;
LAB_00910600:
      if (plVar15[uVar17 + 0xe] != 0) break;
    }
    if ((int)uVar14 == 1) goto LAB_0091065c;
  } while( true );
  if ((int)uVar14 == 1) {
LAB_0091065c:
    if (uVar11 != 0) {
      lVar20 = 0;
      goto LAB_00910698;
    }
    goto LAB_00910920;
  }
  if (uVar11 == 0) goto LAB_00910920;
  goto LAB_009102ec;
LAB_00910698:
  lVar22 = param_1[1];
  uVar14 = (ulong)(uVar23 + (int)lVar20);
  pcVar18 = *(code **)(*plVar15 + 0x30);
  lVar2 = lVar20 + iVar21;
  uVar16 = FUN_00a4f330(*(undefined8 *)(lVar22 + 0x20));
  if (pcVar18 == FUN_0062c514) {
    iVar12 = FUN_00e9f3a8(uVar16,0);
    uVar19 = iVar12 * 8;
    if (uVar19 == 0x10) {
      uVar17 = 4;
    }
    else if (uVar19 < 0x11) {
      uVar17 = 2;
      if ((uVar19 != 1) && (uVar17 = 3, uVar19 != 8)) {
LAB_00910714:
        uVar17 = 0;
      }
    }
    else if (uVar19 == 0x40) {
      uVar17 = 6;
    }
    else {
      uVar17 = 7;
      if ((uVar19 != 0x80) && (uVar17 = 5, uVar19 != 0x20)) goto LAB_00910714;
    }
  }
  else {
    bVar10 = (*pcVar18)(plVar15,uVar16);
    uVar17 = (ulong)bVar10;
  }
  local_188 = local_188 & 0xffffffffffffff00 | uVar17;
  FUN_007e2ee4(lVar22,lVar2,&local_150,local_188,0,0,0);
  auVar26 = FUN_007e3d8c(lVar22,0x76,&local_150,auVar24._0_8_,auVar24._8_8_,auVar24._0_8_,
                         auVar24._8_8_);
  lVar22 = param_1[1];
  plVar15 = (long *)*param_1;
  pcVar18 = *(code **)(*plVar15 + 0x30);
  uVar16 = FUN_00a4f330(*(undefined8 *)(lVar22 + 0x20));
  if (pcVar18 == FUN_0062c514) {
    iVar12 = FUN_00e9f3a8(uVar16,0);
    uVar19 = iVar12 * 8;
    if (uVar19 == 0x10) {
      uVar17 = 4;
    }
    else if (uVar19 < 0x11) {
      uVar17 = 2;
      if ((uVar19 != 1) && (uVar17 = 3, uVar19 != 8)) {
LAB_009107e0:
        uVar17 = 0;
      }
    }
    else if (uVar19 == 0x40) {
      uVar17 = 6;
    }
    else {
      uVar17 = 7;
      if ((uVar19 != 0x80) && (uVar17 = 5, uVar19 != 0x20)) goto LAB_009107e0;
    }
  }
  else {
    bVar10 = (*pcVar18)(plVar15,uVar16);
    uVar17 = (ulong)bVar10;
  }
  local_190 = local_190 & 0xffffffffffffff00 | uVar17;
  lVar20 = lVar20 + 1;
  FUN_007e2ee4(lVar22,lVar2,&local_150,local_190,0,0,0);
  FUN_007e3d8c(lVar22,0x76,&local_150,auVar24._0_8_,auVar24._8_8_,auVar25._0_8_,auVar25._8_8_);
  puVar1 = local_110;
  auVar28 = FUN_007e3d8c(param_1[1],uVar4,&local_150,auVar24._0_8_,auVar24._8_8_,auVar26._0_8_,
                         auVar26._8_8_);
  puVar1[uVar14 * 2] = auVar28._0_8_;
  *(int *)(puVar1 + uVar14 * 2 + 1) = auVar28._8_4_;
  if (uVar11 == (uint)lVar20) goto LAB_00910914;
  plVar15 = (long *)*param_1;
  goto LAB_00910698;
LAB_00910914:
  plVar15 = (long *)*param_1;
  uVar23 = uVar11 + uVar23;
LAB_00910920:
  auVar24 = FUN_0090ca08(param_1[1],plVar15,&local_110,uVar23,local_130._0_8_,local_130._8_8_,uVar6,
                         uVar7,CONCAT71(uStack_13f,local_140),local_138);
  if (local_110 != local_100) {
    free(local_110);
  }
LAB_00910204:
  if (local_150 != 0) {
    FUN_00ef1b74(&local_150);
  }
  return auVar24;
}

