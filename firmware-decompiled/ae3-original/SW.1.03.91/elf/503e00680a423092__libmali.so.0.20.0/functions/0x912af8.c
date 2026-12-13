// 功能：功能未能确认；可见对 memset、free 的调用。
// rea decompile_all
// name: FUN_00912af8
// address: 0x912af8
// body: available
// range: 0x912af8-0x9131f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00912af8(undefined8 *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  ushort uVar3;
  bool bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  code *pcVar16;
  long *plVar17;
  undefined8 *puVar18;
  long lVar19;
  uint uVar21;
  uint uVar20;
  ulong uVar22;
  ulong unaff_x24;
  undefined1 auVar23 [12];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  uint local_1e8;
  undefined8 local_1e0;
  ulong local_1d8;
  long local_1b8;
  undefined1 local_150;
  undefined7 uStack_14f;
  undefined8 local_148;
  char local_140;
  undefined7 uStack_13f;
  long local_138;
  long local_130;
  undefined4 local_128;
  undefined8 local_120;
  undefined4 local_118;
  long *local_110;
  uint local_108;
  undefined4 local_104;
  long local_100 [32];
  
  lVar19 = *(long *)(**(long **)(param_2 + 0x20) + 0x28);
  lVar15 = (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10;
  local_150 = *(undefined1 *)(lVar19 + lVar15);
  local_148 = *(undefined8 *)(lVar19 + lVar15 + 8);
  FUN_00b2b05c(&local_110,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  local_130 = *(long *)(param_2 + 0x40);
  local_140 = (char)local_108;
  local_138 = local_100[0];
  FUN_00620e6c(&local_130);
  local_128 = *(undefined4 *)(param_2 + 0x3c);
  uVar6 = FUN_0062f3e0(&local_140);
  uVar7 = FUN_0062f3e0(&local_150);
  uVar3 = *(ushort *)(param_2 + 0x38);
  uVar22 = (ulong)uVar3;
  FUN_00b2b05c(&local_110,*param_1,*(undefined8 *)(param_1[1] + 0x30),local_150,local_148);
  uVar20 = (uint)uVar3;
  uVar21 = (uint)uVar3;
  if ((char)local_110 == '\a') {
    bVar4 = true;
    FUN_00b2b05c(&local_110,*param_1,*(undefined8 *)(param_1[1] + 0x30),
                 CONCAT71(uStack_14f,local_150),local_148);
    if ((local_140 == (char)local_108) && ((local_140 != '\0' || (local_138 == local_100[0])))) {
      if (uVar20 < 2) {
        if (uVar20 == 1) {
          puVar18 = *(undefined8 **)(param_2 + 0x20);
LAB_00913084:
          auVar24 = FUN_0090f7a8(param_1,*puVar18,puVar18[1]);
          goto LAB_00912e60;
        }
      }
      else {
        puVar18 = *(undefined8 **)(param_2 + 0x20);
        if (*(short *)(puVar18[5] + 0x18) == 0x31) {
          uVar11 = 1;
          plVar14 = puVar18 + 10;
          do {
            uVar11 = uVar11 + 1;
            if (uVar11 == uVar21) goto LAB_00913084;
            lVar15 = *plVar14;
            plVar14 = plVar14 + 5;
          } while (*(short *)(lVar15 + 0x18) == 0x31);
        }
      }
      bVar4 = true;
      if (uVar21 == 2) {
        uVar22 = (ulong)uVar6;
        local_108 = 0;
        local_110 = local_100;
        local_104 = 0x10;
        if (0x10 < uVar22) {
          FUN_00ffe354(&local_110,local_110,uVar22,4);
        }
        plVar14 = (long *)((long)local_110 + uVar22 * 4);
        local_108 = uVar6;
        if (plVar14 != local_110) {
          memset(local_110,0xff,((long)plVar14 - ((long)local_110 + 4) & 0xfffffffffffffffcU) + 4);
        }
        lVar15 = 0;
        uVar20 = 0;
        if (uVar7 != 0) {
          do {
            uVar21 = uVar20 + uVar7;
            *(uint *)((long)local_110 + lVar15) = uVar20;
            iVar10 = uVar20 + uVar6;
            uVar20 = uVar20 + 1;
            lVar15 = lVar15 + 4;
            *(int *)((long)local_110 + (ulong)uVar21 * 4) = iVar10;
          } while (uVar20 != uVar7);
        }
        uVar12 = param_1[1];
        auVar24 = FUN_0090f7a8(param_1,**(undefined8 **)(param_2 + 0x20),
                               (*(undefined8 **)(param_2 + 0x20))[1]);
        auVar25 = FUN_0090f7a8(param_1,*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                               *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30));
        auVar24 = FUN_007e6df8(uVar12,CONCAT71(uStack_13f,local_140),local_138,&local_130,
                               auVar24._0_8_,auVar24._8_8_,auVar25._0_8_,auVar25._8_8_,local_110,
                               local_108);
        goto LAB_00912e40;
      }
    }
LAB_00912c14:
    auVar24 = FUN_0062f34c(&local_140);
    local_120 = 0;
    local_110 = local_100;
    local_118 = 0;
    local_108 = 0;
    local_104 = 0x10;
    FUN_007fa414(&local_110,uVar6,&local_120);
    if (uVar20 == 0) {
      local_1e8 = 0;
    }
    else {
      local_1b8 = 0;
      local_1e8 = 0;
      do {
        local_1e0 = *(undefined8 *)(*(long *)(param_2 + 0x20) + local_1b8);
        local_1d8 = *(ulong *)(*(long *)(param_2 + 0x20) + local_1b8 + 8);
        if (bVar4) {
          auVar25 = FUN_0090f7a8(param_1,local_1e0,local_1d8);
          local_1e0 = auVar25._0_8_;
          local_1d8 = local_1d8 & 0xffffffff00000000 | auVar25._8_8_ & 0xffffffff;
        }
        if (uVar7 != 0) {
          lVar15 = 0;
          do {
            plVar14 = local_110;
            plVar17 = (long *)*param_1;
            lVar19 = param_1[1];
            uVar22 = (ulong)(local_1e8 + (int)lVar15);
            pcVar16 = *(code **)(*plVar17 + 0x30);
            uVar12 = FUN_00a4f330(*(undefined8 *)(lVar19 + 0x20));
            if (pcVar16 == FUN_0062c514) {
              iVar10 = FUN_00e9f3a8(uVar12,0);
              uVar20 = iVar10 * 8;
              if (uVar20 == 0x10) {
                uVar13 = 4;
              }
              else if (uVar20 < 0x11) {
                uVar13 = 2;
                if ((uVar20 != 1) && (uVar13 = 3, uVar20 != 8)) {
LAB_00912d38:
                  uVar13 = 0;
                }
              }
              else if (uVar20 == 0x40) {
                uVar13 = 6;
              }
              else {
                uVar13 = 7;
                if ((uVar20 != 0x80) && (uVar13 = 5, uVar20 != 0x20)) goto LAB_00912d38;
              }
            }
            else {
              bVar5 = (*pcVar16)(plVar17,uVar12);
              uVar13 = (ulong)bVar5;
            }
            unaff_x24 = unaff_x24 & 0xffffffffffffff00 | uVar13;
            lVar1 = lVar15 + 1;
            FUN_007e2ee4(lVar19,lVar15,&local_130,unaff_x24,0,0,0);
            auVar23 = FUN_007e3d8c(lVar19,0x76,&local_130,auVar24._0_8_,auVar24._8_8_,local_1e0,
                                   local_1d8);
            plVar14[uVar22 * 2] = auVar23._0_8_;
            *(int *)(plVar14 + uVar22 * 2 + 1) = auVar23._8_4_;
            lVar15 = lVar1;
          } while ((uint)lVar1 < uVar7);
          local_1e8 = local_1e8 + uVar7;
        }
        local_1b8 = local_1b8 + 0x28;
      } while (local_1b8 != (ulong)(uVar21 - 1) * 0x28 + 0x28);
    }
    auVar23 = FUN_007d7930(param_1[1],auVar24._0_8_,auVar24._8_8_);
    if (local_1e8 < uVar6) {
      do {
        uVar22 = (ulong)local_1e8;
        local_1e8 = local_1e8 + 1;
        local_110[uVar22 * 2] = auVar23._0_8_;
        *(int *)(local_110 + uVar22 * 2 + 1) = auVar23._8_4_;
      } while (local_1e8 != uVar6);
    }
    auVar24 = FUN_007e204c(param_1[1],CONCAT71(uStack_13f,local_140),local_138,&local_130,local_110,
                           local_108);
  }
  else {
    bVar4 = false;
    uVar8 = FUN_0062f3e0(&local_140);
    uVar9 = FUN_0062f3e0(&local_150);
    uVar11 = 0;
    if (uVar9 != 0) {
      uVar11 = uVar8 / uVar9;
    }
    if (uVar8 != uVar11 * uVar9) goto LAB_00912c14;
    auVar23 = FUN_007d7930(param_1[1],CONCAT71(uStack_14f,local_150),local_148);
    local_110 = local_100;
    local_120 = 0;
    local_118 = 0;
    local_108 = 0;
    local_104 = 0x10;
    FUN_007fa414(&local_110,uVar11,&local_120);
    if (uVar20 != 0) {
      lVar15 = 0;
      lVar19 = 0;
      do {
        lVar2 = *(long *)(param_2 + 0x20) + lVar15;
        *(undefined8 *)((long)local_110 + lVar19) =
             *(undefined8 *)(*(long *)(param_2 + 0x20) + lVar15);
        lVar1 = lVar19 + 0x10;
        lVar15 = lVar15 + 0x28;
        *(undefined4 *)((long)local_110 + lVar19 + 8) = *(undefined4 *)(lVar2 + 8);
        lVar19 = lVar1;
      } while (lVar1 != ((ulong)(uVar20 - 1) + 1) * 0x10);
    }
    while (uVar11 != uVar20) {
      uVar20 = (int)uVar22 + 1;
      local_110[uVar22 * 2] = auVar23._0_8_;
      *(int *)(local_110 + uVar22 * 2 + 1) = auVar23._8_4_;
      uVar22 = (ulong)uVar20;
    }
    auVar24 = FUN_007e1d48(param_1[1],0x77,&local_130,CONCAT71(uStack_13f,local_140),local_138,
                           local_110,local_108,0);
  }
LAB_00912e40:
  if (local_110 != local_100) {
    free(local_110);
  }
LAB_00912e60:
  if (local_130 != 0) {
    FUN_00ef1b74(&local_130);
  }
  return auVar24;
}

