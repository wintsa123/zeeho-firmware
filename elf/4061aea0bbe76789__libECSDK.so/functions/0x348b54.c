// 功能：功能未能确认；检查 bVar4 与掩码 0xc0 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00348b54
// address: 0x348b54
// body: available
// range: 0x348b54-0x348b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00348b54(char *param_1,ulong param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  short sVar11;
  uint uVar12;
  uint uStack_4;
  
  uStack_4 = 0xc;
  if (param_2 < 0xc) {
    return 4;
  }
  if (param_1 == (char *)0x0) {
    return 0xc;
  }
  uVar8 = 0xc;
  if (((*param_1 == '\0') && (param_1[1] == '\0')) && (uVar8 = 8, (param_1[3] & 0xfU) == 0)) {
    uVar7 = (uint)CONCAT11(param_1[4],param_1[5]);
    if (uVar7 != 0) {
      do {
        uVar8 = FUN_003488e0(param_1,param_2,&uStack_4);
        if ((int)uVar8 != 0) {
          return uVar8;
        }
        uStack_4 = uStack_4 + 4;
        if (param_2 < uStack_4) {
          return 2;
        }
        uVar7 = uVar7 - 1 & 0xffff;
      } while (uVar7 != 0);
    }
    sVar11 = CONCAT11(param_1[6],param_1[7]);
    if (sVar11 != 0) {
LAB_00348cac:
      uVar8 = FUN_003488e0(param_1,param_2,&uStack_4);
      if ((int)uVar8 != 0) {
        return uVar8;
      }
      uVar7 = uStack_4 + 2;
      if (param_2 < uVar7) {
        return 2;
      }
      uVar6 = CONCAT11(param_1[(int)uStack_4],param_1[(long)(int)uStack_4 + 1]);
      uVar12 = (uint)uVar6;
      if ((uVar12 != 5) && (uVar12 != param_3)) {
        return 9;
      }
      if (param_2 < uStack_4 + 4) {
        return 2;
      }
      if (CONCAT11(param_1[(int)uVar7],param_1[(long)(int)uVar7 + 1]) != 1) {
        return 10;
      }
      uVar7 = uStack_4 + 8;
      if (param_2 < uVar7) {
        return 2;
      }
      uVar5 = (*(uint *)(param_1 + (int)(uStack_4 + 4)) & 0xff00ff00) >> 8 |
              (*(uint *)(param_1 + (int)(uStack_4 + 4)) & 0xff00ff) << 8;
      uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
      if (uVar5 < *param_4) {
        *param_4 = uVar5;
      }
      uStack_4 = uStack_4 + 10;
      uVar8 = (ulong)uStack_4;
      if (param_2 < uVar8) {
        return 2;
      }
      uVar5 = (uint)CONCAT11(param_1[(int)uVar7],param_1[(long)(int)uVar7 + 1]);
      uVar7 = uStack_4 + uVar5;
      if (param_2 < uVar7) {
        return 2;
      }
      if (uVar6 == 5) {
        uVar3 = param_4[0x7a];
        if (uVar3 != 4) {
          iVar10 = 0x80;
          param_4[0x7a] = uVar3 + 1;
          do {
            if (param_2 <= uVar8) {
              return 2;
            }
            bVar4 = param_1[uVar8];
            if ((bVar4 & 0xc0) == 0xc0) {
              uVar7 = (int)uVar8 + 1;
              if (param_2 <= uVar7) {
                return 2;
              }
              uVar1 = (bVar4 & 0x3f) << 8 | (uint)(byte)param_1[uVar7];
            }
            else {
              if ((bVar4 & 0xc0) != 0) {
                return 1;
              }
              if (bVar4 == 0) goto code_r0x00348ddc;
              if ((*(long *)(param_4 + (long)(int)uVar3 * 6 + 0x7c) != 0) &&
                 (uVar9 = FUN_00348a68(param_4 + (long)(int)uVar3 * 6 + 0x7c,".",1), (int)uVar9 != 0
                 )) {
                return uVar9;
              }
              uVar7 = (int)uVar8 + 1;
              uVar1 = bVar4 + uVar7;
              if (param_2 < uVar1) {
                return 1;
              }
              uVar8 = FUN_00348a68(param_4 + (long)(int)uVar3 * 6 + 0x7c,param_1 + uVar7,(uint)bVar4
                                  );
              if ((int)uVar8 != 0) {
                return uVar8;
              }
            }
            uVar8 = (ulong)uVar1;
            iVar10 = iVar10 + -1;
            if (iVar10 == 0) {
              return 3;
            }
          } while( true );
        }
      }
      else if (uVar6 == 0x1c) {
        if (uVar5 != 0x10) {
          return 6;
        }
        uVar5 = param_4[1];
        if ((int)uVar5 < 0x18) {
          param_4[(long)(int)uVar5 * 5 + 2] = 0x1c;
          uVar2 = *(undefined8 *)(param_1 + (int)uStack_4 + 8);
          *(undefined8 *)(param_4 + (long)(int)uVar5 * 5 + 3) =
               *(undefined8 *)(param_1 + (int)uStack_4);
          *(undefined8 *)(param_4 + (long)(int)uVar5 * 5 + 5) = uVar2;
          param_4[1] = uVar5 + 1;
        }
      }
      else if (uVar6 == 1) {
        if (uVar5 != 4) {
          return 6;
        }
        uVar5 = param_4[1];
        if ((int)uVar5 < 0x18) {
          param_4[(long)(int)uVar5 * 5 + 2] = 1;
          param_4[(long)(int)uVar5 * 5 + 3] = *(uint *)(param_1 + (int)uStack_4);
          param_4[1] = uVar5 + 1;
        }
      }
      goto LAB_00348c9c;
    }
    uVar12 = 0;
LAB_00348f78:
    uVar7 = (uint)CONCAT11(param_1[8],param_1[9]);
    if (uVar7 != 0) {
      do {
        uVar8 = FUN_003488e0(param_1,param_2,&uStack_4);
        if ((int)uVar8 != 0) {
          return uVar8;
        }
        uVar5 = uStack_4 + 8;
        if (param_2 < uVar5) {
          return 2;
        }
        if (param_2 < uStack_4 + 10) {
          return 2;
        }
        uStack_4 = (uint)CONCAT11(param_1[(int)uVar5],param_1[(long)(int)uVar5 + 1]) + uStack_4 + 10
        ;
        if (param_2 < uStack_4) {
          return 2;
        }
        uVar7 = uVar7 - 1 & 0xffff;
      } while (uVar7 != 0);
    }
    uVar7 = (uint)CONCAT11(param_1[10],param_1[0xb]);
    if (uVar7 != 0) {
      do {
        uVar8 = FUN_003488e0(param_1,param_2,&uStack_4);
        if ((int)uVar8 != 0) {
          return uVar8;
        }
        uVar5 = uStack_4 + 8;
        if (((param_2 < uVar5) || (param_2 < uStack_4 + 10)) ||
           (uStack_4 = (uint)CONCAT11(param_1[(int)uVar5],param_1[(long)(int)uVar5 + 1]) +
                       uStack_4 + 10, param_2 < uStack_4)) {
          return 2;
        }
        uVar7 = uVar7 - 1 & 0xffff;
      } while (uVar7 != 0);
    }
    if (uStack_4 == param_2) {
      if ((uVar12 == 2) || (param_4[0x7a] != 0)) {
        uVar8 = 0;
      }
      else {
        uVar7 = 0;
        if (param_4[1] == 0) {
          uVar7 = 0xb;
        }
        uVar8 = (ulong)uVar7;
      }
    }
    else {
      uVar8 = 7;
    }
  }
  return uVar8;
code_r0x00348ddc:
  uVar7 = uVar5 + uStack_4;
LAB_00348c9c:
  sVar11 = sVar11 + -1;
  uStack_4 = uVar7;
  if (sVar11 == 0) goto LAB_00348f78;
  goto LAB_00348cac;
}

