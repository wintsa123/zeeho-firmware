// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_004146d0
// address: 0x4146d0
// body: available
// range: 0x4146d0-0x414733 inclusive
// range: 0x414738-0x41485b inclusive
// range: 0x414860-0x414883 inclusive
// range: 0x414888-0x4148df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_004146d0(undefined1 param_1 [16],double param_2)

{
  undefined1 auVar1 [16];
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  dVar8 = param_1._0_8_;
  if (param_2 <= 0.0) {
    if (((SUB84(param_2,0) != 0) || (param_1._0_4_ != 0)) || (((long)dVar8 >> 0x20 & 0xfffffU) != 0)
       ) goto LAB_00414720;
    uVar2 = (uint)((ulong)((long)dVar8 >> 0x20) >> 0x14) & 0x7ff;
  }
  else {
    if (SUB84(param_2,0) != 0) goto LAB_00414720;
    if (((ulong)dVar8 & 0xfffff00000000) != 0 || param_1._0_4_ != 0) {
      uVar2 = (uint)((ulong)param_2 >> 0x20);
      iVar3 = uVar2 << 0xc;
      if (iVar3 == 0) {
        uVar6 = 0x14;
        iVar4 = 0;
      }
      else {
        iVar4 = 0;
        do {
          iVar3 = iVar3 << 1;
          iVar4 = iVar4 + 1;
        } while (iVar3 != 0);
        uVar6 = 0x14 - iVar4;
      }
      iVar4 = (((int)uVar2 >> 0x14) + -0x3ff) - iVar4;
      if (iVar4 < 6) {
        iVar3 = (int)(uVar2 & 0xfffff | 0x100000) >> (uVar6 & 0x1f);
        if (iVar4 < 1) {
          if ((0x22 < iVar3) || (iVar4 = -iVar4, 5 < iVar4)) goto LAB_00414720;
          if (iVar4 != 0) {
            do {
              param_1 = FUN_00412658();
              dVar7 = param_1._0_8_;
              dVar9 = (dVar7 - dVar7 * 134217729.0) + dVar7 * 134217729.0;
              dVar10 = dVar7 - dVar9;
              if ((dVar9 * dVar9 - dVar7 * dVar7) + dVar10 * dVar9 + dVar10 * dVar9 +
                  dVar10 * dVar10 + (dVar7 * dVar7 - dVar8) != 0.0) goto LAB_00414720;
              iVar4 = iVar4 + -1;
              dVar8 = dVar7;
            } while (iVar4 != 0);
          }
        }
        else {
          do {
            iVar4 = iVar4 + -1;
            iVar3 = iVar3 * 2;
          } while (iVar4 != 0);
          if (0x22 < iVar3) goto LAB_00414720;
        }
        if (param_1._0_4_ == 0) {
          iVar4 = param_1._4_4_ << 0xc;
          if (iVar4 == 0) {
            uVar2 = 0x14;
          }
          else {
            iVar5 = 0;
            do {
              iVar4 = iVar4 << 1;
              iVar5 = iVar5 + 1;
            } while (iVar4 != 0);
            uVar2 = 0x14 - iVar5;
          }
          if ((int)(param_1._4_4_ & 0xfffff | 0x100000) >> (uVar2 & 0x1f) <=
              *(int *)(&DAT_004ec480 + (long)(iVar3 + -3) * 4)) {
            if (iVar3 < 2) {
              return param_1;
            }
            iVar4 = 1;
            dVar8 = param_1._0_8_;
            do {
              iVar4 = iVar4 + 1;
              dVar8 = dVar8 * param_1._0_8_;
            } while (iVar3 != iVar4);
            auVar1._8_8_ = 0;
            auVar1._0_8_ = dVar8;
            return auVar1;
          }
        }
      }
      goto LAB_00414720;
    }
    uVar2 = param_1._4_4_ >> 0x14;
  }
  if ((double)(int)(uVar2 - 0x3ff) * param_2 == -1075.0) {
    return ZEXT816(0);
  }
LAB_00414720:
  return ZEXT816(0xc024000000000000);
}

