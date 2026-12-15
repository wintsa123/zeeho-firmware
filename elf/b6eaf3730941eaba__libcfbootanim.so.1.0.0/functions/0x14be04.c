// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0014be04
// address: 0x14be04
// body: available
// range: 0x14be04-0x14c0e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14c088 to 0x145520 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0014be04(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  uint local_4;
  
  if (*(int *)(param_1 + 0x4824) < 0x10) {
    FUN_0014bcdc(param_1);
  }
  uVar2 = (uint)*(byte *)(param_2 + (int)(*(uint *)(param_1 + 0x4820) >> 0x17));
  if (uVar2 < 0xff) {
    uVar3 = (uint)*(byte *)(param_2 + (int)uVar2 + 0x500);
    if (*(int *)(param_1 + 0x4824) < (int)uVar3) {
      uVar4 = 0xffffffff;
    }
    else {
      *(int *)(param_1 + 0x4820) = *(int *)(param_1 + 0x4820) << (ulong)(uVar3 & 0x1f);
      *(uint *)(param_1 + 0x4824) = *(int *)(param_1 + 0x4824) - uVar3;
      uVar4 = (ulong)*(byte *)(param_2 + (int)uVar2 + 0x400);
    }
  }
  else {
    local_4 = 10;
    while (*(uint *)(param_2 + ((long)(int)local_4 + 0x180) * 4 + 4) <=
           *(uint *)(param_1 + 0x4820) >> 0x10) {
      local_4 = local_4 + 1;
    }
    if (local_4 == 0x11) {
      *(int *)(param_1 + 0x4824) = *(int *)(param_1 + 0x4824) + -0x10;
      uVar4 = 0xffffffff;
    }
    else if (*(int *)(param_1 + 0x4824) < (int)local_4) {
      uVar4 = 0xffffffff;
    }
    else {
      iVar1 = (*(uint *)(param_1 + 0x4820) >> (ulong)(0x20 - local_4 & 0x1f) &
              *(uint *)(&DAT_00172348 + (long)(int)local_4 * 4)) +
              *(int *)(param_2 + ((long)(int)local_4 + 400) * 4 + 0xc);
      if ((iVar1 < 0) || (0xff < iVar1)) {
        uVar4 = 0xffffffff;
      }
      else {
        if ((*(uint *)(param_1 + 0x4820) >>
             (ulong)(0x20 - *(byte *)(param_2 + iVar1 + 0x500) & 0x1f) &
            *(uint *)(&DAT_00172348 + (long)(int)(uint)*(byte *)(param_2 + iVar1 + 0x500) * 4)) !=
            (uint)*(ushort *)(param_2 + ((long)iVar1 + 0x100) * 2)) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("(((j->code_buffer) >> (32 - h->size[c])) & stbi__bmask[h->size[c]]) == h->code[c]"
                        ,
                        "/home/build-jenkins/workspace/build-soc/soc/mmi/middleware/boot_animation/src/stb_image.h"
                        ,0x85c,"int stbi__jpeg_huff_decode(stbi__jpeg*, stbi__huffman*)");
        }
        *(uint *)(param_1 + 0x4824) = *(int *)(param_1 + 0x4824) - local_4;
        *(int *)(param_1 + 0x4820) = *(int *)(param_1 + 0x4820) << (ulong)(local_4 & 0x1f);
        uVar4 = (ulong)*(byte *)(param_2 + iVar1 + 0x400);
      }
    }
  }
  return uVar4;
}

