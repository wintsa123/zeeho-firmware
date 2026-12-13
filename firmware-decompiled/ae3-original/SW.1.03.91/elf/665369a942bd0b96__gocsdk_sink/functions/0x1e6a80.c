// 功能：功能未能确认；检查 uVar8 与掩码 0xff80 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001e6a80
// address: 0x1e6a80
// body: available
// range: 0x1e6a80-0x1e6c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001e6a80(undefined8 param_1,undefined8 param_2,ushort *param_3,undefined2 *param_4,
                  int *param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  undefined1 auStack_220 [544];
  
  uVar5 = (*WebRtcSpl_MaxAbsValueW16)(param_2,0x80);
  uVar8 = (uint)(short)uVar5;
  if (uVar8 == 0) {
    uVar9 = 0;
  }
  else {
    if ((int)uVar8 < 0) {
      uVar8 = (uint)(short)~uVar5;
    }
    if ((uVar8 & 0xff80) == 0) {
      uVar9 = 8;
    }
    else {
      uVar9 = 0;
    }
    if ((uVar8 << uVar9 & 0xf800) == 0) {
      uVar9 = (ulong)(uint)(int)(short)((short)uVar9 + 4);
    }
    if ((uVar8 << uVar9 & 0xe000) == 0) {
      uVar9 = (ulong)(uint)(int)(short)((short)uVar9 + 2);
    }
    if ((uVar8 << uVar9 & 0xc000) == 0) {
      uVar9 = (ulong)(uint)(int)(short)((short)uVar9 + 1);
    }
  }
  FUN_001e69cc(param_1,auStack_220,param_2,param_3);
  param_3[1] = 0;
  param_3[0x81] = 0;
  uVar5 = *param_3;
  if ((short)uVar5 < 0) {
    uVar8 = -(int)(short)uVar5 & 0xffff;
  }
  else {
    uVar8 = (uint)uVar5;
  }
  *param_4 = (short)uVar8;
  uVar5 = param_3[0x80];
  if ((short)uVar5 < 0) {
    uVar7 = -(int)(short)uVar5 & 0xffff;
  }
  else {
    uVar7 = (uint)uVar5;
  }
  param_4[0x40] = (short)uVar7;
  *param_5 = uVar8 + uVar7;
  for (iVar10 = 1; iVar10 < 0x40; iVar10 = iVar10 + 1) {
    lVar11 = (long)iVar10;
    uVar5 = param_3[lVar11 * 2];
    if ((short)uVar5 == 0) {
      uVar5 = param_3[lVar11 * 2 + 1];
      if ((short)uVar5 < 0) {
        uVar5 = -uVar5;
      }
      param_4[lVar11] = uVar5;
    }
    else {
      uVar1 = param_3[lVar11 * 2 + 1];
      if ((short)uVar1 == 0) {
        if ((short)uVar5 < 0) {
          uVar5 = -uVar5;
        }
        param_4[lVar11] = uVar5;
      }
      else {
        uVar4 = (ushort)((long)(int)(short)uVar5 >> 0x3f);
        iVar2 = (int)(short)((uVar5 ^ uVar4) - uVar4);
        uVar5 = (ushort)((long)(int)(short)uVar1 >> 0x3f);
        iVar3 = (int)(short)((uVar1 ^ uVar5) - uVar5);
        iVar2 = iVar2 * iVar2;
        uVar7 = iVar3 * iVar3;
        uVar8 = iVar2 + uVar7;
        if (iVar2 < 0) {
          if ((int)(uVar7 & (uVar8 ^ 0xffffffff)) < 0) {
            uVar8 = 0x80000000;
          }
        }
        else if (((uint)(0 < (int)uVar7) & uVar8 >> 0x1f) != 0) {
          uVar8 = 0x7fffffff;
        }
        uVar6 = FUN_001ff27c(uVar8);
        param_4[lVar11] = uVar6;
      }
    }
    *param_5 = *param_5 + (uint)(ushort)param_4[lVar11];
  }
  return uVar9;
}

