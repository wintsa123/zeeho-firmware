// 功能：功能未能确认；可见对 celt_rcp、celt_cos_norm 的调用。
// rea decompile_all
// name: FUN_00114158
// address: 0x114158
// body: available
// range: 0x114158-0x114233 inclusive
// range: 0x114238-0x114303 inclusive
// range: 0x114308-0x114327 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00114158(long param_1,uint param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  short sVar2;
  short extraout_var;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  ulong extraout_x10;
  ulong extraout_x10_00;
  ulong extraout_x10_01;
  ulong extraout_x10_02;
  int extraout_w11;
  int extraout_w11_00;
  int extraout_w11_01;
  int extraout_w12;
  int iVar6;
  int extraout_w12_00;
  int extraout_w12_01;
  undefined8 extraout_x13;
  long lVar7;
  long extraout_x13_00;
  ulong uVar8;
  ulong extraout_x14;
  ulong extraout_x14_00;
  ulong extraout_x14_01;
  ulong uVar9;
  ulong extraout_x15;
  ulong extraout_x15_00;
  ulong extraout_x15_01;
  ulong extraout_x15_02;
  ulong extraout_x18;
  int iVar10;
  
  iVar4 = param_2 + param_5 * *(int *)(&DAT_001298d0 + (long)(param_6 + -1) * 4);
  iVar1 = (short)param_2 * 0x7fff;
  iVar10 = 0;
  celt_rcp(iVar4);
  uVar3 = celt_rcp(iVar4);
  iVar4 = celt_rcp(iVar4);
  iVar4 = (int)(short)((short)((int)((uVar3 & 0xffff) * (iVar1 >> 0x10)) >> 0xf) +
                       extraout_var * (short)((uint)iVar1 >> 0x10) * 2 +
                      (short)((int)((iVar4 >> 0x10) * ((param_2 & 1) * 0x8000 - param_2 & 0xffff))
                             >> 0xf));
  iVar4 = iVar4 * iVar4 >> 0x10;
  sVar2 = celt_cos_norm(iVar4);
  iVar1 = (int)sVar2;
  sVar2 = celt_cos_norm(0x7fff - iVar4);
  uVar9 = (ulong)(uint)(int)sVar2;
  if (param_4 * 8 <= (int)param_2) {
    iVar4 = 1;
    do {
      iVar10 = iVar4;
      iVar4 = iVar10 + 1;
    } while ((param_4 >> 2) + iVar10 * (iVar10 + 1) * param_4 < (int)param_2);
  }
  iVar4 = 0;
  uVar3 = 0;
  if (param_4 != 0) {
    uVar3 = (int)param_2 / param_4;
  }
  uVar5 = (ulong)uVar3;
  uVar8 = (ulong)(uint)-(int)sVar2;
  if (0 < param_4) {
    do {
      while( true ) {
        lVar7 = param_1 + (long)iVar4 * 2;
        if (-1 < param_3) break;
        if (iVar10 != 0) {
          FUN_001140a8(param_1 + (long)iVar4 * 2,uVar5 & 0xffffffff,iVar10,uVar9 & 0xffffffff,iVar1)
          ;
          uVar5 = extraout_x10_02;
          lVar7 = extraout_x13_00;
          uVar9 = extraout_x15_02;
        }
        FUN_001140a8(lVar7,uVar5 & 0xffffffff,1,iVar1,uVar9 & 0xffffffff);
        iVar4 = extraout_w11_00 + (int)extraout_x10_00;
        uVar5 = extraout_x10_00;
        uVar8 = extraout_x14_00;
        uVar9 = extraout_x15_00;
        if (param_4 == extraout_w12_00 + 1) {
          return;
        }
      }
      FUN_001140a8(lVar7,uVar5 & 0xffffffff,1,iVar1,uVar8 & 0xffffffff);
      uVar5 = extraout_x10;
      uVar8 = extraout_x14;
      uVar9 = extraout_x15;
      iVar6 = extraout_w12;
      iVar4 = extraout_w11;
      if (iVar10 != 0) {
        FUN_001140a8(extraout_x13,extraout_x10 & 0xffffffff,iVar10,extraout_x15 & 0xffffffff,
                     extraout_x18 & 0xffffffff);
        uVar5 = extraout_x10_01;
        uVar8 = extraout_x14_01;
        uVar9 = extraout_x15_01;
        iVar6 = extraout_w12_01;
        iVar4 = extraout_w11_01;
      }
      iVar4 = iVar4 + (int)uVar5;
    } while (param_4 != iVar6 + 1);
  }
  return;
}

