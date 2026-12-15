// 功能：复制 buffer。
// rea decompile_all
// name: copy_buffer
// address: 0x113e00
// body: available
// range: 0x113e00-0x113f93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x113f90 to 0x104650 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void copy_buffer(long param_1)

{
  int iVar1;
  void *__s;
  int iVar2;
  ulong uVar3;
  
  iVar1 = *(int *)(param_1 + 0x5618) + 1;
  if (0 < iVar1) {
    if (0xc00 < iVar1) {
      fwrite("mp3 buffer is not big enough... \n",1,0x21,_stderr);
                    /* WARNING: Subroutine does not return */
      exit(9);
    }
    if (*(int *)(param_1 + 0x43d8) == 0) {
      *(undefined4 *)(param_1 + 0x43d8) = 1;
      __s = (void *)(param_1 + 0x33bc);
      if (*(int *)(param_1 + 0x94) == 1) {
        iVar2 = 0x11;
        if (*(int *)(param_1 + 0x43f8) != 1) {
          iVar2 = 0x20;
        }
      }
      else {
        iVar2 = 0x11;
        if (*(int *)(param_1 + 0x43f8) == 1) {
          iVar2 = 9;
        }
      }
      uVar3 = (ulong)(iVar2 - 1);
      memset(__s,0,uVar3 + 1);
      if (&XingVbrTag < (undefined8 *)(param_1 + uVar3 + 0x33c5) &&
          (undefined1 *)(param_1 + uVar3 + 0x33bd) < &DAT_00131f78) {
        *(undefined1 *)((long)__s + uVar3 + 1) = (undefined1)XingVbrTag;
        *(undefined1 *)((long)__s + uVar3 + 2) = XingVbrTag._1_1_;
        *(undefined1 *)((long)__s + uVar3 + 3) = XingVbrTag._2_1_;
        *(undefined1 *)((long)__s + uVar3 + 4) = XingVbrTag._3_1_;
        *(undefined1 *)((long)__s + uVar3 + 5) = XingVbrTag._4_1_;
        *(undefined1 *)((long)__s + uVar3 + 6) = XingVbrTag._5_1_;
        *(undefined1 *)((long)__s + uVar3 + 7) = XingVbrTag._6_1_;
        *(undefined1 *)((long)__s + uVar3 + 8) = XingVbrTag._7_1_;
      }
      else {
        *(ulong *)(param_1 + uVar3 + 0x33bd) =
             CONCAT17(XingVbrTag._7_1_,
                      CONCAT16(XingVbrTag._6_1_,
                               CONCAT15(XingVbrTag._5_1_,
                                        CONCAT14(XingVbrTag._4_1_,
                                                 CONCAT13(XingVbrTag._3_1_,
                                                          CONCAT12(XingVbrTag._2_1_,
                                                                   CONCAT11(XingVbrTag._1_1_,
                                                                            (undefined1)XingVbrTag))
                                                         )))));
      }
      *(undefined1 *)((long)__s + uVar3 + 9) = DAT_00131f78;
      *(undefined1 *)((long)__s + uVar3 + 10) = DAT_00131f79;
      *(undefined1 *)((long)__s + uVar3 + 0xb) = DAT_00131f7a;
      *(undefined1 *)((long)__s + uVar3 + 0xc) = DAT_00131f7b;
    }
    FWRITEBS(*(undefined8 *)(param_1 + 0xa158),param_1 + 0x33b8,iVar1);
    *(undefined8 *)(param_1 + 0x5618) = 0xffffffff;
  }
  return;
}

