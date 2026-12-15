// 功能：功能未能确认；可见对 _M_erase 的调用。
// rea decompile_all
// name: std::vector<std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>,std::allocator<std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>::_M_emplace_back_aux<std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>
// address: 0x713cd8
// body: available
// range: 0x713cd8-0x713eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::vector<std::set<void const*, std::less<void const*>, std::allocator<void const*> >,
   std::allocator<std::set<void const*, std::less<void const*>, std::allocator<void const*> > >
   >::_M_emplace_back_aux<std::set<void const*, std::less<void const*>, std::allocator<void const*>
   > >(std::set<void const*, std::less<void const*>, std::allocator<void const*> >&&) */

void __thiscall
std::
vector<std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>,std::allocator<std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>
::_M_emplace_back_aux<std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>
          (vector<std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>,std::allocator<std::set<void_const*,std::less<void_const*>,std::allocator<void_const*>>>>
           *this,set *param_1)

{
  _Rb_tree<void_const*,void_const*,std::_Identity<void_const*>,std::less<void_const*>,std::allocator<void_const*>>
  *p_Var1;
  void *pvVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  _Rb_tree<void_const*,void_const*,std::_Identity<void_const*>,std::less<void_const*>,std::allocator<void_const*>>
  *p_Var6;
  long lVar7;
  ulong uVar8;
  _Rb_tree<void_const*,void_const*,std::_Identity<void_const*>,std::less<void_const*>,std::allocator<void_const*>>
  *p_Var9;
  ulong uVar10;
  long lVar11;
  
  p_Var9 = *(_Rb_tree<void_const*,void_const*,std::_Identity<void_const*>,std::less<void_const*>,std::allocator<void_const*>>
             **)this;
  p_Var1 = *(_Rb_tree<void_const*,void_const*,std::_Identity<void_const*>,std::less<void_const*>,std::allocator<void_const*>>
             **)(this + 8);
  lVar7 = (long)p_Var1 - (long)p_Var9;
  lVar4 = lVar7 >> 4;
  if (lVar4 * -0x5555555555555555 == 0) {
    uVar10 = 0x30;
  }
  else {
    uVar8 = lVar4 * 0x5555555555555556;
    uVar10 = 0xfffffffffffffff0;
    if (((ulong)(lVar4 * -0x5555555555555555) <= uVar8) && (uVar8 < 0x555555555555556)) {
      lVar11 = 0x30;
      pvVar2 = (void *)0x0;
      uVar10 = lVar4 << 5;
      if (uVar8 == 0) goto LAB_00713d3c;
    }
  }
  pvVar2 = operator_new(uVar10);
  p_Var9 = *(_Rb_tree<void_const*,void_const*,std::_Identity<void_const*>,std::less<void_const*>,std::allocator<void_const*>>
             **)this;
  p_Var1 = *(_Rb_tree<void_const*,void_const*,std::_Identity<void_const*>,std::less<void_const*>,std::allocator<void_const*>>
             **)(this + 8);
  lVar11 = (long)pvVar2 + 0x30;
  lVar7 = (long)p_Var1 - (long)p_Var9;
LAB_00713d3c:
  lVar7 = (long)pvVar2 + lVar7;
  if (lVar7 != 0) {
    lVar4 = lVar7 + 8;
    *(undefined4 *)(lVar7 + 8) = 0;
    *(undefined8 *)(lVar7 + 0x10) = 0;
    *(undefined8 *)(lVar7 + 0x28) = 0;
    *(long *)(lVar7 + 0x18) = lVar4;
    *(long *)(lVar7 + 0x20) = lVar4;
    lVar5 = *(long *)(param_1 + 0x10);
    if (lVar5 != 0) {
      *(long *)(lVar7 + 0x10) = lVar5;
      *(undefined8 *)(lVar7 + 0x18) = *(undefined8 *)(param_1 + 0x18);
      *(undefined8 *)(lVar7 + 0x20) = *(undefined8 *)(param_1 + 0x20);
      *(long *)(lVar5 + 8) = lVar4;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(set **)(param_1 + 0x18) = param_1 + 8;
      *(set **)(param_1 + 0x20) = param_1 + 8;
      *(undefined8 *)(lVar7 + 0x28) = *(undefined8 *)(param_1 + 0x28);
      *(undefined8 *)(param_1 + 0x28) = 0;
    }
    p_Var9 = *(_Rb_tree<void_const*,void_const*,std::_Identity<void_const*>,std::less<void_const*>,std::allocator<void_const*>>
               **)this;
    p_Var1 = *(_Rb_tree<void_const*,void_const*,std::_Identity<void_const*>,std::less<void_const*>,std::allocator<void_const*>>
               **)(this + 8);
  }
  if (p_Var1 != p_Var9) {
    p_Var6 = p_Var9 + 8;
    uVar8 = ((ulong)((long)p_Var1 - (long)(p_Var9 + 0x30)) >> 4) * 0xaaaaaaaaaaaaaab &
            0xfffffffffffffff;
    pvVar3 = pvVar2;
    do {
      lVar7 = (long)pvVar3 + 8;
      if (pvVar3 != (void *)0x0) {
        *(undefined8 *)((long)pvVar3 + 0x10) = 0;
        *(undefined8 *)((long)pvVar3 + 0x28) = 0;
        *(long *)((long)pvVar3 + 0x18) = lVar7;
        *(long *)((long)pvVar3 + 0x20) = lVar7;
        *(undefined4 *)((long)pvVar3 + 8) = 0;
        lVar4 = *(long *)(p_Var6 + 8);
        if (lVar4 != 0) {
          *(long *)((long)pvVar3 + 0x10) = lVar4;
          *(undefined8 *)((long)pvVar3 + 0x18) = *(undefined8 *)(p_Var6 + 0x10);
          *(undefined8 *)((long)pvVar3 + 0x20) = *(undefined8 *)(p_Var6 + 0x18);
          *(long *)(lVar4 + 8) = lVar7;
          *(undefined8 *)(p_Var6 + 8) = 0;
          *(_Rb_tree<void_const*,void_const*,std::_Identity<void_const*>,std::less<void_const*>,std::allocator<void_const*>>
            **)(p_Var6 + 0x10) = p_Var6;
          *(_Rb_tree<void_const*,void_const*,std::_Identity<void_const*>,std::less<void_const*>,std::allocator<void_const*>>
            **)(p_Var6 + 0x18) = p_Var6;
          *(undefined8 *)((long)pvVar3 + 0x28) = *(undefined8 *)(p_Var6 + 0x20);
          *(undefined8 *)(p_Var6 + 0x20) = 0;
        }
      }
      p_Var6 = p_Var6 + 0x30;
      pvVar3 = (void *)((long)pvVar3 + 0x30);
    } while (p_Var6 != p_Var9 + uVar8 * 0x30 + 0x38);
    p_Var9 = *(_Rb_tree<void_const*,void_const*,std::_Identity<void_const*>,std::less<void_const*>,std::allocator<void_const*>>
               **)(this + 8);
    lVar11 = (long)pvVar2 + (uVar8 + 1) * 0x30 + 0x30;
    p_Var1 = *(_Rb_tree<void_const*,void_const*,std::_Identity<void_const*>,std::less<void_const*>,std::allocator<void_const*>>
               **)this;
    if (*(_Rb_tree<void_const*,void_const*,std::_Identity<void_const*>,std::less<void_const*>,std::allocator<void_const*>>
          **)this != p_Var9) {
      do {
        p_Var6 = p_Var1 + 0x30;
        _Rb_tree<void_const*,void_const*,std::_Identity<void_const*>,std::less<void_const*>,std::allocator<void_const*>>
        ::_M_erase(p_Var1,*(_Rb_tree_node **)(p_Var1 + 0x10));
        p_Var1 = p_Var6;
      } while (p_Var9 != p_Var6);
      p_Var9 = *(_Rb_tree<void_const*,void_const*,std::_Identity<void_const*>,std::less<void_const*>,std::allocator<void_const*>>
                 **)this;
    }
  }
  if (p_Var9 != (_Rb_tree<void_const*,void_const*,std::_Identity<void_const*>,std::less<void_const*>,std::allocator<void_const*>>
                 *)0x0) {
    operator_delete(p_Var9);
  }
  *(void **)this = pvVar2;
  *(long *)(this + 8) = lVar11;
  *(ulong *)(this + 0x10) = (long)pvVar2 + uVar10;
  return;
}

