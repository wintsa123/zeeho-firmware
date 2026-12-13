// 功能：vector：执行赋值操作。
// rea decompile_all
// name: std::vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>::operator=
// address: 0x210b04
// body: available
// range: 0x210b04-0x210e13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00210c5c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,
   std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener> >
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,
   std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener> > > const&) */

vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
* __thiscall
std::
vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
::operator=(vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
            *this,vector *param_1)

{
  char cVar1;
  bool bVar2;
  allocator *paVar3;
  allocator *paVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
  *pvVar8;
  weak_ptr *pwVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  weak_ptr *pwVar13;
  long lVar14;
  weak_ptr *pwVar15;
  
  if (param_1 == (vector *)this) {
    return this;
  }
  cVar1 = __gnu_cxx::
          __alloc_traits<std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>::
          _S_propagate_on_copy_assign();
  if (cVar1 == '\0') goto LAB_00210c08;
  __gnu_cxx::__alloc_traits<std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>::
  _S_always_equal();
  if (cVar1 == '\x01') {
LAB_00210b88:
    bVar2 = false;
  }
  else {
    paVar3 = (allocator *)
             _Vector_base<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
                         *)this);
    paVar4 = (allocator *)
             _Vector_base<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
                         *)param_1);
    bVar2 = std::operator!=(paVar3,paVar4);
    if (!bVar2) goto LAB_00210b88;
    bVar2 = true;
  }
  if (bVar2) {
    clear(this);
    _Vector_base<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
    ::_M_deallocate((_Vector_base<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
                     *)this,*(weak_ptr **)this,*(long *)(this + 0x10) - *(long *)this >> 4);
    *(undefined8 *)this = 0;
    *(undefined8 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
  }
  paVar3 = (allocator *)
           _Vector_base<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
                       *)this);
  paVar4 = (allocator *)
           _Vector_base<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
                       *)param_1);
  __alloc_on_copy<std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
            (paVar3,paVar4);
LAB_00210c08:
  uVar5 = size((vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
                *)param_1);
  uVar6 = capacity(this);
  if (uVar6 < uVar5) {
    uVar7 = begin((vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
                   *)param_1);
    pvVar8 = (vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
              *)end((vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
                     *)param_1);
    pwVar9 = _M_allocate_and_copy<__gnu_cxx::__normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>const*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>>>
                       (pvVar8,uVar5,uVar7,pvVar8);
    pwVar13 = *(weak_ptr **)this;
    pwVar15 = *(weak_ptr **)(this + 8);
    paVar3 = (allocator *)
             _Vector_base<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
                         *)this);
    _Destroy<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>*,std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>
              (pwVar13,pwVar15,paVar3);
    _Vector_base<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
    ::_M_deallocate((_Vector_base<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
                     *)this,*(weak_ptr **)this,*(long *)(this + 0x10) - *(long *)this >> 4);
    *(weak_ptr **)this = pwVar9;
    *(ulong *)(this + 0x10) = *(long *)this + uVar5 * 0x10;
  }
  else {
    uVar6 = size(this);
    if (uVar6 < uVar5) {
      pwVar9 = *(weak_ptr **)param_1;
      lVar14 = *(long *)param_1;
      lVar12 = size(this);
      copy<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>*,std::weak_ptr<mmi::utils::ICFRpcClientEventListener>*>
                (pwVar9,(weak_ptr *)(lVar14 + lVar12 * 0x10),*(weak_ptr **)this);
      lVar14 = *(long *)param_1;
      lVar12 = size(this);
      pwVar9 = *(weak_ptr **)(param_1 + 8);
      pwVar13 = *(weak_ptr **)(this + 8);
      paVar3 = (allocator *)
               _Vector_base<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
               ::_M_get_Tp_allocator
                         ((_Vector_base<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
                           *)this);
      __uninitialized_copy_a<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>*,std::weak_ptr<mmi::utils::ICFRpcClientEventListener>*,std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>
                ((weak_ptr *)(lVar14 + lVar12 * 0x10),pwVar9,pwVar13,paVar3);
    }
    else {
      uVar7 = begin((vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
                     *)param_1);
      uVar10 = end((vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
                    *)param_1);
      uVar11 = begin(this);
      uVar7 = copy<__gnu_cxx::__normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>const*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>>,__gnu_cxx::__normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>>>
                        (uVar7,uVar10,uVar11);
      uVar10 = end(this);
      uVar11 = _Vector_base<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
               ::_M_get_Tp_allocator
                         ((_Vector_base<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
                           *)this);
      _Destroy<__gnu_cxx::__normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>>,std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>
                (uVar7,uVar10,uVar11);
    }
  }
  *(ulong *)(this + 8) = *(long *)this + uVar5 * 0x10;
  return this;
}

