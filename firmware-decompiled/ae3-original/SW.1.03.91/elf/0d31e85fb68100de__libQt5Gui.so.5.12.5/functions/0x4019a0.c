// 功能：功能未能确认；检查条件 param_4 == 0x73697a65。
// rea decompile_all
// name: FUN_004019a0
// address: 0x4019a0
// body: available
// range: 0x4019a0-0x401bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_004019a0(undefined2 *param_1,undefined8 param_2,long param_3,uint param_4)

{
  uint uVar1;
  long lVar2;
  ushort uVar3;
  ushort uVar4;
  char cVar5;
  ulong uVar6;
  
  cVar5 = FUN_003f85c8(param_2,param_1,2);
  if (cVar5 == '\0') {
    return '\0';
  }
  uVar1 = (uint)CONCAT11(*(undefined1 *)param_1,*(undefined1 *)((long)param_1 + 1));
  uVar6 = (ulong)uVar1;
  if (uVar1 == 0) {
    return cVar5;
  }
  cVar5 = FUN_003f85c8(param_2,param_3,uVar6);
  if (cVar5 == '\0') {
    return '\0';
  }
  lVar2 = param_3 + uVar6;
  if (param_4 == 0x73697a65) {
    cVar5 = FUN_003f85c8(param_2,lVar2,10);
    if ((cVar5 != '\0') &&
       (uVar3 = CONCAT11(*(undefined1 *)(param_3 + uVar6),*(undefined1 *)(lVar2 + 1)), uVar3 != 0))
    {
      uVar4 = CONCAT11(*(undefined1 *)(lVar2 + 6),*(undefined1 *)(lVar2 + 7));
      if ((CONCAT11(*(undefined1 *)(lVar2 + 2),*(undefined1 *)(lVar2 + 3)) == 0) &&
         ((CONCAT11(*(undefined1 *)(lVar2 + 4),*(undefined1 *)(lVar2 + 5)) == 0 && (uVar4 == 0)))) {
        if (CONCAT11(*(undefined1 *)(lVar2 + 8),*(undefined1 *)(lVar2 + 9)) == 0) {
          return cVar5;
        }
      }
      else if (uVar3 < uVar4) goto LAB_00401b10;
      if ((uVar3 <= CONCAT11(*(undefined1 *)(lVar2 + 8),*(undefined1 *)(lVar2 + 9))) &&
         ((ushort)((*(byte *)(lVar2 + 5) - 0x100) + (ushort)*(byte *)(lVar2 + 4) * 0x100) < 0x7f00))
      {
        return cVar5;
      }
    }
  }
  else {
    if ((param_4 & 0xffff0000) == 0x73730000) {
      cVar5 = FUN_003f85c8(param_2,lVar2,4);
    }
    else {
      if ((param_4 & 0xffff0000) != 0x63760000) {
        return cVar5;
      }
      cVar5 = FUN_003f85c8(param_2,lVar2,0xe);
      if ((cVar5 == '\0') || (cVar5 = FUN_0040198c(lVar2 + 0xc,param_2), cVar5 == '\0'))
      goto LAB_00401b10;
      cVar5 = FUN_003ffcc8(param_2,lVar2 + 0xe,3,
                           CONCAT11(*(undefined1 *)(lVar2 + 0xc),*(undefined1 *)(lVar2 + 0xd)));
    }
    if (cVar5 != '\0') {
      return cVar5;
    }
  }
LAB_00401b10:
  cVar5 = FUN_003fcfd0(param_2);
  if (cVar5 == '\0') {
    return '\0';
  }
  *param_1 = 0;
  return cVar5;
}

