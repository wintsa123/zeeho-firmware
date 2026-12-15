// 功能：功能未能确认；可见对 FT_Bitmap_Init、FT_Bitmap_Convert 的调用。
// rea decompile_all
// name: FUN_00156ca4
// address: 0x156ca4
// body: available
// range: 0x156ca4-0x1570eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00156ca4(long param_1,long param_2,uint param_3,ulong param_4,long param_5,long param_6,
                short *param_7)

{
  long lVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  int local_64;
  undefined1 auStack_5a [2];
  long local_58;
  undefined8 local_50;
  long local_48;
  undefined8 local_40;
  undefined2 local_38;
  undefined1 local_36;
  undefined8 local_30;
  undefined8 local_28;
  ulong local_20;
  ulong local_18;
  long local_10;
  long local_8;
  
  uVar6 = *(uint *)(param_1 + 0x4f8);
  if (uVar6 != 0) {
    if (uVar6 < 3) {
      if (*(long *)(param_1 + 0x568) == 0) {
        return 0x8e;
      }
      uVar9 = *(undefined8 *)(param_1 + 0xc0);
      uVar6 = *(uint *)(*(long *)(param_1 + 0x500) + param_2 * 4);
      iVar5 = FUN_0012c804(uVar9,*(undefined8 *)(param_1 + 0x560));
      if (iVar5 != 0) {
        return iVar5;
      }
      local_10 = *(long *)(param_1 + 0x4e8);
      local_48 = *(long *)(param_1 + 0x98) + 0x98;
      uVar10 = *(ulong *)(param_1 + 0x4f0);
      local_30 = *(undefined8 *)(param_1 + 0x560);
      local_28 = *(undefined8 *)(param_1 + 0x568);
      local_8 = local_10 + uVar10;
      lVar8 = (ulong)uVar6 * 0x30;
      local_38 = 0;
      if (lVar8 + 0x37U <= uVar10) {
        lVar8 = lVar8 + 8;
        lVar1 = local_10 + lVar8;
        uVar6 = *(uint *)(local_10 + lVar8);
        uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
        local_20 = (ulong)(uVar6 >> 0x10 | uVar6 << 0x10);
        uVar6 = *(uint *)(lVar1 + 8);
        uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
        local_18 = (ulong)(uVar6 >> 0x10 | uVar6 << 0x10);
        local_36 = *(undefined1 *)(lVar1 + 0x2e);
        if ((local_20 <= uVar10) && (local_18 <= uVar10 - local_20 >> 3)) {
          local_58 = param_1;
          local_50 = uVar9;
          local_40 = param_7;
          iVar5 = FUN_00152ff8(&local_58,param_3,0,0,0,(param_4 & 0xffffffff) >> 0x16 & 1);
          if (iVar5 != 0) {
            return iVar5;
          }
          goto LAB_00156dfc;
        }
      }
      return 3;
    }
    if (uVar6 == 3) {
      uVar6 = *(uint *)(*(long *)(param_1 + 0x500) + param_2 * 4);
      lVar8 = *(long *)(param_1 + 0x4e8);
      param_7[0] = 0;
      param_7[1] = 0;
      uVar6 = *(uint *)(lVar8 + ((ulong)uVar6 + 2) * 4);
      local_64 = 5;
      uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
      uVar10 = (ulong)(uVar6 >> 0x10 | uVar6 << 0x10);
      while( true ) {
        if ((uint)*(undefined8 *)(param_1 + 0x20) < param_3) {
          return 6;
        }
        if (*(ulong *)(param_1 + 0x568) <= uVar10) {
          return 3;
        }
        uVar6 = (param_3 + 3) * 4;
        if (*(ulong *)(param_1 + 0x568) - uVar10 < (ulong)uVar6) {
          return 3;
        }
        iVar5 = FUN_0012c804(param_5,uVar10 + (uVar6 - 0xc) + *(long *)(param_1 + 0x560) + 4);
        if (iVar5 != 0) {
          return iVar5;
        }
        iVar5 = FUN_0012ed34(param_5,8);
        if (iVar5 != 0) {
          return iVar5;
        }
        uVar6 = FUN_0012cb14(param_5);
        uVar7 = FUN_0012cb14(param_5);
        FUN_0012ee64(param_5);
        if (uVar6 == uVar7) {
          return 0x9d;
        }
        if (uVar7 <= uVar6) {
          return 3;
        }
        uVar2 = uVar7 - uVar6;
        if (uVar2 < 8) {
          return 3;
        }
        if (*(long *)(param_1 + 0x568) - uVar10 < (ulong)uVar7) {
          return 3;
        }
        iVar5 = FUN_0012c804(param_5,uVar10 + *(long *)(param_1 + 0x560) + (ulong)uVar6);
        if (iVar5 != 0) {
          return iVar5;
        }
        iVar5 = FUN_0012ed34(param_5,uVar2);
        if (iVar5 != 0) {
          return iVar5;
        }
        sVar3 = FUN_0012ca6c(param_5);
        sVar4 = FUN_0012ca6c(param_5);
        uVar6 = FUN_0012cb14(param_5);
        if (uVar6 == 0x706e6720) break;
        if (0x706e6720 < uVar6) {
          if (uVar6 != 0x7267626c) {
            uVar7 = 0x74696666;
            goto LAB_00156fa8;
          }
LAB_00157088:
          iVar5 = 2;
          goto LAB_00156fb4;
        }
        if (uVar6 != 0x64757065) {
          uVar7 = 0x6a706720;
LAB_00156fa8:
          if (uVar6 != uVar7) {
            iVar5 = 7;
            goto LAB_00156fb4;
          }
          goto LAB_00157088;
        }
        local_64 = local_64 + -1;
        if (local_64 == 0) {
          iVar5 = 3;
          goto LAB_00156fb4;
        }
        param_3 = FUN_0012ca6c(param_5);
        param_3 = param_3 & 0xffff;
        FUN_0012ee64(param_5);
      }
      iVar5 = FUN_00153744(*(undefined8 *)(param_1 + 0x98),0,0,0x20,param_7,
                           *(undefined8 *)(param_5 + 0x38),*(undefined8 *)(param_5 + 0x40),uVar2 - 8
                           ,1,(byte)((param_4 & 0xffffffff) >> 0x16) & 1);
LAB_00156fb4:
      FUN_0012ee64(param_5);
      if (iVar5 != 0) {
        return iVar5;
      }
      FUN_00150e98(param_1,0,param_3,auStack_5a,&local_58);
      param_7[2] = sVar3;
      lVar8 = *(long *)(param_1 + 0xa0);
      param_7[3] = *param_7 - sVar4;
      sVar3 = 0;
      if (*(ushort *)(param_1 + 0x152) != 0) {
        sVar3 = (short)(((uint)*(ushort *)(lVar8 + 0x18) * (uint)(ushort)local_58) /
                       (uint)*(ushort *)(param_1 + 0x152));
      }
      param_7[4] = sVar3;
LAB_00156dfc:
      if (((param_4 & 0x500000) != 0) || (*(char *)(param_6 + 0x1a) != '\a')) {
        return 0;
      }
      uVar9 = **(undefined8 **)(param_1 + 0x98);
      FT_Bitmap_Init(&local_58);
      iVar5 = FT_Bitmap_Convert(uVar9,param_6,&local_58,1);
      if (iVar5 == 0) {
        *(undefined1 *)(param_6 + 0x1a) = local_40._2_1_;
        *(undefined4 *)(param_6 + 8) = (undefined4)local_50;
        *(undefined2 *)(param_6 + 0x18) = (undefined2)local_40;
        FUN_0012dde0(*(undefined8 *)(param_1 + 0x98),local_48);
        lVar8 = *(long *)(*(long *)(param_1 + 0x98) + 0x128);
        *(uint *)(lVar8 + 8) = *(uint *)(lVar8 + 8) | 1;
        return 0;
      }
      FT_Bitmap_Done(uVar9,&local_58);
      return iVar5;
    }
  }
  return 2;
}

