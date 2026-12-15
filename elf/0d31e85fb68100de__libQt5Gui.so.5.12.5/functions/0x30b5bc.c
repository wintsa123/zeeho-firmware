// 功能：功能未能确认；函数体调用了 FUN_0030ad18、FUN_001fa1e0。
// rea decompile_all
// name: FUN_0030b5bc
// address: 0x30b5bc
// body: available
// range: 0x30b5bc-0x30b7b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030b5bc(int param_1,short *param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int local_4094;
  undefined1 auStack_4090 [8];
  code *local_4088;
  code *local_4080;
  code *local_4078;
  code *local_4068;
  undefined1 auStack_4000 [8192];
  undefined1 auStack_2000 [8192];
  
  FUN_0030ad18(auStack_4090,param_3,param_2,param_1);
  iVar2 = *(int *)(param_3 + 0x14);
  iVar3 = *(int *)((long)param_3 + 0xa4);
  iVar6 = FUN_001fa1e0(-(double)param_3[0xe]);
  iVar13 = 0;
  if (iVar2 != 0) {
    iVar13 = -iVar6 / iVar2;
  }
  iVar13 = -iVar6 - iVar13 * iVar2;
  iVar7 = FUN_001fa1e0(-(double)param_3[0xf]);
  iVar6 = 0;
  if (iVar3 != 0) {
    iVar6 = -iVar7 / iVar3;
  }
  iVar6 = -iVar7 - iVar6 * iVar3;
  if (iVar13 < 0) {
    iVar13 = iVar13 + iVar2;
  }
  if (iVar6 < 0) {
    iVar6 = iVar6 + iVar3;
  }
  local_4094 = param_1;
  while (local_4094 = local_4094 + -1, local_4094 != -1) {
    iVar14 = (int)*param_2;
    iVar7 = iVar13 + *param_2;
    uVar12 = (uint)(ushort)param_2[1];
    iVar11 = 0;
    if (iVar2 != 0) {
      iVar11 = iVar7 / iVar2;
    }
    iVar7 = iVar7 - iVar11 * iVar2;
    iVar11 = 0;
    if (iVar3 != 0) {
      iVar11 = (param_2[2] + iVar6) / iVar3;
    }
    iVar11 = (param_2[2] + iVar6) - iVar11 * iVar3;
    if (iVar7 < 0) {
      iVar7 = iVar7 + iVar2;
    }
    if (iVar11 < 0) {
      iVar11 = iVar11 + iVar3;
    }
    bVar5 = *(byte *)(param_2 + 3);
    iVar4 = *(int *)(param_3 + 0x1b);
    while (uVar12 != 0) {
      uVar8 = uVar12;
      if (0x800 < (int)uVar12) {
        uVar8 = 0x800;
      }
      uVar1 = iVar2 - iVar7;
      if ((int)uVar8 < iVar2 - iVar7) {
        uVar1 = uVar8;
      }
      uVar9 = (*local_4078)(auStack_2000,auStack_4090,param_3,iVar11,iVar7,uVar1);
      uVar10 = (*local_4088)(auStack_4000,*param_3,iVar14,(long)param_2[2],uVar1);
      (*local_4068)(uVar10,uVar9,uVar1,(int)((uint)bVar5 * iVar4) >> 8);
      if (local_4080 != (code *)0x0) {
        (*local_4080)(*param_3,iVar14,(long)param_2[2],uVar10,uVar1);
      }
      iVar7 = iVar7 + uVar1;
      iVar14 = iVar14 + uVar1;
      uVar12 = uVar12 - uVar1;
      if (iVar2 <= iVar7) {
        iVar7 = 0;
      }
    }
    param_2 = param_2 + 4;
  }
  return;
}

