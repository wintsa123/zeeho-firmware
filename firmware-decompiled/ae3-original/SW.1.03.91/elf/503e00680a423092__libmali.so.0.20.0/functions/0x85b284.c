// 功能：功能未能确认；检查 uVar10 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0085b284
// address: 0x85b284
// body: available
// range: 0x85b284-0x85ba8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1  [16] FUN_0085b284(long *param_1,long param_2,long param_3)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 uVar8;
  uint uVar7;
  undefined8 uVar9;
  ulong uVar10;
  ulong *puVar11;
  undefined8 uVar12;
  char *pcVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  long lVar16;
  code *pcVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  ulong unaff_x23;
  uint uVar21;
  long lVar22;
  ulong unaff_x26;
  ulong unaff_x27;
  ulong unaff_x28;
  long lVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  long local_230;
  uint local_200;
  uint local_1d8;
  undefined1 *local_180;
  long *local_130;
  ulong uStack_128;
  ulong local_120;
  long local_110;
  undefined4 local_108;
  char local_100 [8];
  undefined8 local_f8;
  undefined1 local_f0 [8];
  undefined8 local_e8;
  undefined1 local_e0 [16];
  undefined1 local_d0 [16];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  long *local_a8;
  ulong local_a0;
  int local_98;
  uint uStack_94;
  undefined8 *local_90;
  undefined8 local_88;
  undefined8 local_80 [16];
  
  local_110 = *(long *)(param_2 + 0x40);
  if (local_110 != 0) {
    FUN_00ef4498(&local_110,local_110,2);
  }
  puVar14 = *(undefined8 **)(param_2 + 0x20);
  local_108 = *(undefined4 *)(param_2 + 0x3c);
  lVar18 = puVar14[5];
  uVar4 = *(uint *)(puVar14 + 6);
  local_100[0] = *(char *)(param_2 + 0x50);
  local_f8 = *(undefined8 *)(param_2 + 0x58);
  uVar2 = *puVar14;
  uVar3 = puVar14[1];
  lVar22 = puVar14[10];
  uVar19 = puVar14[0xb];
  uVar20 = puVar14[6];
  local_f0[0] = *(undefined1 *)(*(long *)(lVar18 + 0x28) + (ulong)uVar4 * 0x10);
  local_e8 = *(undefined8 *)(*(long *)(lVar18 + 0x28) + (ulong)uVar4 * 0x10 + 8);
  auVar24 = FUN_0062f260(local_f0);
  local_e0 = FUN_0062f260(local_100);
  pcVar17 = *(code **)(*param_1 + 0x30);
  uVar9 = FUN_00a4f330(*(undefined8 *)(param_3 + 0x20));
  if (pcVar17 == FUN_0062c514) {
    iVar6 = FUN_00e9f3a8(uVar9,0);
    uVar7 = iVar6 * 8;
    if (uVar7 == 0x10) {
      uVar5 = 4;
    }
    else {
      if (uVar7 < 0x11) {
        uVar5 = 2;
        if (uVar7 == 1) goto joined_r0x0085b3e0;
        if (uVar7 == 8) {
          uVar5 = 3;
          goto joined_r0x0085b3e0;
        }
      }
      else {
        if (uVar7 == 0x40) {
          uVar5 = 6;
          goto joined_r0x0085b3e0;
        }
        uVar5 = 7;
        if ((uVar7 == 0x80) || (uVar5 = 5, uVar7 == 0x20)) goto joined_r0x0085b3e0;
      }
      uVar5 = 0;
    }
  }
  else {
    uVar5 = (*pcVar17)(param_1,uVar9);
  }
joined_r0x0085b3e0:
  if (local_100[0] == '\0') {
    uVar7 = FUN_00b44b50(local_100);
  }
  else {
    uVar7 = FUN_005c80c4(local_100);
  }
  if (local_e0[0] == '\0') {
    uVar10 = FUN_00b44b5c();
    uVar21 = (uint)uVar10;
  }
  else {
    uVar10 = FUN_005c814c();
    uVar21 = (uint)uVar10;
  }
  if ((uVar10 & 7) == 0) {
    uVar21 = uVar21 & 7;
    local_88 = 0x800000000;
    local_180._0_4_ = (uint)(uVar10 >> 3) & 0x1fffffff;
    local_90 = local_80;
    if (uVar7 == 0) {
      iVar6 = 0;
    }
    else {
      local_230 = 0;
      lVar23 = (uVar19 & 0xffffffff) * 0x10;
      do {
        uVar20 = uVar20 & 0xffffffff00000000 | (ulong)uVar4;
        unaff_x27 = unaff_x27 & 0xffffffff00000000 | uVar19 & 0xffffffff;
        uVar10 = (ulong)uVar21;
        uVar9 = FUN_007e2ee4(param_3,local_230,&local_110,uVar5,0,0,0);
        auVar25 = FUN_007e3d8c(param_3,0x76,&local_110,auVar24._0_8_,auVar24._8_8_,lVar18,uVar20);
        unaff_x26 = unaff_x26 & 0xffffffffffffff00 |
                    (ulong)*(byte *)(*(long *)(lVar22 + 0x28) + lVar23);
        uVar9 = FUN_007e2ee4(param_3,uVar10,&local_110,unaff_x26,
                             *(undefined8 *)(*(long *)(lVar22 + 0x28) + lVar23 + 8),0,0,lVar23,uVar9
                            );
        unaff_x28 = unaff_x28 & 0xffffffffffffff00 |
                    (ulong)*(byte *)(*(long *)(lVar22 + 0x28) + lVar23);
        auVar26 = FUN_007e3d8c(param_3,0x35,&local_110,unaff_x28,
                               *(undefined8 *)(*(long *)(lVar22 + 0x28) + lVar23 + 8),lVar22,
                               unaff_x27,lVar23,uVar9);
        unaff_x23 = unaff_x23 & 0xffffffff00000000 | auVar26._8_8_ & 0xffffffff;
        puVar11 = *(ulong **)(param_2 + 0x60);
        local_a8 = (long *)(*puVar11 & 0xfffffffffffffff8);
        if (local_a8 == (long *)0x0) {
          uStack_94 = *(uint *)((long)puVar11 + 0x14);
          local_a8 = (long *)0x0;
          local_a0 = 0;
          local_98 = (uint)local_98._1_3_ << 8;
        }
        else if (((uint)*puVar11 >> 2 & 1) == 0) {
          lVar16 = *local_a8;
          local_a0 = uVar10 + puVar11[1];
          local_98 = CONCAT31(local_98._1_3_,(char)puVar11[2]);
          if (*(char *)(lVar16 + 8) == '\x10') {
            lVar16 = **(long **)(lVar16 + 0x10);
          }
          uStack_94 = *(uint *)(lVar16 + 8) >> 8;
        }
        else {
          local_a0 = uVar10 + puVar11[1];
          local_98 = CONCAT31(local_98._1_3_,(char)puVar11[2]);
          uStack_94 = *(uint *)((long)local_a8 + 0xc);
          local_a8 = (long *)((ulong)local_a8 | 4);
        }
        FUN_00a7a8d4();
        lVar16 = *(long *)(param_2 + 0x60);
        local_b0 = *(undefined8 *)(lVar16 + 0x38);
        local_c0 = *(undefined8 *)(lVar16 + 0x28);
        uStack_b8 = *(undefined8 *)(lVar16 + 0x30);
        local_120 = CONCAT44(uStack_94,local_98);
        local_130 = local_a8;
        uStack_128 = local_a0;
        auVar25 = FUN_007d8ac0(param_3,uVar2,uVar3,&local_110,auVar25._0_8_,auVar25._8_8_,
                               auVar26._0_8_,unaff_x23,&local_130);
        local_d0 = auVar25;
        if (local_88._4_4_ <= (uint)local_88) {
          FUN_00ffe354(&local_90,local_80,0,0x10);
        }
        local_230 = local_230 + 1;
        uVar21 = uVar21 + (uint)local_180;
        *(undefined1 (*) [16])(local_90 + (ulong)(uint)local_88 * 2) = local_d0;
        iVar6 = (uint)local_88 + 1;
        local_88 = CONCAT44(local_88._4_4_,iVar6);
      } while ((uint)local_230 < uVar7);
    }
    auVar24 = FUN_007e1d48(param_3,2,&local_110,1,0,local_90,iVar6,0);
    if (local_90 != local_80) {
      free(local_90);
    }
  }
  else {
    local_180 = local_e0;
    lVar23 = 0;
    uVar21 = 0;
    uVar8 = FUN_0062f470(local_100);
    auVar25 = FUN_007f2b6c(*(undefined8 *)(param_3 + 0x30),uVar8);
    uVar15 = auVar25._8_8_;
    uVar9 = auVar25._0_8_;
    auVar25 = FUN_007e2ee4(param_3,0,&local_110,uVar9,uVar15,0,0);
    if (uVar7 != 0) {
      do {
        uVar20 = uVar20 & 0xffffffff00000000 | (ulong)uVar4;
        uVar12 = FUN_007e2ee4(param_3,lVar23,&local_110,uVar5,0,0,0);
        auVar26 = FUN_007e3d8c(param_3,0x76,&local_110,auVar24._0_8_,auVar24._8_8_,lVar18,uVar20);
        uVar1 = local_1d8 & 0xfffff000;
        _local_1d8 = CONCAT62(stack0xfffffffffffffe2a,(short)uVar1);
        auVar26 = FUN_007df47c(param_3,0x9f,&local_110,local_e0._0_8_,local_e0._8_8_,auVar26._0_8_,
                               auVar26._8_8_,uVar1,uVar12);
        uVar1 = local_200 & 0xfffff000;
        _local_200 = CONCAT62(stack0xfffffffffffffe02,(short)uVar1);
        auVar26 = FUN_007df47c(param_3,0x9d,&local_110,uVar9,uVar15,auVar26._0_8_,auVar26._8_8_,
                               uVar1);
        pcVar13 = (char *)FUN_00a4f330(*(undefined8 *)(param_3 + 0x20));
        uVar1 = (uVar7 - 1) - uVar21;
        if (*pcVar13 == '\0') {
          uVar1 = uVar21;
        }
        if (local_e0[0] == '\0') {
          iVar6 = FUN_00b44b5c(local_180);
        }
        else {
          iVar6 = FUN_005c814c();
        }
        uVar21 = uVar21 + 1;
        FUN_007e2ee4(param_3,iVar6 * uVar1,&local_110,uVar9,uVar15,0,0);
        lVar23 = lVar23 + 1;
        FUN_007e3d8c(param_3,0x86,&local_110,uVar9,uVar15,auVar26._0_8_,auVar26._8_8_);
        auVar26 = FUN_007e3d8c(param_3,0x83,&local_110,uVar9,uVar15,auVar25._0_8_,auVar25._8_8_);
        auVar25._8_8_ = auVar25._8_8_ & 0xffffffff00000000 | auVar26._8_8_ & 0xffffffff;
        auVar25._0_8_ = auVar26._0_8_;
      } while (uVar21 != uVar7);
    }
    puVar11 = *(ulong **)(param_2 + 0x60);
    FUN_00a7a8d4(puVar11);
    lVar18 = *(long *)(param_2 + 0x60);
    local_90 = *(undefined8 **)(lVar18 + 0x28);
    local_88 = *(undefined8 *)(lVar18 + 0x30);
    local_80[0] = *(undefined8 *)(lVar18 + 0x38);
    local_130 = (long *)*puVar11;
    uStack_128 = puVar11[1];
    local_120 = puVar11[2];
    auVar24 = FUN_007d8368(param_3,uVar2,uVar3,&local_110,auVar25._0_8_,auVar25._8_8_,lVar22,uVar19,
                           &local_130);
  }
  if (local_110 != 0) {
    FUN_00ef1b74(&local_110);
  }
  return auVar24;
}

