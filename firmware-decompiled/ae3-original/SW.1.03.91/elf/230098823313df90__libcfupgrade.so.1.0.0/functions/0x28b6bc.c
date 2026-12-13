// 功能：UpgradeService：通知 SocUpgradeStatusToCloud。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::notifySocUpgradeStatusToCloud
// address: 0x28b6bc
// body: available
// range: 0x28b6bc-0x28b8bb inclusive
// range: 0x28b96c-0x28b97b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::notifySocUpgradeStatusToCloud(UpgradeStatus, UpgradeFailedCode) */

void __thiscall
mmi::upgrade::UpgradeService::notifySocUpgradeStatusToCloud
          (UpgradeService *this,int param_2,uint param_3)

{
  uint uVar1;
  string *psVar2;
  Value *pVVar3;
  code *pcVar4;
  int iVar5;
  uint local_170;
  int local_16c;
  UpgradeService *local_168;
  StreamWriterBuilder aSStack_160 [48];
  Value aVStack_130 [40];
  string asStack_108 [32];
  string asStack_e8 [32];
  allocator aaStack_c8 [8];
  allocator aaStack_c0 [8];
  Value aVStack_b8 [40];
  string asStack_90 [32];
  string asStack_70 [32];
  allocator aaStack_50 [8];
  string asStack_48 [32];
  string asStack_28 [35];
  char local_5;
  uint local_4;
  
  if (param_2 == 0) {
    local_4 = 4;
    local_5 = 'd';
  }
  else {
    local_4 = 3;
    local_5 = -1;
  }
  local_170 = param_3;
  local_16c = param_2;
  local_168 = this;
  std::allocator<char>::allocator();
                    /* try { // try from 0028b72c to 0028b72f has its CatchHandler @ 0028b8bc */
  std::__cxx11::string::string(asStack_e8,"DASH",aaStack_c8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c8);
  std::allocator<char>::allocator();
                    /* try { // try from 0028b750 to 0028b753 has its CatchHandler @ 0028b8d0 */
  std::__cxx11::string::string(asStack_108,"",aaStack_c0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c0);
                    /* try { // try from 0028b764 to 0028b767 has its CatchHandler @ 0028b950 */
  Json::Value::Value(aVStack_130,0);
                    /* try { // try from 0028b76c to 0028b76f has its CatchHandler @ 0028b940 */
  Json::StreamWriterBuilder::StreamWriterBuilder(aSStack_160);
                    /* try { // try from 0028b77c to 0028b78b has its CatchHandler @ 0028b930 */
  psVar2 = (string *)
           std::
           map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
           ::at((map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                 *)&DAT_0035dc78,(UpgradeFailedCode *)&local_170);
  Json::Value::Value(aVStack_b8,psVar2);
                    /* try { // try from 0028b798 to 0028b7af has its CatchHandler @ 0028b8e0 */
  pVVar3 = (Value *)Json::Value::operator[]((char *)aVStack_130);
  Json::Value::operator=(pVVar3,aVStack_b8);
  Json::Value::~Value(aVStack_b8);
                    /* try { // try from 0028b7c8 to 0028b7cb has its CatchHandler @ 0028b930 */
  Json::writeString_abi_cxx11_((Factory *)aSStack_160,aVStack_130);
  std::__cxx11::string::operator=(asStack_108,asStack_90);
  std::__cxx11::string::~string(asStack_90);
  pcVar4 = *(code **)(*(long *)local_168 + 0x118);
  uVar1 = local_4 & 0xff;
  iVar5 = (int)local_5;
  std::allocator<char>::allocator();
                    /* try { // try from 0028b814 to 0028b817 has its CatchHandler @ 0028b920 */
  std::__cxx11::string::string(asStack_70,"",aaStack_50);
                    /* try { // try from 0028b820 to 0028b823 has its CatchHandler @ 0028b910 */
  std::__cxx11::string::string(asStack_28,asStack_e8);
                    /* try { // try from 0028b838 to 0028b83b has its CatchHandler @ 0028b900 */
  getSingleTaskId(asStack_48,local_168,asStack_28);
                    /* try { // try from 0028b874 to 0028b877 has its CatchHandler @ 0028b8f0 */
  (*pcVar4)(local_168,uVar1,iVar5,asStack_e8,asStack_70,asStack_48,local_170 & 0xffff,asStack_108);
  std::__cxx11::string::~string(asStack_48);
  std::__cxx11::string::~string(asStack_28);
  std::__cxx11::string::~string(asStack_70);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
  Json::StreamWriterBuilder::~StreamWriterBuilder(aSStack_160);
  Json::Value::~Value(aVStack_130);
  std::__cxx11::string::~string(asStack_108);
  std::__cxx11::string::~string(asStack_e8);
  return;
}

