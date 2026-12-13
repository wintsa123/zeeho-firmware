// 功能：功能未能确认；可见对 end 的调用。
// rea decompile_all
// name: std::vector<std::weak_ptr<mmi::net::INetObserver>,std::allocator<std::weak_ptr<mmi::net::INetObserver>>>::_M_erase
// address: 0x177f30
// body: available
// range: 0x177f30-0x177fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf40dca95d000c52caefe623a8e568cb2eb359ae5a1692490a60a26e72e371e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/7ed9c9c3c306a62a31dc256cd8deab89cfe8be8312420f213471ca7942567bab/program-3d0063b9-a68d-43e1-8b3b-8358a15903f2.gzf (SHA-256 99e2a0a0a55da9f5d4061f354e6b936720f185f91f9f52ab15646eadb2e9f368); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<std::weak_ptr<mmi::net::INetObserver>,
   std::allocator<std::weak_ptr<mmi::net::INetObserver> >
   >::_M_erase(__gnu_cxx::__normal_iterator<std::weak_ptr<mmi::net::INetObserver>*,
   std::vector<std::weak_ptr<mmi::net::INetObserver>,
   std::allocator<std::weak_ptr<mmi::net::INetObserver> > > >) */

undefined8 __thiscall
std::
vector<std::weak_ptr<mmi::net::INetObserver>,std::allocator<std::weak_ptr<mmi::net::INetObserver>>>
::_M_erase(vector<std::weak_ptr<mmi::net::INetObserver>,std::allocator<std::weak_ptr<mmi::net::INetObserver>>>
           *this,undefined8 param_2)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_20;
  vector<std::weak_ptr<mmi::net::INetObserver>,std::allocator<std::weak_ptr<mmi::net::INetObserver>>>
  *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_20 = param_2;
  local_18 = this;
  local_10 = __gnu_cxx::
             __normal_iterator<std::weak_ptr<mmi::net::INetObserver>*,std::vector<std::weak_ptr<mmi::net::INetObserver>,std::allocator<std::weak_ptr<mmi::net::INetObserver>>>>
             ::operator+((__normal_iterator<std::weak_ptr<mmi::net::INetObserver>*,std::vector<std::weak_ptr<mmi::net::INetObserver>,std::allocator<std::weak_ptr<mmi::net::INetObserver>>>>
                          *)&local_20,1);
  local_8 = end(local_18);
  bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_10,(__normal_iterator *)&local_8);
  if (bVar1) {
    uVar2 = __gnu_cxx::
            __normal_iterator<std::weak_ptr<mmi::net::INetObserver>*,std::vector<std::weak_ptr<mmi::net::INetObserver>,std::allocator<std::weak_ptr<mmi::net::INetObserver>>>>
            ::operator+((__normal_iterator<std::weak_ptr<mmi::net::INetObserver>*,std::vector<std::weak_ptr<mmi::net::INetObserver>,std::allocator<std::weak_ptr<mmi::net::INetObserver>>>>
                         *)&local_20,1);
    uVar3 = end(local_18);
    move<__gnu_cxx::__normal_iterator<std::weak_ptr<mmi::net::INetObserver>*,std::vector<std::weak_ptr<mmi::net::INetObserver>,std::allocator<std::weak_ptr<mmi::net::INetObserver>>>>,__gnu_cxx::__normal_iterator<std::weak_ptr<mmi::net::INetObserver>*,std::vector<std::weak_ptr<mmi::net::INetObserver>,std::allocator<std::weak_ptr<mmi::net::INetObserver>>>>>
              (uVar2,uVar3,local_20);
  }
  *(long *)(local_18 + 8) = *(long *)(local_18 + 8) + -0x10;
  allocator_traits<std::allocator<std::weak_ptr<mmi::net::INetObserver>>>::
  destroy<std::weak_ptr<mmi::net::INetObserver>>((allocator *)local_18,*(weak_ptr **)(local_18 + 8))
  ;
  return local_20;
}

