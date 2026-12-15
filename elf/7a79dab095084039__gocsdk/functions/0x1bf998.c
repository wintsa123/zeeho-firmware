// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001bf998
// address: 0x1bf998
// body: available
// range: 0x1bf998-0x1bfc8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001bf998(long param_1,long param_2,ulong param_3,long param_4,ulong param_5,short param_6,
                undefined4 param_7)

{
  short sVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  void *__dest;
  void *__src;
  float fVar9;
  double dVar10;
  
  if (500 < param_6) {
    param_6 = 500;
  }
  *(short *)(param_1 + 0x30) = param_6 + 10;
  if (*(short *)(param_1 + 0x14) == 1) {
    if (*(int *)(param_1 + 0x50) < 0x19) {
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_001db278(*(undefined8 *)(param_1 + 0x48),param_7,param_1 + 0x5c);
      if (iVar5 == -1) {
        *(undefined4 *)(param_1 + 0x5c) = 0;
        iVar5 = 0x2f12;
      }
      fVar9 = *(float *)(param_1 + 0x5c) / (*(float *)(param_1 + 0x10) * (float)param_5);
      *(float *)(param_1 + 0x5c) = fVar9;
      if ((0.001 <= fVar9) || (fVar9 <= -0.001)) {
        *(undefined4 *)(param_1 + 0x54) = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x54) = 0;
      }
      if (-0.5 <= fVar9) {
        if (1.0 < fVar9) {
          *(undefined4 *)(param_1 + 0x5c) = 0x3f800000;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x5c) = 0xbf000000;
      }
    }
  }
  else {
    iVar5 = 0;
  }
  uVar8 = (ulong)(*(int *)(param_1 + 0x20) * 0x50);
  uVar3 = 0;
  if (uVar8 != 0) {
    uVar3 = param_5 / uVar8;
  }
  if (*(int *)(param_1 + 0x38) == 0) {
    FUN_001bf730(param_1);
    FUN_001be208(*(undefined8 *)(param_1 + 0x70),param_2,param_3,param_5,
                 *(undefined4 *)(param_1 + 0x1c),param_4);
  }
  else {
    for (uVar8 = 0; uVar8 < param_3; uVar8 = uVar8 + 1) {
      __src = *(void **)(param_2 + uVar8 * 8);
      __dest = *(void **)(param_4 + uVar8 * 8);
      if (__src != __dest) {
        memcpy(__dest,__src,param_5 << 2);
      }
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      *(short *)(param_1 + 0x2e) = *(short *)(param_1 + 0x2e) + 1;
      if (*(short *)(param_1 + 0x26) == 0) {
        *(undefined2 *)(param_1 + 0x2c) = *(undefined2 *)(param_1 + 0x30);
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
      sVar1 = *(short *)(param_1 + 0x30);
      uVar2 = (int)*(short *)(param_1 + 0x2c) - (int)sVar1;
      uVar4 = (int)uVar2 >> 0x1f;
      dVar10 = (double)(int)sVar1 * 0.2;
      if (dVar10 <= 8.0) {
        dVar10 = 8.0;
      }
      if (dVar10 <= (double)(int)((uVar2 ^ uVar4) - uVar4)) {
        *(undefined2 *)(param_1 + 0x26) = 0;
      }
      else {
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + (int)sVar1;
        *(short *)(param_1 + 0x26) = *(short *)(param_1 + 0x26) + 1;
      }
      if (5 < (long)*(short *)(param_1 + 0x26) * uVar3) {
        iVar6 = (int)*(short *)(param_1 + 0x26) << 8;
        iVar7 = 0;
        if (iVar6 != 0) {
          iVar7 = (*(int *)(param_1 + 0x28) * 0x18 * *(int *)(param_1 + 0x20)) / iVar6;
        }
        if (0x3d < iVar7) {
          iVar7 = 0x3e;
        }
        *(int *)(param_1 + 0x18) = iVar7;
        *(undefined4 *)(param_1 + 0x3c) = 0;
      }
      if (0x32 < (long)*(short *)(param_1 + 0x2e) * uVar3) {
        iVar6 = (int)*(short *)(param_1 + 0x30) * *(int *)(param_1 + 0x20) * 3;
        if (iVar6 < 0x9b0) {
          iVar6 = iVar6 / 0x28;
        }
        else {
          iVar6 = 0x3e;
        }
        *(int *)(param_1 + 0x18) = iVar6;
        *(undefined4 *)(param_1 + 0x3c) = 0;
      }
    }
    if (*(int *)(param_1 + 0x3c) == 0) {
      iVar7 = FUN_001be770(*(undefined8 *)(param_1 + 0x70));
      iVar6 = iVar7 + 0x3f;
      if (-1 < iVar7) {
        iVar6 = iVar7;
      }
      if (iVar6 >> 6 == *(int *)(param_1 + 0x18)) {
        *(undefined4 *)(param_1 + 0x38) = 0;
      }
      else if (0 < (iVar6 >> 6) - *(int *)(param_1 + 0x18)) {
        FUN_001be0d8(*(undefined8 *)(param_1 + 0x70));
        *(undefined4 *)(param_1 + 0x38) = 0;
      }
    }
  }
  return iVar5;
}

