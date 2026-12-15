// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: std::vector<llvm::Bifrost::GNaming::StyleTy,std::allocator<llvm::Bifrost::GNaming::StyleTy>>::_M_emplace_back_aux<llvm::Bifrost::GNaming::StyleTy>
// address: 0x6b3730
// body: available
// range: 0x6b3730-0x6b380b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<llvm::Bifrost::GNaming::StyleTy, std::allocator<llvm::Bifrost::GNaming::StyleTy>
   >::_M_emplace_back_aux<llvm::Bifrost::GNaming::StyleTy>(llvm::Bifrost::GNaming::StyleTy&&) */

void __thiscall
std::vector<llvm::Bifrost::GNaming::StyleTy,std::allocator<llvm::Bifrost::GNaming::StyleTy>>::
_M_emplace_back_aux<llvm::Bifrost::GNaming::StyleTy>
          (vector<llvm::Bifrost::GNaming::StyleTy,std::allocator<llvm::Bifrost::GNaming::StyleTy>>
           *this,StyleTy *param_1)

{
  ulong uVar1;
  void *__src;
  ulong uVar2;
  size_t __n;
  void *__dest;
  ulong uVar3;
  
  __src = *(void **)this;
  __n = *(long *)(this + 8) - (long)__src;
  uVar2 = (long)__n >> 2;
  if (uVar2 == 0) {
    uVar3 = 4;
  }
  else {
    uVar1 = uVar2 * 2;
    uVar3 = 0xfffffffffffffffc;
    if ((uVar2 <= uVar1) && (uVar1 < 0x4000000000000000)) {
      uVar3 = uVar2 << 3;
      __dest = (void *)0x0;
      if (uVar1 == 0) goto LAB_006b3780;
    }
  }
  __dest = operator_new(uVar3);
  __src = *(void **)this;
  __n = *(long *)(this + 8) - (long)__src;
LAB_006b3780:
  if ((long)__dest + __n != 0) {
    *(undefined4 *)((long)__dest + __n) = *(undefined4 *)param_1;
    __src = *(void **)this;
    __n = *(long *)(this + 8) - (long)__src;
  }
  if ((long)__n >> 2 != 0) {
    memmove(__dest,__src,__n);
    __src = *(void **)this;
  }
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  *(void **)this = __dest;
  *(size_t *)(this + 8) = (long)__dest + __n + 4;
  *(ulong *)(this + 0x10) = (long)__dest + uVar3;
  return;
}

