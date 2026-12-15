// 功能：vector：预留存储容量。
// rea decompile_all
// name: std::vector<std::vector<S19Segment,std::allocator<S19Segment>>,std::allocator<std::vector<S19Segment,std::allocator<S19Segment>>>>::reserve
// address: 0x2c934c
// body: available
// range: 0x2c934c-0x2c94cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x002c93ec */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<std::vector<S19Segment, std::allocator<S19Segment> >,
   std::allocator<std::vector<S19Segment, std::allocator<S19Segment> > > >::reserve(unsigned long)
    */

void __thiscall
std::
vector<std::vector<S19Segment,std::allocator<S19Segment>>,std::allocator<std::vector<S19Segment,std::allocator<S19Segment>>>>
::reserve(vector<std::vector<S19Segment,std::allocator<S19Segment>>,std::allocator<std::vector<S19Segment,std::allocator<S19Segment>>>>
          *this,ulong param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  vector<std::vector<S19Segment,std::allocator<S19Segment>>,std::allocator<std::vector<S19Segment,std::allocator<S19Segment>>>>
  *pvVar4;
  vector *pvVar5;
  allocator *paVar6;
  vector *pvVar7;
  vector *pvVar8;
  
  uVar1 = max_size(this);
  if (uVar1 < param_1) {
    std::__throw_length_error("vector::reserve");
  }
  uVar1 = capacity(this);
  if (uVar1 < param_1) {
    lVar2 = size(this);
    uVar3 = __make_move_if_noexcept_iterator<std::vector<S19Segment,std::allocator<S19Segment>>,std::move_iterator<std::vector<S19Segment,std::allocator<S19Segment>>*>>
                      (*(vector **)this);
    pvVar4 = (vector<std::vector<S19Segment,std::allocator<S19Segment>>,std::allocator<std::vector<S19Segment,std::allocator<S19Segment>>>>
              *)__make_move_if_noexcept_iterator<std::vector<S19Segment,std::allocator<S19Segment>>,std::move_iterator<std::vector<S19Segment,std::allocator<S19Segment>>*>>
                          (*(vector **)(this + 8));
    pvVar5 = _M_allocate_and_copy<std::move_iterator<std::vector<S19Segment,std::allocator<S19Segment>>*>>
                       (pvVar4,param_1,uVar3,pvVar4);
    pvVar7 = *(vector **)this;
    pvVar8 = *(vector **)(this + 8);
    paVar6 = (allocator *)
             _Vector_base<std::vector<S19Segment,std::allocator<S19Segment>>,std::allocator<std::vector<S19Segment,std::allocator<S19Segment>>>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<std::vector<S19Segment,std::allocator<S19Segment>>,std::allocator<std::vector<S19Segment,std::allocator<S19Segment>>>>
                         *)this);
    _Destroy<std::vector<S19Segment,std::allocator<S19Segment>>*,std::vector<S19Segment,std::allocator<S19Segment>>>
              (pvVar7,pvVar8,paVar6);
    _Vector_base<std::vector<S19Segment,std::allocator<S19Segment>>,std::allocator<std::vector<S19Segment,std::allocator<S19Segment>>>>
    ::_M_deallocate((_Vector_base<std::vector<S19Segment,std::allocator<S19Segment>>,std::allocator<std::vector<S19Segment,std::allocator<S19Segment>>>>
                     *)this,*(vector **)this,
                    (*(long *)(this + 0x10) - *(long *)this >> 3) * -0x5555555555555555);
    *(vector **)this = pvVar5;
    *(vector **)(this + 8) = pvVar5 + lVar2 * 0x18;
    *(ulong *)(this + 0x10) = *(long *)this + param_1 * 0x18;
  }
  return;
}

