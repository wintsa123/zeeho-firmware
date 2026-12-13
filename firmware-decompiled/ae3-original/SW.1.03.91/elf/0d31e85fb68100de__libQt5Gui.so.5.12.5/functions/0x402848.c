// 功能：功能未能确认；函数体调用了 FUN_003f85c8、FUN_0040198c。
// rea decompile_all
// name: FUN_00402848
// address: 0x402848
// body: available
// range: 0x402848-0x4029a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00402848(undefined2 *param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  
  cVar5 = FUN_003f85c8(param_2,param_1,2);
  if (cVar5 == '\0') {
    return '\0';
  }
  uVar1 = (uint)CONCAT11(*(undefined1 *)param_1,*(undefined1 *)((long)param_1 + 1));
  uVar7 = (ulong)uVar1;
  if (uVar1 == 0) {
    return cVar5;
  }
  cVar5 = FUN_003f85c8(param_2,param_3,uVar7);
  if (cVar5 == '\0') {
    return '\0';
  }
  lVar4 = param_3 + uVar7;
  cVar5 = FUN_0040198c(lVar4 + 4,param_2);
  if (cVar5 != '\0') {
    uVar1 = (uint)CONCAT11(*(undefined1 *)(lVar4 + 4),*(undefined1 *)(lVar4 + 5));
    if (uVar1 == 0) {
      return cVar5;
    }
    if (uVar1 < 4) {
      cVar5 = FUN_003f85c8(param_2,lVar4,6);
      if (cVar5 == '\0') goto LAB_0040298c;
      uVar2 = (uint)CONCAT11(*(undefined1 *)(param_3 + uVar7),*(undefined1 *)(lVar4 + 1));
      uVar3 = (uint)CONCAT11(*(undefined1 *)(lVar4 + 2),*(undefined1 *)(lVar4 + 3));
      iVar6 = (((int)(uVar3 - uVar2) >> (4 - uVar1 & 0x1f)) + 4) * 2;
      if (uVar3 < uVar2) {
        iVar6 = 6;
      }
    }
    else {
      if (uVar1 != 0x8000) {
        return cVar5;
      }
      iVar6 = 6;
    }
    cVar5 = FUN_003f85c8(param_2,lVar4,iVar6);
    if (cVar5 != '\0') {
      return cVar5;
    }
  }
LAB_0040298c:
  cVar5 = FUN_003fcfd0(param_2);
  if (cVar5 == '\0') {
    return '\0';
  }
  *param_1 = 0;
  return cVar5;
}

