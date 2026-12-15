// 功能：功能未能确认；可见对 __snd_pcm_wait_in_lock 的调用。
// rea decompile_all
// name: snd1_pcm_read_areas
// address: 0x15e84c
// body: available
// range: 0x15e84c-0x15e9d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long snd1_pcm_read_areas(long param_1,undefined8 param_2,long param_3,ulong param_4,code *param_5)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  
  if (param_4 == 0) {
    return 0;
  }
  uVar3 = 0;
  lVar5 = 0;
  FUN_001574d0();
LAB_0015e894:
  do {
    iVar1 = FUN_00157400(param_1);
    uVar4 = uVar3;
    switch(iVar1) {
    case 2:
      iVar2 = FUN_001573f0(param_1);
      break;
    case 3:
      iVar2 = FUN_00157410(param_1);
      break;
    default:
      if (iVar1 - 4U < 5) {
        uVar3 = (ulong)(char)(&DAT_001b5b39)[iVar1 - 4U];
        if ((&DAT_001b5b39)[iVar1 - 4U] == '\0') {
          uVar3 = 0xffffffffffffffb3;
        }
      }
      else {
        uVar3 = 0xffffffffffffffb3;
      }
      goto LAB_0015e8cc;
    case 5:
    case 6:
      goto switchD_0015e8b8_caseD_5;
    }
    uVar3 = (ulong)iVar2;
    uVar4 = uVar3;
    if ((long)uVar3 < 0) goto LAB_0015e8cc;
switchD_0015e8b8_caseD_5:
    uVar3 = FUN_001573e0(param_1);
    if ((long)uVar3 < 0) goto LAB_0015e8cc;
    if (uVar3 == 0) {
      uVar3 = uVar4;
      if (iVar1 == 5) goto LAB_0015e8cc;
      if ((*(uint *)(param_1 + 0x18) & 1) != 0) {
        uVar3 = 0xfffffffffffffff5;
        goto LAB_0015e8cc;
      }
      iVar1 = __snd_pcm_wait_in_lock(param_1,0xffffffff);
      uVar3 = (ulong)iVar1;
      if ((long)uVar3 < 0) goto LAB_0015e8cc;
      goto LAB_0015e894;
    }
    if (param_4 < uVar3) {
      uVar3 = param_4;
    }
    uVar3 = (*param_5)(param_1,param_2,param_3,uVar3);
    if ((long)uVar3 < 0) goto LAB_0015e8cc;
    param_3 = param_3 + uVar3;
    lVar5 = lVar5 + uVar3;
    param_4 = param_4 - uVar3;
    if (param_4 == 0) {
LAB_0015e8cc:
      FUN_001574e4(param_1);
      if (lVar5 == 0) {
        iVar1 = FUN_00157e5c(param_1,uVar3 & 0xffffffff);
        lVar5 = (long)iVar1;
      }
      return lVar5;
    }
  } while( true );
}

