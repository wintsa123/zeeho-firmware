// 功能：功能未能确认；可见对 snd_mixer_elem_get_type、__assert_fail 的调用。
// rea decompile_all
// name: FUN_001536c0
// address: 0x1536c0
// body: available
// range: 0x1536c0-0x153977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x153704 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001536c0(undefined8 param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auStack_4c8 [1224];
  
  iVar1 = snd_mixer_elem_get_type();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("snd_mixer_elem_get_type(elem) == SND_MIXER_ELEM_SIMPLE","simple_none.c",0x235,
                  "selem_write_main");
  }
  lVar3 = snd_mixer_elem_get_private(param_1);
  if (((*(long *)(lVar3 + 0x40) == 0) && (*(long *)(lVar3 + 0xe0) == 0)) &&
     (*(long *)(lVar3 + 0x180) == 0)) {
    if (*(long *)(lVar3 + 0x18) != 0) {
      if (*(int *)(lVar3 + 0x20) == 2) {
        uVar4 = FUN_00151e48();
      }
      else {
        uVar4 = FUN_00151f3c(lVar3,0,0);
      }
      if ((int)uVar4 < 0) {
        return uVar4;
      }
    }
    if ((*(long *)(lVar3 + 0x90) == 0) || (uVar4 = FUN_00151e48(lVar3,0,3), -1 < (int)uVar4)) {
      lVar5 = *(long *)(lVar3 + 0x68);
      if (lVar5 != 0) {
        if ((*(long *)(lVar3 + 0x108) == 0) || (*(long *)(lVar3 + 0x1a8) == 0)) {
          uVar4 = FUN_00151f3c(lVar3,0,2);
        }
        else {
          memset(auStack_4c8,0,0x4c8);
          uVar4 = snd_hctl_elem_read(lVar5,auStack_4c8);
          if ((int)uVar4 < 0) {
            return uVar4;
          }
          for (uVar2 = 0; uVar2 < *(uint *)(lVar3 + 0x78); uVar2 = uVar2 + 1) {
            snd_ctl_elem_value_set_integer(auStack_4c8,uVar2,1);
          }
          uVar4 = snd_hctl_elem_write(*(undefined8 *)(lVar3 + 0x68),auStack_4c8);
        }
        if ((int)uVar4 < 0) {
          return uVar4;
        }
      }
      if ((((((*(long *)(lVar3 + 0x130) == 0) || (uVar4 = FUN_00151e48(lVar3,0,7), -1 < (int)uVar4))
            && ((*(long *)(lVar3 + 0x108) == 0 || (uVar4 = FUN_00151f3c(lVar3,0,6), -1 < (int)uVar4)
                ))) &&
           ((*(long *)(lVar3 + 0x158) == 0 || (uVar4 = FUN_00151ff8(lVar3,0,8), -1 < (int)uVar4))))
          && ((*(long *)(lVar3 + 0x1d0) == 0 || (uVar4 = FUN_00151e48(lVar3,1,0xb), -1 < (int)uVar4)
              ))) &&
         (((*(long *)(lVar3 + 0x1a8) == 0 || (uVar4 = FUN_00151f3c(lVar3,1,10), -1 < (int)uVar4)) &&
          ((*(long *)(lVar3 + 0x1f8) == 0 || (uVar4 = FUN_00151ff8(lVar3,1,0xc), -1 < (int)uVar4))))
         )) {
        lVar5 = *(long *)(lVar3 + 0x220);
        if (lVar5 == 0) {
          uVar4 = 0;
        }
        else {
          memset(auStack_4c8,0,0x4c8);
          uVar4 = snd_hctl_elem_read(lVar5,auStack_4c8);
          if (-1 < (int)uVar4) {
            for (uVar2 = 0; uVar2 < *(uint *)(lVar3 + 0x230); uVar2 = uVar2 + 1) {
              if ((1 << (ulong)(uVar2 & 0x1f) & *(uint *)(lVar3 + 0x4a0)) != 0) {
                snd_ctl_elem_value_set_enumerated(auStack_4c8,uVar2,*(undefined4 *)(lVar3 + 0x248));
              }
            }
            uVar4 = snd_hctl_elem_write(*(undefined8 *)(lVar3 + 0x220),auStack_4c8);
            if (-1 < (int)uVar4) {
              uVar2 = FUN_00152604(param_1);
              if (-1 < (int)uVar2) {
                uVar2 = 0;
              }
              uVar4 = (ulong)uVar2;
            }
          }
        }
      }
    }
  }
  else {
    uVar4 = FUN_00151cb0();
  }
  return uVar4;
}

