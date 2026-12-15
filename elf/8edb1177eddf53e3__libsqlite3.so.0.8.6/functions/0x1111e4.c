// 功能：功能未能确认；检查条件 param_3 < 0。
// rea decompile_all
// name: FUN_001111e4
// address: 0x1111e4
// body: available
// range: 0x1111e4-0x11150f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001111e4(long *param_1,undefined8 *param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ulong uVar8;
  int *piVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined4 uVar13;
  ulong uVar14;
  int local_14;
  int local_4;
  
  lVar11 = *param_1;
  iVar1 = *(int *)((long)param_1 + 0x34);
  puVar12 = (undefined8 *)param_2[3];
  uVar10 = param_2[6];
  *(int *)((long)param_1 + 0x34) = iVar1 + 2;
  uVar8 = FUN_0011ecc4(lVar11,uVar10);
  uVar14 = uVar8 & 0xffffffff;
  iVar3 = FUN_001455f8(param_1,0x1b,*param_2,0,
                       *(undefined8 *)
                        (*(long *)(lVar11 + 0x20) +
                        (-(uVar8 >> 0x1f & 1) & 0xffffffe000000000 | (uVar8 & 0xffffffff) << 5)));
  if (iVar3 == 0) {
    FUN_00139d54(param_1,uVar14,*(undefined4 *)(puVar12 + 7),1,*puVar12);
    lVar11 = FUN_0013a18c(param_1);
    if (lVar11 != 0) {
      if (param_3 < 0) {
        local_14 = *(int *)(param_2 + 0xb);
      }
      else {
        local_14 = param_3;
      }
      piVar9 = (int *)FUN_0014781c(param_1,param_2);
      iVar3 = *(int *)((long)param_1 + 0x34);
      uVar2 = *(undefined2 *)((long)param_2 + 0x5e);
      *(int *)((long)param_1 + 0x34) = iVar3 + 1;
      if (piVar9 != (int *)0x0) {
        *piVar9 = *piVar9 + 1;
      }
      FUN_0013a214(lVar11,0x72,iVar3,0,uVar2,piVar9,0xfffffff7);
      FUN_00147958(param_1,iVar1,uVar14,puVar12,0x6d);
      iVar4 = FUN_0013a0f4(lVar11,0x24,iVar1,0);
      uVar5 = FUN_001154cc(param_1);
      FUN_00115bd4(param_1);
      FUN_0016c534(param_1,param_2,iVar1,uVar5,0,&local_4,0,0);
      FUN_0013a0f4(lVar11,0x84,iVar3,uVar5);
      if (local_4 != 0) {
        FUN_00114b68(param_1[2]);
      }
      FUN_0013a0f4(lVar11,5,iVar1,iVar4 + 1);
      FUN_00124204(lVar11,iVar4);
      if (param_3 < 0) {
        FUN_0013a0f4(lVar11,0x8a,local_14,uVar14);
      }
      iVar4 = iVar1 + 1;
      FUN_0013a214(lVar11,0x6e,iVar4,local_14,uVar14,piVar9,0xfffffff7);
      uVar6 = 0x11;
      if (param_3 < 0) {
        uVar6 = 1;
      }
      FUN_00114b84(lVar11,uVar6);
      uVar6 = FUN_0013a0f4(lVar11,0x22,iVar3,0);
      if (*(char *)((long)param_2 + 0x62) == '\0') {
        uVar13 = *(undefined4 *)(lVar11 + 0xb8);
      }
      else {
        uVar7 = FUN_0013a828(lVar11,1);
        uVar13 = *(undefined4 *)(lVar11 + 0xb8);
        FUN_0013a1cc(lVar11,0x7e,iVar3,uVar7,uVar5,*(undefined2 *)((long)param_2 + 0x5e));
        FUN_0014ed24(param_1,2,param_2);
        FUN_00124204(lVar11,uVar7);
      }
      FUN_0013a098(lVar11,0x7f,iVar3,uVar5,iVar4);
      FUN_0013a76c(lVar11,0x83,iVar4);
      FUN_0013a0f4(lVar11,0x85,iVar4,uVar5);
      FUN_00114b84(lVar11,0x10);
      FUN_0011e894(param_1,uVar5);
      FUN_0013a0f4(lVar11,3,iVar3,uVar13);
      FUN_00124204(lVar11,uVar6);
      FUN_0013a76c(lVar11,0x75,iVar1);
      FUN_0013a76c(lVar11,0x75,iVar4);
      FUN_0013a76c(lVar11,0x75,iVar3);
    }
  }
  return;
}

