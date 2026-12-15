// 功能：功能未能确认；可见对 UpgradeDetailInfo::UpgradeDetailInfo、UpgradeDetailInfo 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::fillUpgradeDetailNotify
// address: 0x239f4c
// body: available
// range: 0x239f4c-0x23a06b inclusive
// range: 0x23a090-0x23a09b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::fillUpgradeDetailNotify() */

void __thiscall mmi::upgrade::UpgradeService::fillUpgradeDetailNotify(UpgradeService *this)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_68 [16];
  shared_ptr<mmi::utils::Handler> asStack_58 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  char local_1;
  
  local_1 = (**(code **)(*(long *)this + 0x268))(this);
  if (local_1 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    uStack_10 = 0;
    UpgradeDetailInfo::UpgradeDetailInfo((UpgradeDetailInfo *)&local_48);
    UpgradeDetailInfo::operator=((UpgradeDetailInfo *)(this + 0x490),(UpgradeDetailInfo *)&local_48)
    ;
    UpgradeDetailInfo::~UpgradeDetailInfo((UpgradeDetailInfo *)&local_48);
    *(undefined4 *)(this + 0x484) = 0;
    *(undefined4 *)(this + 0x488) = 1;
    *(undefined4 *)(this + 0x48c) = 0;
  }
  else {
    *(undefined4 *)(this + 0x488) = 2;
    *(undefined4 *)(this + 0x48c) = 0;
    UpgradeDetailInfo::operator=
              ((UpgradeDetailInfo *)(this + 0x490),(UpgradeDetailInfo *)(this + 0x738));
    std::make_shared<mmi::utils::Message>();
    uVar1 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_68);
                    /* try { // try from 00239fc8 to 00239fcb has its CatchHandler @ 0023a07c */
    mmi::utils::Message::setWhat(uVar1);
    uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_68);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_58,this + 0x290);
                    /* try { // try from 00239ff4 to 00239ff7 has its CatchHandler @ 0023a06c */
    mmi::utils::Message::setTarget(uVar2,asStack_58);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_58);
    lVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_68);
                    /* try { // try from 0023a00c to 0023a00f has its CatchHandler @ 0023a07c */
    mmi::utils::Message::post(lVar3);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_68)
    ;
  }
  return;
}

