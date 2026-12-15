// 功能：功能未能确认；可见对 Heap::InternalClass::keyAt、QListData::append 的调用。
// rea decompile_all
// name: QV4::Module::virtualOwnPropertyKeys
// address: 0x26a10c
// body: available
// range: 0x26a10c-0x26a24b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Module::virtualOwnPropertyKeys(QV4::Object const*, QV4::Value*) */

undefined8 * QV4::Module::virtualOwnPropertyKeys(Object *param_1,Value *param_2)

{
  uint *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  long lVar4;
  uint *local_18;
  uint *puStack_10;
  uint *local_8;
  
  *(undefined8 *)param_2 = *(undefined8 *)param_1;
  local_18 = (uint *)&QListData::shared_null;
  if ((*(uint *)(*(long *)(*(long *)(*(long *)param_1 + 0x18) + 0x28) + 0x6c) >> 4 & 1) == 0) {
    lVar4 = **(long **)(*(long *)param_1 + 0x20);
    for (uVar3 = 0; uVar3 < *(uint *)(lVar4 + 0x60); uVar3 = uVar3 + 1) {
      Heap::InternalClass::keyAt((uint)lVar4);
      puVar1 = local_8;
      if (*local_18 < 2) {
        FUN_001b9930(local_8);
        puVar2 = (undefined8 *)QListData::append();
        *puVar2 = puVar1;
      }
      else {
        puVar2 = (undefined8 *)FUN_001be698(&local_18,0x7fffffff,1);
        if (puVar2 != (undefined8 *)0x0) {
          *puVar2 = local_8;
          FUN_001b9930();
        }
      }
      FUN_001be5ec(&local_8);
    }
  }
  else {
    CompiledData::CompilationUnit::exportedNames();
    local_8 = local_18;
    local_18 = puStack_10;
    puStack_10 = (uint *)&QListData::shared_null;
    FUN_001b9f7c();
    FUN_001b9f7c(&puStack_10);
  }
  puVar2 = operator_new(0x28);
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  *puVar2 = &PTR_FUN_003e7130;
  FUN_001ba004(puVar2 + 3,&local_18);
  *(undefined4 *)(puVar2 + 4) = 0;
  FUN_001b9f7c(&local_18);
  return puVar2;
}

