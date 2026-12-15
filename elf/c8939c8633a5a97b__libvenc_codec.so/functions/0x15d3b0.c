// 功能：功能未能确认；可见对 pow、log 的调用。
// rea decompile_all
// name: H265InitRcFrame
// address: 0x15d3b0
// body: available
// range: 0x15d3b0-0x15e6af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint H265InitRcFrame(long param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 uVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar3 = *(int *)(param_1 + 0x10c);
  lVar1 = param_1 + 0x118;
  lVar2 = param_1 + 0x6700;
  iVar5 = *(int *)(param_1 + 0x18) - (*(int *)(param_1 + 0x7880) - *(int *)(param_1 + 0x1c));
  iVar9 = *(int *)(param_1 + 0x104) - iVar3;
  if (iVar5 < iVar9) {
    iVar9 = iVar5;
  }
  if (*(int *)(lVar1 + (long)iVar3 * 0x7c) != 0x12) {
    local_8 = 0;
    for (local_4 = iVar3; local_4 < iVar3 + iVar9; local_4 = local_4 + 1) {
      local_8 = local_8 + *(int *)(lVar2 + ((long)local_4 + 4) * 4 + 4);
    }
    iVar9 = 0;
    if (local_8 != 0) {
      iVar9 = (*(int *)(lVar2 + ((long)iVar3 + 4) * 4 + 4) *
              (*(int *)(param_1 + 0x6830) - *(int *)(param_1 + 0x6a38))) / local_8;
    }
    if (iVar5 < 0x11) {
      *(int *)(lVar2 + ((long)iVar3 + 0x50) * 4) = iVar9;
    }
    else {
      *(int *)(lVar2 + ((long)iVar3 + 0x50) * 4) =
           (*(int *)(lVar2 + ((long)iVar3 + 0x50) * 4) * 9 + iVar9) / 10;
    }
  }
  if (*(int *)(lVar1 + (long)iVar3 * 0x7c) == 1) {
    dVar10 = *(double *)(param_1 + 0x6810);
    dVar11 = pow(((double)*(int *)(lVar2 + ((long)iVar3 + 0x50) * 4) /
                 (double)*(uint *)(param_1 + 0x602c)) / (double)*(uint *)(param_1 + 0x6030),
                 *(double *)(param_1 + 0x6820));
    *(double *)(param_1 + 0x6c50) = dVar10 * dVar11;
    if (0.0 < *(double *)(param_1 + 0x6c40)) {
      if ((*(double *)(param_1 + 0x6c40) < 0.1) || (*(double *)(param_1 + 0x6c40) < 10000.0)) {
        if (0.1 <= *(double *)(param_1 + 0x6c40)) {
          dVar10 = *(double *)(param_1 + 0x6c40);
        }
        else {
          dVar10 = 0.1;
        }
      }
      else {
        dVar10 = 10000.0;
      }
      if (dVar10 * 0.099213 <= *(double *)(param_1 + 0x6c50)) {
        dVar11 = *(double *)(param_1 + 0x6c50);
      }
      else {
        dVar11 = dVar10 * 0.099213;
      }
      if (dVar10 * 10.079368 <= dVar11) {
        dVar10 = dVar10 * 10.079368;
      }
      else if (dVar10 * 0.099213 <= *(double *)(param_1 + 0x6c50)) {
        dVar10 = *(double *)(param_1 + 0x6c50);
      }
      else {
        dVar10 = dVar10 * 0.099213;
      }
      *(double *)(param_1 + 0x6c50) = dVar10;
    }
    if (0.0 < *(double *)(param_1 + 0x6c48)) {
      if ((*(double *)(param_1 + 0x6c48) < 0.1) || (*(double *)(param_1 + 0x6c48) < 2000.0)) {
        if (0.1 <= *(double *)(param_1 + 0x6c48)) {
          dVar10 = *(double *)(param_1 + 0x6c48);
        }
        else {
          dVar10 = 0.1;
        }
      }
      else {
        dVar10 = 2000.0;
      }
      if (dVar10 * 0.099213 <= *(double *)(param_1 + 0x6c50)) {
        dVar11 = *(double *)(param_1 + 0x6c50);
      }
      else {
        dVar11 = dVar10 * 0.099213;
      }
      if (dVar10 * 10.079368 <= dVar11) {
        dVar10 = dVar10 * 10.079368;
      }
      else if (dVar10 * 0.099213 <= *(double *)(param_1 + 0x6c50)) {
        dVar10 = *(double *)(param_1 + 0x6c50);
      }
      else {
        dVar10 = dVar10 * 0.099213;
      }
      *(double *)(param_1 + 0x6c50) = dVar10;
      if (0.1 <= *(double *)(param_1 + 0x6c50)) {
        uVar8 = *(undefined8 *)(param_1 + 0x6c50);
      }
      else {
        uVar8 = 0x3fb999999999999a;
      }
      *(undefined8 *)(param_1 + 0x6c50) = uVar8;
    }
    dVar10 = log(*(double *)(param_1 + 0x6c50));
    *(int *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4) = (int)(dVar10 * 4.2005 + 13.7122 + 0.5);
    if (*(int *)(param_1 + 0x5fb0) != 1) {
      iVar9 = *(int *)(param_1 + 0x6cb0) + 5;
      iVar5 = *(int *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4);
      iVar4 = *(int *)(param_1 + 0x6cb0) + -5;
      if (iVar5 < iVar4) {
        iVar5 = iVar4;
      }
      if (iVar5 < iVar9) {
        iVar9 = iVar5;
      }
      *(int *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4) = iVar9;
    }
    iVar9 = *(int *)(param_1 + 0x6ca8) + *(int *)(param_1 + 0x6cb4);
    iVar5 = *(int *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4);
    iVar4 = *(int *)(param_1 + 0x6ca8) - *(int *)(param_1 + 0x6cb4);
    if (iVar5 < iVar4) {
      iVar5 = iVar4;
    }
    if (iVar5 < iVar9) {
      iVar9 = iVar5;
    }
    *(int *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4) = iVar9;
    if (*(int *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4) < 0x33) {
      iVar9 = *(int *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4);
      if (iVar9 < 3) {
        iVar9 = 3;
      }
    }
    else {
      iVar9 = 0x33;
    }
    *(int *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4) = iVar9;
    *(undefined4 *)(param_1 + 0x6cb0) = *(undefined4 *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4);
  }
  else {
    if (*(int *)(param_1 + 0x5fa4) == 0) {
      if (*(int *)(lVar1 + (long)iVar3 * 0x7c) == 0x12) {
        if (*(int *)(param_1 + 0x6a40) < *(int *)(param_1 + 0x6a3c)) {
          *(int *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4) =
               *(int *)(param_1 + 0x6a40) + *(int *)(param_1 + 0x6a3c) + 1 >> 1;
        }
        else {
          *(undefined4 *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4) = *(undefined4 *)(param_1 + 0x6a40);
        }
        iVar9 = *(int *)(param_1 + 0x6cb0) + 5;
        iVar5 = *(int *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4);
        iVar4 = *(int *)(param_1 + 0x6cb0) + -5;
        if (iVar5 < iVar4) {
          iVar5 = iVar4;
        }
        if (iVar5 < iVar9) {
          iVar9 = iVar5;
        }
        *(int *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4) = iVar9;
        if (*(char *)(param_1 + 0x73b0) == '\0') {
          *(int *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4) =
               *(int *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4) + *(int *)(param_1 + 0x6ccc);
        }
        else {
          *(int *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4) =
               *(int *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4) + 4;
        }
        if (*(int *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4) < *(int *)(param_1 + 0x6e68)) {
          *(undefined4 *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4) = *(undefined4 *)(param_1 + 0x6e68);
        }
        if (*(int *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4) < 0x33) {
          iVar9 = *(int *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4);
          if (iVar9 < 3) {
            iVar9 = 3;
          }
        }
        else {
          iVar9 = 0x33;
        }
        *(int *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4) = iVar9;
        *(undefined4 *)(param_1 + 0x6cac) = *(undefined4 *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4);
      }
      else {
        local_c = 0;
        local_10 = 0;
        for (local_4 = 0; local_4 < iVar3; local_4 = local_4 + 1) {
          local_c = local_c + *(int *)(lVar2 + ((long)local_4 + 0xd0) * 4 + 4);
          local_10 = local_10 + *(int *)(lVar2 + ((long)local_4 + 0x110) * 4);
        }
        iVar9 = 0;
        if (iVar3 != 0) {
          iVar9 = local_c / iVar3;
        }
        iVar5 = 0;
        if (iVar3 != 0) {
          iVar5 = local_10 / iVar3;
        }
        if (iVar5 < iVar9) {
          *(int *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4) = (iVar5 + iVar9 + 1 >> 1) + -2;
        }
        else {
          *(int *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4) = iVar5 + -2;
        }
        if (iVar3 != 0) {
          iVar9 = *(int *)(lVar2 + ((long)(iVar3 + -1) + 0xd0) * 4 + 4) + 5;
          iVar5 = *(int *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4);
          iVar4 = *(int *)(lVar2 + ((long)(iVar3 + -1) + 0xd0) * 4 + 4) + -5;
          if (iVar5 < iVar4) {
            iVar5 = iVar4;
          }
          if (iVar5 < iVar9) {
            iVar9 = iVar5;
          }
          *(int *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4) = iVar9;
        }
        iVar9 = *(int *)(param_1 + 0x6cac) + 3;
        iVar5 = *(int *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4);
        iVar4 = *(int *)(param_1 + 0x6cac) + -3;
        if (iVar5 < iVar4) {
          iVar5 = iVar4;
        }
        if (iVar5 < iVar9) {
          iVar9 = iVar5;
        }
        *(int *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4) = iVar9;
        if (*(int *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4) < 0x33) {
          iVar9 = *(int *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4);
          if (iVar9 < 3) {
            iVar9 = 3;
          }
        }
        else {
          iVar9 = 0x33;
        }
        *(int *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4) = iVar9;
        *(undefined4 *)(param_1 + 0x6cac) = *(undefined4 *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x6a44) = *(undefined4 *)(param_1 + 0x6cc4);
      *(undefined4 *)(param_1 + 0x6cac) = *(undefined4 *)(param_1 + 0x6a44);
    }
    if (((double)(*(int *)(param_1 + 0x104) + -1) * 0.05 < 0.0) ||
       ((double)(*(int *)(param_1 + 0x104) + -1) * 0.05 < 0.5)) {
      if (0.0 <= (double)(*(int *)(param_1 + 0x104) + -1) * 0.05) {
        dVar10 = 1.0 - (double)(*(int *)(param_1 + 0x104) + -1) * 0.05;
      }
      else {
        dVar10 = 1.0;
      }
    }
    else {
      dVar10 = 0.5;
    }
    if (*(int *)(param_1 + 0x5fb0) == 0) {
      iVar9 = *(int *)(param_1 + 0x6a44);
    }
    else {
      iVar9 = *(int *)(lVar2 + ((long)iVar3 + 0xd0) * 4 + 4);
    }
    dVar11 = pow(2.0,(double)(iVar9 + -0xc) / 3.0);
    *(double *)(param_1 + 0x6c50) = dVar11 * dVar10 * 0.57;
  }
  if (*(int *)(lVar1 + (long)iVar3 * 0x7c) == 1) {
    uVar6 = *(undefined4 *)(param_1 + 0x6cb0);
  }
  else {
    uVar6 = *(undefined4 *)(param_1 + 0x6cac);
  }
  *(undefined4 *)(param_1 + 0x6ca8) = uVar6;
  iVar9 = *(int *)(param_1 + 0x6ca8);
  if (*(int *)(param_1 + 0x6ca8) < *(int *)(param_1 + 0x6cbc)) {
    iVar9 = *(int *)(param_1 + 0x6cbc);
  }
  iVar5 = *(int *)(param_1 + 0x6cb8);
  if (iVar9 < *(int *)(param_1 + 0x6cb8)) {
    iVar5 = iVar9;
  }
  *(int *)(param_1 + 0x6ca8) = iVar5;
  if ((int)(*(int *)(param_1 + 0x6ca8) + (uint)*(byte *)(param_1 + 0xc9)) < 0x39) {
    iVar9 = *(int *)(param_1 + 0x6ca8) + (uint)*(byte *)(param_1 + 0xc9);
    if (iVar9 < 0) {
      iVar9 = 0;
    }
  }
  else {
    iVar9 = 0x39;
  }
  dVar10 = pow(2.0,(double)(*(int *)(param_1 + 0x6ca8) - *(int *)(chroma_scale + (long)iVar9 * 4)) /
                   3.0);
  *(double *)(param_1 + 0x6c60) = *(double *)(param_1 + 0x6c50) / dVar10;
  dVar10 = sqrt(*(double *)(param_1 + 0x6c50));
  *(double *)(param_1 + 0x6c58) = dVar10;
  if (*(int *)(lVar1 + (long)iVar3 * 0x7c) == 1) {
    *(int *)(param_1 + 0xa4) = (int)(*(double *)(param_1 + 0x6c50) * 64.0);
    *(int *)(param_1 + 0xac) = (int)(*(double *)(param_1 + 0x6c60) * 64.0);
    *(int *)(param_1 + 0xa8) = (int)(*(double *)(param_1 + 0x6c58) * 16.0);
  }
  else {
    *(int *)(param_1 + 0x98) = (int)(*(double *)(param_1 + 0x6c50) * 64.0);
    *(int *)(param_1 + 0xa0) = (int)(*(double *)(param_1 + 0x6c60) * 64.0);
    *(int *)(param_1 + 0x9c) = (int)(*(double *)(param_1 + 0x6c58) * 16.0);
  }
  if (*(int *)(param_1 + ((long)iVar3 + 0x1a10) * 4) < 0) {
    *(uint *)(param_1 + 0x66f8) = *(uint *)(param_1 + 0x66f8) & 0xffc00000;
  }
  else {
    *(uint *)(param_1 + 0x66f8) =
         *(uint *)(param_1 + 0x66f8) & 0xffc00000 |
         *(uint *)(param_1 + ((long)iVar3 + 0x1a10) * 4) & 0x3fffff;
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: frame:%d, p_enc->slice_qp:%d, i_offset:%d, sum_qp:%d\n\n",
           _BitStreamReset,"cedarc","H265InitRcFrame",0x19a,*(int *)(param_1 + 0x7880),
           *(int *)(param_1 + 0x6ca8),*(int *)(param_1 + 0x6ccc),*(int *)(param_1 + 0x6c94));
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: p_enc->P_lambda:%d, p_enc->P_lambda_c:%d, p_enc->P_lambda_sqrt:%d\n\n",
           _BitStreamReset,"cedarc","H265InitRcFrame",0x19e,*(int *)(param_1 + 0xa4),
           *(int *)(param_1 + 0xac),*(int *)(param_1 + 0xa8));
  }
  uVar7 = _GLOBAL_LOG_LEVEL;
  if (_GLOBAL_LOG_LEVEL < 3) {
    uVar7 = printf("%s: %s <%s:%u>: pos:%d, target:%d\n\n",_BitStreamReset,"cedarc",
                   "H265InitRcFrame",0x1a0,
                   *(int *)(param_1 + (long)*(int *)(param_1 + 0x10c) * 0x7c + 0x11c),
                   *(int *)(param_1 + ((long)iVar3 + 0x1a10) * 4));
  }
  return uVar7;
}

