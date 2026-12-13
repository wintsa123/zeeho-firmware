// 功能：功能未能确认；检查 uVar9 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0048cb30
// address: 0x48cb30
// body: available
// range: 0x48cb30-0x48ce83 inclusive
// range: 0x48ce88-0x48cebb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0048cb30(long *param_1,long param_2,int *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  
  lVar11 = *param_1 / 0x15180;
  param_2 = *param_1 % 0x15180 + param_2;
  if (param_2 < 0) {
    do {
      param_2 = param_2 + 0x15180;
      lVar11 = lVar11 + -1;
    } while (param_2 < 0);
  }
  else {
    for (; 0x1517f < param_2; param_2 = param_2 + -0x15180) {
      lVar11 = lVar11 + 1;
    }
  }
  uVar9 = (lVar11 + 4) % 7;
  iVar8 = (int)((param_2 % 0xe10) / 0x3c);
  param_3[1] = iVar8;
  param_3[2] = (int)(param_2 / 0xe10);
  *param_3 = (int)(param_2 % 0xe10) + iVar8 * -0x3c;
  if ((long)uVar9 < 0) {
    uVar9 = (ulong)((int)uVar9 + 7);
  }
  param_3[6] = (int)uVar9;
  uVar9 = 0x7b2;
  do {
    if (-1 < lVar11) {
      lVar10 = 0x16d;
      if ((uVar9 & 3) == 0) {
        lVar10 = 0x16e;
        if (uVar9 == ((long)uVar9 / 100) * 100) {
          lVar10 = (ulong)(uVar9 == ((long)uVar9 / 400) * 400) + 0x16d;
        }
      }
      if (lVar11 < lVar10) {
        iVar8 = (int)uVar9 + -0x76c;
        param_3[5] = iVar8;
        if (uVar9 - 0x76c != (long)iVar8) {
          lVar11 = tpidr_el0;
          *(undefined4 *)((undefined *)0x80 + lVar11) = 0x4b;
          return 0;
        }
        param_3[7] = (int)lVar11;
        uVar6 = 0;
        if (((uVar9 & 3) == 0) && (uVar6 = 1, uVar9 == ((long)uVar9 / 100) * 100)) {
          uVar6 = (uint)(uVar9 == ((long)uVar9 / 400) * 400);
        }
        iVar8 = 0xb;
        uVar9 = (ulong)(ushort)(&DAT_004f3a0e)[(long)(int)uVar6 * 0xd];
        if (lVar11 < (long)uVar9) {
          lVar10 = 0xb;
          do {
            lVar10 = lVar10 + -1;
            uVar9 = (ulong)*(ushort *)(&DAT_004f39f8 + lVar10 * 2 + (long)(int)uVar6 * 0x1a);
          } while (lVar11 < (long)uVar9);
          iVar8 = (int)lVar10;
        }
        param_3[3] = ((int)lVar11 - (int)uVar9) + 1;
        param_3[4] = iVar8;
        return 1;
      }
    }
    uVar7 = lVar11 / 0x16d + uVar9 + (lVar11 % 0x16d >> 0x3f);
    lVar4 = uVar7 - 1;
    lVar10 = uVar7 + 2;
    if (-1 < lVar4) {
      lVar10 = lVar4;
    }
    lVar2 = 0;
    if (-1 < -lVar4) {
      lVar2 = -(-lVar4 & 3U);
    }
    lVar5 = uVar9 - 1;
    lVar1 = uVar9 + 2;
    if (-1 < lVar5) {
      lVar1 = lVar5;
    }
    lVar3 = 0;
    if (-1 < -lVar5) {
      lVar3 = -(-lVar5 & 3U);
    }
    lVar11 = lVar11 - (((((lVar10 >> 2) + (lVar2 >> 0x3f)) - (lVar4 / 100 + (lVar4 % 100 >> 0x3f)))
                        + lVar4 / 400 + (lVar4 % 400 >> 0x3f) + (uVar7 - uVar9) * 0x16d) -
                      ((((lVar1 >> 2) + (lVar3 >> 0x3f)) - (lVar5 / 100 + (lVar5 % 100 >> 0x3f))) +
                      lVar5 / 400 + (lVar5 % 400 >> 0x3f)));
    uVar9 = uVar7;
  } while( true );
}

