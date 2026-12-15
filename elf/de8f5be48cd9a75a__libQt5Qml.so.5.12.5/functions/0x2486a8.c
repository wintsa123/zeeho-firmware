// 功能：功能未能确认；可见对 QString::QString、QString::truncate 的调用。
// rea decompile_all
// name: FUN_002486a8
// address: 0x2486a8
// body: available
// range: 0x2486a8-0x2487ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002486a8(undefined8 *param_1,undefined8 param_2,long param_3,int param_4)

{
  uint uVar1;
  ushort *puVar2;
  undefined8 uVar3;
  ExecutionEngine *this;
  long lVar4;
  double dVar5;
  QString local_10 [8];
  undefined *local_8;
  
  lVar4 = 0;
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  QString::QString(local_10,param_4 << 1,0);
  puVar2 = (ushort *)FUN_0024c208(local_10);
  do {
    if (param_4 <= (int)lVar4) {
      *puVar2 = 0;
      QString::truncate((int)local_10);
      uVar3 = QV4::ExecutionEngine::newString(this,local_10);
LAB_00248764:
      FUN_001be5ec(local_10);
      return uVar3;
    }
    dVar5 = (double)FUN_00212568(param_3 + lVar4 * 8);
    if (this[0x10] != (ExecutionEngine)0x0) {
      uVar3 = 0;
      goto LAB_00248764;
    }
    uVar1 = (uint)dVar5;
    if (((double)(int)uVar1 != dVar5) || (0x10ffff < uVar1)) {
      local_8 = &DAT_0038d860;
      uVar3 = QV4::ExecutionEngine::throwRangeError(this,(QString *)&local_8);
      FUN_001be5ec((QString *)&local_8);
      goto LAB_00248764;
    }
    if ((int)uVar1 < 0x10000) {
      *puVar2 = (ushort)uVar1;
    }
    else {
      *puVar2 = (short)(uVar1 >> 10) + 0xd7c0;
      puVar2[1] = ((ushort)uVar1 & 0x3ff) + 0xdc00;
      puVar2 = puVar2 + 1;
    }
    puVar2 = puVar2 + 1;
    lVar4 = lVar4 + 1;
  } while( true );
}

