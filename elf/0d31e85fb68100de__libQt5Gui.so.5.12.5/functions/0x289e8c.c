// 功能：功能未能确认；可见调用方 QTextEngine::itemize。
// rea decompile_all
// name: FUN_00289e8c
// address: 0x289e8c
// body: available
// range: 0x289e8c-0x289fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00289e8c(undefined8 *param_1,ulong param_2,int param_3)

{
  undefined4 *puVar1;
  long lVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  int local_20;
  undefined4 uStack_1c;
  undefined2 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  undefined8 local_8;
  
  iVar5 = (int)param_2;
  uVar8 = iVar5 + 1;
  lVar10 = (long)(int)uVar8;
  lVar9 = 0;
  do {
    lVar4 = param_1[1];
    uVar6 = -(param_2 >> 0x1f & 1) & 0xfffffffc00000000 | (param_2 & 0xffffffff) << 2;
    puVar1 = (undefined4 *)(lVar4 + uVar6);
    local_20 = (int)param_2;
    if (param_3 + iVar5 <= (int)uVar8) {
      uStack_1c = *puVar1;
      local_14 = 0xffffffc0;
      uStack_10 = 0xffffffc0;
      local_c = 0xffffffc0;
      local_18 = 0;
      local_8 = 0xffffffc0;
      FUN_00290be4(param_1[2],&local_20);
      return;
    }
    lVar7 = (lVar10 + lVar9) * 4;
    lVar2 = lVar4 + lVar7;
    if (*(char *)(lVar2 + 2) == *(char *)((long)puVar1 + 2)) {
      bVar3 = *(byte *)(lVar2 + 1);
      if (((bVar3 ^ *(byte *)((long)puVar1 + 1)) & 0xf) != 0) goto LAB_00289f4c;
      if (*(char *)(lVar4 + lVar7) != *(char *)(lVar4 + uVar6)) {
        if (*(short *)(*(long *)*param_1 + (lVar10 + lVar9) * 2 +
                      *(long *)(*(long *)*param_1 + 0x10)) != 0x2e) goto LAB_00289f4c;
      }
      if ((4 < (bVar3 & 0xf)) || (0xfff < (int)(uVar8 - local_20))) goto LAB_00289f4c;
    }
    else {
LAB_00289f4c:
      uStack_1c = *(undefined4 *)(lVar4 + uVar6);
      local_18 = 0;
      local_14 = 0xffffffc0;
      uStack_10 = 0xffffffc0;
      local_c = 0xffffffc0;
      local_8 = 0xffffffc0;
      FUN_00290be4(param_1[2],&local_20);
      param_2 = (ulong)uVar8;
    }
    uVar8 = uVar8 + 1;
    lVar9 = lVar9 + 1;
  } while( true );
}

