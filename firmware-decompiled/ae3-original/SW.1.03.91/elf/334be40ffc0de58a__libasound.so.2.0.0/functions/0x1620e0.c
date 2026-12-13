// 功能：功能未能确认；可见对 __assert_fail、snd1_interval_refine_set 的调用。
// rea decompile_all
// name: _snd_pcm_hw_param_set
// address: 0x1620e0
// body: available
// range: 0x1620e0-0x16226f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x162244 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint _snd_pcm_hw_param_set(long param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  int local_10;
  int local_c;
  byte local_8;
  
  if ((int)param_2 < 3) {
    lVar4 = param_1 + (long)(int)param_2 * 0x20 + 4;
    if (param_3 == 0 && param_4 < 0) {
      FUN_00160f1c(lVar4);
    }
    else {
      iVar3 = param_3 - (uint)(param_4 != 0);
      if (0 < param_4) {
        iVar3 = param_3 + 1;
      }
      iVar2 = FUN_00160efc(lVar4);
      if (iVar2 != 0) {
        uVar5 = 0xfffffffe;
        goto LAB_0016224c;
      }
      iVar2 = FUN_00161350(lVar4);
      uVar5 = (uint)(iVar2 == 0);
      FUN_001616ac(lVar4,iVar3);
      iVar3 = FUN_00160efc(lVar4);
      if (iVar3 == 0) goto LAB_00162178;
    }
  }
  else {
    uVar5 = param_2 - 8;
    if (0xb < uVar5) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","pcm_params.c",700,"_snd_pcm_hw_param_set");
    }
    if (param_3 != 0 || -1 < param_4) {
      lVar4 = param_1 + (long)(int)uVar5 * 0xc + 0x104;
      if (param_4 == 0) {
        uVar5 = snd1_interval_refine_set(lVar4,param_3);
      }
      else {
        local_8 = local_8 & 0xf3 | 3;
        if (param_4 < 0) {
          local_10 = param_3 + -1;
          local_c = param_3;
        }
        else {
          local_c = param_3 + 1;
          local_10 = param_3;
        }
        uVar5 = snd1_interval_refine(lVar4,&local_10);
      }
LAB_00162178:
      if (uVar5 == 0) {
        return 0;
      }
      goto LAB_0016224c;
    }
    lVar4 = param_1 + (long)(int)uVar5 * 0xc;
    *(byte *)(lVar4 + 0x10c) = *(byte *)(lVar4 + 0x10c) | 8;
  }
  uVar5 = 0xffffffea;
LAB_0016224c:
  uVar1 = 1 << (ulong)(param_2 & 0x1f);
  *(uint *)(param_1 + 0x204) = *(uint *)(param_1 + 0x204) | uVar1;
  *(uint *)(param_1 + 0x200) = *(uint *)(param_1 + 0x200) | uVar1;
  return uVar5;
}

