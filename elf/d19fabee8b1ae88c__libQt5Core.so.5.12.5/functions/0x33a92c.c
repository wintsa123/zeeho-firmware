// 功能：功能未能确认；根据 uVar7 分派处理分支。
// rea decompile_all
// name: FUN_0033a92c
// address: 0x33a92c
// body: available
// range: 0x33a92c-0x33b047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0033a92c(undefined8 *param_1,byte *param_2,uint param_3,int param_4,undefined8 param_5)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  undefined8 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  int iVar13;
  undefined8 uVar14;
  int iVar15;
  uint uVar16;
  ulong uVar17;
  uint local_10 [4];
  
  uVar7 = 0;
  uVar14 = *param_1;
  uVar5 = 0;
  bVar3 = *param_2;
  uVar16 = bVar3 & 1;
  uVar9 = -uVar16 & 0xff;
  uVar11 = uVar16;
  do {
    if (((uVar5 & 7) == 0) && (param_2[(int)uVar5 >> 3] == uVar9)) {
      uVar5 = uVar5 + 8;
    }
    else {
      uVar2 = (int)(uint)param_2[(int)uVar5 >> 3] >> (uVar5 & 7) & 1;
      if (uVar2 != uVar11) {
        if (3 < (int)uVar7) goto LAB_0033aa60;
        local_10[(int)uVar7] = uVar5;
        uVar9 = -uVar2 & 0xff;
        uVar7 = uVar7 + 1;
        uVar11 = uVar2;
      }
      uVar5 = uVar5 + 1;
    }
  } while ((int)uVar5 < 0x100);
  if ((((uVar11 ^ 1) & param_3) == 0) && (((param_3 ^ 1) & uVar11) == 0)) {
    if (4 < (int)uVar7) goto LAB_0033aa60;
LAB_0033a9cc:
    if (param_4 != 0) {
      uVar16 = ~(uint)bVar3 & 1;
    }
    uVar5 = uVar16 ^ 1;
    if (uVar7 != 0) {
      uVar5 = 0;
    }
    if (uVar5 == 0) {
      switch(uVar7) {
      case 1:
        lVar12 = (long)(int)local_10[0];
        uVar7 = uVar16 + 2;
        uVar6 = 1;
        break;
      case 2:
        lVar12 = (long)(int)local_10[0];
        if (local_10[0] + 1 == local_10[1]) {
LAB_0033ad58:
          uVar6 = 1;
          uVar7 = uVar16 ^ 1;
        }
        else {
          FUN_00336c58(uVar14,0x62,1,0,1,0,0x40,lVar12);
          lVar12 = (long)(int)(local_10[1] - local_10[0]);
          uVar6 = 1;
          if (uVar16 == 0) {
            uVar7 = 3;
          }
        }
        break;
      case 3:
        lVar12 = (long)(int)local_10[0];
        if (uVar16 == 0) {
          uVar6 = FUN_00338c68(uVar14,2,1,0,0x40,lVar12);
          FUN_0033583c(uVar14,param_5,uVar6);
          lVar12 = (long)(int)local_10[1];
          if (local_10[1] + 1 == local_10[2]) goto LAB_0033ac2c;
          FUN_00336c58(uVar14,0x62,1,0,1,0,0x40,lVar12);
          iVar15 = local_10[2] - local_10[1];
        }
        else {
          uVar6 = FUN_00338c68(uVar14,3,1,0,0x40,(long)(int)local_10[2]);
          FUN_0033583c(uVar14,param_5,uVar6);
          if (local_10[1] == local_10[0] + 1) {
LAB_0033ac2c:
            uVar6 = 1;
            uVar7 = 0;
            break;
          }
          FUN_00336c58(uVar14,0x62,1,0,1,0,0x40,lVar12);
          iVar15 = local_10[1] - local_10[0];
        }
LAB_0033ae04:
        lVar12 = (long)iVar15;
        uVar6 = 1;
        uVar7 = 2;
        break;
      case 4:
        iVar10 = local_10[1] - local_10[0];
        iVar15 = local_10[3] - local_10[2];
        if ((((iVar10 != iVar15) ||
             (uVar5 = local_10[2] - local_10[0], local_10[2] != (local_10[0] | uVar5))) ||
            ((local_10[1] & uVar5) != 0)) || ((uVar5 - 1 & uVar5) != 0)) {
          if (uVar16 == 0) {
            FUN_00336c58(uVar14,0x62,1,0,1,0,0x40);
            uVar6 = FUN_00338c68(uVar14,3,1,0,0x40,(long)(int)(local_10[3] - local_10[0]));
            FUN_0033583c(uVar14,param_5,uVar6);
            lVar12 = (long)iVar10;
            if (local_10[2] == local_10[1] + 1) goto LAB_0033ac2c;
            FUN_00336c58(uVar14,0x62,1,0,1,0,0x40,lVar12);
            iVar15 = local_10[2] - local_10[1];
          }
          else {
            if (local_10[1] == local_10[0] + 1) {
              uVar6 = FUN_00338c68(uVar14,0,1,0,0x40,(long)(int)local_10[0]);
              uVar5 = 0;
              FUN_0033583c(uVar14,param_5,uVar6);
            }
            else {
              FUN_00336c58(uVar14,0x62,1,0,1,0,0x40);
              uVar6 = FUN_00338c68(uVar14,2,1,0,0x40,(long)iVar10);
              FUN_0033583c(uVar14,param_5,uVar6);
              uVar5 = local_10[0];
            }
            lVar12 = (long)(int)(local_10[2] - uVar5);
            if (local_10[3] == local_10[2] + 1) goto LAB_0033ac2c;
            FUN_00336c58(uVar14,0x62,1,0,1,0,0x40);
          }
          goto LAB_0033ae04;
        }
        FUN_00336c58(uVar14,0x66,1,0,1,0,0x40,(long)(int)uVar5);
        lVar12 = (long)(int)local_10[2];
        if (local_10[3] == local_10[2] + 1) goto LAB_0033ad58;
        FUN_00336c58(uVar14,0x62,1,0,1,0,0x40);
        lVar12 = (long)iVar10;
        uVar6 = 1;
        uVar7 = (uVar16 ^ 1) + 2;
        break;
      default:
        goto LAB_0033aa08;
      }
      goto LAB_0033ab48;
    }
    uVar6 = FUN_00338b04(uVar14,0x18);
  }
  else {
    if ((int)uVar7 < 4) {
      local_10[(int)uVar7] = 0x100;
      uVar7 = uVar7 + 1;
      goto LAB_0033a9cc;
    }
LAB_0033aa60:
    iVar10 = 0;
    iVar15 = 0;
    do {
      uVar5 = (uint)*param_2;
      if (param_3 != 0) {
        uVar5 = ~(uint)*param_2 & 0xff;
      }
      iVar13 = 0;
      for (; uVar5 != 0; uVar5 = uVar5 >> 1) {
        if ((uVar5 & 1) != 0) {
          uVar7 = iVar13 + iVar10;
          if ((uVar7 >> 5 & 1) == 0) {
LAB_0033af08:
            if (2 < iVar15) {
              return 0;
            }
            *(short *)((long)local_10 + (long)iVar15 * 2) = (short)uVar7;
            iVar15 = iVar15 + 1;
          }
          else {
            lVar12 = 0;
            do {
              iVar8 = (int)lVar12;
              if (iVar15 <= iVar8) {
                if (iVar8 == iVar15) goto LAB_0033af08;
                goto LAB_0033af34;
              }
              lVar1 = lVar12 * 2;
              lVar12 = lVar12 + 1;
            } while ((uint)*(ushort *)((long)local_10 + lVar1) != uVar7 - 0x20);
            *(ushort *)((long)local_10 + (long)iVar8 * 2) = (ushort)(uVar7 - 0x20) | 0x120;
          }
        }
LAB_0033af34:
        iVar13 = iVar13 + 1;
      }
      iVar10 = iVar10 + 8;
      param_2 = param_2 + 1;
    } while (iVar10 != 0x100);
    if (iVar15 == 0) {
      return 0;
    }
    if ((short)local_10[0] != 0) {
      FUN_00336dec(uVar14,0x20,3,0,0x40,0);
    }
    else {
      FUN_00336c58(uVar14,0x262,0,0,1,0,0x40,0);
      FUN_0033833c(uVar14,0x20,3,0);
    }
    iVar10 = 0;
    for (uVar17 = (ulong)((short)local_10[0] == 0); (int)uVar17 < iVar15; uVar17 = uVar17 + 1) {
      uVar4 = *(ushort *)((long)local_10 + uVar17 * 2);
      if ((uVar4 >> 8 & 1) == 0) {
        FUN_00336c58(uVar14,0x262,0,0,1,0,0x40,uVar4);
        FUN_0033605c(uVar14,0,3,1,0);
      }
      else {
        iVar10 = iVar10 + 1;
      }
    }
    if (iVar10 != 0) {
      FUN_00336c58(uVar14,0x66,1,0,1,0,0x40,0x20);
      for (lVar12 = 0; (int)lVar12 < iVar15; lVar12 = lVar12 + 1) {
        uVar4 = *(ushort *)((long)local_10 + lVar12 * 2);
        if ((uVar4 >> 8 & 1) != 0) {
          FUN_00336c58(uVar14,0x262,0,0,1,0,0x40,uVar4 & 0xff);
          FUN_0033605c(uVar14,0,3,1,0);
        }
      }
    }
    if (param_4 != 0) {
      param_3 = param_3 ^ 1;
    }
    lVar12 = 0;
    uVar6 = 3;
    uVar7 = param_3;
LAB_0033ab48:
    uVar6 = FUN_00338c68(uVar14,uVar7,uVar6,0,0x40,lVar12);
  }
  FUN_0033583c(uVar14,param_5,uVar6);
LAB_0033aa08:
  return 1;
}

