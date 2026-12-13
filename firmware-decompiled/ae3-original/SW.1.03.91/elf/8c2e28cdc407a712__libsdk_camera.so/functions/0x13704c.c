// 功能：功能未能确认；可见对 Mutex::Autolock::Autolock、sdk_log_tag_print 的调用。
// rea decompile_all
// name: android::BufferListManager::allocBuffer
// address: 0x13704c
// body: available
// range: 0x13704c-0x137167 inclusive
// range: 0x13717c-0x137187 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: buffer_node * allocBuffer(BufferListManager * this, uint32_t id,
   uint32_t min_size) */

buffer_node * __thiscall
android::BufferListManager::allocBuffer(BufferListManager *this,uint32_t id,uint32_t min_size)

{
  buffer_node *__s;
  void *pvVar1;
  int extraout_w1;
  int extraout_w1_00;
  int __in_chrg;
  void *extraout_x1;
  uint32_t min_size_local;
  uint32_t id_local;
  BufferListManager *this_local;
  Autolock locker;
  buffer_node *alloc_buffer;
  
  Mutex::Autolock::Autolock(&locker,&this->mLock);
  __s = malloc(0xa8);
  pvVar1 = extraout_x1;
  if (__s != (buffer_node *)0x0) {
    memset(__s,0,0xa8);
    pvVar1 = malloc((ulong)min_size);
    __s->data = pvVar1;
    if (__s->data != (void *)0x0) {
      __s->size = min_size;
                    /* try { // try from 00137100 to 00137103 has its CatchHandler @ 00137168 */
      sdk_log_tag_print(4,"BufferListManager","(V) : ","allocBuffer: %p",__s->data);
      __in_chrg = extraout_w1;
      goto LAB_00137158;
    }
  }
  __in_chrg = (int)pvVar1;
  if (__s != (buffer_node *)0x0) {
    if (__s->data != (void *)0x0) {
      free(__s->data);
      __s->data = (void *)0x0;
    }
    free(__s);
    __in_chrg = extraout_w1_00;
  }
  __s = (buffer_node *)0x0;
LAB_00137158:
  Mutex::Autolock::~Autolock(&locker,__in_chrg);
  return __s;
}

