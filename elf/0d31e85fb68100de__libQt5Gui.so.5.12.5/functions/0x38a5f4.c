// 功能：功能未能确认；可见对 QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_0038a5f4
// address: 0x38a5f4
// body: available
// range: 0x38a5f4-0x38a733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038a5f4(long *param_1,long *param_2)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  cVar2 = FUN_001f36c8(*param_2);
  lVar3 = *param_2;
  if (cVar2 == '\0') {
    if (*(char *)(lVar3 + 0xb) < '\0') {
      lVar3 = QArrayData::allocate(0x38,8,*(uint *)(lVar3 + 8) & 0x7fffffff,0);
      *param_1 = lVar3;
      *(byte *)(lVar3 + 0xb) = *(byte *)(lVar3 + 0xb) | 0x80;
    }
    else {
      lVar3 = QArrayData::allocate(0x38,8,(long)*(int *)(lVar3 + 4),0);
      *param_1 = lVar3;
    }
    lVar3 = *param_1;
    if ((*(uint *)(lVar3 + 8) & 0x7fffffff) != 0) {
      lVar4 = *param_2;
      lVar5 = *(long *)(lVar4 + 0x10);
      iVar1 = *(int *)(lVar4 + 4);
      puVar6 = (undefined4 *)(lVar3 + *(long *)(lVar3 + 0x10));
      puVar7 = (undefined4 *)(lVar4 + lVar5);
      while (puVar7 != (undefined4 *)(lVar4 + lVar5 + (long)iVar1 * 0x38)) {
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *puVar7;
          FUN_00387184(puVar6 + 2,puVar7 + 2);
          FUN_00200494(puVar6 + 4,puVar7 + 4);
          *(undefined8 *)(puVar6 + 6) = *(undefined8 *)(puVar7 + 6);
          FUN_001f36c8();
          puVar6[8] = puVar7[8];
          *(undefined8 *)(puVar6 + 10) = *(undefined8 *)(puVar7 + 10);
          FUN_001f36c8();
          FUN_0020f158(puVar6 + 0xc,puVar7 + 0xc);
        }
        puVar6 = puVar6 + 0xe;
        puVar7 = puVar7 + 0xe;
      }
      *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(*param_2 + 4);
    }
  }
  else {
    *param_1 = lVar3;
  }
  return;
}

