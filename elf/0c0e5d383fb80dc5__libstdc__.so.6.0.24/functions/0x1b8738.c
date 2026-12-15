// 功能：功能未能确认；可见对 getenv、strtoul 的调用。
// rea decompile_all
// name: __gnu_debug::_Error_formatter::_M_error
// address: 0x1b8738
// body: available
// range: 0x1b8738-0x1b8b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b8968 to 0x189f70 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b8b00 to 0x18a300 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* __gnu_debug::_Error_formatter::_M_error() const */

void __thiscall __gnu_debug::_Error_formatter::_M_error(_Error_formatter *this)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  ulong uVar5;
  uint uVar6;
  _Error_formatter *p_Var7;
  uint uVar8;
  ulong local_98 [2];
  undefined1 local_88;
  undefined1 local_87;
  char *local_80 [16];
  
  local_98[0] = 0x4e;
  local_98[1] = 1;
  local_88 = 1;
  local_87 = 0;
  pcVar4 = getenv("GLIBCXX_DEBUG_MESSAGE_LENGTH");
  if (((pcVar4 != (char *)0x0) && (uVar5 = strtoul(pcVar4,local_80,0), *pcVar4 != '\0')) &&
     (*local_80[0] == '\0')) {
    local_98[0] = uVar5;
  }
  if (*(long *)this == 0) {
    if (*(int *)(this + 8) == 0) goto LAB_001b87d0;
LAB_001b8a80:
    iVar3 = sprintf((char *)local_80,"%u:");
    FUN_001b6e38(local_98,local_80,(long)iVar3);
  }
  else {
    FUN_001b6e38(local_98,*(long *)this,0xffffffffffffffff);
    FUN_001b6e38(local_98,&DAT_00237c60,1);
    if (*(int *)(this + 8) != 0) goto LAB_001b8a80;
  }
  FUN_001b6e38(local_98,&DAT_00237c28,1);
LAB_001b87d0:
  if (local_98[0] != 0) {
    local_87 = 1;
  }
  FUN_001b6e38(local_98,"Error: ",7);
  if (*(long *)(this + 0x210) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("_M_text",
                  "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/gcc.git~linaro-7.4-2019.02/libstdc++-v3/src/c++11/debug.cc"
                  ,0x410,"void __gnu_debug::_Error_formatter::_M_error() const");
  }
  p_Var7 = this + 0x10;
  FUN_001b7638(local_98,*(long *)(this + 0x210),p_Var7,*(undefined4 *)(this + 0x208));
  FUN_001b6e38(local_98,&DAT_00237c80,2);
  local_87 = 0;
  uVar6 = *(uint *)(this + 0x208);
  local_88 = 1;
  if (uVar6 != 0) {
    uVar8 = 0;
    bVar1 = false;
    do {
      uVar2 = *(uint *)p_Var7;
      if ((uVar2 != 0) && ((uVar2 < 3 || (uVar2 - 5 < 2)))) {
        if (!bVar1) {
          FUN_001b6e38(local_98,"\nObjects involved in the operation:\n",0x24);
          uVar2 = *(uint *)p_Var7;
        }
        if (uVar2 == 2) {
          pcVar4 = "sequence ";
LAB_001b8ab8:
          FUN_001b6e38(local_98,pcVar4,9);
          FUN_001b7090(local_98,p_Var7 + 8);
          if (*(long *)(p_Var7 + 0x10) != 0) {
LAB_001b892c:
            FUN_001b6e38(local_98,&DAT_00237cd0,2);
          }
LAB_001b893c:
          FUN_001b6e38(local_98,&DAT_00237d20,2);
        }
        else {
          if (2 < uVar2) {
            if (uVar2 == 5) {
              pcVar4 = "instance ";
              goto LAB_001b8ab8;
            }
            if (uVar2 != 6) goto LAB_001b8950;
            FUN_001b6e38(local_98,"iterator::value_type ",0x15);
            if (*(long *)(p_Var7 + 8) != 0) {
              FUN_001b6e38(local_98,&DAT_00237c10,1);
              FUN_001b6e38(local_98,*(undefined8 *)(p_Var7 + 8),0xffffffffffffffff);
              FUN_001b6e38(local_98,&DAT_00237c10,1);
            }
            FUN_001b6e38(local_98,&DAT_00237d60,3);
            if (*(long *)(p_Var7 + 0x10) == 0) goto LAB_001b893c;
            FUN_001b6e38(local_98,"  type = ",9);
            FUN_001b6ff0(local_98,*(undefined8 *)(p_Var7 + 0x10));
            goto LAB_001b892c;
          }
          if (uVar2 == 1) {
            FUN_001b6e38(local_98,"iterator ",9);
            FUN_001b7090(local_98,p_Var7 + 8);
            if (*(long *)(p_Var7 + 0x10) != 0) {
              if (*(uint *)(p_Var7 + 0x20) != 0) {
                FUN_001b6e38(local_98," (",2);
                FUN_001b7290(local_98,p_Var7,"constness");
                FUN_001b6e38(local_98," iterator)",10);
              }
              FUN_001b6e38(local_98,&DAT_00237cd0,2);
            }
            if (*(uint *)(p_Var7 + 0x24) != 0) {
              FUN_001b6e38(local_98,"  state = ",10);
              FUN_001b7290(local_98,p_Var7,"state");
              FUN_001b6e38(local_98,&DAT_00237cd0,2);
            }
            if (*(long *)(p_Var7 + 0x28) != 0) {
              FUN_001b6e38(local_98,"  references sequence ",0x16);
              if (*(long *)(p_Var7 + 0x30) != 0) {
                FUN_001b6e38(local_98,"with type \'",0xb);
                FUN_001b7290(local_98,p_Var7,"seq_type");
                FUN_001b6e38(local_98,&DAT_00237d10,2);
              }
              iVar3 = sprintf((char *)local_80,"@ 0x%p\n",*(void **)(p_Var7 + 0x28));
              FUN_001b6e38(local_98,local_80,(long)iVar3);
            }
            goto LAB_001b893c;
          }
        }
LAB_001b8950:
        uVar6 = *(uint *)(this + 0x208);
        bVar1 = true;
      }
      uVar8 = uVar8 + 1;
      p_Var7 = p_Var7 + 0x38;
    } while (uVar8 < uVar6);
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

