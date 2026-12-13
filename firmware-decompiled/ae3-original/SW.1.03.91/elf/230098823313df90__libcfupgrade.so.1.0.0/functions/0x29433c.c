// 功能：UpgradeExecutor：更新 BigModuleProgress。
// rea decompile_all
// name: mmi::upgrade::UpgradeExecutor::updateBigModuleProgress
// address: 0x29433c
// body: available
// range: 0x29433c-0x294607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeExecutor::updateBigModuleProgress(std::__cxx11::string const&, double) */

void __thiscall
mmi::upgrade::UpgradeExecutor::updateBigModuleProgress
          (UpgradeExecutor *this,string *param_1,double param_2)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  double local_68;
  undefined8 local_48;
  undefined1 local_40 [16];
  double local_30 [2];
  undefined1 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  cVar1 = std::__cxx11::string::empty(param_1);
  if (cVar1 != '\0') {
    return;
  }
  local_18 = std::
             unordered_map<std::__cxx11::string,mmi::upgrade::UpgradeExecutor::BigModuleAggregate,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>>>
             ::find((unordered_map<std::__cxx11::string,mmi::upgrade::UpgradeExecutor::BigModuleAggregate,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>>>
                     *)(this + 0x48),param_1);
  local_10 = std::
             unordered_map<std::__cxx11::string,mmi::upgrade::UpgradeExecutor::BigModuleAggregate,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>>>
             ::end();
  bVar2 = std::__detail::operator==
                    ((_Node_iterator_base *)&local_18,(_Node_iterator_base *)&local_10);
  if (bVar2) {
    local_30[0] = 150.0;
    local_30[1] = 0.0;
    local_20 = 0;
    uVar3 = getBigModuleDefaultUpgradeSec(this,param_1);
    local_30[0] = (double)uVar3;
    local_40 = std::
               unordered_map<std::__cxx11::string,mmi::upgrade::UpgradeExecutor::BigModuleAggregate,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>>>
               ::
               emplace<std::__cxx11::string_const&,mmi::upgrade::UpgradeExecutor::BigModuleAggregate&>
                         ((unordered_map<std::__cxx11::string,mmi::upgrade::UpgradeExecutor::BigModuleAggregate,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>>>
                           *)(this + 0x48),param_1,(BigModuleAggregate *)local_30);
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x80),
               param_1);
    local_18 = local_40._0_8_;
    uVar4 = std::__cxx11::string::c_str(param_1);
    _mmi_vlog(local_30[0],6,"UpgradeExecutor",0x1d7,"Overall lazy-add: module=%s weightSec=%.1f",
              uVar4);
  }
  cVar1 = std::__cxx11::string::empty((string *)(this + 0x98));
  if (cVar1 == '\x01') {
LAB_00294484:
    bVar2 = false;
  }
  else {
    bVar2 = std::operator!=((string *)(this + 0x98),param_1);
    if (!bVar2) goto LAB_00294484;
    bVar2 = true;
  }
  if (!bVar2) goto LAB_00294578;
  local_48 = std::
             unordered_map<std::__cxx11::string,mmi::upgrade::UpgradeExecutor::BigModuleAggregate,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>>>
             ::find((unordered_map<std::__cxx11::string,mmi::upgrade::UpgradeExecutor::BigModuleAggregate,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>>>
                     *)(this + 0x48),(string *)(this + 0x98));
  local_8 = std::
            unordered_map<std::__cxx11::string,mmi::upgrade::UpgradeExecutor::BigModuleAggregate,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>>>
            ::end();
  bVar2 = std::__detail::operator!=
                    ((_Node_iterator_base *)&local_48,(_Node_iterator_base *)&local_8);
  if (bVar2) {
    lVar5 = std::__detail::
            _Node_iterator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,false,true>
            ::operator->((_Node_iterator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,false,true>
                          *)&local_48);
    if (*(char *)(lVar5 + 0x30) == '\x01') goto LAB_002944fc;
    bVar2 = true;
  }
  else {
LAB_002944fc:
    bVar2 = false;
  }
  if (bVar2) {
    lVar5 = std::__detail::
            _Node_iterator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,false,true>
            ::operator->((_Node_iterator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,false,true>
                          *)&local_48);
    *(undefined1 *)(lVar5 + 0x30) = 1;
    lVar5 = std::__detail::
            _Node_iterator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,false,true>
            ::operator->((_Node_iterator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,false,true>
                          *)&local_48);
    *(undefined8 *)(lVar5 + 0x28) = 0x4059000000000000;
    uVar4 = std::__cxx11::string::c_str((string *)(this + 0x98));
    uVar6 = std::__cxx11::string::c_str(param_1);
    _mmi_vlog(6,"UpgradeExecutor",0x1e4,
              "Overall: previous module %s not finished but new module %s starts, mark previous as finalized (consumed weight)"
              ,uVar4,uVar6);
  }
LAB_00294578:
  std::__cxx11::string::operator=((string *)(this + 0x98),param_1);
  local_68 = param_2;
  if (param_2 < 0.0) {
    local_68 = 0.0;
  }
  if (100.0 < local_68) {
    local_68 = 100.0;
  }
  lVar5 = std::__detail::
          _Node_iterator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,false,true>
          ::operator->((_Node_iterator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,false,true>
                        *)&local_18);
  *(double *)(lVar5 + 0x28) = local_68;
  if (100.0 <= local_68) {
    lVar5 = std::__detail::
            _Node_iterator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,false,true>
            ::operator->((_Node_iterator<std::pair<std::__cxx11::string_const,mmi::upgrade::UpgradeExecutor::BigModuleAggregate>,false,true>
                          *)&local_18);
    *(undefined1 *)(lVar5 + 0x30) = 1;
  }
  return;
}

