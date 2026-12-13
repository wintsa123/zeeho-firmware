// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_003f5d2c
// address: 0x3f5d2c
// body: available
// range: 0x3f5d2c-0x3f5f33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3f5d90 to 0x1e73b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f5d2c(int *param_1,ulong param_2,ulong param_3,uint param_4,ulong param_5)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  int local_4;
  
  uVar8 = param_3 & 0xffffffff;
  uVar1 = param_1[0x1c];
  if ((param_1[0x20] != 1) && ((param_1[0x2c] != 0 || (param_1[0x20] != 0)))) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("buffer->content_type == HB_BUFFER_CONTENT_TYPE_UNICODE || (!buffer->len && buffer->content_type == HB_BUFFER_CONTENT_TYPE_INVALID)"
                  ,"src/hb-buffer.cc",0x5ee,
                  "void hb_buffer_add_utf(hb_buffer_t*, const typename utf_t::codepoint_t*, int, unsigned int, int) [with utf_t = hb_utf16_t; hb_buffer_t = hb_buffer_t; typename utf_t::codepoint_t = short unsigned int]"
                 );
  }
  if (*param_1 != -1) {
    if ((int)param_3 == -1) {
      uVar8 = 0;
      while (*(short *)(param_2 + uVar8 * 2) != 0) {
        uVar8 = uVar8 + 1;
      }
    }
    if ((int)param_5 == -1) {
      param_5 = (ulong)((int)uVar8 - param_4);
    }
    uVar9 = -(param_5 >> 0x1f & 1) & 0xfffffffe00000000 | (param_5 & 0xffffffff) << 1;
    uVar6 = param_2 + (ulong)param_4 * 2;
    FUN_003f6c78(param_1,param_1[0x2c] + (int)(uVar9 >> 2));
    if ((param_1[0x2c] == 0) && (param_4 != 0)) {
      param_1[0x41] = 0;
      uVar5 = uVar6;
      while ((param_2 < uVar5 && (uVar2 = param_1[0x41], uVar2 < 5))) {
        uVar3 = *(ushort *)(uVar5 - 2);
        uVar7 = uVar5 - 2;
        uVar4 = (uint)uVar3;
        if (uVar3 - 0xd800 < 0x800) {
          if ((uVar3 < 0xdc00 || uVar7 <= param_2) || (0x3ff < *(ushort *)(uVar5 - 4) - 0xd800)) {
            uVar4 = uVar1;
          }
          else {
            uVar7 = uVar5 - 4;
            uVar4 = uVar3 + 0xfca02400 + (uint)*(ushort *)(uVar5 - 4) * 0x400;
          }
        }
        uVar5 = uVar7;
        param_1[0x41] = uVar2 + 1;
        param_1[(ulong)uVar2 + 0x37] = uVar4;
      }
    }
    uVar9 = uVar6 + uVar9;
    while (uVar6 < uVar9) {
      uVar5 = FUN_003f6c0c(uVar6,uVar9,&local_4,uVar1);
      FUN_003f4790(param_1,local_4,uVar6 - param_2 >> 1 & 0xffffffff);
      uVar6 = uVar5;
    }
    param_2 = param_2 + (long)(int)uVar8 * 2;
    param_1[0x42] = 0;
    while ((uVar6 < param_2 && ((uint)param_1[0x42] < 5))) {
      uVar6 = FUN_003f6c0c(uVar6,param_2,&local_4,uVar1);
      uVar2 = param_1[0x42];
      param_1[0x42] = uVar2 + 1;
      param_1[(ulong)uVar2 + 0x3c] = local_4;
    }
    param_1[0x20] = 1;
  }
  return;
}

