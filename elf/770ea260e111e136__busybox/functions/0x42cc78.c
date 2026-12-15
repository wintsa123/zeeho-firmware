// 功能：功能未能确认；可见对 memcmp、time 的调用。
// rea decompile_all
// name: FUN_0042cc78
// address: 0x42cc78
// body: available
// range: 0x42cc78-0x42ce23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0042cc78(uint *param_1,uint param_2,int param_3,long param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  time_t tVar4;
  byte *pbVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  
  puVar6 = DAT_004be038;
  for (uVar10 = 0; uVar10 < DAT_004be098; uVar10 = uVar10 + 1) {
    if (((param_1 != (uint *)0x0) &&
        (iVar2 = memcmp(puVar6 + (ulong)uVar10 * 9 + 2,param_1,6), iVar2 == 0)) ||
       ((param_2 != 0 && (param_2 == puVar6[(ulong)uVar10 * 9 + 1])))) {
      puVar9 = puVar6 + (ulong)uVar10 * 9;
      puVar9[0] = 0;
      puVar9[1] = 0;
      puVar9[2] = 0;
      puVar9[3] = 0;
      puVar9[4] = 0;
      puVar9[5] = 0;
      puVar9[6] = 0;
      puVar9[7] = 0;
      puVar9[8] = 0;
    }
  }
  uVar3 = time((time_t *)0x0);
  puVar7 = puVar6 + (ulong)DAT_004be098 * 9;
  puVar9 = (uint *)0x0;
  for (; puVar6 != puVar7; puVar6 = puVar6 + 9) {
    uVar10 = *puVar6;
    puVar8 = puVar6;
    if ((uVar10 != 0) && ((uint)uVar3 <= uVar10)) {
      puVar8 = puVar9;
      uVar10 = (uint)uVar3;
    }
    uVar3 = (ulong)uVar10;
    puVar9 = puVar8;
  }
  if (puVar9 != (uint *)0x0) {
    puVar9[0] = 0;
    puVar9[1] = 0;
    puVar9[2] = 0;
    puVar9[3] = 0;
    puVar9[4] = 0;
    puVar9[5] = 0;
    puVar9[6] = 0;
    puVar9[7] = 0;
    puVar9[8] = 0;
    if (param_4 != 0) {
      param_5 = param_5 + 1;
      if (0x14 < param_5) {
        param_5 = 0x14;
      }
      pbVar5 = (byte *)FUN_00484bb8((long)puVar9 + 0xe,param_4,(long)param_5);
      while( true ) {
        bVar1 = *pbVar5;
        if (bVar1 == 0) break;
        if ((0x19 < (byte)((bVar1 | 0x20) + 0x9f)) &&
           ((uVar10 = bVar1 - 0x2d & 0xff, 0x32 < uVar10 ||
            ((0x4000000001ff9U >> ((ulong)uVar10 & 0x3f) & 1) == 0)))) {
          *pbVar5 = 0x2e;
        }
        pbVar5 = pbVar5 + 1;
      }
    }
    if (param_1 != (uint *)0x0) {
      puVar9[2] = *param_1;
      *(undefined4 *)((long)puVar9 + 10) = *(undefined4 *)((long)param_1 + 2);
    }
    puVar9[1] = param_2;
    tVar4 = time((time_t *)0x0);
    *puVar9 = param_3 + (int)tVar4;
  }
  return puVar9;
}

