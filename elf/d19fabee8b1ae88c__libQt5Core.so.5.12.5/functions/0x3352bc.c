// 功能：功能未能确认；根据 *param_2 分派处理分支。
// rea decompile_all
// name: FUN_003352bc
// address: 0x3352bc
// body: available
// range: 0x3352bc-0x3357a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003352bc(long param_1,ushort *param_2,char *param_3,uint param_4,int *param_5)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  ulong uVar6;
  ushort uVar7;
  int iVar8;
  uint extraout_w8;
  ulong uVar9;
  ulong extraout_x9;
  ulong extraout_x9_00;
  ulong extraout_x9_01;
  ushort *puVar11;
  ushort *puVar10;
  ushort *extraout_x10;
  long lVar12;
  long extraout_x10_00;
  long extraout_x10_01;
  undefined8 uVar13;
  undefined8 extraout_x11;
  ulong extraout_x12;
  ulong extraout_x12_00;
  uint uVar14;
  uint uVar15;
  int iVar16;
  ushort local_8 [4];
  
  iVar16 = 0;
  uVar15 = 1;
  while (*param_5 != 0) {
    *param_5 = *param_5 + -1;
    switch(*param_2) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
      puVar5 = param_2 + 1;
      break;
    default:
      goto switchD_00335340_caseD_e;
    case 0xf:
    case 0x10:
      if (*(int *)(param_1 + 0x1c0) != 0) {
        return iVar16;
      }
      goto LAB_003355c4;
    case 0x1d:
      bVar1 = false;
      goto LAB_003353dc;
    case 0x1e:
      bVar1 = true;
LAB_003353dc:
      puVar11 = param_2 + 1;
LAB_003353e0:
      bVar2 = false;
LAB_003353c8:
      iVar8 = *(int *)(param_1 + 0x1c0);
      if (iVar8 == 0) {
        uVar14 = 1;
      }
      else {
        uVar14 = ((*puVar11 & 0xfc00) == 0xd800) + 1;
      }
      if ((!bVar1) || (iVar3 = FUN_003351b4(param_1,puVar11), iVar3 == 0)) {
        local_8[0] = 0;
        bVar1 = false;
      }
      else {
        uVar7 = *puVar11;
        uVar6 = (ulong)uVar7;
        if (iVar8 == 0) {
          if (uVar7 < 0x100) {
            uVar7 = (ushort)*(byte *)(*(long *)(param_1 + 0x80) + uVar6);
          }
          local_8[0] = uVar7;
        }
        else {
          if ((uVar7 & 0xfc00) == 0xd800) {
            uVar6 = (ulong)(((uVar7 & 0x3ff) << 10 | puVar11[1] & 0x3ff) + 0x10000);
          }
          uVar13 = FUN_00335254(param_1,uVar6);
          uVar4 = FUN_003588f0(uVar13,local_8);
          if (uVar4 != uVar14) {
            return iVar16;
          }
        }
      }
      do {
        uVar6 = (ulong)uVar14;
        uVar9 = (ulong)(iVar16 + 1);
        lVar12 = 0;
        puVar5 = puVar11;
        do {
          iVar16 = (int)uVar9 + (int)lVar12;
          FUN_00333d08(*puVar5,param_3,(int)uVar6 - 1U ^ 1);
          uVar6 = extraout_x9_00;
          lVar12 = extraout_x10_00;
          uVar9 = extraout_x12;
          if (bVar1) {
            FUN_00333d08(local_8[extraout_x10_00]);
            uVar6 = extraout_x9_01;
            lVar12 = extraout_x10_01;
            uVar9 = extraout_x12_00;
          }
          param_4 = param_4 - 1;
          if (param_4 == 0) {
            return iVar16;
          }
          param_3 = param_3 + 0xc;
          puVar5 = puVar5 + 1;
          lVar12 = lVar12 + 1;
        } while ((int)uVar6 == 1);
        uVar15 = uVar15 - 1;
      } while (uVar15 != 0);
      uVar4 = param_4;
      if (bVar2) {
        return iVar16;
      }
      goto LAB_00335598;
    case 0x1f:
    case 0x20:
      param_2 = param_2 + 1;
    case 6:
    case 8:
    case 10:
    case 0xc:
    case 0xd:
      if (*(int *)(param_1 + 0x1c0) != 0) {
        return iVar16;
      }
    case 7:
    case 9:
    case 0xb:
      puVar5 = param_2 + 1;
      goto LAB_0033556c;
    case 0x23:
    case 0x24:
    case 0x2b:
      bVar1 = false;
      goto LAB_003353c0;
    case 0x25:
    case 0x26:
    case 0x2c:
      bVar1 = false;
      goto LAB_00335358;
    case 0x29:
      bVar1 = false;
      goto LAB_00335348;
    case 0x30:
    case 0x31:
    case 0x38:
      bVar1 = true;
LAB_003353c0:
      puVar11 = param_2 + 1;
      bVar2 = true;
      goto LAB_003353c8;
    case 0x32:
    case 0x33:
    case 0x39:
      bVar1 = true;
LAB_00335358:
      puVar11 = param_2 + 1;
      if (*(int *)(param_1 + 0x1c0) == 0) {
        iVar8 = 1;
      }
      else {
        iVar8 = ((param_2[1] & 0xfc00) == 0xd800) + 1;
      }
      param_4 = FUN_003352bc(param_1,puVar11 + iVar8,param_3,param_4,param_5);
      if (param_4 == 0) {
        return iVar16;
      }
      goto LAB_003353e0;
    case 0x36:
      bVar1 = true;
LAB_00335348:
      uVar15 = (uint)param_2[1];
      puVar11 = param_2 + 2;
      goto LAB_003353e0;
    case 0x43:
    case 0x50:
      if (*(int *)(param_1 + 0x1c0) != 0) {
        return iVar16;
      }
      uVar15 = (uint)param_2[1];
LAB_003355c4:
      puVar5 = param_2 + 3;
      goto LAB_0033556c;
    case 0x5d:
      uVar15 = (uint)param_2[1];
    case 0x79:
      puVar5 = param_2 + 2;
      break;
    case 0x6e:
      goto switchD_00335340_caseD_6e;
    case 0x6f:
      if (*(int *)(param_1 + 0x1c0) != 0) {
        return iVar16;
      }
switchD_00335340_caseD_6e:
      puVar5 = param_2 + 0x11;
      uVar14 = param_2[0x11] - 0x62 & 0xffff;
      if (uVar14 < 0xc) {
        uVar6 = 1L << ((ulong)uVar14 & 0x3f);
        if ((uVar6 & 0x533) == 0) {
          if ((uVar6 & 0x8c0) == 0) goto LAB_003354e0;
          uVar15 = (uint)param_2[0x12];
          uVar14 = uVar15;
        }
        else {
          param_4 = FUN_003352bc(param_1,param_2 + 0x12,param_3,param_4,param_5);
          uVar14 = param_4;
        }
        if (uVar14 == 0) {
          return iVar16;
        }
      }
LAB_003354e0:
      iVar8 = uVar15 - param_4;
      uVar13 = 0xffffffff;
      do {
        uVar6 = (ulong)param_4;
        if ((char)*(byte *)((long)param_2 + 0x21) < '\0') {
          *param_3 = (char)uVar13;
        }
        else if (*param_3 != -1) {
          uVar15 = 0;
          puVar11 = param_2 + 1;
          do {
            puVar10 = (ushort *)((long)puVar11 + 1);
            uVar9 = (ulong)(byte)*puVar11;
            if ((byte)*puVar11 == 0) {
              uVar15 = uVar15 + 8;
            }
            else {
              do {
                uVar14 = uVar15;
                if ((uVar9 & 1) != 0) {
                  FUN_00333d08(uVar14,param_3,1);
                  uVar9 = extraout_x9;
                  puVar10 = extraout_x10;
                  uVar13 = extraout_x11;
                  uVar14 = extraout_w8;
                }
                uVar9 = uVar9 >> 1 & 0x7fffffff;
                uVar15 = uVar14 + 1;
              } while ((int)uVar9 != 0);
              uVar15 = uVar14 + 8 & 0xfffffff8;
            }
            param_4 = (uint)uVar6;
          } while ((*param_3 != -1) && (puVar11 = puVar10, puVar5 != puVar10));
        }
        iVar16 = iVar16 + 1;
        param_4 = param_4 - 1;
        if (param_4 == 0) {
          return iVar16;
        }
        param_3 = param_3 + 0xc;
      } while (0 < (int)(iVar8 + param_4));
      uVar14 = param_2[0x11] - 0x62 & 0xffff;
      uVar4 = param_4;
      if (0xb < uVar14) goto LAB_00335598;
      uVar15 = 1;
      uVar6 = 1L << ((ulong)uVar14 & 0x3f);
      if ((uVar6 & 0x103) != 0) {
        return iVar16;
      }
      if ((uVar6 & 0x8c0) == 0) {
        if ((uVar6 & 0x430) != 0) {
          puVar5 = param_2 + 0x12;
        }
      }
      else {
        if (param_2[0x12] != param_2[0x13]) {
          return iVar16;
        }
        puVar5 = param_2 + 0x14;
      }
      goto LAB_0033559c;
    case 0x70:
      if (*(int *)(param_1 + 0x1c0) != 0) {
        return iVar16;
      }
      puVar5 = param_2 + param_2[1];
LAB_0033556c:
      uVar4 = param_4;
      do {
        *param_3 = -1;
        iVar16 = iVar16 + 1;
        uVar4 = uVar4 - 1;
        if (uVar4 == 0) {
          return iVar16;
        }
        param_3 = param_3 + 0xc;
      } while (0 < (int)((uVar4 - param_4) + uVar15));
LAB_00335598:
      param_4 = uVar4;
      uVar15 = 1;
      goto LAB_0033559c;
    case 0x78:
      puVar5 = param_2 + param_2[1];
      break;
    case 0x7e:
    case 0x7f:
    case 0x80:
    case 0x81:
      puVar5 = (ushort *)FUN_003338f0(param_2);
      break;
    case 0x82:
    case 0x84:
    case 0x85:
    case 0x86:
    case 0x87:
      for (puVar5 = param_2 + param_2[1]; *puVar5 == 0x78; puVar5 = puVar5 + puVar5[1]) {
        param_4 = FUN_003352bc(param_1,puVar5 + 2,param_3,param_4,param_5);
        if (param_4 == 0) {
          return iVar16;
        }
      }
      if ((ushort)(*param_2 - 0x86) < 2) {
        param_2 = param_2 + 1;
      }
      puVar5 = param_2 + 2;
      goto LAB_0033559c;
    }
LAB_0033559c:
    param_2 = puVar5;
  }
  iVar16 = 0;
switchD_00335340_caseD_e:
  return iVar16;
}

