// 功能：功能未能确认；检查 bVar3 与掩码 0xc0 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0013d580
// address: 0x13d580
// body: available
// range: 0x13d580-0x13da13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0013d580(char *param_1,ulong param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  undefined8 uVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  uint *puVar13;
  uint *extraout_x8;
  uint *extraout_x8_00;
  int iVar14;
  uint local_4;
  
  local_4 = 0xc;
  if (param_2 < 0xc) {
    uVar10 = 4;
  }
  else if (((param_1 == (char *)0x0) || (*param_1 != '\0')) || (param_1[1] != '\0')) {
    uVar10 = 0xc;
  }
  else if ((param_1[3] & 0xfU) == 0) {
    sVar4 = FUN_0013d378(param_1,4);
    puVar13 = &local_4;
    for (; sVar4 != 0; sVar4 = sVar4 + -1) {
      uVar10 = FUN_0013d314(param_1,param_2,puVar13);
      if ((int)uVar10 != 0) {
        return uVar10;
      }
      local_4 = local_4 + 4;
      if (param_2 < local_4) {
        return 2;
      }
    }
    sVar4 = FUN_0013d378(param_1,6);
    uVar7 = 0;
    for (; sVar4 != 0; sVar4 = sVar4 + -1) {
      uVar10 = FUN_0013d314(param_1,param_2,&local_4);
      uVar6 = local_4;
      if ((int)uVar10 != 0) {
        return uVar10;
      }
      uVar10 = (ulong)(local_4 + 2);
      if (param_2 < uVar10) {
        return 2;
      }
      uVar7 = FUN_0013d378(param_1,local_4);
      uVar7 = uVar7 & 0xffff;
      if ((uVar7 != 5) && (uVar7 != param_3)) {
        return 9;
      }
      uVar11 = (ulong)(uVar6 + 4);
      local_4 = (uint)uVar10;
      if (param_2 < uVar11) {
        return 2;
      }
      sVar5 = FUN_0013d378(param_1,uVar10 & 0xffffffff);
      if (sVar5 != 1) {
        return 10;
      }
      local_4 = uVar6 + 8;
      if (param_2 < local_4) {
        return 2;
      }
      lVar12 = (long)(int)uVar11;
      uVar9 = (uint)(byte)param_1[lVar12] << 0x18 | (uint)(byte)param_1[lVar12 + 1] << 0x10 |
              (uint)CONCAT11(param_1[lVar12 + 2],param_1[lVar12 + 3]);
      if (uVar9 < *param_4) {
        *param_4 = uVar9;
      }
      uVar6 = uVar6 + 10;
      if (param_2 < uVar6) {
        return 2;
      }
      uVar9 = FUN_0013d378(param_1);
      uVar9 = uVar9 & 0xffff;
      if (param_2 < uVar6 + uVar9) {
        return 2;
      }
      local_4 = uVar6;
      if (uVar7 == 5) {
        uVar8 = param_4[0x7a];
        if (uVar8 != 4) {
          param_4[0x7a] = uVar8 + 1;
          iVar14 = 0x80;
          do {
            if (param_2 <= uVar6) {
              return 2;
            }
            bVar3 = param_1[uVar6];
            if ((bVar3 & 0xc0) == 0xc0) {
              if (param_2 <= uVar6 + 1) {
                return 2;
              }
              uVar6 = (bVar3 & 0x3f) << 8 | (uint)(byte)param_1[uVar6 + 1];
            }
            else {
              if ((bVar3 & 0xc0) != 0) {
                return 1;
              }
              if (bVar3 == 0) break;
              if ((*(long *)(param_4 + (long)(int)uVar8 * 6 + 0x7c) != 0) &&
                 (uVar10 = FUN_0013d4b0(param_4 + (long)(int)uVar8 * 6 + 0x7c,".",1),
                 (int)uVar10 != 0)) {
                return uVar10;
              }
              uVar1 = uVar6 + 1;
              uVar6 = bVar3 + uVar1;
              if (param_2 < uVar6) {
                return 1;
              }
              uVar10 = FUN_0013d4b0(param_4 + (long)(int)uVar8 * 6 + 0x7c,param_1 + uVar1,
                                    (uint)bVar3);
              if ((int)uVar10 != 0) {
                return uVar10;
              }
            }
            iVar14 = iVar14 + -1;
            if (iVar14 == 0) {
              return 3;
            }
          } while( true );
        }
      }
      else if (uVar7 == 0x1c) {
        if (uVar9 != 0x10) {
          return 6;
        }
        uVar8 = param_4[1];
        if ((int)uVar8 < 0x18) {
          param_4[(long)(int)uVar8 * 5 + 2] = 0x1c;
          uVar2 = *(undefined8 *)(param_1 + (int)uVar6 + 8);
          *(undefined8 *)(param_4 + (long)(int)uVar8 * 5 + 3) =
               *(undefined8 *)(param_1 + (int)uVar6);
          *(undefined8 *)(param_4 + (long)(int)uVar8 * 5 + 3 + 2) = uVar2;
LAB_0013d7ec:
          param_4[1] = uVar8 + 1;
        }
      }
      else if (uVar7 == 1) {
        if (uVar9 != 4) {
          return 6;
        }
        uVar8 = param_4[1];
        if ((int)uVar8 < 0x18) {
          param_4[(long)(int)uVar8 * 5 + 2] = 1;
          param_4[(long)(int)uVar8 * 5 + 3] = *(uint *)(param_1 + (int)uVar6);
          goto LAB_0013d7ec;
        }
      }
      local_4 = local_4 + uVar9;
    }
    uVar6 = FUN_0013d378(param_1,8);
    puVar13 = &local_4;
    for (; uVar6 = uVar6 & 0xffff, uVar6 != 0; uVar6 = uVar6 - 1) {
      uVar10 = FUN_0013d314(param_1,param_2,puVar13);
      if ((int)uVar10 != 0) {
        return uVar10;
      }
      if (param_2 < local_4 + 8) {
        return 2;
      }
      uVar10 = (ulong)(local_4 + 10);
      if (param_2 < uVar10) {
        return 2;
      }
      local_4 = local_4 + 8;
      uVar9 = FUN_0013d378(param_1);
      local_4 = (int)uVar10 + (uVar9 & 0xffff);
      if (param_2 < local_4) {
        return 2;
      }
      puVar13 = extraout_x8;
    }
    uVar6 = FUN_0013d378(param_1,10);
    puVar13 = &local_4;
    for (; uVar6 = uVar6 & 0xffff, uVar6 != 0; uVar6 = uVar6 - 1) {
      uVar10 = FUN_0013d314(param_1,param_2,puVar13);
      if ((int)uVar10 != 0) {
        return uVar10;
      }
      if ((param_2 < local_4 + 8) || (uVar10 = (ulong)(local_4 + 10), param_2 < uVar10)) {
        return 2;
      }
      local_4 = local_4 + 8;
      uVar9 = FUN_0013d378(param_1);
      local_4 = (int)uVar10 + (uVar9 & 0xffff);
      if (param_2 < local_4) {
        return 2;
      }
      puVar13 = extraout_x8_00;
    }
    if (local_4 == param_2) {
      if ((uVar7 == 2) || (param_4[0x7a] != 0)) {
        uVar10 = 0;
      }
      else {
        uVar7 = 0;
        if (param_4[1] == 0) {
          uVar7 = 0xb;
        }
        uVar10 = (ulong)uVar7;
      }
    }
    else {
      uVar10 = 7;
    }
  }
  else {
    uVar10 = 8;
  }
  return uVar10;
}

