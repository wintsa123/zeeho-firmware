// 功能：功能未能确认；可见对 operator_delete__、_M_replace_category 的调用。
// rea decompile_all
// name: std::locale::_Impl::_M_replace_categories
// address: 0x1ba474
// body: available
// range: 0x1ba474-0x1ba77b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::locale::_Impl::_M_replace_categories(std::locale::_Impl const*, int) */

void __thiscall std::locale::_Impl::_M_replace_categories(_Impl *this,_Impl *param_1,int param_2)

{
  size_t sVar1;
  void *pvVar2;
  char *__s;
  long lVar3;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  uint local_4;
  
  local_4 = 1;
  if ((**(long **)(this + 0x20) == 0) || (**(long **)(param_1 + 0x20) == 0)) {
    if (**(long **)(this + 0x20) != 0) {
      if (**(long **)(this + 0x20) != 0) {
        operator_delete__((void *)**(undefined8 **)(this + 0x20));
      }
      **(undefined8 **)(this + 0x20) = 0;
    }
    for (local_10 = 0; local_10 < 0xc; local_10 = local_10 + 1) {
      if ((local_4 & param_2) != 0) {
        _M_replace_category(this,param_1,(id **)(&PTR_PTR_002b29d0)[local_10]);
      }
      local_4 = local_4 << 1;
    }
  }
  else {
    if (*(long *)(*(long *)(this + 0x20) + 8) == 0) {
      sVar1 = strlen((char *)**(undefined8 **)(this + 0x20));
      for (local_18 = 1; local_18 < 0xc; local_18 = local_18 + 1) {
        lVar3 = *(long *)(this + 0x20);
        pvVar2 = operator_new__(sVar1 + 1);
        *(void **)(lVar3 + local_18 * 8) = pvVar2;
        memcpy(*(void **)(*(long *)(this + 0x20) + local_18 * 8),
               (void *)**(undefined8 **)(this + 0x20),sVar1 + 1);
      }
    }
    for (local_20 = 0; local_20 < 0xc; local_20 = local_20 + 1) {
      if ((local_4 & param_2) != 0) {
        _M_replace_category(this,param_1,(id **)(&PTR_PTR_002b29d0)[local_20]);
        local_28 = local_20;
        if ((local_20 == 2) || (local_20 == 3)) {
          local_28 = 5 - local_20;
        }
        if (*(long *)(*(long *)(param_1 + 0x20) + local_28 * 8) == 0) {
          __s = (char *)**(undefined8 **)(param_1 + 0x20);
        }
        else {
          __s = *(char **)(*(long *)(param_1 + 0x20) + local_28 * 8);
        }
        sVar1 = strlen(__s);
        pvVar2 = operator_new__(sVar1 + 1);
        memcpy(pvVar2,__s,sVar1 + 1);
        if (*(long *)(*(long *)(this + 0x20) + local_28 * 8) != 0) {
          operator_delete__(*(void **)(*(long *)(this + 0x20) + local_28 * 8));
        }
        *(void **)(*(long *)(this + 0x20) + local_28 * 8) = pvVar2;
      }
      local_4 = local_4 << 1;
    }
  }
  return;
}

