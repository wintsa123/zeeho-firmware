// 功能：vector：执行赋值操作。
// rea decompile_all
// name: std::vector<FirmInfo,std::allocator<FirmInfo>>::operator=
// address: 0x24f018
// body: available
// range: 0x24f018-0x24f3af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0024f188 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<FirmInfo, std::allocator<FirmInfo> >::TEMPNAMEPLACEHOLDERVALUE(std::vector<FirmInfo,
   std::allocator<FirmInfo> > const&) */

vector<FirmInfo,std::allocator<FirmInfo>> * __thiscall
std::vector<FirmInfo,std::allocator<FirmInfo>>::operator=
          (vector<FirmInfo,std::allocator<FirmInfo>> *this,vector *param_1)

{
  char cVar1;
  bool bVar2;
  allocator *paVar3;
  allocator *paVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  vector<FirmInfo,std::allocator<FirmInfo>> *pvVar8;
  FirmInfo *pFVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  FirmInfo *pFVar13;
  long lVar14;
  FirmInfo *pFVar15;
  
  if ((vector<FirmInfo,std::allocator<FirmInfo>> *)param_1 == this) {
    return this;
  }
  cVar1 = __gnu_cxx::__alloc_traits<std::allocator<FirmInfo>>::_S_propagate_on_copy_assign();
  if (cVar1 == '\0') goto LAB_0024f134;
  __gnu_cxx::__alloc_traits<std::allocator<FirmInfo>>::_S_always_equal();
  if (cVar1 == '\x01') {
LAB_0024f09c:
    bVar2 = false;
  }
  else {
    paVar3 = (allocator *)
             _Vector_base<FirmInfo,std::allocator<FirmInfo>>::_M_get_Tp_allocator
                       ((_Vector_base<FirmInfo,std::allocator<FirmInfo>> *)this);
    paVar4 = (allocator *)
             _Vector_base<FirmInfo,std::allocator<FirmInfo>>::_M_get_Tp_allocator
                       ((_Vector_base<FirmInfo,std::allocator<FirmInfo>> *)param_1);
    bVar2 = std::operator!=(paVar3,paVar4);
    if (!bVar2) goto LAB_0024f09c;
    bVar2 = true;
  }
  if (bVar2) {
    clear(this);
    _Vector_base<FirmInfo,std::allocator<FirmInfo>>::_M_deallocate
              ((_Vector_base<FirmInfo,std::allocator<FirmInfo>> *)this,*(FirmInfo **)this,
               (*(long *)(this + 0x10) - *(long *)this >> 3) * -0x30c30c30c30c30c3);
    *(undefined8 *)this = 0;
    *(undefined8 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
  }
  paVar3 = (allocator *)
           _Vector_base<FirmInfo,std::allocator<FirmInfo>>::_M_get_Tp_allocator
                     ((_Vector_base<FirmInfo,std::allocator<FirmInfo>> *)this);
  paVar4 = (allocator *)
           _Vector_base<FirmInfo,std::allocator<FirmInfo>>::_M_get_Tp_allocator
                     ((_Vector_base<FirmInfo,std::allocator<FirmInfo>> *)param_1);
  __alloc_on_copy<std::allocator<FirmInfo>>(paVar3,paVar4);
LAB_0024f134:
  uVar5 = size((vector<FirmInfo,std::allocator<FirmInfo>> *)param_1);
  uVar6 = capacity(this);
  if (uVar6 < uVar5) {
    uVar7 = begin((vector<FirmInfo,std::allocator<FirmInfo>> *)param_1);
    pvVar8 = (vector<FirmInfo,std::allocator<FirmInfo>> *)
             end((vector<FirmInfo,std::allocator<FirmInfo>> *)param_1);
    pFVar9 = _M_allocate_and_copy<__gnu_cxx::__normal_iterator<FirmInfo_const*,std::vector<FirmInfo,std::allocator<FirmInfo>>>>
                       (pvVar8,uVar5,uVar7,pvVar8);
    pFVar13 = *(FirmInfo **)this;
    pFVar15 = *(FirmInfo **)(this + 8);
    paVar3 = (allocator *)
             _Vector_base<FirmInfo,std::allocator<FirmInfo>>::_M_get_Tp_allocator
                       ((_Vector_base<FirmInfo,std::allocator<FirmInfo>> *)this);
    _Destroy<FirmInfo*,FirmInfo>(pFVar13,pFVar15,paVar3);
    _Vector_base<FirmInfo,std::allocator<FirmInfo>>::_M_deallocate
              ((_Vector_base<FirmInfo,std::allocator<FirmInfo>> *)this,*(FirmInfo **)this,
               (*(long *)(this + 0x10) - *(long *)this >> 3) * -0x30c30c30c30c30c3);
    *(FirmInfo **)this = pFVar9;
    *(ulong *)(this + 0x10) = *(long *)this + uVar5 * 0xa8;
  }
  else {
    uVar6 = size(this);
    if (uVar6 < uVar5) {
      pFVar9 = *(FirmInfo **)param_1;
      lVar14 = *(long *)param_1;
      lVar12 = size(this);
      copy<FirmInfo*,FirmInfo*>(pFVar9,(FirmInfo *)(lVar14 + lVar12 * 0xa8),*(FirmInfo **)this);
      lVar14 = *(long *)param_1;
      lVar12 = size(this);
      pFVar9 = *(FirmInfo **)(param_1 + 8);
      pFVar13 = *(FirmInfo **)(this + 8);
      paVar3 = (allocator *)
               _Vector_base<FirmInfo,std::allocator<FirmInfo>>::_M_get_Tp_allocator
                         ((_Vector_base<FirmInfo,std::allocator<FirmInfo>> *)this);
      __uninitialized_copy_a<FirmInfo*,FirmInfo*,FirmInfo>
                ((FirmInfo *)(lVar14 + lVar12 * 0xa8),pFVar9,pFVar13,paVar3);
    }
    else {
      uVar7 = begin((vector<FirmInfo,std::allocator<FirmInfo>> *)param_1);
      uVar10 = end((vector<FirmInfo,std::allocator<FirmInfo>> *)param_1);
      uVar11 = begin(this);
      uVar7 = copy<__gnu_cxx::__normal_iterator<FirmInfo_const*,std::vector<FirmInfo,std::allocator<FirmInfo>>>,__gnu_cxx::__normal_iterator<FirmInfo*,std::vector<FirmInfo,std::allocator<FirmInfo>>>>
                        (uVar7,uVar10,uVar11);
      uVar10 = end(this);
      uVar11 = _Vector_base<FirmInfo,std::allocator<FirmInfo>>::_M_get_Tp_allocator
                         ((_Vector_base<FirmInfo,std::allocator<FirmInfo>> *)this);
      _Destroy<__gnu_cxx::__normal_iterator<FirmInfo*,std::vector<FirmInfo,std::allocator<FirmInfo>>>,FirmInfo>
                (uVar7,uVar10,uVar11);
    }
  }
  *(ulong *)(this + 8) = *(long *)this + uVar5 * 0xa8;
  return this;
}

