// 功能：析构 OurCharReader 对象。
// rea decompile_all
// name: Json::OurCharReader::~OurCharReader
// address: 0x2f1eb8
// body: available
// range: 0x2f1eb8-0x2f1f9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurCharReader::~OurCharReader() */

void __thiscall Json::OurCharReader::~OurCharReader(OurCharReader *this)

{
  void *pvVar1;
  undefined8 *puVar3;
  undefined8 *puVar2;
  long lVar4;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  *(undefined ***)this = &PTR__OurCharReader_004ae300;
  if (*(OurCharReader **)(this + 0xf8) != this + 0x108) {
    operator_delete(*(OurCharReader **)(this + 0xf8));
  }
  if (*(OurCharReader **)(this + 0xb0) != this + 0xc0) {
    operator_delete(*(OurCharReader **)(this + 0xb0));
  }
  local_40 = *(undefined8 *)(this + 0x70);
  uStack_38 = *(undefined8 *)(this + 0x78);
  local_30 = *(undefined8 *)(this + 0x80);
  uStack_28 = *(undefined8 *)(this + 0x88);
  local_20 = *(undefined8 *)(this + 0x90);
  uStack_18 = *(undefined8 *)(this + 0x98);
  local_10 = *(undefined8 *)(this + 0xa0);
  uStack_8 = *(undefined8 *)(this + 0xa8);
  std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::
  _M_destroy_data_aux((deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>
                       *)(this + 0x60),&local_40,&local_20);
  pvVar1 = *(void **)(this + 0x60);
  if (pvVar1 != (void *)0x0) {
    lVar4 = *(long *)(this + 0xa8);
    puVar2 = *(undefined8 **)(this + 0x88);
    if (*(undefined8 **)(this + 0x88) < (undefined8 *)(lVar4 + 8U)) {
      do {
        puVar3 = puVar2 + 1;
        operator_delete((void *)*puVar2);
        puVar2 = puVar3;
      } while (puVar3 < (undefined8 *)(lVar4 + 8U));
      pvVar1 = *(void **)(this + 0x60);
    }
    operator_delete(pvVar1);
  }
  std::_Deque_base<Json::Value*,std::allocator<Json::Value*>>::~_Deque_base
            ((_Deque_base<Json::Value*,std::allocator<Json::Value*>> *)(this + 0x10));
  operator_delete(this);
  return;
}

