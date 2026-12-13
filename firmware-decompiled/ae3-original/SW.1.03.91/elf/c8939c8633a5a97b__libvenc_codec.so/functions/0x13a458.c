// 功能：更新 QPRC2。
// rea decompile_all
// name: updateQPRC2
// address: 0x13a458
// body: available
// range: 0x13a458-0x13b18f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float updateQPRC2(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  int iVar7;
  double param5;
  
  if (param_1[0x180] == 1.4013e-45) {
    param5 = (((double)*param_1 / (double)param_1[1]) / (double)(uint)param_1[0x177]) /
             (double)(uint)param_1[0x178];
    if (param5 < 2.4) {
      if (param5 < 1.4) {
        if (param5 < 0.6) {
          if (param5 < 0.4) {
            if (param5 < 0.2) {
              if (param5 < 0.1) {
                if (param5 < 0.05) {
                  if (param5 < 0.03) {
                    if (param5 < 0.01) {
                      param_1[0xe] = 5.60519e-44;
                    }
                    else {
                      param_1[0xe] = 5.46506e-44;
                    }
                  }
                  else {
                    param_1[0xe] = 5.1848e-44;
                  }
                }
                else {
                  param_1[0xe] = 4.90454e-44;
                }
              }
              else {
                param_1[0xe] = 4.62428e-44;
              }
            }
            else {
              param_1[0xe] = 4.48416e-44;
            }
          }
          else {
            param_1[0xe] = 4.06377e-44;
          }
        }
        else {
          param_1[0xe] = 3.78351e-44;
        }
      }
      else {
        param_1[0xe] = 3.50325e-44;
      }
    }
    else {
      param_1[0xe] = 2.10195e-44;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: the_333, bpp=%0.2f, MyInitialQp=%d\n",_BitStreamReset,"cedarc",
             "updateQPRC2",0x200,param5,(int)param_1[0xe]);
    }
    param_1[0x15e] = (float)(int)((*param_1 / param_1[1]) * (float)(int)param_1[0x18b]);
    param_1[0x14b] = param_1[0xe];
    param_1[0x150] = (float)((int)param_1[0xe] + -1);
    param_1[0x180] = 0.0;
    param_1[0x182] = param_1[0x181];
  }
  else if (*(char *)(param_1 + 0x179) == '\x02') {
    param_1[0x15e] = (float)(int)((*param_1 / param_1[1]) * (float)(int)param_1[0x18b]);
    param_1[0x18e] = param_1[0x15e];
    fVar6 = param_1[0x18e];
    uVar5 = (int)param_1[0x18c] - (int)fVar6;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: nIDR_size=%d, nLastIBits=%d\n",_BitStreamReset,"cedarc","updateQPRC2",
             0x232,(int)fVar6,(int)param_1[0x18c]);
    }
    if ((uint)((int)fVar6 / 10) < (uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)) {
      if ((int)uVar5 < 0) {
        if ((int)uVar5 < -(int)fVar6 / 2) {
          param_1[0x14b] = (float)((int)param_1[0x18d] + -4);
        }
        else {
          iVar4 = -(int)fVar6;
          iVar7 = iVar4 + 3;
          if (-1 < iVar4) {
            iVar7 = iVar4;
          }
          if ((int)uVar5 < iVar7 >> 2) {
            param_1[0x14b] = (float)((int)param_1[0x18d] + -3);
          }
          else if ((int)uVar5 < -(int)fVar6 / 6) {
            param_1[0x14b] = (float)((int)param_1[0x18d] + -2);
          }
          else if ((int)uVar5 < -(int)fVar6 / 10) {
            param_1[0x14b] = (float)((int)param_1[0x18d] + -1);
          }
        }
      }
      else if ((int)fVar6 / 2 < (int)uVar5) {
        param_1[0x14b] = (float)((int)param_1[0x18d] + 4);
      }
      else {
        fVar3 = (float)((int)fVar6 + 3);
        if (-1 < (int)fVar6) {
          fVar3 = fVar6;
        }
        if ((int)fVar3 >> 2 < (int)uVar5) {
          param_1[0x14b] = (float)((int)param_1[0x18d] + 3);
        }
        else if ((int)fVar6 / 6 < (int)uVar5) {
          param_1[0x14b] = (float)((int)param_1[0x18d] + 2);
        }
        else if ((int)fVar6 / 10 < (int)uVar5) {
          param_1[0x14b] = (float)((int)param_1[0x18d] + 1);
        }
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: the_123, m_Qc=%d\n",_BitStreamReset,"cedarc","updateQPRC2",0x25f,
               (int)param_1[0x14b]);
      }
      if ((int)param_1[0x14b] < 0x32) {
        fVar6 = param_1[0x14b];
        if ((int)fVar6 < 10) {
          fVar6 = 1.4013e-44;
        }
      }
      else {
        fVar6 = 7.00649e-44;
      }
      param_1[0x14b] = fVar6;
    }
    else {
      param_1[0x14b] = param_1[0x18d];
    }
    if (param_1[0x17f] != 0.0) {
      param_1[0x14b] = param_1[0x150];
    }
    if ((param_1[0x17e] != 0.0) && (param_1[0x181] != 0.0)) {
      param_1[0x14d] = param_1[0x14b];
      if ((int)param_1[0x14b] < 0x24) {
        if (((int)param_1[0x14b] < 0x20) || (0x23 < (int)param_1[0x14b])) {
          if (((int)param_1[0x14b] < 0x1b) || (0x1f < (int)param_1[0x14b])) {
            if (((int)param_1[0x14b] < 0x17) || (0x1a < (int)param_1[0x14b])) {
              if (((int)param_1[0x14b] < 0x17) && ((int)param_1[0x185] + 4 <= (int)param_1[0x14b]))
              {
                param_1[0x14b] = (float)((int)param_1[0x14b] + -4);
              }
              else {
                param_1[0x14b] = param_1[0x185];
              }
            }
            else {
              param_1[0x14b] = (float)((int)param_1[0x14b] + -3);
            }
          }
          else {
            param_1[0x14b] = (float)((int)param_1[0x14b] + -2);
          }
        }
        else {
          param_1[0x14b] = (float)((int)param_1[0x14b] + -1);
        }
      }
      else {
        param_1[0x14b] = param_1[0x14b];
      }
    }
    param_1[0x14b] = (float)((int)param_1[0x14b] + (int)param_1[0x189]);
    param_1[0x182] = param_1[0x181];
    param_1[0x14c] = 0.0;
    param_1[0x14f] = param_1[0x150];
    param_1[0x150] = param_1[0x14b];
    param_1[0x148] = param_1[0x14b];
    param_1[0x152] = 0.0;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: the_123, m_Qc=%d target:%d itarget:%d\n",_BitStreamReset,"cedarc",
             "updateQPRC2",0x282,(int)param_1[0x14b],(int)param_1[0x15e],(int)param_1[0x18e]);
    }
  }
  else if (*(char *)(param_1 + 0x179) == '\x01') {
    fVar6 = param_1[0x150];
    if ((int)param_1[0x150] < (int)param_1[0x14f]) {
      fVar6 = param_1[0x14f];
    }
    param_1[0x14b] = (float)((int)fVar6 + 2);
    fVar6 = param_1[0x14b];
    if ((int)param_1[0x14b] < (int)param_1[0x185]) {
      fVar6 = param_1[0x185];
    }
    fVar3 = param_1[0x184];
    if ((int)fVar6 < (int)param_1[0x184]) {
      fVar3 = fVar6;
    }
    param_1[0x14b] = fVar3;
  }
  else if (*(char *)(param_1 + 0x179) == '\0') {
    if (param_1[0x152] == 0.0) {
      if ((param_1[0x17e] == 0.0) || (param_1[0x181] == 1.4013e-45)) {
        param_1[0x14b] = (float)((int)param_1[0x14b] + 1);
      }
      else {
        param_1[0x14b] = param_1[0x14d];
      }
      if ((param_1[0x189] != 0.0) && (param_1[0x181] != 1.4013e-45)) {
        param_1[0x14b] =
             (float)(int)((double)(int)param_1[0x14b] - (double)(int)param_1[0x189] / 1.5);
      }
      param_1[0x15e] = (float)(int)((*param_1 / param_1[1]) / 1.3);
    }
    else {
      *(undefined8 *)(param_1 + 0x140) = *(undefined8 *)(param_1 + 0x144);
      *(undefined8 *)(param_1 + 0x142) = *(undefined8 *)(param_1 + 0x146);
      *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_1 + 0x16);
      *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_1 + 0x18);
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 0x1a);
      fVar6 = param_1[0x16d];
      fVar3 = param_1[0x148];
      *(double *)(param_1 + 0x156) =
           *(double *)(param_1 + 0x12) * *(double *)(param_1 + 0x10) + *(double *)(param_1 + 0x14);
      if ((int)param_1[0x15e] < 0) {
        param_1[0x14b] = (float)((int)fVar3 + (int)fVar6);
        fVar6 = param_1[0x14b];
        if ((int)param_1[0x14b] < (int)param_1[0x185]) {
          fVar6 = param_1[0x185];
        }
        fVar3 = param_1[0x184];
        if ((int)fVar6 < (int)param_1[0x184]) {
          fVar3 = fVar6;
        }
        param_1[0x14b] = fVar3;
      }
      else {
        iVar7 = (int)(*param_1 / (param_1[1] * 4.0 * 8.0));
        if (iVar7 < (int)param_1[0x15e] - (int)param_1[0x14e]) {
          iVar7 = (int)param_1[0x15e] - (int)param_1[0x14e];
        }
        updateModelQPFrame(param_1,iVar7);
        fVar1 = param_1[0x14b];
        if ((int)param_1[0x14b] < (int)param_1[0x185]) {
          fVar1 = param_1[0x185];
        }
        fVar2 = param_1[0x184];
        if ((int)fVar1 < (int)param_1[0x184]) {
          fVar2 = fVar1;
        }
        param_1[0x14b] = fVar2;
        fVar1 = param_1[0x14b];
        if ((int)param_1[0x14b] < (int)fVar3 - (int)fVar6) {
          fVar1 = (float)((int)fVar3 - (int)fVar6);
        }
        fVar2 = (float)((int)fVar3 + (int)fVar6);
        if ((int)fVar1 < (int)fVar3 + (int)fVar6) {
          fVar2 = fVar1;
        }
        param_1[0x14b] = fVar2;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: qp1: %d, qp2: %d, aw_max_qstep: %d\n",_BitStreamReset,"cedarc",
                 "updateQPRC2",700,(int)param_1[0x14b],(int)fVar3,(int)fVar6);
        }
      }
    }
    param_1[0x14f] = param_1[0x150];
    param_1[0x150] = param_1[0x14b];
    param_1[0x148] = param_1[0x14b];
  }
  return param_1[0x14b];
}

