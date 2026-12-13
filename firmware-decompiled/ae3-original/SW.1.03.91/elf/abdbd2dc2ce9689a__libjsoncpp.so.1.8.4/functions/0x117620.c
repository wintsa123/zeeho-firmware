// 功能：功能未能确认；可见对 memmove、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::_M_reserve_map_at_back
// address: 0x117620
// body: available
// range: 0x117620-0x117767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::deque<Json::OurReader::ErrorInfo, std::allocator<Json::OurReader::ErrorInfo>
   >::_M_reserve_map_at_back(unsigned long) */

void __thiscall
std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::
_M_reserve_map_at_back
          (deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>> *this,
          ulong param_1)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long *__dest;
  void *pvVar5;
  long *__src;
  void *__src_00;
  long lVar6;
  long *__dest_00;
  long lVar7;
  
  uVar4 = *(ulong *)(this + 8);
  lVar6 = *(long *)(this + 0x48);
  if (param_1 + 1 <= uVar4 - (lVar6 - *(long *)this >> 3)) {
    return;
  }
  __src = *(long **)(this + 0x28);
  lVar7 = lVar6 - (long)__src >> 3;
  lVar2 = param_1 + lVar7 + 1;
  if ((ulong)(lVar2 * 2) < uVar4) {
    plVar1 = (long *)(lVar6 + 8);
    __dest_00 = (long *)(*(long *)this + (uVar4 - lVar2 >> 1) * 8);
    if (__dest_00 < __src) {
      if (__src == plVar1) goto LAB_001176a4;
      __dest = __dest_00;
    }
    else {
      if (__src == plVar1) goto LAB_001176a4;
      __dest = (long *)((long)__dest_00 + ((lVar7 + 1) * 8 - ((long)plVar1 - (long)__src)));
    }
    memmove(__dest,__src,(long)plVar1 - (long)__src);
  }
  else {
    uVar3 = uVar4;
    if (uVar4 < param_1) {
      uVar3 = param_1;
    }
    uVar3 = uVar3 + uVar4 + 2;
    if (0x1fffffffffffffff < uVar3) {
      std::__throw_bad_alloc();
    }
    pvVar5 = operator_new(uVar3 * 8);
    __src_00 = *(void **)(this + 0x28);
    __dest_00 = (long *)((long)pvVar5 + (uVar3 - lVar2 >> 1) * 8);
    if ((void *)(*(long *)(this + 0x48) + 8) != __src_00) {
      memmove(__dest_00,__src_00,(*(long *)(this + 0x48) + 8) - (long)__src_00);
    }
    operator_delete(*(void **)this);
    *(void **)this = pvVar5;
    *(ulong *)(this + 8) = uVar3;
  }
LAB_001176a4:
  lVar6 = *__dest_00;
  *(long *)(this + 0x18) = lVar6;
  *(long *)(this + 0x20) = lVar6 + 0x200;
  *(long **)(this + 0x48) = __dest_00 + lVar7;
  lVar6 = __dest_00[lVar7];
  *(long **)(this + 0x28) = __dest_00;
  *(long *)(this + 0x38) = lVar6;
  *(long *)(this + 0x40) = lVar6 + 0x200;
  return;
}

