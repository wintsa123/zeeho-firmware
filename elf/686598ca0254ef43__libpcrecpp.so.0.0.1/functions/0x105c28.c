// 功能：vector：在末尾添加元素。
// rea decompile_all
// name: std::vector<pcrecpp::StringPiece,std::allocator<pcrecpp::StringPiece>>::push_back
// address: 0x105c28
// body: available
// range: 0x105c28-0x105d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ede2af3cbe76816f3a812d516582bd0f3b6a5bd77979a056a24de2cef1a2f449
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<pcrecpp::StringPiece, std::allocator<pcrecpp::StringPiece>
   >::push_back(pcrecpp::StringPiece const&) */

void __thiscall
std::vector<pcrecpp::StringPiece,std::allocator<pcrecpp::StringPiece>>::push_back
          (vector<pcrecpp::StringPiece,std::allocator<pcrecpp::StringPiece>> *this,
          StringPiece *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  void *pvVar4;
  undefined8 uVar5;
  long lVar6;
  
  puVar2 = *(undefined8 **)(this + 8);
  if (puVar2 == *(undefined8 **)(this + 0x10)) {
    uVar3 = _M_check_len(this,1,"vector::_M_realloc_insert");
    lVar6 = *(long *)this;
    if (uVar3 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      if (0xfffffffffffffff < uVar3) {
        std::__throw_bad_alloc();
      }
      pvVar4 = operator_new(uVar3 * 0x10);
    }
    puVar1 = (undefined8 *)((long)pvVar4 + ((long)puVar2 - lVar6));
    if (puVar1 != (undefined8 *)0x0) {
      uVar5 = *(undefined8 *)(param_1 + 8);
      *puVar1 = *(undefined8 *)param_1;
      puVar1[1] = uVar5;
    }
    lVar6 = FUN_001054c4(*(undefined8 *)this,puVar2,pvVar4);
    uVar5 = FUN_001054c4(puVar2,*(undefined8 *)(this + 8),lVar6 + 0x10);
    if (*(void **)this != (void *)0x0) {
      operator_delete(*(void **)this);
    }
    *(void **)this = pvVar4;
    *(undefined8 *)(this + 8) = uVar5;
    *(void **)(this + 0x10) = (void *)((long)pvVar4 + uVar3 * 0x10);
  }
  else {
    if (puVar2 != (undefined8 *)0x0) {
      uVar5 = *(undefined8 *)(param_1 + 8);
      *puVar2 = *(undefined8 *)param_1;
      puVar2[1] = uVar5;
    }
    *(undefined8 **)(this + 8) = puVar2 + 2;
  }
  return;
}

