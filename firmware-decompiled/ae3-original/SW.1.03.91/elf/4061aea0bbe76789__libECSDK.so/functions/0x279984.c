// 功能：功能未能确认；可见对 Json::FastWriter::FastWriter、Json::Value::Value 的调用。
// rea decompile_all
// name: FUN_00279984
// address: 0x279984
// body: available
// range: 0x279984-0x279987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00279984(WifiManager *param_1,int param_2,bool param_3)

{
  char cVar1;
  undefined1 uVar2;
  Value *pVVar3;
  undefined4 uStack_90;
  uint uStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  Value aVStack_80 [40];
  undefined1 *puStack_58;
  ulong uStack_50;
  undefined1 auStack_48 [24];
  undefined **ppuStack_30;
  undefined1 *puStack_28;
  undefined1 auStack_18 [24];
  
  Json::FastWriter::FastWriter((FastWriter *)&ppuStack_30);
  Json::Value::Value(aVStack_80,0);
  pVVar3 = (Value *)Json::Value::operator[](aVStack_80,"status");
  Json::Value::Value((Value *)&puStack_58,param_3);
  Json::Value::operator=(pVVar3,(Value *)&puStack_58);
  Json::Value::~Value((Value *)&puStack_58);
  Json::FastWriter::write_abi_cxx11_((Value *)&ppuStack_30);
  uStack_8c = (int)uStack_50 + 0x10;
  uStack_90 = 0x70000011;
  uStack_88 = uStack_8c ^ 0x70000011;
  uStack_84 = 0;
  cVar1 = CarbitECSDK::WifiManager::writeFdExactly(param_1,param_2,&uStack_90,0x10);
  uVar2 = 0;
  if (cVar1 != '\0') {
    uVar2 = CarbitECSDK::WifiManager::writeFdExactly(param_1,param_2,puStack_58,uStack_50);
  }
  if (puStack_58 != auStack_48) {
    operator_delete(puStack_58);
  }
  Json::Value::~Value(aVStack_80);
  ppuStack_30 = &PTR__FastWriter_004ae4c8;
  if (puStack_28 != auStack_18) {
    operator_delete(puStack_28);
  }
  Json::Writer::~Writer((Writer *)&ppuStack_30);
  return uVar2;
}

