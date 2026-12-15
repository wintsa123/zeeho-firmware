// 功能：功能未能确认；可见对 __assert_fail、snd_pcm_format_width 的调用。
// rea decompile_all
// name: FUN_0017b3a8
// address: 0x17b3a8
// body: available
// range: 0x17b3a8-0x17b583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17b3e8 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17b540 to 0x14169c FUN_0014169c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017b3a8(long param_1,ulong param_2)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  undefined *puVar5;
  undefined2 uVar6;
  ssize_t sVar7;
  int *piVar8;
  size_t sVar9;
  long lVar10;
  size_t __n;
  
  lVar10 = *(long *)(param_1 + 0x1b0);
  if (*(ulong *)(lVar10 + 0x60) < param_2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("bytes <= file->wbuf_used_bytes","pcm_file.c",0x156,"snd_pcm_file_write_bytes");
  }
  if ((*(int *)(lVar10 + 0x3c) == 1) && (*(short *)(lVar10 + 0x98) == 0)) {
    *(undefined2 *)(lVar10 + 0x98) = 1;
    iVar2 = *(int *)(param_1 + 0x44);
    *(short *)(lVar10 + 0x9a) = (short)*(undefined4 *)(param_1 + 0x40);
    uVar3 = *(undefined4 *)(param_1 + 0x38);
    sVar4 = (short)(((ulong)*(uint *)(param_1 + 0xe0) << 0x2d) >> 0x30);
    *(short *)(lVar10 + 0xa4) = sVar4;
    *(int *)(lVar10 + 0x9c) = iVar2;
    *(int *)(lVar10 + 0xa0) = sVar4 * iVar2;
    uVar6 = snd_pcm_format_width(uVar3);
    *(undefined2 *)(lVar10 + 0xa6) = uVar6;
    sVar7 = write(*(int *)(lVar10 + 0x28),&WAVE_001babcd,0x14);
    if ((sVar7 != 0x14) ||
       ((sVar7 = write(*(int *)(lVar10 + 0x28),(void *)(lVar10 + 0x98),0x10), sVar7 != 0x10 ||
        (sVar7 = write(*(int *)(lVar10 + 0x28),&WAVE_001babcd.field_0x25,8), sVar7 != 8)))) {
      piVar8 = __errno_location();
      iVar2 = *piVar8;
      (*(code *)snd_lib_error)("pcm_file.c",0x130,0x1babe1,iVar2,"Write error.\n");
      if (0 < iVar2) {
        return;
      }
    }
  }
  while( true ) {
    if (param_2 == 0) {
      return;
    }
    __n = *(long *)(lVar10 + 0x58) - *(long *)(lVar10 + 0x48);
    if (param_2 < __n) {
      __n = param_2;
    }
    sVar9 = write(*(int *)(lVar10 + 0x28),
                  (void *)(*(long *)(lVar10 + 0x68) + *(long *)(lVar10 + 0x48)),__n);
    puVar5 = snd_lib_error;
    if ((long)sVar9 < 0) break;
    param_2 = param_2 - sVar9;
    *(size_t *)(lVar10 + 0x60) = *(long *)(lVar10 + 0x60) - sVar9;
    lVar1 = sVar9 + *(long *)(lVar10 + 0x48);
    *(long *)(lVar10 + 0x48) = lVar1;
    if (lVar1 == *(long *)(lVar10 + 0x58)) {
      *(undefined8 *)(lVar10 + 0x48) = 0;
    }
    *(size_t *)(lVar10 + 0xa8) = *(long *)(lVar10 + 0xa8) + sVar9;
    if (sVar9 != __n) {
      return;
    }
  }
  piVar8 = __errno_location();
  (*(code *)puVar5)("pcm_file.c",0x166,"snd_pcm_file_write_bytes",*piVar8,"write failed");
  return;
}

