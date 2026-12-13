// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00911630
// address: 0x911630
// body: available
// range: 0x911630-0x911e8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00911630(undefined8 *param_1,long param_2)

{
  short sVar1;
  uint uVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long *plVar12;
  undefined8 uVar13;
  ulong uVar14;
  undefined8 uVar15;
  ushort unaff_w19;
  ulong uVar16;
  ulong unaff_x24;
  long lVar17;
  long lVar18;
  ulong unaff_x27;
  long lVar19;
  code *pcVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [12];
  ushort uVar25;
  long local_1d8;
  uint local_1d0;
  char *local_1b0;
  undefined8 local_1a0;
  uint local_180;
  long local_150;
  undefined4 local_148;
  char local_140;
  undefined7 uStack_13f;
  long local_138;
  char local_130;
  undefined7 uStack_12f;
  undefined8 local_128;
  undefined1 local_120 [16];
  long *local_110;
  undefined4 local_108;
  undefined4 local_104;
  long local_100 [32];
  
  plVar12 = *(long **)(param_2 + 0x20);
  local_150 = *(long *)(param_2 + 0x40);
  local_1d8 = *plVar12;
  uVar16 = plVar12[1];
  local_1d0 = *(uint *)(plVar12 + 1);
  FUN_00620e6c(&local_150);
  local_148 = *(undefined4 *)(param_2 + 0x3c);
  FUN_00b2b05c(&local_110,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  local_140 = (char)local_108;
  local_138 = local_100[0];
  if ((char)local_108 == '\0') {
    uVar6 = FUN_00b44b50();
  }
  else {
    uVar6 = FUN_005c80c4();
  }
  local_1b0 = &local_140;
  local_1a0 = 0;
  local_130 = *(char *)(*(long *)(local_1d8 + 0x28) + (ulong)local_1d0 * 0x10);
  local_128 = *(undefined8 *)(*(long *)(local_1d8 + 0x28) + (ulong)local_1d0 * 0x10 + 8);
  auVar21 = FUN_0062f34c(&local_130);
  uVar11 = auVar21._0_8_;
  uVar15 = *(undefined8 *)(param_1[1] + 0x30);
  bVar4 = FUN_005c820c(uVar11,uVar6);
  if (bVar4 == 0) {
    auVar22 = FUN_00b45044(uVar15,uVar11,auVar21._8_8_,uVar6);
    local_1a0 = auVar22._8_8_;
    unaff_x27 = auVar22._0_8_;
    bVar4 = auVar22[0];
  }
  cVar3 = local_130;
  sVar1 = *(short *)(param_2 + 0x18);
  if (local_130 == '\0') {
    uVar7 = FUN_00b44b50();
  }
  else {
    uVar7 = FUN_005c80c4(&local_130);
  }
  FUN_00b2b05c(&local_110,*param_1,*(undefined8 *)(param_1[1] + 0x30),cVar3,local_128);
  if ((char)local_110 == '\a') {
    auVar22 = FUN_0090f7a8(param_1,**(undefined8 **)(param_2 + 0x20),
                           (*(undefined8 **)(param_2 + 0x20))[1]);
    local_1d8 = auVar22._0_8_;
    lVar17 = (auVar22._8_8_ & 0xffffffff) * 0x10;
    local_1d0 = auVar22._8_4_;
    uVar16 = uVar16 & 0xffffffff00000000 | auVar22._8_8_ & 0xffffffff;
    auVar22._8_8_ = uVar16;
    auVar22._0_8_ = local_1d8;
    local_130 = *(char *)(*(long *)(local_1d8 + 0x28) + lVar17);
    local_128 = *(undefined8 *)(*(long *)(local_1d8 + 0x28) + lVar17 + 8);
    uVar7 = FUN_0062f3e0(&local_130);
    if (uVar7 != uVar6) {
      iVar8 = FUN_0062f470(local_1b0);
      iVar9 = FUN_0062f470(&local_130);
      if (iVar8 == iVar9) {
        if (sVar1 == 0x9e) {
          auVar21 = FUN_007df47c(param_1[1],0xa3,&local_150,CONCAT71(uStack_13f,local_140),local_138
                                 ,local_1d8,uVar16,0);
          goto LAB_009119c0;
        }
        if (sVar1 == 0x9c) {
          auVar21 = FUN_007df47c(param_1[1],0xa4,&local_150,CONCAT71(uStack_13f,local_140),local_138
                                 ,local_1d8,uVar16,0);
          goto LAB_009119c0;
        }
        if (sVar1 == 0x9d) {
          auVar21 = FUN_007df47c(param_1[1],0xa5,&local_150,CONCAT71(uStack_13f,local_140),local_138
                                 ,local_1d8,uVar16,0);
          goto LAB_009119c0;
        }
      }
      goto LAB_009117b4;
    }
    if (*(short *)(param_2 + 0x38) != 1) {
      auVar21 = FUN_007e3d8c(param_1[1],sVar1,&local_150,CONCAT71(uStack_13f,local_140),local_138,
                             local_1d8,uVar16);
      goto LAB_009119c0;
    }
    uVar11 = param_1[1];
LAB_00911d98:
    auVar21 = FUN_007df47c(uVar11,sVar1,&local_150,CONCAT71(uStack_13f,local_140),local_138,
                           auVar22._0_8_,auVar22._8_8_,0);
    goto LAB_009119c0;
  }
LAB_009117b4:
  plVar12 = (long *)*param_1;
  if ((bVar4 == 0) || (plVar12[(long)(int)(uint)bVar4 + 0xe] == 0)) {
LAB_009117bc:
    auVar22 = FUN_0062f34c(local_1b0);
    uVar13 = auVar22._8_8_;
    uVar15 = auVar22._0_8_;
    local_120 = FUN_007d7930(param_1[1],uVar15,uVar13);
    local_108 = 0;
    local_110 = local_100;
    local_104 = 0x10;
    FUN_007fa414(&local_110,uVar6,local_120);
    local_120[0] = **(undefined1 **)(param_2 + 0x28);
    local_120._8_8_ = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
    uVar6 = FUN_0062f3e0(local_120);
    if (uVar6 != 0) {
      lVar18 = 0;
      lVar17 = 0;
      do {
        plVar12 = (long *)*param_1;
        lVar19 = param_1[1];
        pcVar20 = *(code **)(*plVar12 + 0x30);
        uVar10 = FUN_00a4f330(*(undefined8 *)(lVar19 + 0x20));
        if (pcVar20 == FUN_0062c514) {
          iVar8 = FUN_00e9f3a8(uVar10,0);
          uVar7 = iVar8 * 8;
          if (uVar7 == 0x10) {
            uVar14 = 4;
          }
          else if (uVar7 < 0x11) {
            uVar14 = 2;
            if ((uVar7 != 1) && (uVar14 = 3, uVar7 != 8)) {
LAB_009118a8:
              uVar14 = 0;
            }
          }
          else if (uVar7 == 0x40) {
            uVar14 = 6;
          }
          else {
            uVar14 = 7;
            if ((uVar7 != 0x80) && (uVar14 = 5, uVar7 != 0x20)) goto LAB_009118a8;
          }
        }
        else {
          bVar4 = (*pcVar20)(plVar12,uVar10);
          uVar14 = (ulong)bVar4;
        }
        unaff_x24 = unaff_x24 & 0xffffffffffffff00 | uVar14;
        uVar16 = uVar16 & 0xffffffff00000000 | (ulong)local_1d0;
        unaff_w19 = unaff_w19 & 0xf000;
        auVar22 = FUN_007e2ee4(lVar19,lVar17,&local_150,unaff_x24,0,0,0);
        uVar25 = unaff_w19;
        auVar23 = FUN_007e3d8c(lVar19,0x76,&local_150,uVar11,auVar21._8_8_,local_1d8,uVar16);
        plVar12 = local_110;
        if (*(short *)(param_2 + 0x38) == 1) {
          uVar7 = local_180 & 0xfffff000;
          local_180 = CONCAT22(local_180._2_2_,(short)uVar7);
          auVar24 = FUN_007df47c(param_1[1],sVar1,&local_150,uVar15,uVar13,auVar23._0_8_,
                                 auVar23._8_8_,uVar7,auVar22,uVar25);
          *(long *)((long)plVar12 + lVar18) = auVar24._0_8_;
          *(int *)((long)plVar12 + lVar18 + 8) = auVar24._8_4_;
        }
        else {
          auVar24 = FUN_007e3d8c(param_1[1],sVar1,&local_150,uVar15,uVar13,auVar23._0_8_,
                                 auVar23._8_8_);
          *(long *)((long)plVar12 + lVar18) = auVar24._0_8_;
          *(int *)((long)plVar12 + lVar18 + 8) = auVar24._8_4_;
        }
        lVar17 = lVar17 + 1;
        lVar18 = lVar18 + 0x10;
      } while ((uint)lVar17 < uVar6);
    }
    auVar21 = FUN_007e204c(param_1[1],CONCAT71(uStack_13f,local_140),local_138,&local_150,local_110,
                           local_108);
  }
  else {
    uVar2 = 0;
    if (uVar7 != 0) {
      uVar2 = uVar6 / uVar7;
    }
    if (uVar6 != uVar2 * uVar7) {
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar7 / uVar6;
      }
      if (uVar7 == uVar2 * uVar6) {
        lVar17 = param_1[1];
        pcVar20 = *(code **)(*plVar12 + 0x30);
        uVar11 = FUN_00a4f330(*(undefined8 *)(lVar17 + 0x20));
        if (pcVar20 == FUN_0062c514) {
          iVar8 = FUN_00e9f3a8(uVar11,0);
          uVar5 = FUN_007f2b08(iVar8 << 3);
        }
        else {
          uVar5 = (*pcVar20)(plVar12,uVar11);
        }
        FUN_007e2ee4(lVar17,0,&local_150,uVar5,0,0,0);
        auVar22 = FUN_007e3d8c(lVar17,0x79,&local_150,unaff_x27 & 0xffffffffffffff00 | (ulong)bVar4,
                               local_1a0,local_1d8,uVar16 & 0xffffffff00000000 | (ulong)local_1d0);
        if (*(short *)(param_2 + 0x38) != 1) {
          auVar21 = FUN_007e3d8c(param_1[1],sVar1,&local_150,CONCAT71(uStack_13f,local_140),
                                 local_138,auVar22._0_8_,auVar22._8_8_);
          goto LAB_009119c0;
        }
        uVar11 = param_1[1];
        goto LAB_00911d98;
      }
      goto LAB_009117bc;
    }
    local_120 = FUN_007d7930(param_1[1],CONCAT71(uStack_12f,local_130),local_128);
    local_108 = 0;
    local_110 = local_100;
    local_104 = 0x10;
    FUN_007fa414(&local_110,uVar2);
    *local_110 = local_1d8;
    *(uint *)(local_110 + 1) = local_1d0;
    auVar21 = FUN_007e1d48(param_1[1],0x77,&local_150,unaff_x27 & 0xffffffffffffff00 | (ulong)bVar4,
                           local_1a0,local_110,local_108,0);
    if (*(short *)(param_2 + 0x38) == 1) {
      auVar21 = FUN_007df47c(param_1[1],sVar1,&local_150,CONCAT71(uStack_13f,local_140),local_138,
                             auVar21._0_8_,auVar21._8_8_,0);
    }
    else {
      auVar21 = FUN_007e3d8c(param_1[1],sVar1,&local_150,CONCAT71(uStack_13f,local_140),local_138,
                             auVar21._0_8_,auVar21._8_8_);
    }
  }
  if (local_110 != local_100) {
    free(local_110);
  }
LAB_009119c0:
  if (local_150 != 0) {
    FUN_00ef1b74(&local_150);
  }
  return auVar21;
}

