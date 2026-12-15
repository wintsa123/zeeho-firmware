// 功能：功能未能确认；可见对 RE::Consume、_M_check_len 的调用。
// rea decompile_all
// name: pcrecpp::Scanner::ConsumeSkip
// address: 0x10566c
// body: available
// range: 0x10566c-0x1057ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ede2af3cbe76816f3a812d516582bd0f3b6a5bd77979a056a24de2cef1a2f449
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* pcrecpp::Scanner::ConsumeSkip() */

void __thiscall pcrecpp::Scanner::ConsumeSkip(Scanner *this)

{
  long lVar1;
  char cVar2;
  undefined8 *puVar3;
  ulong uVar4;
  void *pvVar5;
  vector<pcrecpp::StringPiece,std::allocator<pcrecpp::StringPiece>> *this_00;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  
  uVar8 = *(undefined8 *)(this + 0x20);
  do {
    cVar2 = RE::Consume(*(RE **)(this + 0x30),(StringPiece *)(this + 0x20),(Arg *)&RE::no_arg,
                        (Arg *)&RE::no_arg,(Arg *)&RE::no_arg,(Arg *)&RE::no_arg,(Arg *)&RE::no_arg,
                        (Arg *)&RE::no_arg,(Arg *)&RE::no_arg,(Arg *)&RE::no_arg,(Arg *)&RE::no_arg,
                        (Arg *)&RE::no_arg,(Arg *)&RE::no_arg,(Arg *)&RE::no_arg,(Arg *)&RE::no_arg,
                        (Arg *)&RE::no_arg,(Arg *)&RE::no_arg,(Arg *)&RE::no_arg);
    if (cVar2 == '\0') break;
  } while (this[0x39] != (Scanner)0x0);
  if (this[0x3a] != (Scanner)0x0) {
    if (*(long *)(this + 0x40) == 0) {
      puVar3 = operator_new(0x18);
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      *(undefined8 **)(this + 0x40) = puVar3;
    }
    iVar6 = (int)*(undefined8 *)(this + 0x20) - (int)uVar8;
    if (0 < iVar6) {
      this_00 = *(vector<pcrecpp::StringPiece,std::allocator<pcrecpp::StringPiece>> **)(this + 0x40)
      ;
      puVar3 = *(undefined8 **)(this_00 + 8);
      if (puVar3 == *(undefined8 **)(this_00 + 0x10)) {
        uVar4 = std::vector<pcrecpp::StringPiece,std::allocator<pcrecpp::StringPiece>>::_M_check_len
                          (this_00,1,"vector::_M_realloc_insert");
        lVar7 = *(long *)this_00;
        if (uVar4 == 0) {
          pvVar5 = (void *)0x0;
        }
        else {
          if (0xfffffffffffffff < uVar4) {
            std::__throw_bad_alloc();
          }
          pvVar5 = operator_new(uVar4 * 0x10);
        }
        lVar1 = (long)pvVar5 + ((long)puVar3 - lVar7);
        if (lVar1 != 0) {
          *(undefined8 *)((long)pvVar5 + ((long)puVar3 - lVar7)) = uVar8;
          *(int *)(lVar1 + 8) = iVar6;
        }
        lVar7 = FUN_001054c4(*(undefined8 *)this_00,puVar3,pvVar5);
        uVar8 = FUN_001054c4(puVar3,*(undefined8 *)(this_00 + 8),lVar7 + 0x10);
        if (*(void **)this_00 != (void *)0x0) {
          operator_delete(*(void **)this_00);
        }
        *(void **)this_00 = pvVar5;
        *(undefined8 *)(this_00 + 8) = uVar8;
        *(void **)(this_00 + 0x10) = (void *)((long)pvVar5 + uVar4 * 0x10);
      }
      else {
        if (puVar3 != (undefined8 *)0x0) {
          *puVar3 = uVar8;
          *(int *)(puVar3 + 1) = iVar6;
        }
        *(undefined8 **)(this_00 + 8) = puVar3 + 2;
      }
    }
  }
  return;
}

