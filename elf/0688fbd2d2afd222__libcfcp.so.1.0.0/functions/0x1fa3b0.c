// 功能：vector：执行赋值操作。
// rea decompile_all
// name: std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::operator=
// address: 0x1fa3b0
// body: available
// range: 0x1fa3b0-0x1fa6bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x001fa508 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<cfcp_adv_channel_t, std::allocator<cfcp_adv_channel_t>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<cfcp_adv_channel_t, std::allocator<cfcp_adv_channel_t> >
   const&) */

vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> * __thiscall
std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::operator=
          (vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *this,vector *param_1)

{
  char cVar1;
  bool bVar2;
  allocator *paVar3;
  allocator *paVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *pvVar8;
  cfcp_adv_channel_t *pcVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  cfcp_adv_channel_t *pcVar13;
  long lVar14;
  cfcp_adv_channel_t *pcVar15;
  
  if (param_1 == (vector *)this) {
    return this;
  }
  cVar1 = __gnu_cxx::__alloc_traits<std::allocator<cfcp_adv_channel_t>>::_S_propagate_on_copy_assign
                    ();
  if (cVar1 == '\0') goto LAB_001fa4b4;
  __gnu_cxx::__alloc_traits<std::allocator<cfcp_adv_channel_t>>::_S_always_equal();
  if (cVar1 == '\x01') {
LAB_001fa434:
    bVar2 = false;
  }
  else {
    paVar3 = (allocator *)
             _Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::
             _M_get_Tp_allocator((_Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>
                                  *)this);
    paVar4 = (allocator *)
             _Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::
             _M_get_Tp_allocator((_Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>
                                  *)param_1);
    bVar2 = std::operator!=(paVar3,paVar4);
    if (!bVar2) goto LAB_001fa434;
    bVar2 = true;
  }
  if (bVar2) {
    clear(this);
    _Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::_M_deallocate
              ((_Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)this,
               *(cfcp_adv_channel_t **)this,*(long *)(this + 0x10) - *(long *)this >> 2);
    *(undefined8 *)this = 0;
    *(undefined8 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
  }
  paVar3 = (allocator *)
           _Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::_M_get_Tp_allocator
                     ((_Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)this);
  paVar4 = (allocator *)
           _Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::_M_get_Tp_allocator
                     ((_Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)param_1
                     );
  __alloc_on_copy<std::allocator<cfcp_adv_channel_t>>(paVar3,paVar4);
LAB_001fa4b4:
  uVar5 = size((vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)param_1);
  uVar6 = capacity(this);
  if (uVar6 < uVar5) {
    uVar7 = begin((vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)param_1);
    pvVar8 = (vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)
             end((vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)param_1);
    pcVar9 = _M_allocate_and_copy<__gnu_cxx::__normal_iterator<cfcp_adv_channel_t_const*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>>
                       (pvVar8,uVar5,uVar7,pvVar8);
    pcVar13 = *(cfcp_adv_channel_t **)this;
    pcVar15 = *(cfcp_adv_channel_t **)(this + 8);
    paVar3 = (allocator *)
             _Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::
             _M_get_Tp_allocator((_Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>
                                  *)this);
    _Destroy<cfcp_adv_channel_t*,cfcp_adv_channel_t>(pcVar13,pcVar15,paVar3);
    _Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::_M_deallocate
              ((_Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)this,
               *(cfcp_adv_channel_t **)this,*(long *)(this + 0x10) - *(long *)this >> 2);
    *(cfcp_adv_channel_t **)this = pcVar9;
    *(ulong *)(this + 0x10) = *(long *)this + uVar5 * 4;
  }
  else {
    uVar6 = size(this);
    if (uVar6 < uVar5) {
      pcVar9 = *(cfcp_adv_channel_t **)param_1;
      lVar14 = *(long *)param_1;
      lVar12 = size(this);
      copy<cfcp_adv_channel_t*,cfcp_adv_channel_t*>
                (pcVar9,(cfcp_adv_channel_t *)(lVar14 + lVar12 * 4),*(cfcp_adv_channel_t **)this);
      lVar14 = *(long *)param_1;
      lVar12 = size(this);
      pcVar9 = *(cfcp_adv_channel_t **)(param_1 + 8);
      pcVar13 = *(cfcp_adv_channel_t **)(this + 8);
      paVar3 = (allocator *)
               _Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::
               _M_get_Tp_allocator((_Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>
                                    *)this);
      __uninitialized_copy_a<cfcp_adv_channel_t*,cfcp_adv_channel_t*,cfcp_adv_channel_t>
                ((cfcp_adv_channel_t *)(lVar14 + lVar12 * 4),pcVar9,pcVar13,paVar3);
    }
    else {
      uVar7 = begin((vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)param_1);
      uVar10 = end((vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)param_1);
      uVar11 = begin(this);
      uVar7 = copy<__gnu_cxx::__normal_iterator<cfcp_adv_channel_t_const*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>,__gnu_cxx::__normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>>
                        (uVar7,uVar10,uVar11);
      uVar10 = end(this);
      uVar11 = _Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::
               _M_get_Tp_allocator((_Vector_base<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>
                                    *)this);
      _Destroy<__gnu_cxx::__normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>,cfcp_adv_channel_t>
                (uVar7,uVar10,uVar11);
    }
  }
  *(ulong *)(this + 8) = *(long *)this + uVar5 * 4;
  return this;
}

