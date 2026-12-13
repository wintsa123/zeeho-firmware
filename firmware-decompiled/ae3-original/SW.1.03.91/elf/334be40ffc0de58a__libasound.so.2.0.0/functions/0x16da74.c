// 功能：功能未能确认；可见对 snd_pcm_area_silence 的调用。
// rea decompile_all
// name: FUN_0016da74
// address: 0x16da74
// body: available
// range: 0x16da74-0x16dcdf inclusive
// range: 0x16dcfc-0x16dcff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 *
FUN_0016da74(long param_1,undefined8 param_2,long param_3,undefined8 param_4,ulong param_5,
            ulong param_6,long param_7,uint *param_8)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  long lVar9;
  code *UNRECOVERED_JUMPTABLE;
  long lVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  undefined1 auVar14 [16];
  undefined8 auStack_4c0 [128];
  
  iVar2 = *(int *)(param_7 + 4);
  iVar13 = 0;
  lVar3 = -((long)iVar2 * 8 + 0x16U & 0xfffffffffffffff0);
  lVar4 = -((long)iVar2 * 4 + 0x12U & 0xfffffffffffffff0);
  lVar5 = -((long)iVar2 * 0xc + 0x12U & 0xfffffffffffffff0);
  for (lVar10 = 0; (int)(uint)lVar10 < iVar2 && (uint)lVar10 < (uint)param_5; lVar10 = lVar10 + 1) {
    lVar11 = lVar10 * 0xc;
    lVar12 = *(long *)(param_7 + 8);
    if (*(uint *)(lVar12 + lVar11) < (uint)param_5) {
      lVar1 = param_3 + (ulong)*(uint *)(lVar12 + lVar11) * 0x10;
      uVar7 = FUN_0016cf88(lVar1,param_4);
      lVar9 = (long)iVar13;
      iVar13 = iVar13 + 1;
      *(undefined8 *)((long)auStack_4c0 + lVar9 * 8 + lVar3 + 0x400) = uVar7;
      uVar6 = FUN_0016cfd0(*(undefined4 *)(lVar1 + 0xc));
      *(undefined4 *)((long)auStack_4c0 + lVar9 * 4 + lVar4 + lVar3 + 0x400) = uVar6;
      param_5 = param_5 & 0xffffffff;
      *(undefined8 *)((long)auStack_4c0 + lVar9 * 0xc + lVar5 + lVar4 + lVar3 + 0x400) =
           *(undefined8 *)(lVar12 + lVar11);
      *(undefined4 *)((long)auStack_4c0 + lVar9 * 0xc + lVar5 + lVar4 + lVar3 + 0x408) =
           *(undefined4 *)(lVar12 + lVar11 + 8);
    }
  }
  if (iVar13 == 0) {
    snd_pcm_area_silence(param_1,param_2,param_6 & 0xffffffff,param_8[6]);
  }
  else if ((iVar13 == 1) && (*(int *)((long)auStack_4c0 + lVar5 + lVar4 + lVar3 + 0x404) == 0x10)) {
    if (param_8[4] == 0) {
      FUN_0016d53c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    else {
      FUN_0016d00c(param_1);
    }
  }
  else {
    UNRECOVERED_JUMPTABLE = (code *)(&PTR_LAB_001d7590)[*param_8];
    FUN_0016cf88(param_1,param_2);
    auVar14 = FUN_0016cfd0(*(undefined4 *)(param_1 + 0xc));
    if (param_6 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0016dcfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar8 = (undefined1 *)(*UNRECOVERED_JUMPTABLE)(auVar14,0x4f0000004f000000,0xcf000000cf000000)
      ;
      return puVar8;
    }
  }
  return (undefined1 *)(auStack_4c0 + 0x80);
}

