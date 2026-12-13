// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_003f5f34
// address: 0x3f5f34
// body: available
// range: 0x3f5f34-0x3f60ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3f5f9c to 0x1e73b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f5f34(int *param_1,uint *param_2,ulong param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  ulong uVar5;
  uint *puVar6;
  ulong uVar7;
  
  uVar7 = param_3 & 0xffffffff;
  uVar1 = param_1[0x1c];
  if ((param_1[0x20] != 1) && ((param_1[0x2c] != 0 || (param_1[0x20] != 0)))) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("buffer->content_type == HB_BUFFER_CONTENT_TYPE_UNICODE || (!buffer->len && buffer->content_type == HB_BUFFER_CONTENT_TYPE_INVALID)"
                  ,"src/hb-buffer.cc",0x5ee,
                  "void hb_buffer_add_utf(hb_buffer_t*, const typename utf_t::codepoint_t*, int, unsigned int, int) [with utf_t = hb_utf32_t<>; hb_buffer_t = hb_buffer_t; typename utf_t::codepoint_t = unsigned int]"
                 );
  }
  if (*param_1 != -1) {
    if ((int)param_3 == -1) {
      uVar7 = 0;
      while (param_2[uVar7] != 0) {
        uVar7 = uVar7 + 1;
      }
    }
    if (param_5 == -1) {
      param_5 = (int)uVar7 - param_4;
    }
    puVar6 = param_2 + param_4;
    FUN_003f6c78(param_1,param_5 + param_1[0x2c]);
    if ((param_1[0x2c] == 0) && (param_4 != 0)) {
      param_1[0x41] = 0;
      puVar4 = puVar6;
      while ((param_2 < puVar4 && (uVar2 = param_1[0x41], uVar2 < 5))) {
        puVar4 = puVar4 + -1;
        uVar3 = *puVar4;
        param_1[0x41] = uVar2 + 1;
        if (0x101fff < uVar3 - 0xe000 && 0xd7ff < uVar3) {
          uVar3 = uVar1;
        }
        param_1[(ulong)uVar2 + 0x37] = uVar3;
      }
    }
    puVar4 = puVar6 + param_5;
    while (puVar6 < puVar4) {
      uVar2 = *puVar6;
      uVar5 = (long)puVar6 - (long)param_2;
      puVar6 = puVar6 + 1;
      if (0x101fff < uVar2 - 0xe000 && 0xd7ff < uVar2) {
        uVar2 = uVar1;
      }
      FUN_003f4790(param_1,uVar2,uVar5 >> 2 & 0xffffffff);
    }
    param_1[0x42] = 0;
    while ((puVar6 < param_2 + (int)uVar7 && (uVar2 = param_1[0x42], uVar2 < 5))) {
      uVar3 = *puVar6;
      param_1[0x42] = uVar2 + 1;
      if (0x101fff < uVar3 - 0xe000 && 0xd7ff < uVar3) {
        uVar3 = uVar1;
      }
      param_1[(ulong)uVar2 + 0x3c] = uVar3;
      puVar6 = puVar6 + 1;
    }
    param_1[0x20] = 1;
  }
  return;
}

