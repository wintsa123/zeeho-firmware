// 功能：功能未能确认；可见调用方 QGradient::stops。
// rea decompile_all
// name: FUN_002f2a24
// address: 0x2f2a24
// body: available
// range: 0x2f2a24-0x2f2b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f2a24(long *param_1,long *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  lVar6 = *param_2;
  iVar1 = FUN_001f36c0(lVar6);
  if (iVar1 == 0) {
    lVar6 = *param_2;
    if (*(char *)(lVar6 + 0xb) < '\0') {
      lVar6 = FUN_002f2a10(*(uint *)(lVar6 + 8) & 0x7fffffff,0);
      *param_1 = lVar6;
      *(byte *)(lVar6 + 0xb) = *(byte *)(lVar6 + 0xb) | 0x80;
    }
    else {
      lVar6 = FUN_002f2a10((long)*(int *)(lVar6 + 4),0);
      *param_1 = lVar6;
    }
    lVar6 = *param_1;
    if ((*(uint *)(lVar6 + 8) & 0x7fffffff) != 0) {
      lVar5 = *param_2;
      puVar4 = (undefined8 *)(lVar5 + *(long *)(lVar5 + 0x10));
      puVar2 = (undefined8 *)FUN_002eff88(lVar5);
      puVar3 = (undefined8 *)(lVar6 + *(long *)(lVar6 + 0x10));
      while (puVar2 != puVar4) {
        if (puVar3 != (undefined8 *)0x0) {
          uVar7 = *puVar4;
          *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar4 + 1);
          *(undefined8 *)((long)puVar3 + 0xc) = *(undefined8 *)((long)puVar4 + 0xc);
          *puVar3 = uVar7;
          *(undefined2 *)((long)puVar3 + 0x14) = *(undefined2 *)((long)puVar4 + 0x14);
        }
        puVar3 = puVar3 + 3;
        puVar4 = puVar4 + 3;
      }
      *(undefined4 *)(lVar6 + 4) = *(undefined4 *)(lVar5 + 4);
    }
  }
  else {
    if (iVar1 != -1) {
      FUN_00205278(lVar6);
    }
    *param_1 = *param_2;
  }
  return;
}

