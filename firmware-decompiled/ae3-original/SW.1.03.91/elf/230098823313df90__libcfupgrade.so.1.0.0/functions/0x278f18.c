// 功能：vector：执行赋值操作。
// rea decompile_all
// name: std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=
// address: 0x278f18
// body: available
// range: 0x278f18-0x27920f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0027906c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<unsigned char, std::allocator<unsigned char>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<unsigned char, std::allocator<unsigned char> > const&) */

vector<unsigned_char,std::allocator<unsigned_char>> * __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,vector *param_1)

{
  char cVar1;
  bool bVar2;
  allocator *paVar3;
  allocator *paVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar8;
  uchar *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  uchar *puVar13;
  long lVar14;
  uchar *puVar15;
  
  if ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1 == this) {
    return this;
  }
  cVar1 = __gnu_cxx::__alloc_traits<std::allocator<unsigned_char>>::_S_propagate_on_copy_assign();
  if (cVar1 == '\0') goto LAB_00279018;
  __gnu_cxx::__alloc_traits<std::allocator<unsigned_char>>::_S_always_equal();
  if (cVar1 == '\x01') {
LAB_00278f9c:
    bVar2 = false;
  }
  else {
    paVar3 = (allocator *)
             _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                       ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
    paVar4 = (allocator *)
             _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                       ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)param_1);
    bVar2 = std::operator!=(paVar3,paVar4);
    if (!bVar2) goto LAB_00278f9c;
    bVar2 = true;
  }
  if (bVar2) {
    clear(this);
    _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_deallocate
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this,*(uchar **)this,
               *(long *)(this + 0x10) - *(long *)this);
    *(undefined8 *)this = 0;
    *(undefined8 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
  }
  paVar3 = (allocator *)
           _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                     ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
  paVar4 = (allocator *)
           _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                     ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  __alloc_on_copy<std::allocator<unsigned_char>>(paVar3,paVar4);
LAB_00279018:
  uVar5 = size((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
  uVar6 = capacity(this);
  if (uVar6 < uVar5) {
    uVar7 = begin((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
    pvVar8 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             end((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
    puVar9 = _M_allocate_and_copy<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                       (pvVar8,uVar5,uVar7,pvVar8);
    puVar13 = *(uchar **)this;
    puVar15 = *(uchar **)(this + 8);
    paVar3 = (allocator *)
             _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                       ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
    _Destroy<unsigned_char*,unsigned_char>(puVar13,puVar15,paVar3);
    _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_deallocate
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this,*(uchar **)this,
               *(long *)(this + 0x10) - *(long *)this);
    *(uchar **)this = puVar9;
    *(ulong *)(this + 0x10) = *(long *)this + uVar5;
  }
  else {
    uVar6 = size(this);
    if (uVar6 < uVar5) {
      puVar9 = *(uchar **)param_1;
      lVar14 = *(long *)param_1;
      lVar12 = size(this);
      copy<unsigned_char*,unsigned_char*>(puVar9,(uchar *)(lVar14 + lVar12),*(uchar **)this);
      lVar14 = *(long *)param_1;
      lVar12 = size(this);
      puVar9 = *(uchar **)(param_1 + 8);
      puVar13 = *(uchar **)(this + 8);
      paVar3 = (allocator *)
               _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
      __uninitialized_copy_a<unsigned_char*,unsigned_char*,unsigned_char>
                ((uchar *)(lVar14 + lVar12),puVar9,puVar13,paVar3);
    }
    else {
      uVar7 = begin((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
      uVar10 = end((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1);
      uVar11 = begin(this);
      uVar7 = copy<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                        (uVar7,uVar10,uVar11);
      uVar10 = end(this);
      uVar11 = _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                         ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
      _Destroy<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,unsigned_char>
                (uVar7,uVar10,uVar11);
    }
  }
  *(ulong *)(this + 8) = *(long *)this + uVar5;
  return this;
}

