// 功能：功能未能确认；可见对 abort、__assert_fail 的调用。
// rea decompile_all
// name: FUN_0024cd24
// address: 0x24cd24
// body: available
// range: 0x24cd24-0x24d237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24cddc to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x24d18c to 0x18ddc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0024d008) */

bool FUN_0024cd24(undefined8 param_1,undefined8 param_2,uint param_3,double *param_4)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  char *__assertion;
  byte *pbVar4;
  ulong uVar5;
  int iVar6;
  uint uVar7;
  char *__function;
  long lVar8;
  ulong uVar9;
  long lVar10;
  double dVar11;
  double dVar12;
  uint local_44;
  ulong local_40;
  int local_38;
  undefined8 local_30;
  undefined4 local_28;
  ulong local_20;
  undefined4 local_18;
  undefined8 local_10;
  int local_8;
  undefined4 uStack_4;
  
  iVar6 = (int)param_2;
  if (iVar6 == 0) goto LAB_0024cd44;
  if (0x135 < (int)(param_3 + iVar6)) {
    *param_4 = INFINITY;
    return true;
  }
  if ((int)(param_3 + iVar6) < -0x143) goto LAB_0024cd44;
  if (0xf < iVar6) goto LAB_0024ce9c;
  if (param_3 < 0xffffffea) {
    if (0x16 < param_3) {
      if (-1 < (int)param_3) {
        iVar2 = param_3 - (0xf - iVar6);
        if (iVar2 < 0x17) {
          uVar3 = FUN_0024cc60(param_1,param_2,&local_10);
          *param_4 = (double)uVar3;
          if ((int)local_10 == iVar6) {
            dVar11 = (double)uVar3 * *(double *)(&DAT_003f6c08 + (long)(0xf - iVar6) * 8);
            dVar12 = *(double *)(&DAT_003f6c08 + (long)iVar2 * 8);
            goto LAB_0024ce38;
          }
          uVar7 = 0xef;
          goto LAB_0024cdcc;
        }
      }
LAB_0024ce9c:
      local_40 = 0;
      local_38 = 0;
      local_10 = param_1;
      local_8 = iVar6;
      uVar3 = FUN_0024cc60(param_1,CONCAT44(uStack_4,iVar6),&local_20);
      iVar2 = (int)local_20;
      if ((int)local_20 == iVar6) {
        lVar10 = 0;
        local_40 = uVar3;
      }
      else {
        pbVar4 = (byte *)FUN_002472b4(&local_10,local_20 & 0xffffffff);
        if (0x34 < *pbVar4) {
          uVar3 = uVar3 + 1;
        }
        param_3 = param_3 + (iVar6 - iVar2);
        lVar10 = 4;
        local_40 = uVar3;
      }
      local_38 = 0;
      FUN_0024bdc0(&local_40);
      if ((int)param_3 < 0x155) {
        if ((int)param_3 < -0x15c) {
LAB_0024cd44:
          *param_4 = 0.0;
          return true;
        }
        local_30 = 0;
        local_28 = 0;
        lVar10 = lVar10 << ((ulong)(uint)-local_38 & 0x3f);
        FUN_00247d28(param_3,&local_30,&local_44);
        if (local_44 == param_3) {
LAB_0024d080:
          FUN_00247e00(&local_40,&local_30);
          iVar6 = local_38;
          FUN_0024bdc0(&local_40);
          uVar3 = lVar10 + (int)((lVar10 != 0) + 8) << ((ulong)(uint)(iVar6 - local_38) & 0x3f);
          if (local_38 + 0x40 < -0x3fd) {
            if (local_38 + 0x40 < -0x431) {
              iVar6 = 0;
            }
            else {
              iVar6 = local_38 + 0x472;
            }
          }
          else {
            iVar6 = 0x35;
          }
          uVar5 = (ulong)(0x40U - iVar6);
          if (0x3c < (int)(0x40U - iVar6)) {
            uVar7 = 4 - iVar6;
            local_38 = local_38 + uVar7;
            uVar3 = (uVar3 >> ((ulong)uVar7 & 0x3f)) + 9;
            local_40 = local_40 >> ((ulong)uVar7 & 0x3f);
            uVar5 = 0x3c;
          }
          lVar10 = 8L << ((ulong)((int)uVar5 - 1) & 0x3f);
          uVar1 = lVar10 + uVar3;
          uVar9 = (local_40 & (-1L << (uVar5 & 0x3f) ^ 0xffffffffffffffffU)) * 8;
          local_40 = local_40 >> (uVar5 & 0x3f);
          local_38 = (int)uVar5 + local_38;
          if (uVar1 <= uVar9) {
            local_40 = local_40 + 1;
          }
          for (; 0x1fffffffffffff < local_40; local_40 = local_40 >> 1) {
            local_38 = local_38 + 1;
          }
          if (local_38 < 0x3cc) {
            if (local_38 < -0x432) {
              dVar11 = 0.0;
            }
            else {
              for (; local_38 != -0x432; local_38 = local_38 + -1) {
                if ((local_40 & 0x10000000000000) != 0) goto LAB_0024d1f8;
                local_40 = local_40 << 1;
              }
              lVar8 = 0;
              if ((local_40 & 0x10000000000000) != 0) {
LAB_0024d1f8:
                lVar8 = (long)(local_38 + 0x433);
              }
              dVar11 = (double)(local_40 & 0xfffffffffffff | lVar8 << 0x34);
            }
          }
          else {
            dVar11 = INFINITY;
          }
          *param_4 = dVar11;
          if (uVar9 <= lVar10 - uVar3) {
            return true;
          }
          if (uVar9 < uVar1) {
            return 1.79769313486232e+308 < dVar11;
          }
          return true;
        }
        iVar2 = param_3 - local_44;
        if (iVar2 < 1) {
          __assertion = "0 < exponent";
          __function = "double_conversion::DiyFp double_conversion::AdjustmentPowerOfTen(int)";
          uVar7 = 0xfd;
        }
        else {
          if (iVar2 < 8) {
            switch(iVar2) {
            case 1:
              local_18 = 0xffffffc4;
              local_20 = 0xa000000000000000;
              break;
            case 2:
              local_18 = 0xffffffc7;
              local_20 = 0xc800000000000000;
              break;
            case 3:
              local_18 = 0xffffffca;
              local_20 = 0xfa00000000000000;
              break;
            case 4:
              local_18 = 0xffffffce;
              local_20 = 0x9c40000000000000;
              break;
            case 5:
              local_18 = 0xffffffd1;
              local_20 = 0xc350000000000000;
              break;
            case 6:
              local_18 = 0xffffffd4;
              local_20 = 0xf424000000000000;
              break;
            case 7:
              local_18 = 0xffffffd8;
              local_20 = 0x9896800000000000;
              break;
            default:
                    /* WARNING: Subroutine does not return */
              abort();
            }
            FUN_00247e00(&local_40,&local_20);
            if (0x13 - iVar6 < iVar2) {
              lVar10 = lVar10 + 4;
            }
            goto LAB_0024d080;
          }
          __assertion = "exponent < PowersOfTenCache::kDecimalExponentDistance";
          __function = "double_conversion::DiyFp double_conversion::AdjustmentPowerOfTen(int)";
          uVar7 = 0xfe;
        }
      }
      else {
        __assertion = "exponent <= PowersOfTenCache::kMaxDecimalExponent";
        __function = 
        "bool double_conversion::DiyFpStrtod(double_conversion::Vector<const char>, int, double*)";
        uVar7 = 0x128;
      }
      goto LAB_0024cddc;
    }
    uVar3 = FUN_0024cc60(param_1,param_2,&local_10);
    dVar12 = (double)uVar3;
    *param_4 = dVar12;
    if ((int)local_10 == iVar6) {
      dVar11 = *(double *)(&DAT_003f6c08 + (long)(int)param_3 * 8);
LAB_0024ce38:
      dVar11 = dVar11 * dVar12;
LAB_0024cdf0:
      *param_4 = dVar11;
      return true;
    }
    uVar7 = 0xe3;
  }
  else {
    uVar3 = FUN_0024cc60(param_1,param_2,&local_10);
    *param_4 = (double)uVar3;
    if ((int)local_10 == iVar6) {
      dVar11 = (double)uVar3 / *(double *)(&DAT_003f6c08 + (long)(int)-param_3 * 8);
      goto LAB_0024cdf0;
    }
    uVar7 = 0xdc;
  }
LAB_0024cdcc:
  __function = 
  "bool double_conversion::DoubleStrtod(double_conversion::Vector<const char>, int, double*)";
  __assertion = "read_digits == trimmed.length()";
LAB_0024cddc:
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"../3rdparty/double-conversion/strtod.cc",uVar7,__function);
}

