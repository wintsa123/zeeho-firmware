// 功能：功能未能确认；可见对 BitStreamAddOneBitstream 的调用。
// rea decompile_all
// name: h265SwitchSuperFrame
// address: 0x151494
// body: available
// range: 0x151494-0x151f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
h265SwitchSuperFrame(long param_1,int *param_2,long param_3,int param_4,uint param_5,char *param_6)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  iVar8 = *(int *)(param_1 + 0x10c);
  lVar1 = param_1 + 0x118;
  param_2[1] = (*(uint *)(*(long *)(param_1 + 0x66b0) + 0x90) >> 3) - param_4;
  *param_2 = param_4;
  if (*(int *)(lVar1 + (long)iVar8 * 0x7c) == 0x12) {
    param_2[4] = *(int *)(param_3 + 0x10);
    param_2[4] = param_2[4] | 1;
  }
  else {
    param_2[4] = *(int *)(param_3 + 0x10);
  }
  *(int *)(param_1 + 0x6e10) = *(int *)(param_1 + 0x6e10) + param_2[1] * 8;
  *(int *)(param_1 + 0x6e14) = *(int *)(param_1 + 0x6e14) + param_2[1] * 8;
  lVar9 = *(long *)(param_3 + 8) - *(long *)(param_1 + 0x6df8);
  lVar11 = *(long *)(param_3 + 8);
  lVar10 = *(long *)(param_1 + 0x6e08);
  if ((long)(ulong)(uint)(*(int *)(param_1 + 0x77b8) * 1000) <=
      *(long *)(param_3 + 8) - *(long *)(param_1 + 0x6e00)) {
    lVar2 = lVar9 / 1000000;
    lVar4 = 0;
    if (lVar2 != 0) {
      lVar4 = (long)(ulong)*(uint *)(param_1 + 0x6e10) / lVar2;
    }
    lVar2 = lVar4 + 0x3ff;
    if (-1 < lVar4) {
      lVar2 = lVar4;
    }
    *(int *)(param_1 + 0x6e1c) = (int)(lVar2 >> 10);
    uVar6 = (ulong)*(uint *)(param_1 + 0x77b8) / 1000;
    uVar5 = 0;
    if (uVar6 != 0) {
      uVar5 = *(uint *)(param_1 + 0x6e14) / (uint)uVar6;
    }
    *(uint *)(param_1 + 0x6e18) = uVar5 >> 10;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: the average bitRate:%dKbits, real bitRate:%dKbits\n\n",_BitStreamReset
             ,"cedarc","h265SwitchSuperFrame",0xe7a,*(int *)(param_1 + 0x6e1c),
             *(int *)(param_1 + 0x6e18));
    }
    *(undefined4 *)(param_1 + 0x6e14) = 0;
    *(undefined8 *)(param_1 + 0x6e00) = *(undefined8 *)(param_3 + 8);
  }
  *(ulong *)(param_1 + 0x28) = (ulong)*(uint *)(param_1 + 0x6e1c);
  if ((long)(ulong)(uint)(*(int *)(param_1 + 0x77bc) * 1000) <= lVar11 - lVar10) {
    uVar7 = (uint)(lVar9 / 1000000);
    uVar5 = 0;
    if (uVar7 != 0) {
      uVar5 = (*(int *)(param_1 + 0x7880) + 1U) / uVar7;
    }
    *(uint *)(param_1 + 0x6e30) = uVar5;
    uVar6 = (ulong)*(uint *)(param_1 + 0x77bc) / 1000;
    uVar5 = 0;
    if (uVar6 != 0) {
      uVar5 = ((*(int *)(param_1 + 0x7880) - *(int *)(param_1 + 0x6e28)) + 1U) / (uint)uVar6;
    }
    *(uint *)(param_1 + 0x6e2c) = uVar5;
    *(int *)(param_1 + 0x6e28) = *(int *)(param_1 + 0x7880) + 1;
    *(undefined8 *)(param_1 + 0x6e08) = *(undefined8 *)(param_3 + 8);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: avr_frame_rate:%dfps, real_frame_rate:%dfps\n\n",_BitStreamReset,
             "cedarc","h265SwitchSuperFrame",0xe8f,*(int *)(param_1 + 0x6e30),
             *(int *)(param_1 + 0x6e2c));
    }
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: real_length:%d, qp:%d\n\n",_BitStreamReset,"cedarc",
           "h265SwitchSuperFrame",0xe92,param_2[1] << 3,*(int *)(param_1 + 0x6ca8));
  }
  *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_3 + 8);
  if (((int)param_5 < param_2[1]) && (_GLOBAL_LOG_LEVEL < 7)) {
    printf("%s: %s <%s:%u>: \x1b[40;31mencoder size is error[%d][%d]\x1b[0m\n",
           CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265SwitchSuperFrame",0xe97,
           (ulong)(uint)param_2[1],(ulong)param_5);
  }
  *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(param_1 + 0x7740) = *(undefined8 *)(param_2 + 2);
  *(int *)(param_1 + 0x6cc8) = *(int *)(param_1 + 0x6cc8) + *(int *)(param_1 + 0x6ca8);
  param_2[7] = (int)((double)*(int *)(param_1 + 0x6cc8) /
                     (double)(*(int *)(lVar1 + (long)iVar8 * 0x7c + 4) + 1) + 0.5);
  param_2[6] = *(int *)(param_1 + 0x6ca8);
  param_2[8] = *(int *)(param_1 + 0x58);
  param_2[9] = *(int *)(param_1 + 0x5fb0);
  param_2[10] = *(int *)(lVar1 + (long)iVar8 * 0x7c + 4);
  iVar3 = *(int *)(param_1 + 0x7718);
  if (iVar3 == 1) {
    if (*(int *)(lVar1 + (long)iVar8 * 0x7c) == 1) {
      if ((int)(*(uint *)(param_1 + 0x7720) >> 3) <= param_2[1]) {
        *(undefined4 *)(param_1 + 0x7724) = 1;
        return 1;
      }
      iVar8 = BitStreamAddOneBitstream(*(undefined8 *)(param_1 + 0x6698),param_2);
      if (iVar8 != 0) {
        return 0xffffffff;
      }
    }
    else {
      if ((int)(*(uint *)(param_1 + 0x771c) >> 3) <= param_2[1]) {
        *(undefined4 *)(param_1 + 0x7724) = 1;
        return 1;
      }
      iVar8 = BitStreamAddOneBitstream(*(undefined8 *)(param_1 + 0x6698),param_2);
      if (iVar8 != 0) {
        return 0xffffffff;
      }
    }
  }
  else if (iVar3 == 0) {
    iVar8 = BitStreamAddOneBitstream(*(undefined8 *)(param_1 + 0x6698),param_2);
    if (iVar8 != 0) {
      return 0xffffffff;
    }
  }
  else if (iVar3 == 2) {
    if (*param_6 == '\0') {
      if (*(int *)(lVar1 + (long)iVar8 * 0x7c) == 0x12) {
        if ((int)(*(uint *)(param_1 + 0x771c) >> 3) <= param_2[1]) {
          *param_6 = '\x01';
          if (*(int *)(param_1 + 0x6e38) == 2) {
            uVar5 = *(uint *)(param_1 + 0x771c) >> 3;
            if ((double)param_2[1] / (double)uVar5 < 1.25) {
              if ((double)param_2[1] / (double)uVar5 < 1.18) {
                if ((double)param_2[1] / (double)uVar5 < 1.1) {
                  *(undefined4 *)(param_1 + 0x6ecc) = 1;
                }
                else {
                  *(undefined4 *)(param_1 + 0x6ecc) = 2;
                }
              }
              else {
                *(undefined4 *)(param_1 + 0x6ecc) = 4;
              }
            }
            else {
              *(undefined4 *)(param_1 + 0x6ecc) = 6;
            }
          }
          return 2;
        }
        BitStreamAddOneBitstream(*(undefined8 *)(param_1 + 0x6698),param_2);
      }
      else {
        if ((int)(*(uint *)(param_1 + 0x7720) >> 3) <= param_2[1]) {
          *param_6 = '\x01';
          if (*(int *)(param_1 + 0x6e38) == 2) {
            uVar5 = *(uint *)(param_1 + 0x771c) >> 3;
            if ((double)param_2[1] / (double)uVar5 < 1.18) {
              if ((double)param_2[1] / (double)uVar5 < 1.1) {
                *(undefined4 *)(param_1 + 0x6ecc) = 2;
              }
              else {
                *(undefined4 *)(param_1 + 0x6ecc) = 4;
              }
            }
            else {
              *(undefined4 *)(param_1 + 0x6ecc) = 6;
            }
          }
          return 2;
        }
        BitStreamAddOneBitstream(*(undefined8 *)(param_1 + 0x6698),param_2);
      }
    }
    else {
      *param_6 = '\0';
      BitStreamAddOneBitstream(*(undefined8 *)(param_1 + 0x6698),param_2);
    }
  }
  else {
    iVar8 = BitStreamAddOneBitstream(*(undefined8 *)(param_1 + 0x6698),param_2);
    if (iVar8 != 0) {
      return 0xffffffff;
    }
  }
  return 0;
}

