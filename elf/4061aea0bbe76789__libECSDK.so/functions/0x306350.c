// 功能：析构 queue 对象。
// rea decompile_all
// name: std::queue<std::__cxx11::string,std::deque<std::__cxx11::string,std::allocator<std::__cxx11::string>>>::~queue
// address: 0x306350
// body: available
// range: 0x306350-0x3064bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x30646c to 0x1e6f40 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::queue<std::__cxx11::string, std::deque<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > >::~queue() */

void __thiscall
std::
queue<std::__cxx11::string,std::deque<std::__cxx11::string,std::allocator<std::__cxx11::string>>>::
~queue(queue<std::__cxx11::string,std::deque<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
       *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  void *pvVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  
  puVar11 = *(undefined8 **)(this + 0x20);
  puVar3 = *(undefined8 **)(this + 0x28);
  puVar12 = *(undefined8 **)(this + 0x48);
  puVar10 = *(undefined8 **)(this + 0x10);
  puVar2 = *(undefined8 **)(this + 0x30);
  puVar8 = *(undefined8 **)(this + 0x38);
  puVar4 = puVar3;
  while (puVar4 = puVar4 + 1, puVar4 < puVar12) {
    puVar6 = (undefined8 *)*puVar4;
    puVar7 = puVar6;
    do {
      puVar1 = puVar7 + 4;
      if ((undefined8 *)*puVar7 != puVar7 + 2) {
        operator_delete((undefined8 *)*puVar7);
      }
      puVar7 = puVar1;
    } while (puVar6 + 0x40 != puVar1);
  }
  if (puVar3 == puVar12) {
    if (puVar10 != puVar2) {
      do {
        puVar8 = puVar10 + 4;
        if ((undefined8 *)*puVar10 != puVar10 + 2) {
          operator_delete((undefined8 *)*puVar10);
        }
        puVar10 = puVar8;
      } while (puVar2 != puVar8);
      pvVar5 = *(void **)this;
      goto joined_r0x0030649c;
    }
  }
  else {
    while (puVar10 != puVar11) {
      puVar3 = puVar10 + 4;
      puVar12 = puVar10 + 2;
      puVar4 = (undefined8 *)*puVar10;
      puVar10 = puVar3;
      if (puVar4 != puVar12) {
        operator_delete(puVar4);
      }
    }
    while (puVar11 = puVar8, puVar2 != puVar8) {
      while( true ) {
        puVar8 = puVar11 + 4;
        if ((undefined8 *)*puVar11 == puVar11 + 2) break;
        operator_delete((undefined8 *)*puVar11);
        puVar11 = puVar8;
        if (puVar2 == puVar8) goto LAB_00306420;
      }
    }
  }
LAB_00306420:
  pvVar5 = *(void **)this;
joined_r0x0030649c:
  if (pvVar5 == (void *)0x0) {
    return;
  }
  lVar9 = *(long *)(this + 0x48);
  puVar8 = *(undefined8 **)(this + 0x28);
  if (*(undefined8 **)(this + 0x28) < (undefined8 *)(lVar9 + 8U)) {
    do {
      puVar11 = puVar8 + 1;
      operator_delete((void *)*puVar8);
      puVar8 = puVar11;
    } while (puVar11 < (undefined8 *)(lVar9 + 8U));
    pvVar5 = *(void **)this;
  }
  operator_delete(pvVar5);
  return;
}

