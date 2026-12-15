// 功能：功能未能确认；函数体调用了 FUN_0030b5f0。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::x_GetSubDoc[abi:cxx11]
// address: 0x3109d0
// body: available
// range: 0x3109d0-0x310aef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::x_GetSubDoc[abi:cxx11](int) */

void ECSDK_MARKUP::CMarkup::x_GetSubDoc_abi_cxx11_(int param_1)

{
  byte *pbVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  ulong in_x1;
  uint uVar6;
  uint uVar7;
  long *in_x8;
  
  plVar3 = (long *)(ulong)(uint)param_1;
  if (((int)in_x1 == 0) || ((*(uint *)(plVar3 + 0xc) & 0x30) != 0)) {
    *in_x8 = (long)(in_x8 + 2);
    FUN_0030b5f0();
  }
  else {
    lVar5 = (in_x1 & 0xffff) * 0x20;
    lVar4 = *(long *)(*(long *)plVar3[0xf] + (long)((int)in_x1 >> 0x10) * 8);
    iVar2 = *(int *)(lVar4 + lVar5) + *(int *)(lVar4 + lVar5 + 4);
    uVar6 = (uint)*(byte *)(*plVar3 + (long)iVar2);
    if (((uVar6 != 0) && (uVar6 = uVar6 - 9, (uVar6 & 0xff) < 0x18)) &&
       ((&DAT_00423c28)[(int)uVar6] != '\0')) {
      lVar5 = (long)(iVar2 + 1);
      do {
        pbVar1 = (byte *)(*plVar3 + lVar5);
        lVar5 = lVar5 + 1;
        uVar7 = (uint)*pbVar1;
        uVar6 = uVar7 - 9;
        if ((uVar7 == 0) || (0x17 < (uVar6 & 0xff))) break;
      } while ((&DAT_00423c28)[(int)uVar6] != '\0');
    }
    *in_x8 = (long)(in_x8 + 2);
    FUN_0030b5f0();
  }
  return;
}

