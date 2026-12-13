// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: QV4::Heap::String::append
// address: 0x2ad6c8
// body: available
// range: 0x2ad6c8-0x2ad7ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Heap::String::append(QV4::Heap::String const*, QChar*) */

void QV4::Heap::String::append(String *param_1,QChar *param_2)

{
  int iVar1;
  String **ppSVar2;
  long lVar3;
  String *pSVar4;
  String *local_20;
  String **local_18;
  String **local_10;
  String **local_8;
  
  local_18 = (String **)0x0;
  local_10 = (String **)0x0;
  local_8 = (String **)0x0;
  ppSVar2 = operator_new(0x100);
  std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<QV4::Heap::String_const*>
            ((String **)0x0,(String **)0x0,ppSVar2);
  FUN_002ad57c(local_18);
  local_8 = ppSVar2 + 0x20;
  local_10 = ppSVar2 + 1;
  *ppSVar2 = param_1;
  local_18 = ppSVar2;
  while( true ) {
    if (local_18 == local_10) break;
    local_10 = local_10 + -1;
    pSVar4 = *local_10;
    if (*(int *)(pSVar4 + 0x18) == 4) {
      local_20 = *(String **)(pSVar4 + 0x28);
      std::vector<QV4::Heap::String_const*,std::allocator<QV4::Heap::String_const*>>::
      emplace_back<QV4::Heap::String_const*>
                ((vector<QV4::Heap::String_const*,std::allocator<QV4::Heap::String_const*>> *)
                 &local_18,&local_20);
      local_20 = *(String **)(pSVar4 + 0x20);
      std::vector<QV4::Heap::String_const*,std::allocator<QV4::Heap::String_const*>>::
      emplace_back<QV4::Heap::String_const*>
                ((vector<QV4::Heap::String_const*,std::allocator<QV4::Heap::String_const*>> *)
                 &local_18,&local_20);
    }
    else {
      if (*(int *)(pSVar4 + 0x18) == 5) {
        FUN_001d6254(&local_20,*(undefined8 *)(pSVar4 + 0x20));
        memcpy(param_2,local_20 + *(long *)(local_20 + 0x10) + (long)*(int *)(pSVar4 + 0x30) * 2,
               (long)*(int *)(pSVar4 + 0x34) << 1);
        FUN_001be5ec(&local_20);
        iVar1 = *(int *)(pSVar4 + 0x34);
      }
      else {
        lVar3 = *(long *)(pSVar4 + 8);
        memcpy(param_2,(void *)(lVar3 + *(long *)(lVar3 + 0x10)),(long)*(int *)(lVar3 + 4) << 1);
        iVar1 = *(int *)(*(long *)(pSVar4 + 8) + 4);
      }
      param_2 = param_2 + (long)iVar1 * 2;
    }
  }
  FUN_002ad57c();
  return;
}

