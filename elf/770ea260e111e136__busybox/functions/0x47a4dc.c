// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_0047a4dc
// address: 0x47a4dc
// body: available
// range: 0x47a4dc-0x47a567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047a4dc(long param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  
  uVar2 = 0xedb88320;
  if (param_2 != 0) {
    uVar2 = 0x4c11db7;
  }
  if (param_1 == 0) {
    param_1 = FUN_00408b4c(0x400);
  }
  lVar6 = 0;
  do {
    uVar5 = (uint)lVar6;
    if (param_2 != 0) {
      uVar5 = (uint)lVar6 << 0x18;
    }
    iVar4 = 8;
    do {
      if (param_2 == 0) {
        uVar3 = uVar5 & 1;
        uVar5 = uVar5 >> 1;
        if (uVar3 != 0) goto LAB_0047a530;
      }
      else {
        uVar3 = uVar5 << 1;
        bVar1 = (int)uVar5 < 0;
        uVar5 = uVar3;
        if (bVar1) {
LAB_0047a530:
          uVar5 = uVar5 ^ uVar2;
        }
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    *(uint *)(param_1 + lVar6 * 4) = uVar5;
    lVar6 = lVar6 + 1;
    if (lVar6 == 0x100) {
      return;
    }
  } while( true );
}

