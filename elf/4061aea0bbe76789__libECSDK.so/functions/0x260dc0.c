// 功能：OTAManager：检查 SoftwareIntegrity。
// rea decompile_all
// name: CarbitECSDK::OTAManager::checkSoftwareIntegrity
// address: 0x260dc0
// body: available
// range: 0x260dc0-0x260f33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::checkSoftwareIntegrity(CarbitECSDK::OTAManager::OTAResult const&) */

bool __thiscall CarbitECSDK::OTAManager::checkSoftwareIntegrity(OTAManager *this,OTAResult *param_1)

{
  byte *pbVar1;
  byte *__s1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  long lStack_58;
  uint local_50 [2];
  char *local_48;
  byte *local_40;
  size_t local_38;
  byte local_30 [16];
  byte *local_20;
  ulong local_18;
  byte local_10 [16];
  
  ABuffer::ABuffer((ABuffer *)local_50,0);
  local_30[0] = 0;
  local_40 = local_30;
  local_20 = local_10;
  local_38 = 0;
  local_18 = 0;
  local_10[0] = 0;
                    /* try { // try from 00260e1c to 00260e6b has its CatchHandler @ 00260f34 */
  computeFileMd5(this,(string *)(param_1 + 0x110),(string *)&local_40,&lStack_58);
  readFile(this,*(char **)(param_1 + 0x130),(ABuffer *)local_50);
  std::__cxx11::string::_M_replace((string *)&local_20,0,local_18,local_48,(ulong)local_50[0]);
  ecLog(1,1,"DEBUG","[OTAManager]checkSoftwareIntegrity: md5Value=%s, value=%s",local_40,local_20);
  pbVar1 = local_20 + local_18;
  for (pbVar4 = local_20; pbVar1 != pbVar4; pbVar4 = pbVar4 + 1) {
    iVar3 = toupper((uint)*pbVar4);
    *pbVar4 = (byte)iVar3;
  }
  pbVar1 = local_40 + local_38;
  __s1 = local_20;
  for (pbVar4 = local_40; local_20 = __s1, pbVar1 != pbVar4; pbVar4 = pbVar4 + 1) {
    iVar3 = toupper((uint)*pbVar4);
    *pbVar4 = (byte)iVar3;
    __s1 = local_20;
  }
  bVar2 = false;
  if ((local_18 != 0) && (local_18 == local_38)) {
    iVar3 = memcmp(__s1,local_40,local_18);
    bVar2 = iVar3 == 0;
  }
  if (__s1 != local_10) {
    operator_delete(__s1);
  }
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  ABuffer::~ABuffer((ABuffer *)local_50);
  return bVar2;
}

