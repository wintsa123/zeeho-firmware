// 功能：功能未能确认；可见对 decode_pulses、LZCOUNT 的调用。
// rea decompile_all
// name: alg_unquant
// address: 0x1146b0
// body: available
// range: 0x1146b0-0x11484f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint alg_unquant(long param_1,ulong param_2,ulong param_3,int param_4,uint param_5,
                undefined8 param_6,short param_7)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined4 auStack_250 [128];
  
  lVar2 = -((-(param_2 >> 0x1f & 1) & 0xfffffffc00000000 | (param_2 & 0xffffffff) << 2) + 0x12 &
           0xfffffffffffffff0);
  puVar9 = (undefined1 *)((long)auStack_250 + lVar2 + 0x200);
  iVar4 = (int)param_2;
  decode_pulses((long)auStack_250 + lVar2 + 0x200,param_2,param_3,param_6);
  lVar7 = 0;
  iVar8 = 0;
  do {
    lVar1 = lVar7 * 4;
    lVar7 = lVar7 + 1;
    iVar3 = (int)(short)*(undefined4 *)((long)auStack_250 + lVar1 + lVar2 + 0x200);
    iVar8 = iVar8 + iVar3 * iVar3;
  } while ((int)lVar7 < iVar4);
  iVar3 = 0x1f - (int)LZCOUNT(iVar8) >> 1;
  if (iVar3 < 8) {
    iVar8 = iVar8 << (ulong)((iVar3 + -7) * -2 & 0x1f);
  }
  else {
    iVar8 = iVar8 >> ((iVar3 + -7) * 2 & 0x1fU);
  }
  sVar5 = celt_rsqrt_norm(iVar8);
  lVar7 = 0;
  do {
    *(short *)(param_1 + lVar7 * 2) =
         (short)(((1 << (ulong)(iVar3 + 1U & 0x1f)) >> 1) +
                 (int)(short)*(undefined4 *)((long)auStack_250 + lVar7 * 4 + lVar2 + 0x200) *
                 (int)(short)(((ulong)((int)sVar5 * (int)param_7 + 0x4000) << 0x21) >> 0x30) >>
                (iVar3 + 1U & 0x1f));
    lVar7 = lVar7 + 1;
  } while ((int)lVar7 < iVar4);
  if ((int)param_3 * 2 < iVar4 && param_4 != 0) {
    FUN_00114158(param_1,param_2 & 0xffffffff,0xffffffff,param_5,param_3 & 0xffffffff,param_4);
  }
  if ((int)param_5 < 2) {
    return 1;
  }
  iVar8 = 0;
  if (param_5 != 0) {
    iVar8 = iVar4 / (int)param_5;
  }
  uVar10 = 0;
  uVar6 = 0;
  do {
    lVar7 = 0;
    do {
      lVar2 = lVar7 * 4;
      lVar7 = lVar7 + 1;
      uVar6 = uVar6 | (uint)(*(int *)(puVar9 + lVar2) != 0) << (ulong)(uVar10 & 0x1f);
    } while ((int)lVar7 < iVar8);
    uVar10 = uVar10 + 1;
    puVar9 = puVar9 + (long)iVar8 * 4;
  } while (param_5 != uVar10);
  return uVar6;
}

