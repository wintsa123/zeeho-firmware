// 功能：功能未能确认；检查 uVar21 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00fd2160
// address: 0xfd2160
// body: available
// range: 0xfd2160-0xfd271f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00fd2160(long *param_1,undefined8 param_2,undefined4 param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  long *plVar12;
  uint uVar13;
  ulong uVar14;
  ulong ****ppppuVar15;
  ulong *****pppppuVar16;
  long lVar17;
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  long *plVar23;
  uint uVar24;
  long *local_4bc0;
  undefined1 local_4b78 [16];
  undefined8 local_4b68;
  undefined8 uStack_4b60;
  undefined8 local_4b58;
  undefined8 uStack_4b50;
  undefined8 local_4b48;
  undefined8 uStack_4b40;
  undefined8 local_4b38;
  undefined8 uStack_4b30;
  long local_4b28 [600];
  long local_3868;
  ulong *****local_3860;
  short local_3858;
  byte local_3856;
  long local_25a8 [2];
  byte local_2596;
  
  uVar21 = (param_4 ^ (int)param_4 >> 0x1f) - ((int)param_4 >> 0x1f);
  uVar22 = 1;
  lVar17 = *param_1;
  local_25a8[0] = 0x5f5e1;
  uStack_4b60 = 0;
  local_4b58 = 0;
  uStack_4b50 = 0;
  local_4b28[0] = *(long *)(&BYTE_0130b650 + (ulong)(uVar21 & 7) * 8);
  local_4b48 = 0;
  uStack_4b40 = 0;
  uVar21 = uVar21 >> 3;
  local_4b68 = 1;
  local_4b38 = 0;
  uStack_4b30 = 0;
  uVar20 = *(int *)(lVar17 + 4) + 0x4aU >> 6;
  if (uVar21 != 0) {
    lVar17 = 0;
    local_4bc0 = local_4b28;
    local_4b68._0_4_ = 1;
    uVar24 = 0xffffffff;
    plVar12 = &local_3868;
    plVar23 = local_25a8;
    uVar19 = (uint)local_4b68;
    do {
      uVar18 = (ulong)uVar19;
      plVar6 = plVar23 + uVar18;
      plVar3 = plVar12;
      lVar4 = lVar17;
      plVar5 = plVar23;
      uVar19 = uVar22;
      while( true ) {
        plVar23 = plVar6;
        plVar12 = plVar3;
        uVar22 = uVar19;
        if ((uVar21 & 1) != 0) {
          uVar22 = uVar19 + (int)uVar18;
          FUN_00fddfbc(plVar3,local_4bc0,plVar5,uVar19);
          plVar12 = local_4bc0;
          local_4bc0 = plVar3;
          if (plVar3[uVar22 - 1] == 0) {
            uVar22 = uVar22 - 1;
          }
        }
        uVar21 = uVar21 >> 1;
        if (uVar21 == 0) {
          if (local_4bc0 != local_4b28) {
            FUN_00fdd18c(local_4b28,local_4bc0,uVar22);
          }
          lVar17 = *param_1;
          goto LAB_00fd2350;
        }
        uVar24 = uVar24 + 1;
        lVar17 = lVar4 + 4;
        uVar19 = *(uint *)(local_4b78 + lVar4 + 0x14);
        if (uVar19 != 0) break;
        uVar19 = *(uint *)(local_4b78 + (ulong)uVar24 * 4 + 0x10);
        FUN_00fddfbc(plVar23,plVar23 + -(ulong)uVar19,plVar23 + -(ulong)uVar19,uVar19,uVar19);
        uVar18 = (ulong)(uVar19 * 2 - 1);
        if (plVar23[uVar18] != 0) {
          uVar18 = (ulong)(uVar19 * 2);
        }
        *(int *)(local_4b78 + lVar4 + 0x14) = (int)uVar18;
        plVar6 = plVar23 + uVar18;
        plVar3 = plVar12;
        lVar4 = lVar17;
        plVar5 = plVar23;
        uVar19 = uVar22;
      }
    } while( true );
  }
LAB_00fd2350:
  do {
    uVar24 = uVar20 * 0x40 - 1;
    uVar19 = uVar24 - *(int *)(lVar17 + 4);
    FUN_00fcdc3c(&local_3868,local_4b78);
    local_3856 = local_3856 & 0xf0 | 3;
    FUN_00fd2110(&local_3868,*(byte *)((long)param_1 + 0x12) >> 3 & 1);
    FUN_00fcdc3c(local_25a8,local_4b78);
    local_2596 = local_2596 & 0xf0 | 3;
    iVar7 = FUN_00fced44(&local_3868,param_2,param_3);
    iVar8 = FUN_00fced44(local_25a8,local_4b28,uVar22);
    local_3858 = (short)param_4 + local_3858;
    uVar21 = uVar19;
    if ((int)param_4 < 0) {
      iVar9 = FUN_00fce340(&local_3868,local_25a8);
      if (local_3858 < *(short *)(*param_1 + 2)) {
        uVar21 = uVar19 + ((int)*(short *)(*param_1 + 2) - (int)local_3858);
        uVar19 = uVar21;
        if (uVar24 < uVar21) {
          uVar19 = uVar24;
        }
      }
      if ((iVar9 != 0) || (uVar13 = 0, iVar8 != 0)) {
        uVar13 = 2;
      }
    }
    else {
      iVar9 = FUN_00fcf9e0(&local_3868,local_25a8,0);
      uVar13 = (uint)(iVar8 != 0);
    }
    if (iVar7 != 0) {
      uVar13 = uVar13 + 1;
    }
    if (uVar13 == 0) {
      uVar13 = (uint)(iVar9 != 0) * 2;
    }
    else {
      uVar13 = uVar13 * 2 + (uint)(iVar9 != 0);
    }
    uVar2 = uVar19 - 1 & 0x3f;
    uVar11 = uVar19 - 1 >> 6;
    uVar1 = *(int *)(local_3868 + 4) + 0x40;
    uVar18 = 0;
    pppppuVar16 = local_3860;
    if (uVar1 < 0x80) {
      pppppuVar16 = (ulong *****)&local_3860;
    }
    uVar14 = 0xffffffffffffffffU >> ((ulong)(0x3f - uVar2) & 0x3f) & (ulong)pppppuVar16[uVar11];
    if ((param_5 & 0xfffffffb) == 0) {
      uVar18 = 1L << (ulong)uVar2;
    }
    if (uVar11 == 0) {
      ppppuVar15 = (ulong ****)(uVar18 - uVar14);
      if ((ulong ****)(uVar14 - uVar18) < (ulong ****)(uVar18 - uVar14)) {
        ppppuVar15 = (ulong ****)(uVar14 - uVar18);
      }
    }
    else if (uVar14 == uVar18) {
      while (uVar11 = uVar11 - 1, uVar11 != 0) {
        if (pppppuVar16[uVar11] != (ulong ****)0x0) goto LAB_00fd2550;
      }
      ppppuVar15 = *pppppuVar16;
    }
    else {
      if (uVar14 != uVar18 - 1) {
LAB_00fd2550:
        uVar22 = *(int *)(*param_1 + 4) + 0x40;
        if (uVar22 < 0x80) {
          plVar12 = param_1 + 1;
        }
        else {
          plVar12 = (long *)param_1[1];
        }
        if (uVar1 < 0x80) {
          pppppuVar16 = (ulong *****)&local_3860;
        }
        else {
          pppppuVar16 = local_3860;
        }
        FUN_00fdefc8(plVar12,uVar22 >> 6,pppppuVar16,uVar24 - uVar19,uVar19);
        *(short *)(param_1 + 2) =
             (((short)*(undefined4 *)(*param_1 + 4) + local_3858) - (short)uVar24) + (short)uVar19;
        uVar22 = *(int *)(local_3868 + 4) + 0x40;
        if (uVar22 < 0x80) {
          local_3860 = (ulong *****)&local_3860;
        }
        uVar10 = FUN_00fccb2c(local_3860,uVar22 >> 6,uVar21);
        uVar10 = FUN_00fce984(param_1,param_5,uVar10);
        if (0x7f < *(int *)(local_25a8[0] + 4) + 0x40U) {
          FUN_00fccb98(local_25a8);
        }
        if (0x7f < *(int *)(local_3868 + 4) + 0x40U) {
          FUN_00fccb98(&local_3868);
        }
        return uVar10;
      }
      while (uVar11 = uVar11 - 1, uVar11 != 0) {
        if (pppppuVar16[uVar11] != (ulong ****)0xffffffffffffffff) goto LAB_00fd2550;
      }
      ppppuVar15 = (ulong ****)-(long)*pppppuVar16;
    }
    if ((ulong)uVar13 <= (ulong)((long)ppppuVar15 * 2)) goto LAB_00fd2550;
    if (0x7f < *(int *)(local_25a8[0] + 4) + 0x40U) {
      FUN_00fccb98(local_25a8);
    }
    if (0x7f < *(int *)(local_3868 + 4) + 0x40U) {
      FUN_00fccb98(&local_3868);
    }
    uVar20 = uVar20 * 2;
    lVar17 = *param_1;
  } while( true );
}

