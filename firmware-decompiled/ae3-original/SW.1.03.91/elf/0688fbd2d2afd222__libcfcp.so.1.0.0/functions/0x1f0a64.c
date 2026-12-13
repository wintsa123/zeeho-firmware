// 功能：new_allocator：在指定位置构造对象。
// rea decompile_all
// name: __gnu_cxx::new_allocator<mmi::utils::Message>::construct<mmi::utils::Message,int,std::shared_ptr<mmi::utils::Handler>&>
// address: 0x1f0a64
// body: available
// range: 0x1f0a64-0x1f0adb inclusive
// range: 0x1f0b00-0x1f0b0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void __gnu_cxx::new_allocator<mmi::utils::Message>::construct<mmi::utils::Message, int,
   std::shared_ptr<mmi::utils::Handler>&>(mmi::utils::Message*, int&&,
   std::shared_ptr<mmi::utils::Handler>&) */

void __thiscall
__gnu_cxx::new_allocator<mmi::utils::Message>::
construct<mmi::utils::Message,int,std::shared_ptr<mmi::utils::Handler>&>
          (new_allocator<mmi::utils::Message> *this,Message *param_1,int *param_2,
          shared_ptr *param_3)

{
  int iVar1;
  int *piVar2;
  shared_ptr *psVar3;
  Message *pMVar4;
  shared_ptr<mmi::utils::Handler> asStack_10 [16];
  
  piVar2 = std::forward<int>((type *)param_2);
  iVar1 = *piVar2;
  psVar3 = std::forward<std::shared_ptr<mmi::utils::Handler>&>((type *)param_3);
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_10,psVar3);
  pMVar4 = operator_new(0xf0,param_1);
                    /* try { // try from 001f0acc to 001f0acf has its CatchHandler @ 001f0adc */
  mmi::utils::Message::Message(pMVar4,iVar1,asStack_10);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_10);
  return;
}

