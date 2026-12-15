// 功能：功能未能确认；可见对 locale::locale、strdup 的调用。
// rea decompile_all
// name: std::Catalogs::_M_add
// address: 0x353648
// body: available
// range: 0x353648-0x3537cf inclusive
// range: 0x353824-0x35382f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3537cc to 0x1e9bf0 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00353778) */
/* WARNING: Removing unreachable block (ram,0x00353788) */
/* WARNING: Removing unreachable block (ram,0x0035375c) */
/* std::Catalogs::_M_add(char const*, std::locale) */

int __thiscall std::Catalogs::_M_add(Catalogs *this,char *param_1,locale *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 *puVar5;
  int *local_8;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 0x30);
    if (iVar1 == 0x7fffffff) {
      iVar1 = -1;
    }
    else {
      *(int *)(this + 0x30) = iVar1 + 1;
      locale::locale((locale *)&local_8,param_3);
                    /* try { // try from 003536ac to 003536af has its CatchHandler @ 00353810 */
      piVar3 = operator_new(0x18);
      *piVar3 = iVar1;
      pcVar4 = strdup(param_1);
      *(char **)(piVar3 + 2) = pcVar4;
      locale::locale((locale *)(piVar3 + 4),(locale *)&local_8);
      locale::~locale((locale *)&local_8);
      if (*(long *)(piVar3 + 2) == 0) {
        locale::~locale((locale *)(piVar3 + 4));
        operator_delete(piVar3);
        iVar1 = -1;
      }
      else {
        puVar5 = *(undefined8 **)(this + 0x40);
        local_8 = piVar3;
        if (puVar5 == *(undefined8 **)(this + 0x48)) {
                    /* try { // try from 00353794 to 00353797 has its CatchHandler @ 003537e0 */
          vector<std::Catalog_info*,std::allocator<std::Catalog_info*>>::_M_realloc_insert
                    ((vector<std::Catalog_info*,std::allocator<std::Catalog_info*>> *)(this + 0x38),
                     puVar5,(locale *)&local_8);
        }
        else {
          if (puVar5 != (undefined8 *)0x0) {
            *puVar5 = piVar3;
          }
          *(undefined8 **)(this + 0x40) = puVar5 + 1;
        }
        iVar1 = *piVar3;
      }
    }
    iVar2 = pthread_mutex_unlock((pthread_mutex_t *)this);
    if (iVar2 == 0) {
      return iVar1;
    }
  }
  else {
    __gnu_cxx::__throw_concurrence_lock_error();
  }
  puVar5 = (undefined8 *)__cxa_allocate_exception(8);
  *puVar5 = &PTR____concurrence_unlock_error_004ae8f8;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003537cc to 003537cf has its CatchHandler @ 003537d0 */
  __cxa_throw(puVar5,&__gnu_cxx::__concurrence_unlock_error::typeinfo,
              __gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error);
}

