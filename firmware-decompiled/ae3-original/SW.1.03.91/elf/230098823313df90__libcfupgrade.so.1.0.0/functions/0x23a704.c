// 功能：UpgradeService：处理 RpcClientConfirmUpgrade。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::handleRpcClientConfirmUpgrade
// address: 0x23a704
// body: available
// range: 0x23a704-0x23a93f inclusive
// range: 0x23a958-0x23a963 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::handleRpcClientConfirmUpgrade() */

undefined8 __thiscall
mmi::upgrade::UpgradeService::handleRpcClientConfirmUpgrade(UpgradeService *this)

{
  char cVar1;
  string *psVar2;
  string asStack_30 [36];
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  _mmi_vlog(3,"mmi_upgrade",0x6f1,"rpc client confirm upgrade.");
  local_c = 0;
  cVar1 = (**(code **)(*(long *)this + 0x1e8))(this,&local_c);
  if (cVar1 == '\x01') {
    (**(code **)(*(long *)this + 0x68))(this,0);
    (**(code **)(*(long *)this + 0x78))(this,1);
    (**(code **)(*(long *)this + 0x1a0))(this,4);
    (**(code **)(*(long *)this + 0x228))(this,0);
    local_4 = *(int *)(this + 0x8c) * 0x3c;
    (**(code **)(*(long *)this + 0x130))(this,5,0,0,local_4);
  }
  else {
    (**(code **)(*(long *)this + 0x130))(this,0xfffffffd,0,local_c,0);
    if (*(int *)(this + 0x88) == 5) {
      local_8 = local_c;
                    /* try { // try from 0023a7c0 to 0023a7cf has its CatchHandler @ 0023a940 */
      psVar2 = (string *)
               std::
               map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
               ::at((map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                     *)&DAT_0035db80,(UpgradeFailedCode *)&local_8);
      std::__cxx11::string::string(asStack_30,psVar2);
                    /* try { // try from 0023a7e8 to 0023a873 has its CatchHandler @ 0023a944 */
      (**(code **)(*(long *)this + 0x68))(this,3);
      (**(code **)(*(long *)this + 0x78))(this,0);
      (**(code **)(*(long *)this + 0x1b0))(this,asStack_30);
      (**(code **)(*(long *)this + 0x1a0))(this,0);
      (**(code **)(*(long *)this + 0x298))(this);
      (**(code **)(*(long *)this + 0x280))(this);
      std::__cxx11::string::~string(asStack_30);
    }
  }
  return 0;
}

