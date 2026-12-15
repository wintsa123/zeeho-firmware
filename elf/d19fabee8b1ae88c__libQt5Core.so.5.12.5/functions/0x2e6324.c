// 功能：QObjectPrivate：添加 Connection。
// rea decompile_all
// name: QObjectPrivate::addConnection
// address: 0x2e6324
// body: available
// range: 0x2e6324-0x2e644b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QObjectPrivate::addConnection(int, QObjectPrivate::Connection*) */

void __thiscall QObjectPrivate::addConnection(QObjectPrivate *this,int param_1,Connection *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (*(long *)(this + 0x40) == 0) {
    puVar2 = operator_new(0x20);
    *(undefined1 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 9) = 0;
    *puVar2 = &QArrayData::shared_null;
    *(undefined4 *)((long)puVar2 + 0xc) = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    *(undefined8 **)(this + 0x40) = puVar2;
  }
  lVar4 = **(long **)(this + 0x40);
  if (*(int *)(lVar4 + 4) <= param_1) {
    uVar1 = param_1 + 1;
    uVar3 = *(uint *)(lVar4 + 8) & 0x7fffffff;
    if ((int)uVar3 < (int)uVar1) {
      uVar5 = 8;
      uVar3 = uVar1;
    }
    else {
      uVar5 = 0;
    }
    FUN_002ea20c(*(long **)(this + 0x40),uVar1,uVar3,uVar5);
  }
  puVar2 = (undefined8 *)FUN_002ea3f4(*(undefined8 *)(this + 0x40),param_1);
  if (puVar2[1] == 0) {
    *puVar2 = param_2;
  }
  else {
    *(Connection **)(puVar2[1] + 0x18) = param_2;
  }
  puVar2[1] = param_2;
  cleanConnectionLists(this);
  lVar4 = *(long *)(*(long *)(param_2 + 8) + 8);
  *(long *)(param_2 + 0x28) = lVar4 + 0x48;
  *(undefined8 *)(param_2 + 0x20) = *(undefined8 *)(lVar4 + 0x48);
  *(Connection **)(lVar4 + 0x48) = param_2;
  if (*(long *)(param_2 + 0x20) != 0) {
    *(Connection **)(*(long *)(param_2 + 0x20) + 0x28) = param_2 + 0x20;
  }
  if (param_1 < 0) {
    *(undefined8 *)(this + 0x58) = 0xffffffffffffffff;
  }
  else if (param_1 < 0x40) {
    *(uint *)(this + (long)(param_1 >> 5) * 4 + 0x58) =
         *(uint *)(this + (long)(param_1 >> 5) * 4 + 0x58) | 1 << (ulong)(param_1 & 0x1f);
  }
  return;
}

