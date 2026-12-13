// 功能：功能未能确认；可见对 GetBits、Dec_SBREnvelope 的调用。
// rea decompile_all
// name: Unpack_SBRSingleChannel
// address: 0x113960
// body: available
// range: 0x113960-0x113b7b inclusive
// range: 0x113b80-0x113b93 inclusive
// range: 0x113b98-0x113bd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 Unpack_SBRSingleChannel(undefined8 param_1,long param_2,int param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  char cVar6;
  undefined1 uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  
  lVar10 = (long)param_3;
  cVar6 = GetBits(param_1,1);
  *(char *)(param_2 + 0x50f8) = cVar6;
  lVar1 = param_2 + lVar10 * 0xd4 + 0x158;
  lVar2 = param_2 + lVar10 * 0x16 + 0xa8;
  lVar3 = param_2 + lVar10 * 0x920 + 0x7f8;
  if (cVar6 != '\0') {
    uVar7 = GetBits(param_1,4);
    *(undefined1 *)(param_2 + 0x50f9) = uVar7;
  }
  iVar8 = FUN_00113060(param_1,*(undefined1 *)(param_2 + lVar10 * 0x14 + 0xc),lVar2);
  if (iVar8 == 0) {
    lVar9 = 0;
    lVar4 = param_2 + lVar10 * 0x16;
    lVar5 = param_2 + lVar10 * 0x920 + 0x7f0;
    FUN_00112f40(param_1,*(undefined1 *)(lVar4 + 0xab),lVar5 + 0xc,*(undefined1 *)(lVar4 + 0xb7),
                 lVar5 + 0x11);
    iVar8 = *(int *)(param_2 + lVar10 * 0xd4 + 0x170);
    if (0 < iVar8) {
      do {
        uVar7 = GetBits(param_1,2);
        *(undefined1 *)(param_2 + lVar10 * 0x920 + 0x902 + lVar9) = uVar7;
        lVar9 = lVar9 + 1;
      } while ((int)lVar9 < iVar8);
    }
    iVar8 = Dec_SBREnvelope(param_1,param_2,lVar2,lVar1,lVar3,0);
    if (iVar8 == 0) {
      iVar8 = Dec_SBRNoise(param_1,param_2,lVar2,lVar1,lVar3,0);
      if (iVar8 == 0) {
        uVar7 = GetBits(param_1,1);
        lVar1 = param_2 + lVar10 * 0x920;
        *(undefined1 *)(lVar1 + 0x91d) = uVar7;
        FUN_00112fd0(param_1,*(undefined4 *)(param_2 + lVar10 * 0xd4 + 0x160),uVar7,lVar1 + 0x94e);
        cVar6 = GetBits(param_1,1);
        *(char *)(param_2 + 0x50fa) = cVar6;
        if (cVar6 != '\0') {
          iVar8 = GetBits(param_1,4);
          *(int *)(param_2 + 0x50fc) = iVar8;
          if (iVar8 == 0xf) {
            iVar8 = GetBits(param_1,8);
            iVar8 = iVar8 + *(int *)(param_2 + 0x50fc);
            *(int *)(param_2 + 0x50fc) = iVar8;
          }
          iVar8 = iVar8 * 8;
          if (0 < iVar8) {
            do {
              iVar8 = iVar8 + -8;
              GetBits(param_1,8);
            } while (0 < iVar8);
            return 0;
          }
        }
        return 0;
      }
    }
  }
  return 0xffffffe9;
}

