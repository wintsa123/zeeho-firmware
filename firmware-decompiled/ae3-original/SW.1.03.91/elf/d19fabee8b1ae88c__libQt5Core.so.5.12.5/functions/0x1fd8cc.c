// 功能：功能未能确认；可见对 left、resize 的调用。
// rea decompile_all
// name: QString::leftJustified
// address: 0x1fd8cc
// body: available
// range: 0x1fd8cc-0x1fd9bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QString::leftJustified(int, QChar, bool) const */

QString * QString::leftJustified
                    (QString *param_1,QString *param_2,int param_3,undefined2 param_4,char param_5)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong __n;
  undefined8 local_8;
  
  *(undefined4 **)param_1 = &QArrayData::shared_null;
  uVar1 = *(uint *)(*(long *)param_2 + 4);
  uVar2 = param_3 - uVar1;
  if ((int)uVar2 < 1) {
    if (param_5 == '\0') {
      operator=(param_1,param_2);
    }
    else {
      left((int)param_2);
      uVar5 = *(undefined8 *)param_1;
      *(undefined8 *)param_1 = local_8;
      local_8 = uVar5;
      FUN_00198570(&local_8);
    }
  }
  else {
                    /* try { // try from 001fd910 to 001fd98f has its CatchHandler @ 001fd9bc */
    resize(param_1,param_3);
    __n = -(ulong)(uVar1 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar1 << 1;
    if (uVar1 != 0) {
      memcpy((void *)(*(long *)param_1 + *(long *)(*(long *)param_1 + 0x10)),
             (void *)(*(long *)param_2 + *(long *)(*(long *)param_2 + 0x10)),__n);
    }
    lVar3 = *(long *)param_1;
    lVar6 = *(long *)(lVar3 + 0x10);
    uVar4 = 0;
    do {
      *(undefined2 *)(lVar3 + __n + lVar6 + uVar4) = param_4;
      uVar4 = uVar4 + 2;
    } while ((-(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar2 << 1) != uVar4);
  }
  return param_1;
}

