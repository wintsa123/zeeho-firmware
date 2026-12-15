// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_0010981c
// address: 0x10981c
// body: available
// range: 0x10981c-0x1098cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x109854 to 0x107a90 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010981c(size_t param_1,void *param_2,long param_3,byte param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  long lVar5;
  long lVar6;
  size_t sVar7;
  ulong uVar8;
  ulong uVar9;
  
  iVar2 = *(int *)(param_3 + 4);
  lVar6 = (long)param_2 + (param_1 - 1);
  iVar1 = -iVar2;
  if (-1 < iVar2) {
    iVar1 = iVar2;
  }
  uVar8 = 0;
  do {
    if ((ulong)(long)iVar1 <= uVar8) {
      if (param_1 == 0) {
        return;
      }
      memset(param_2,(uint)param_4,param_1);
      return;
    }
    if ((long)uVar8 < 0) {
LAB_001098b0:
      uVar9 = 0;
    }
    else {
      iVar2 = *(int *)(param_3 + 4);
      iVar3 = -iVar2;
      if (-1 < iVar2) {
        iVar3 = iVar2;
      }
      if ((long)iVar3 <= (long)uVar8) goto LAB_001098b0;
      uVar9 = *(ulong *)(*(long *)(param_3 + 8) + uVar8 * 8);
    }
    lVar5 = lVar6 - param_1;
    for (sVar7 = param_1; lVar6 = lVar5 + sVar7, sVar7 != 0 && param_1 - sVar7 < 8;
        sVar7 = sVar7 - 1) {
      bVar4 = (byte)uVar9;
      uVar9 = uVar9 >> 8;
      *(byte *)(lVar5 + sVar7) = param_4 ^ bVar4;
    }
    uVar8 = uVar8 + 1;
    param_1 = sVar7;
  } while( true );
}

