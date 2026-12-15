// 功能：功能未能确认；可见对 snd1_pcm_wait_nocheck 的调用。
// rea decompile_all
// name: snd1_pcm_write_areas
// address: 0x15e9d8
// body: available
// range: 0x15e9d8-0x15ebcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long snd1_pcm_write_areas(long param_1,undefined8 param_2,long param_3,ulong param_4,code *param_5)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  code *pcVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  if (param_4 == 0) {
    return 0;
  }
  uVar6 = 0;
  lVar8 = 0;
  FUN_001574d0();
  do {
    while( true ) {
      iVar1 = FUN_00157400(param_1);
      if (iVar1 == 3) {
        iVar2 = FUN_00157410(param_1);
        uVar6 = (ulong)iVar2;
        if ((long)uVar6 < 0) goto LAB_0015ea84;
      }
      else if ((iVar1 != 6) && (iVar1 != 2)) {
        if (iVar1 - 4U < 5) {
          uVar6 = (ulong)(char)(&DAT_001b5b39)[iVar1 - 4U];
          if ((&DAT_001b5b39)[iVar1 - 4U] == '\0') {
            uVar6 = 0xffffffffffffffb3;
          }
        }
        else {
          uVar6 = 0xffffffffffffffb3;
        }
        goto LAB_0015ea84;
      }
      uVar3 = FUN_001573e0(param_1);
      if ((long)uVar3 < 0) {
        uVar6 = uVar3;
        goto LAB_0015ea84;
      }
      if (iVar1 == 3 && uVar3 < param_4) break;
      uVar4 = param_4;
      if (uVar3 < param_4) {
LAB_0015ea68:
        if (uVar3 == 0) goto LAB_0015ea84;
        uVar4 = uVar3;
      }
      uVar4 = (*param_5)(param_1,param_2,param_3,uVar4);
      uVar6 = uVar4;
      if ((long)uVar4 < 0) goto LAB_0015ea84;
      if (iVar1 == 2) {
        lVar7 = *(long *)(param_1 + 200);
        iVar1 = FUN_00157400(param_1);
        if ((iVar1 == 2) && (*(long *)(param_1 + 0x80) <= (long)((lVar7 - uVar3) + uVar4))) {
          iVar1 = FUN_001573f0(param_1);
          uVar6 = (ulong)iVar1;
          if ((long)uVar6 < 0) goto LAB_0015ea84;
        }
      }
      param_3 = param_3 + uVar4;
      lVar8 = lVar8 + uVar4;
      param_4 = param_4 - uVar4;
      if (param_4 == 0) goto LAB_0015ea84;
    }
    if ((*(ulong *)(param_1 + 0x70) <= uVar3) ||
       ((pcVar5 = *(code **)(*(long *)(param_1 + 0x198) + 0xe0), pcVar5 != (code *)0x0 &&
        (iVar1 = (*pcVar5)(param_1,uVar3), iVar1 == 0)))) {
      iVar1 = 3;
      goto LAB_0015ea68;
    }
    if ((*(uint *)(param_1 + 0x18) & 1) != 0) {
      uVar6 = 0xfffffffffffffff5;
      break;
    }
    iVar1 = snd1_pcm_wait_nocheck(param_1,0xffffffff);
    uVar6 = (ulong)iVar1;
  } while (-1 < (long)uVar6);
LAB_0015ea84:
  FUN_001574e4(param_1);
  if (lVar8 == 0) {
    iVar1 = FUN_00157e5c(param_1,uVar6 & 0xffffffff);
    lVar8 = (long)iVar1;
  }
  return lVar8;
}

