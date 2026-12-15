// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x122 处的操作。
// rea decompile_all
// name: FUN_001c8d80
// address: 0x1c8d80
// body: available
// range: 0x1c8d80-0x1c94d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001c8d80(long param_1,int param_2,int *param_3,short param_4,short param_5,undefined1 *param_6)

{
  long lVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  short local_8;
  char local_5;
  int local_4;
  
  local_5 = '\0';
  local_4 = param_2 << (ulong)((int)*(short *)(param_1 + 0x15c) & 0x1f);
  if (*(int *)(param_1 + 0x144) < local_4) {
    uVar7 = 0xffffffff;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x14c);
    if (local_4 < iVar2) {
      uVar7 = 0xffffffff;
    }
    else {
      if (*(short *)(param_1 + 0x122) == 0) {
        *(undefined2 *)(param_1 + 0x122) = 1;
        iVar2 = iVar2 + ((*(int *)(param_1 + 0x140) - iVar2) * 0x33 >> 9);
        if ((local_4 < iVar2) && (*(short *)(param_1 + 8) == 1)) {
          local_4 = iVar2;
        }
        *(int *)(param_1 + 0x13c) = local_4;
      }
      if ((*(int *)(param_1 + 0x144) == local_4) &&
         (*(int *)(param_1 + 0x144) < *(int *)(param_1 + 0x13c))) {
        local_4 = *(int *)(param_1 + 0x13c);
      }
      if ((*(int *)(param_1 + 0x13c) != local_4) && (local_4 < *(int *)(param_1 + 0x150))) {
        local_4 = *(int *)(param_1 + 0x14c) +
                  ((*(int *)(param_1 + 0x140) - *(int *)(param_1 + 0x14c)) * 0x33 >> 9);
        *(int *)(param_1 + 0x13c) = local_4;
      }
      if (*(int *)(param_1 + 0x13c) != local_4) {
        if (*(int *)(param_1 + 0x158) == param_2) {
          local_4 = *(int *)(param_1 + 0x13c);
        }
        else {
          *(int *)(param_1 + 0x13c) = local_4;
        }
      }
      if (*(int *)(param_1 + 0x140) < local_4) {
        *(int *)(param_1 + 0x140) = local_4;
      }
      *(int *)(param_1 + 0x158) = param_2;
      iVar2 = *(int *)(param_1 + 0x13c);
      FUN_001c8b4c(param_1,&local_5,param_1 + 0xc4);
      if (local_5 == '\x01') {
        iVar9 = *(int *)(param_1 + 0x6c);
        iVar8 = iVar9 + 7;
        if (-1 < iVar9) {
          iVar8 = iVar9;
        }
        *(int *)(param_1 + 0x6c) = (iVar8 >> 3) * 7;
        *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(param_1 + 0x13c);
        iVar8 = *(int *)(param_1 + 0x14c) +
                ((uint)((local_4 - *(int *)(param_1 + 0x14c)) * 0x7397) >> 0xf);
        *(int *)(param_1 + 0x13c) = iVar8;
        if (iVar2 + -2 < iVar8) {
          *(int *)(param_1 + 0x13c) = iVar2 + -2;
        }
        local_4 = *(int *)(param_1 + 0x13c);
        if (local_4 < *(int *)(param_1 + 0x150)) {
          *param_6 = 1;
        }
        *(undefined2 *)(param_1 + 0x11e) = 0xff9c;
        *(undefined2 *)(param_1 + 0x12a) = 0;
        *(undefined4 *)(param_1 + 0x70) = 0;
        *(undefined2 *)(param_1 + 0x128) = 0x208;
        *(undefined2 *)(param_1 + 0x126) = 0x154;
        *(undefined2 *)(param_1 + 0x120) = 0;
        *(undefined2 *)(param_1 + 300) = 0;
        *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x20);
        *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x24);
      }
      FUN_001c8bbc(param_1,&local_4,param_1 + 0xc4);
      FUN_001c8c7c(param_1);
      for (iVar8 = 0; iVar8 < 5; iVar8 = (int)(short)((short)iVar8 + 1)) {
        iVar9 = *(int *)(param_1 + (long)iVar8 * 4 + 0x9c);
        lVar1 = param_1 + ((long)*(short *)(param_1 + 0x114) + 0x1c) * 4;
        *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + (iVar9 - *(int *)(lVar1 + 4) >> 3);
        *(int *)(lVar1 + 4) = iVar9;
        sVar4 = *(short *)(param_1 + 0x114) + 1;
        *(short *)(param_1 + 0x114) = sVar4;
        if (sVar4 == 10) {
          *(undefined2 *)(param_1 + 0x114) = 0;
        }
        iVar9 = *(int *)(param_1 + 0x68) + (iVar9 - *(int *)(param_1 + 0x68) >> 6);
        *(int *)(param_1 + 0x68) = iVar9;
        if (*(short *)(param_1 + 0x118) < param_4) {
          sVar4 = *(short *)(param_1 + 0x12a);
          if (sVar4 < 0xfa) {
            *(short *)(param_1 + 0x12a) = sVar4 + 2;
            if (*(int *)(param_1 + 0x70) < iVar9) {
              *(int *)(param_1 + 0x70) = iVar9;
            }
          }
          else if (sVar4 == 0xfa) {
            *(undefined2 *)(param_1 + 0x12a) = 0xfc;
            *(int *)(param_1 + 0x6c) = (*(int *)(param_1 + 0x70) >> 3) * 10;
          }
          iVar9 = *(int *)(param_1 + 0x6c) +
                  (*(int *)(param_1 + 100) - *(int *)(param_1 + 0x6c) >> 10);
          *(int *)(param_1 + 0x6c) = iVar9;
          if (*(int *)(param_1 + 0x30) < iVar9) {
            sVar4 = *(short *)(param_1 + 0x11e) + 2;
            *(short *)(param_1 + 0x11e) = sVar4;
            *(undefined2 *)(param_1 + 0x11c) = 0;
            *(undefined2 *)(param_1 + 0x120) = 0;
            if (*(short *)(param_1 + 0x126) < sVar4) {
              *(undefined2 *)(param_1 + 0x11e) = 0;
              *(int *)(param_1 + 0x6c) = (iVar9 >> 6) * 0x35;
              iVar9 = *(int *)(param_1 + 0x140) * 0xf + *(int *)(param_1 + 0x13c);
              iVar6 = iVar9 + 0xf;
              if (-1 < iVar9) {
                iVar6 = iVar9;
              }
              iVar9 = iVar6 >> 4;
              if (iVar6 >> 4 < *(int *)(param_1 + 0x144)) {
                iVar9 = *(int *)(param_1 + 0x144);
              }
              *(int *)(param_1 + 0x140) = iVar9;
              *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x13c);
              iVar9 = *(int *)(param_1 + 0x14c) +
                      ((uint)((local_4 - *(int *)(param_1 + 0x14c)) * 0x799a) >> 0xf);
              *(int *)(param_1 + 0x13c) = iVar9;
              if (iVar2 + -1 < iVar9) {
                *(int *)(param_1 + 0x13c) = iVar2 + -1;
              }
              local_4 = *(int *)(param_1 + 0x13c);
              *(undefined2 *)(param_1 + 0x12a) = 0;
              *(undefined4 *)(param_1 + 0x70) = 0;
            }
          }
          else if (*(int *)(param_1 + 0x5c) < iVar9) {
            sVar4 = *(short *)(param_1 + 0x11e) + 2;
            *(short *)(param_1 + 0x11e) = sVar4;
            *(undefined2 *)(param_1 + 0x11c) = 0;
            *(undefined2 *)(param_1 + 0x120) = 0;
            if (*(short *)(param_1 + 0x128) < sVar4) {
              *(undefined2 *)(param_1 + 0x11e) = 0;
              iVar6 = iVar9 + 0x3f;
              if (-1 < iVar9) {
                iVar6 = iVar9;
              }
              *(int *)(param_1 + 0x6c) = (iVar6 >> 6) * 0x35;
              iVar9 = *(int *)(param_1 + 0x140) * 0xf + *(int *)(param_1 + 0x13c);
              iVar6 = iVar9 + 0xf;
              if (-1 < iVar9) {
                iVar6 = iVar9;
              }
              iVar9 = iVar6 >> 4;
              if (iVar6 >> 4 < *(int *)(param_1 + 0x144)) {
                iVar9 = *(int *)(param_1 + 0x144);
              }
              *(int *)(param_1 + 0x140) = iVar9;
              *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x13c);
              iVar9 = *(int *)(param_1 + 0x14c) +
                      ((uint)((local_4 - *(int *)(param_1 + 0x14c)) * 0x7b85) >> 0xf);
              *(int *)(param_1 + 0x13c) = iVar9;
              if (iVar2 + -1 < iVar9) {
                *(int *)(param_1 + 0x13c) = iVar2 + -1;
              }
              local_4 = *(int *)(param_1 + 0x13c);
            }
          }
          else if (iVar9 < *(int *)(param_1 + 0x34)) {
            *(undefined2 *)(param_1 + 0x11e) = 0;
            *(undefined2 *)(param_1 + 0x120) = 0;
            sVar4 = *(short *)(param_1 + 0x11c) + 2;
            *(short *)(param_1 + 0x11c) = sVar4;
            if (*(short *)(param_1 + 0x126) < sVar4) {
              *(undefined2 *)(param_1 + 0x11c) = 0;
              iVar9 = *(int *)(param_1 + 0x14c);
              if (iVar9 == *(int *)(param_1 + 0x148)) {
                iVar9 = 0x4000;
              }
              else {
                iVar6 = *(int *)(param_1 + 0x148) - iVar9;
                sVar4 = 0;
                if (iVar6 != 0) {
                  sVar4 = (short)(((local_4 - iVar9) * 0x4000) / iVar6);
                }
                iVar9 = (int)sVar4;
              }
              FUN_001c8cd8(iVar9,&local_8);
              sVar4 = *(short *)(&DAT_0021e218 + (long)(int)local_8 * 2);
              sVar5 = *(short *)(&DAT_0021e228 + (long)(int)local_8 * 2);
              iVar3 = *(int *)(param_1 + 0x6c);
              iVar6 = iVar3 + 0x3f;
              if (-1 < iVar3) {
                iVar6 = iVar3;
              }
              *(int *)(param_1 + 0x6c) = (iVar6 >> 6) * 0x43;
              iVar9 = *(int *)(param_1 + 0x14c) +
                      ((uint)((int)(short)(sVar4 - (short)(sVar5 * iVar9 >> 0xd)) *
                             (local_4 - *(int *)(param_1 + 0x14c))) >> 0xe);
              *(int *)(param_1 + 0x13c) = iVar9;
              if (iVar9 < iVar2 + 2) {
                *(int *)(param_1 + 0x13c) = iVar2 + 2;
              }
              local_4 = *(int *)(param_1 + 0x13c);
            }
          }
          else if (iVar9 < *(int *)(param_1 + 0x60)) {
            *(undefined2 *)(param_1 + 0x11e) = 0;
            *(undefined2 *)(param_1 + 0x120) = 0;
            sVar4 = *(short *)(param_1 + 0x11c) + 2;
            *(short *)(param_1 + 0x11c) = sVar4;
            if (*(short *)(param_1 + 0x128) < sVar4) {
              *(undefined2 *)(param_1 + 0x11c) = 0;
              iVar9 = *(int *)(param_1 + 0x14c);
              if (iVar9 == *(int *)(param_1 + 0x148)) {
                iVar9 = 0x4000;
              }
              else {
                iVar6 = *(int *)(param_1 + 0x148) - iVar9;
                sVar4 = 0;
                if (iVar6 != 0) {
                  sVar4 = (short)(((local_4 - iVar9) * 0x4000) / iVar6);
                }
                iVar9 = (int)sVar4;
              }
              FUN_001c8cd8(iVar9,&local_8);
              sVar4 = *(short *)(&DAT_0021e238 + (long)(int)local_8 * 2);
              sVar5 = *(short *)(&DAT_0021e248 + (long)(int)local_8 * 2);
              iVar3 = *(int *)(param_1 + 0x6c);
              iVar6 = iVar3 + 0x3f;
              if (-1 < iVar3) {
                iVar6 = iVar3;
              }
              *(int *)(param_1 + 0x6c) = (iVar6 >> 6) * 0x43;
              iVar9 = *(int *)(param_1 + 0x14c) +
                      ((uint)((int)(short)(sVar4 - (short)(sVar5 * iVar9 >> 0xd)) *
                             (local_4 - *(int *)(param_1 + 0x14c))) >> 0xe);
              *(int *)(param_1 + 0x13c) = iVar9;
              if (iVar9 < iVar2 + 1) {
                *(int *)(param_1 + 0x13c) = iVar2 + 1;
              }
              local_4 = *(int *)(param_1 + 0x13c);
            }
          }
          else {
            if (*(short *)(param_1 + 0x120) < 0xfa1) {
              *(short *)(param_1 + 0x120) = *(short *)(param_1 + 0x120) + 2;
            }
            else {
              *(undefined2 *)(param_1 + 0x128) = 1000;
              *(undefined2 *)(param_1 + 0x126) = 500;
              *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x28);
              *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x2c);
            }
            *(undefined2 *)(param_1 + 0x11c) = 0;
            *(undefined2 *)(param_1 + 0x11e) = 0;
            *(int *)(param_1 + 0x13c) = local_4;
          }
        }
      }
      if (((param_5 == 1) || ((ushort)(*(short *)(param_1 + 300) - 1U) < 7999)) &&
         (iVar2 < *(int *)(param_1 + 0x13c))) {
        *(int *)(param_1 + 0x13c) = iVar2;
      }
      if (*(int *)(param_1 + 0x140) < *(int *)(param_1 + 0x13c)) {
        *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x140);
      }
      else if (*(int *)(param_1 + 0x13c) < *(int *)(param_1 + 0x150)) {
        *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x150);
      }
      iVar2 = *(int *)(param_1 + 0x144);
      if (*(int *)(param_1 + 0x13c) < *(int *)(param_1 + 0x144)) {
        iVar2 = *(int *)(param_1 + 0x13c);
      }
      *param_3 = iVar2 >> ((int)*(short *)(param_1 + 0x15c) & 0x1fU);
      uVar7 = 0;
    }
  }
  return uVar7;
}

