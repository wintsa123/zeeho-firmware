// 功能：UpgradeUtils：设置 Env。
// rea decompile_all
// name: mmi::upgrade::UpgradeUtils::setEnv
// address: 0x2b2a70
// body: available
// range: 0x2b2a70-0x2b2b8b inclusive
// range: 0x2b2bd4-0x2b2bdf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeUtils::setEnv(std::__cxx11::string const&, std::__cxx11::string const&) */

bool mmi::upgrade::UpgradeUtils::setEnv(string *param_1,string *param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *__command;
  string asStack_80 [32];
  string asStack_60 [32];
  string asStack_40 [32];
  string asStack_20 [32];
  
  std::operator+("fw_setenv \"",param_1);
                    /* try { // try from 002b2ab0 to 002b2ab3 has its CatchHandler @ 002b2bac */
  std::operator+(asStack_20,"\" \"");
                    /* try { // try from 002b2ac4 to 002b2ac7 has its CatchHandler @ 002b2b9c */
  std::operator+(asStack_40,param_2);
                    /* try { // try from 002b2adc to 002b2adf has its CatchHandler @ 002b2b8c */
  std::operator+(asStack_60,"\"");
  std::__cxx11::string::~string(asStack_60);
  std::__cxx11::string::~string(asStack_40);
  std::__cxx11::string::~string(asStack_20);
  uVar2 = std::__cxx11::string::c_str(asStack_80);
                    /* try { // try from 002b2b28 to 002b2b6f has its CatchHandler @ 002b2bc0 */
  _mmi_vlog(6,"UpgradeUtils",0x56f,"executeSocUpgradeCommand: %s\n",uVar2);
  __command = (char *)std::__cxx11::string::c_str(asStack_80);
  iVar1 = system(__command);
  if (iVar1 != 0) {
    _mmi_vlog(3,"UpgradeUtils",0x572,"Failed to execute soc upgrade command");
  }
  std::__cxx11::string::~string(asStack_80);
  return iVar1 == 0;
}

