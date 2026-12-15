// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00910a90
// address: 0x910a90
// body: available
// range: 0x910a90-0x91162f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1  [16] FUN_00910a90(long *param_1,long param_2)

{
  undefined2 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  bool bVar4;
  char cVar5;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  byte bVar6;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 extraout_x1;
  ulong uVar14;
  uint uVar15;
  long lVar16;
  uint uVar17;
  undefined8 uVar18;
  long *plVar19;
  long lVar20;
  uint uVar21;
  ulong unaff_x25;
  code *pcVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [12];
  long local_438;
  uint local_424;
  uint local_408;
  uint local_400;
  ulong local_388;
  long local_320;
  undefined4 local_318;
  undefined1 local_310;
  undefined7 uStack_30f;
  ulong local_308;
  undefined1 local_300 [16];
  long local_2f0;
  ulong local_2e8;
  undefined1 local_2e0 [16];
  undefined1 local_2d0;
  undefined8 local_2c8;
  undefined1 *local_2c0;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined1 local_2b0 [64];
  undefined1 *local_270;
  undefined8 local_268;
  undefined1 local_260 [64];
  undefined1 *local_220;
  undefined4 local_218;
  undefined4 local_214;
  undefined1 auStack_210 [256];
  undefined1 (*local_110) [12];
  undefined8 local_108;
  ulong local_100 [32];
  
  local_320 = *(long *)(param_2 + 0x40);
  uVar15 = (uint)*(ushort *)(param_2 + 0x38);
  uVar1 = *(undefined2 *)(param_2 + 0x18);
  FUN_00620e6c(&local_320);
  local_318 = *(undefined4 *)(param_2 + 0x3c);
  FUN_00b2b05c(&local_110,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  local_310 = (undefined1)local_108;
  local_308 = local_100[0];
  auVar23 = FUN_0062f34c(&local_310);
  uVar12 = auVar23._8_8_;
  uVar10 = auVar23._0_8_;
  local_300._0_8_ = CONCAT71(uStack_30f,local_310);
  local_300._8_8_ = local_308;
  uVar11 = FUN_0062f3e0();
  auVar24._8_8_ = local_300._8_8_;
  auVar24._0_8_ = local_300._0_8_;
  uVar11 = uVar11 & 0xffffffff;
  while( true ) {
    local_300[0] = auVar24[0];
    bVar4 = (int)uVar11 == 1;
    local_300 = auVar24;
    if ((local_300[0] != '\0') && (*(long *)(*param_1 + ((ulong)(byte)auVar24[0] + 0xe) * 8) != 0))
    break;
    uVar11 = uVar11 >> 1;
    if (bVar4) goto LAB_00911604;
    auVar24 = FUN_00901bb4(*(undefined8 *)(param_1[1] + 0x30),uVar10,uVar12,uVar11);
  }
  if (!bVar4) {
    local_2c0 = local_2b0;
    local_2b8 = 0;
    local_2b4 = 4;
    local_108 = *(ulong *)(*(undefined1 **)(param_2 + 0x28) + 8);
    local_110 = (undefined1 (*) [12])CONCAT71(local_110._1_7_,**(undefined1 **)(param_2 + 0x28));
    uVar7 = FUN_0062f3e0(&local_110);
    uVar3 = local_300._8_8_;
    uVar2 = local_300._0_8_;
    local_110 = (undefined1 (*) [12])0x0;
    local_108 = local_108 & 0xffffffff00000000;
    local_218 = 0;
    local_214 = 0x10;
    local_220 = auStack_210;
    FUN_007fa414(&local_220,uVar7,&local_110);
    local_110 = (undefined1 (*) [12])local_100;
    local_108 = 0x1000000000;
    FUN_00623230(&local_2c0,*(undefined8 *)(param_2 + 0x20));
    if (uVar15 < 2) goto LAB_00910d3c;
    lVar16 = (ulong)(uVar15 - 2) * 0x28 + 0x50;
    lVar20 = 0x28;
    goto LAB_00910c9c;
  }
LAB_00911604:
  uVar9 = FUN_0062f3e0(&local_310);
  auVar24 = FUN_007e83c0(param_1[1],param_2,uVar9);
  goto LAB_0091124c;
code_r0x00911154:
  if ((int)uVar11 == 1) {
LAB_009112bc:
    if (uVar7 != 0) {
      local_438 = (long)(int)local_408;
      local_408 = local_424 + uVar7;
      if (uVar15 == 0) goto LAB_009115a0;
      goto LAB_00911324;
    }
    goto LAB_00911168;
  }
  if (uVar7 == 0) goto LAB_00911168;
  goto LAB_00910d88;
LAB_00911324:
  local_268 = 0x400000000;
  uVar11 = 0;
  lVar20 = 0;
  local_270 = local_260;
  do {
    local_2f0 = *(long *)(local_2c0 + lVar20);
    local_2e8 = *(ulong *)((long)(local_2c0 + lVar20) + 8);
    lVar13 = (local_2e8 & 0xffffffff) * 0x10;
    cVar5 = *(char *)(*(long *)(local_2f0 + 0x28) + lVar13);
    local_2e0._8_8_ = *(undefined8 *)(*(long *)(local_2f0 + 0x28) + lVar13 + 8);
    local_2e0[0] = cVar5;
    if (cVar5 == '\0') {
      cVar5 = FUN_00b44b3c(local_2e0);
      if (cVar5 != '\0') goto LAB_009113d4;
LAB_00911384:
      if (local_268._4_4_ <= (uint)uVar11) {
LAB_009114b4:
        FUN_00ffe354(&local_270,local_260,0,0x10);
        uVar11 = local_268 & 0xffffffff;
      }
    }
    else {
      if (0x68 < (byte)(cVar5 - 0xeU)) goto LAB_00911384;
LAB_009113d4:
      plVar19 = (long *)*param_1;
      lVar13 = param_1[1];
      pcVar22 = *(code **)(*plVar19 + 0x30);
      uVar18 = FUN_00a4f330(*(undefined8 *)(lVar13 + 0x20));
      if (pcVar22 == FUN_0062c514) {
        iVar8 = FUN_00e9f3a8(uVar18,0);
        uVar7 = iVar8 * 8;
        if (uVar7 == 0x10) {
          uVar11 = 4;
        }
        else if (uVar7 < 0x11) {
          uVar11 = 2;
          if ((uVar7 != 1) && (uVar11 = 3, uVar7 != 8)) {
LAB_00911434:
            uVar11 = 0;
          }
        }
        else if (uVar7 == 0x40) {
          uVar11 = 6;
        }
        else {
          uVar11 = 7;
          if ((uVar7 != 0x80) && (uVar11 = 5, uVar7 != 0x20)) goto LAB_00911434;
        }
      }
      else {
        bVar6 = (*pcVar22)(plVar19,uVar18);
        uVar11 = (ulong)bVar6;
      }
      local_388 = local_388 & 0xffffffffffffff00 | uVar11;
      FUN_007e2ee4(lVar13,local_438,&local_320,local_388,0,0,0);
      auVar25 = FUN_007e3d8c(lVar13,0x76,&local_320,uVar10,uVar12,local_2f0,local_2e8);
      local_2f0 = auVar25._0_8_;
      uVar11 = local_268 & 0xffffffff;
      local_2e8 = CONCAT44(local_2e8._4_4_,auVar25._8_4_);
      if (local_268._4_4_ <= (uint)local_268) goto LAB_009114b4;
    }
    lVar20 = lVar20 + 0x10;
    *(long *)(local_270 + uVar11 * 0x10) = local_2f0;
    *(ulong *)((long)(local_270 + uVar11 * 0x10) + 8) = local_2e8;
    uVar7 = (uint)local_268 + 1;
    local_268 = CONCAT44(local_268._4_4_,uVar7);
    if (lVar20 == lVar16) break;
    uVar11 = (ulong)uVar7;
  } while( true );
  while( true ) {
    local_2d0 = 1;
    local_2c8 = 0;
    local_2e0 = auVar23;
    auVar25 = FUN_007e82f4(param_1[1],uVar1,&local_320,local_2e0,2,local_270,uVar7);
    local_2f0 = auVar25._0_8_;
    uVar11 = (ulong)local_424;
    local_424 = local_424 + 1;
    *(long *)(local_220 + uVar11 * 0x10) = local_2f0;
    *(int *)(local_220 + uVar11 * 0x10 + 8) = auVar25._8_4_;
    local_2e8 = CONCAT44(local_2e8._4_4_,1);
    FUN_00623230(&local_110,&local_2f0);
    if (local_270 != local_260) {
      free(local_270);
    }
    local_438 = local_438 + 1;
    if (local_424 == local_408) goto LAB_00911170;
    if (uVar15 != 0) break;
LAB_009115a0:
    local_268 = 0x400000000;
    uVar7 = 0;
    local_270 = local_260;
  }
  goto LAB_00911324;
LAB_00911168:
  local_408 = local_424;
  goto LAB_00911170;
LAB_00910c9c:
  do {
    plVar19 = (long *)(*(long *)(param_2 + 0x20) + lVar20);
    local_2e0._0_8_ = *plVar19;
    local_2e0._8_8_ = plVar19[1];
    lVar13 = (local_2e0._8_8_ & 0xffffffff) * 0x10;
    cVar5 = *(char *)(*(long *)(local_2e0._0_8_ + 0x28) + lVar13);
    local_268 = *(ulong *)(*(long *)(local_2e0._0_8_ + 0x28) + lVar13 + 8);
    local_270 = (undefined1 *)CONCAT71(local_270._1_7_,cVar5);
    if (cVar5 != '\0') {
      if (0x68 < (byte)(cVar5 - 0xeU)) goto LAB_00910c88;
LAB_00910cf8:
      lVar20 = lVar20 + 0x28;
      auVar25 = FUN_0090f7a8(param_1,local_2e0._0_8_,local_2e0._8_8_);
      local_2e0._0_8_ = auVar25._0_8_;
      local_2e0._8_4_ = auVar25._8_4_;
      FUN_00623230(&local_2c0,local_2e0);
      if (lVar20 == lVar16) break;
      goto LAB_00910c9c;
    }
    cVar5 = FUN_00b44b3c(&local_270);
    if (cVar5 != '\0') goto LAB_00910cf8;
LAB_00910c88:
    lVar20 = lVar20 + 0x28;
    FUN_00623230(&local_2c0,local_2e0);
  } while (lVar20 != lVar16);
LAB_00910d3c:
  if (uVar7 != 0) {
    local_408 = 0;
    lVar16 = ((ulong)(uVar15 - 1) + 1) * 0x10;
    local_424 = 0;
LAB_00910d88:
    uVar21 = (uint)uVar11;
    if (uVar21 <= uVar7) {
      uVar7 = uVar7 - uVar21;
      if (uVar15 == 0) goto LAB_00910f74;
      do {
        local_268 = 0x400000000;
        lVar20 = 0;
        uVar17 = 0;
        local_270 = local_260;
        do {
          local_2f0 = *(long *)(local_2c0 + lVar20);
          local_2e8 = *(ulong *)((long)(local_2c0 + lVar20) + 8);
          lVar13 = (local_2e8 & 0xffffffff) * 0x10;
          cVar5 = *(char *)(*(long *)(local_2f0 + 0x28) + lVar13);
          local_2e0._8_8_ = *(undefined8 *)(*(long *)(local_2f0 + 0x28) + lVar13 + 8);
          local_2e0[0] = cVar5;
          if (cVar5 == '\0') {
            cVar5 = FUN_00b44b3c(local_2e0);
            if (cVar5 != '\0') goto LAB_00910fb4;
LAB_00910e30:
            if (local_268._4_4_ <= uVar17) {
LAB_0091109c:
              FUN_00ffe354(&local_270,local_260,0,0x10);
              uVar17 = (uint)local_268;
            }
          }
          else {
            if (0x68 < (byte)(cVar5 - 0xeU)) goto LAB_00910e30;
LAB_00910fb4:
            plVar19 = (long *)*param_1;
            lVar13 = param_1[1];
            pcVar22 = *(code **)(*plVar19 + 0x30);
            uVar18 = FUN_00a4f330(*(undefined8 *)(lVar13 + 0x20));
            if (pcVar22 == FUN_0062c514) {
              iVar8 = FUN_00e9f3a8(uVar18,0);
              uVar17 = iVar8 * 8;
              if (uVar17 == 0x10) {
                uVar14 = 4;
              }
              else if (uVar17 < 0x11) {
                uVar14 = 2;
                if ((uVar17 != 1) && (uVar14 = 3, uVar17 != 8)) {
LAB_0091101c:
                  uVar14 = 0;
                }
              }
              else if (uVar17 == 0x40) {
                uVar14 = 6;
              }
              else {
                uVar14 = 7;
                if ((uVar17 != 0x80) && (uVar14 = 5, uVar17 != 0x20)) goto LAB_0091101c;
              }
            }
            else {
              bVar6 = (*pcVar22)(plVar19,uVar18);
              uVar14 = (ulong)bVar6;
            }
            unaff_x25 = unaff_x25 & 0xffffffffffffff00 | uVar14;
            FUN_007e2ee4(lVar13,(long)(int)local_408,&local_320,unaff_x25,0,0,0);
            auVar25 = FUN_007e3d8c(lVar13,0x79,&local_320,local_300._0_8_,local_300._8_8_,local_2f0,
                                   local_2e8);
            local_2f0 = auVar25._0_8_;
            local_2e8 = CONCAT44(local_2e8._4_4_,auVar25._8_4_);
            uVar17 = (uint)local_268;
            if (local_268._4_4_ <= (uint)local_268) goto LAB_0091109c;
          }
          lVar20 = lVar20 + 0x10;
          *(long *)(local_270 + (ulong)uVar17 * 0x10) = local_2f0;
          *(ulong *)((long)(local_270 + (ulong)uVar17 * 0x10) + 8) = local_2e8;
          iVar8 = (uint)local_268;
          uVar17 = (uint)local_268 + 1;
          local_268 = CONCAT44(local_268._4_4_,uVar17);
          iVar8 = iVar8 + 1;
          local_400 = local_424;
        } while (lVar20 != lVar16);
        while( true ) {
          local_2c8 = 0;
          local_424 = local_400 + 1;
          local_2d0 = 1;
          local_2e0 = local_300;
          auVar25 = FUN_007e82f4(param_1[1],uVar1,&local_320,local_2e0,2,local_270,iVar8);
          local_2f0 = auVar25._0_8_;
          *(long *)(local_220 + (ulong)local_400 * 0x10) = local_2f0;
          *(int *)(local_220 + (ulong)local_400 * 0x10 + 8) = auVar25._8_4_;
          local_2e8 = CONCAT44(local_2e8._4_4_,1);
          if (local_108._4_4_ <= (uint)local_108) {
            FUN_00ffe354(&local_110,local_100,0);
          }
          plVar19 = (long *)((long)local_110 + (ulong)(uint)local_108 * 0x10);
          *plVar19 = local_2f0;
          plVar19[1] = local_2e8;
          local_408 = local_408 + uVar21;
          local_108 = CONCAT44(local_108._4_4_,(uint)local_108 + 1);
          if (local_270 != local_260) {
            free(local_270);
          }
          uVar17 = uVar7 - uVar21;
          if (uVar7 < uVar21) goto LAB_00911118;
          uVar7 = uVar17;
          if (uVar15 != 0) break;
LAB_00910f74:
          local_268 = 0x400000000;
          iVar8 = 0;
          local_400 = local_424;
          local_270 = local_260;
        }
      } while( true );
    }
LAB_00911118:
    do {
      uVar11 = uVar11 >> 1;
      uVar18 = *(undefined8 *)(param_1[1] + 0x30);
      bVar6 = FUN_005c820c(uVar10 & 0xffffffff,uVar11);
      uVar14 = (ulong)(int)(uint)bVar6;
      if (bVar6 == 0) {
        bVar6 = FUN_00b45044(uVar18,uVar10,uVar12,uVar11);
        uVar14 = (ulong)bVar6;
        local_300[0] = bVar6;
        lVar20 = *param_1;
        local_300._8_8_ = extraout_x1;
        if (bVar6 != 0) goto LAB_00911148;
      }
      else {
        local_300[0] = bVar6;
        lVar20 = *param_1;
        local_300._8_8_ = 0;
LAB_00911148:
        if (*(long *)(lVar20 + (uVar14 + 0xe) * 8) != 0) goto code_r0x00911154;
      }
      if ((int)uVar11 == 1) goto LAB_009112bc;
    } while( true );
  }
  local_408 = 0;
LAB_00911170:
  if ((uint)local_108 == 1) {
    auVar25 = *local_110;
  }
  else {
    auVar25 = FUN_007e1d48(param_1[1],2,&local_320,1,0,local_110,local_108 & 0xffffffff,0);
  }
  FUN_008f5d78(param_1,param_2,1,auVar25._0_8_,auVar25._8_4_);
  auVar24 = FUN_0090ca08(param_1[1],*param_1,&local_220,local_408,local_300._0_8_,local_300._8_8_,
                         uVar2,uVar3,CONCAT71(uStack_30f,local_310),local_308);
  if (local_110 != (undefined1 (*) [12])local_100) {
    free(local_110);
  }
  if (local_220 != auStack_210) {
    free(local_220);
  }
  if (local_2c0 != local_2b0) {
    free(local_2c0);
  }
LAB_0091124c:
  if (local_320 != 0) {
    FUN_00ef1b74(&local_320);
  }
  return auVar24;
}

