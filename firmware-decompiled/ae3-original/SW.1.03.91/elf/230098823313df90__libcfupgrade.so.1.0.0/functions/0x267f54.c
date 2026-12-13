// 功能：vector：执行赋值操作。
// rea decompile_all
// name: std::vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>::operator=
// address: 0x267f54
// body: available
// range: 0x267f54-0x2682bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x002680bc */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<mmi::upgrade::PackageBucketFileInfo,
   std::allocator<mmi::upgrade::PackageBucketFileInfo>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<mmi::upgrade::PackageBucketFileInfo,
   std::allocator<mmi::upgrade::PackageBucketFileInfo> > const&) */

vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>> *
__thiscall
std::vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
::operator=(vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
            *this,vector *param_1)

{
  char cVar1;
  bool bVar2;
  allocator *paVar3;
  allocator *paVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
  *pvVar8;
  PackageBucketFileInfo *pPVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  PackageBucketFileInfo *pPVar13;
  long lVar14;
  PackageBucketFileInfo *pPVar15;
  
  if ((vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
       *)param_1 == this) {
    return this;
  }
  cVar1 = __gnu_cxx::__alloc_traits<std::allocator<mmi::upgrade::PackageBucketFileInfo>>::
          _S_propagate_on_copy_assign();
  if (cVar1 == '\0') goto LAB_00268068;
  __gnu_cxx::__alloc_traits<std::allocator<mmi::upgrade::PackageBucketFileInfo>>::_S_always_equal();
  if (cVar1 == '\x01') {
LAB_00267fd8:
    bVar2 = false;
  }
  else {
    paVar3 = (allocator *)
             _Vector_base<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                         *)this);
    paVar4 = (allocator *)
             _Vector_base<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                         *)param_1);
    bVar2 = std::operator!=(paVar3,paVar4);
    if (!bVar2) goto LAB_00267fd8;
    bVar2 = true;
  }
  if (bVar2) {
    clear(this);
    _Vector_base<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
    ::_M_deallocate((_Vector_base<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                     *)this,*(PackageBucketFileInfo **)this,
                    (*(long *)(this + 0x10) - *(long *)this >> 4) * -0x3333333333333333);
    *(undefined8 *)this = 0;
    *(undefined8 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
  }
  paVar3 = (allocator *)
           _Vector_base<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                       *)this);
  paVar4 = (allocator *)
           _Vector_base<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                       *)param_1);
  __alloc_on_copy<std::allocator<mmi::upgrade::PackageBucketFileInfo>>(paVar3,paVar4);
LAB_00268068:
  uVar5 = size((vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                *)param_1);
  uVar6 = capacity(this);
  if (uVar6 < uVar5) {
    uVar7 = begin((vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                   *)param_1);
    pvVar8 = (vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
              *)end((vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                     *)param_1);
    pPVar9 = _M_allocate_and_copy<__gnu_cxx::__normal_iterator<mmi::upgrade::PackageBucketFileInfo_const*,std::vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>>>
                       (pvVar8,uVar5,uVar7,pvVar8);
    pPVar13 = *(PackageBucketFileInfo **)this;
    pPVar15 = *(PackageBucketFileInfo **)(this + 8);
    paVar3 = (allocator *)
             _Vector_base<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                         *)this);
    _Destroy<mmi::upgrade::PackageBucketFileInfo*,mmi::upgrade::PackageBucketFileInfo>
              (pPVar13,pPVar15,paVar3);
    _Vector_base<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
    ::_M_deallocate((_Vector_base<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                     *)this,*(PackageBucketFileInfo **)this,
                    (*(long *)(this + 0x10) - *(long *)this >> 4) * -0x3333333333333333);
    *(PackageBucketFileInfo **)this = pPVar9;
    *(ulong *)(this + 0x10) = *(long *)this + uVar5 * 0x50;
  }
  else {
    uVar6 = size(this);
    if (uVar6 < uVar5) {
      pPVar9 = *(PackageBucketFileInfo **)param_1;
      lVar14 = *(long *)param_1;
      lVar12 = size(this);
      copy<mmi::upgrade::PackageBucketFileInfo*,mmi::upgrade::PackageBucketFileInfo*>
                (pPVar9,(PackageBucketFileInfo *)(lVar14 + lVar12 * 0x50),
                 *(PackageBucketFileInfo **)this);
      lVar14 = *(long *)param_1;
      lVar12 = size(this);
      pPVar9 = *(PackageBucketFileInfo **)(param_1 + 8);
      pPVar13 = *(PackageBucketFileInfo **)(this + 8);
      paVar3 = (allocator *)
               _Vector_base<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
               ::_M_get_Tp_allocator
                         ((_Vector_base<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                           *)this);
      __uninitialized_copy_a<mmi::upgrade::PackageBucketFileInfo*,mmi::upgrade::PackageBucketFileInfo*,mmi::upgrade::PackageBucketFileInfo>
                ((PackageBucketFileInfo *)(lVar14 + lVar12 * 0x50),pPVar9,pPVar13,paVar3);
    }
    else {
      uVar7 = begin((vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                     *)param_1);
      uVar10 = end((vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                    *)param_1);
      uVar11 = begin(this);
      uVar7 = copy<__gnu_cxx::__normal_iterator<mmi::upgrade::PackageBucketFileInfo_const*,std::vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>>,__gnu_cxx::__normal_iterator<mmi::upgrade::PackageBucketFileInfo*,std::vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>>>
                        (uVar7,uVar10,uVar11);
      uVar10 = end(this);
      uVar11 = _Vector_base<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
               ::_M_get_Tp_allocator
                         ((_Vector_base<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>
                           *)this);
      _Destroy<__gnu_cxx::__normal_iterator<mmi::upgrade::PackageBucketFileInfo*,std::vector<mmi::upgrade::PackageBucketFileInfo,std::allocator<mmi::upgrade::PackageBucketFileInfo>>>,mmi::upgrade::PackageBucketFileInfo>
                (uVar7,uVar10,uVar11);
    }
  }
  *(ulong *)(this + 8) = *(long *)this + uVar5 * 0x50;
  return this;
}

