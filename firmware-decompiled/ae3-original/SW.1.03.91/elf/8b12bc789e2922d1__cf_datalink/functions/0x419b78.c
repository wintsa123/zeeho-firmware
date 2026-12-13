// 功能：功能未能确认；函数体调用了 FUN_004199a0。
// rea decompile_all
// name: FUN_00419b78
// address: 0x419b78
// body: available
// range: 0x419b78-0x419cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00419b78(long param_1,long *param_2)

{
  byte *pbVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  byte *pbVar7;
  byte *pbVar6;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  pbVar1 = (byte *)*param_2;
  lVar2 = param_2[1];
  if (lVar2 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    pbVar7 = pbVar1;
    do {
      pbVar6 = pbVar7 + 1;
      uVar8 = uVar8 * 0x21 & 0x3ffffffffffffff ^ (ulong)(byte)(&DAT_00449828)[(int)(uint)*pbVar7];
      pbVar7 = pbVar6;
    } while (pbVar6 != pbVar1 + lVar2);
  }
  uVar9 = *(ulong *)(param_1 + 8);
  uVar3 = 0;
  if (uVar9 != 0) {
    uVar3 = uVar8 / uVar9;
  }
  lVar10 = uVar8 - uVar3 * uVar9;
  auVar11._0_8_ = (long *)FUN_004199a0(param_1,lVar10,param_2,uVar8);
  if ((auVar11._0_8_ == (long *)0x0) ||
     (auVar11._0_8_ = (long *)*auVar11._0_8_, auVar11._0_8_ == (long *)0x0)) {
    auVar11._0_8_ = (long *)0x0;
    auVar11._8_8_ = (long *)0x0;
  }
  else {
    auVar11._8_8_ = (long *)*auVar11._0_8_;
    if (auVar11._8_8_ != (long *)0x0) {
      uVar4 = auVar11._8_8_[9];
      uVar3 = 0;
      if (uVar9 != 0) {
        uVar3 = uVar4 / uVar9;
      }
      if ((uVar4 - uVar3 * uVar9 == lVar10 && uVar4 == uVar8) && (lVar2 == auVar11._8_8_[2])) {
        do {
          if (pbVar1 != pbVar1 + lVar2) {
            if ((&DAT_00449828)[(int)(uint)*(byte *)auVar11._8_8_[1]] !=
                (&DAT_00449828)[(int)(uint)*pbVar1]) break;
            lVar5 = 1;
            while (lVar2 != lVar5) {
              pbVar7 = pbVar1 + lVar5;
              pbVar6 = (byte *)auVar11._8_8_[1] + lVar5;
              lVar5 = lVar5 + 1;
              if ((&DAT_00449828)[(int)(uint)*pbVar7] != (&DAT_00449828)[(int)(uint)*pbVar6])
              goto LAB_00419cc0;
            }
          }
          auVar11._8_8_ = (long *)*auVar11._8_8_;
          if (auVar11._8_8_ == (long *)0x0) break;
          uVar4 = auVar11._8_8_[9];
          uVar3 = 0;
          if (uVar9 != 0) {
            uVar3 = uVar4 / uVar9;
          }
          if (uVar4 - uVar3 * uVar9 != lVar10 || uVar4 != uVar8) break;
          if (lVar2 != auVar11._8_8_[2]) {
            return auVar11;
          }
        } while( true );
      }
    }
  }
LAB_00419cc0:
  auVar12._8_8_ = auVar11._8_8_;
  auVar12._0_8_ = auVar11._0_8_;
  return auVar12;
}

