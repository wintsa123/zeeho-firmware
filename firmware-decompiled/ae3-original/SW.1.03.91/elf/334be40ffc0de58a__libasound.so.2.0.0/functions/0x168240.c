// 功能：功能未能确认；可见对 snd_pcm_format_physical_width、snd_pcm_format_silence_64 的调用。
// rea decompile_all
// name: snd_pcm_format_set_silence
// address: 0x168240
// body: available
// range: 0x168240-0x1683eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1682a0 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 snd_pcm_format_set_silence(undefined4 param_1,undefined1 *param_2,uint param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  size_t __n;
  undefined1 *puVar6;
  
  if (param_3 == 0) {
    return 0;
  }
  __n = (size_t)param_3;
  iVar2 = snd_pcm_format_physical_width();
  if (iVar2 == 0x10) {
    sVar1 = snd_pcm_format_silence_64(param_1);
    if (sVar1 != 0) {
      lVar4 = 0;
      do {
        *(short *)(param_2 + lVar4) = sVar1;
        lVar4 = lVar4 + 2;
      } while (__n * 2 != lVar4);
      return 0;
    }
    __n = (size_t)(param_3 << 1);
  }
  else {
    if (iVar2 < 0x11) {
      if (iVar2 == 4) {
        uVar3 = snd_pcm_format_silence_64(param_1);
        uVar3 = uVar3 & 0xff;
        if ((param_3 & 1) != 0) {
          return 0xffffffea;
        }
        __n = (size_t)(param_3 >> 1);
      }
      else {
        if (iVar2 != 8) {
LAB_00168280:
                    /* WARNING: Subroutine does not return */
          __assert_fail("0","pcm_misc.c",0x2a8,"snd_pcm_format_set_silence");
        }
        uVar3 = snd_pcm_format_silence_64(param_1);
        uVar3 = uVar3 & 0xff;
      }
      goto LAB_00168308;
    }
    if (iVar2 == 0x20) {
      iVar2 = snd_pcm_format_silence_64(param_1);
      if (iVar2 != 0) {
        lVar4 = 0;
        do {
          *(int *)(param_2 + lVar4) = iVar2;
          lVar4 = lVar4 + 4;
        } while (lVar4 != __n * 4);
        return 0;
      }
      __n = (size_t)(param_3 << 2);
    }
    else if (iVar2 == 0x40) {
      lVar4 = snd_pcm_format_silence_64(param_1);
      if (lVar4 != 0) {
        lVar5 = 0;
        do {
          *(long *)(param_2 + lVar5) = lVar4;
          lVar5 = lVar5 + 8;
        } while (lVar5 != __n * 8);
        return 0;
      }
      __n = (size_t)(param_3 << 3);
    }
    else {
      if (iVar2 != 0x18) goto LAB_00168280;
      iVar2 = snd_pcm_format_silence_64(param_1);
      if (iVar2 != 0) {
        puVar6 = param_2 + __n * 3;
        for (; param_2 != puVar6; param_2 = param_2 + 3) {
          *param_2 = (char)iVar2;
          param_2[1] = (char)((uint)iVar2 >> 8);
          param_2[2] = (char)((uint)iVar2 >> 0x10);
        }
        return 0;
      }
      __n = (size_t)(param_3 * 3);
    }
  }
  uVar3 = 0;
LAB_00168308:
  memset(param_2,uVar3,__n);
  return 0;
}

