// 功能：功能未能确认；可见对 Json::Value::Value、Value 的调用。
// rea decompile_all
// name: FUN_002627dc
// address: 0x2627dc
// body: available
// range: 0x2627dc-0x2627df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002627dc(OTAManager *param_1,long param_2)

{
  Value *pVVar1;
  undefined8 *puVar2;
  undefined1 *apuStack_170 [2];
  undefined1 auStack_160 [16];
  undefined1 *apuStack_150 [2];
  undefined1 auStack_140 [16];
  char *pcStack_130;
  char acStack_120 [16];
  undefined1 *apuStack_110 [2];
  undefined1 auStack_100 [16];
  undefined8 *puStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 *apuStack_d0 [2];
  undefined1 auStack_c0 [16];
  undefined1 *apuStack_b0 [2];
  undefined1 auStack_a0 [16];
  Value aVStack_90 [40];
  Value aVStack_68 [104];
  
  Json::Value::Value(aVStack_90,0);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_90,"sid");
  Json::Value::Value(aVStack_68,(string *)(param_2 + 0x18));
  Json::Value::operator=(pVVar1,aVStack_68);
  Json::Value::~Value(aVStack_68);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_90,"vc");
  Json::Value::Value(aVStack_68,*(uint *)(param_2 + 0x60));
  Json::Value::operator=(pVVar1,aVStack_68);
  Json::Value::~Value(aVStack_68);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_90,"vcDesc");
  Json::Value::Value(aVStack_68,(string *)(param_2 + 0x68));
  Json::Value::operator=(pVVar1,aVStack_68);
  Json::Value::~Value(aVStack_68);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_90,"vcDetail");
  Json::Value::Value(aVStack_68,(string *)(param_2 + 0xa8));
  Json::Value::operator=(pVVar1,aVStack_68);
  Json::Value::~Value(aVStack_68);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_90,"vcTitle");
  Json::Value::Value(aVStack_68,(string *)(param_2 + 0x88));
  Json::Value::operator=(pVVar1,aVStack_68);
  Json::Value::~Value(aVStack_68);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_90,"md5Path");
  Json::Value::Value(aVStack_68,(string *)(param_2 + 0x130));
  Json::Value::operator=(pVVar1,aVStack_68);
  Json::Value::~Value(aVStack_68);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_90,"packagePath");
  Json::Value::Value(aVStack_68,(string *)(param_2 + 0x110));
  Json::Value::operator=(pVVar1,aVStack_68);
  Json::Value::~Value(aVStack_68);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_90,"iconPath");
  Json::Value::Value(aVStack_68,(string *)(param_2 + 0x150));
  Json::Value::operator=(pVVar1,aVStack_68);
  Json::Value::~Value(aVStack_68);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_90,"name");
  Json::Value::Value(aVStack_68,(string *)(param_2 + 0x38));
  Json::Value::operator=(pVVar1,aVStack_68);
  Json::Value::~Value(aVStack_68);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_90,"size");
  Json::Value::Value(aVStack_68,*(ulong *)(param_2 + 0x58));
  Json::Value::operator=(pVVar1,aVStack_68);
  Json::Value::~Value(aVStack_68);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_90,"createTime");
  Json::Value::Value(aVStack_68,(string *)(param_2 + 200));
  Json::Value::operator=(pVVar1,aVStack_68);
  Json::Value::~Value(aVStack_68);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_90,"modifyTime");
  Json::Value::Value(aVStack_68,(string *)(param_2 + 0xe8));
  Json::Value::operator=(pVVar1,aVStack_68);
  Json::Value::~Value(aVStack_68);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_90,"isFullDist");
  Json::Value::Value(aVStack_68,(uint)*(byte *)(param_2 + 0x108));
  Json::Value::operator=(pVVar1,aVStack_68);
  Json::Value::~Value(aVStack_68);
  Json::Value::toStyledString_abi_cxx11_(aVStack_90);
  apuStack_150[0] = auStack_140;
  FUN_0025f3f8((string *)apuStack_150,&DAT_003ec588,&DAT_003ec589);
  snprintf((char *)aVStack_68,100,"%d",(ulong)*(uint *)(param_2 + 0x60));
  std::operator+((string *)(param_1 + 0x20),(string *)apuStack_150);
  puVar2 = (undefined8 *)
           std::__cxx11::string::_M_append
                     ((string *)apuStack_110,*(char **)(param_2 + 0x18),*(ulong *)(param_2 + 0x20));
  puStack_f0 = &uStack_e0;
  if ((undefined8 *)*puVar2 == puVar2 + 2) {
    uStack_e0 = puVar2[2];
    uStack_d8 = puVar2[3];
  }
  else {
    uStack_e0 = puVar2[2];
    puStack_f0 = (undefined8 *)*puVar2;
  }
  uStack_e8 = puVar2[1];
  *puVar2 = puVar2 + 2;
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  std::operator+((string *)&puStack_f0,".");
  std::operator+((string *)apuStack_d0,(char *)aVStack_68);
  std::operator+((string *)apuStack_b0,".msg");
  if (apuStack_b0[0] != auStack_a0) {
    operator_delete(apuStack_b0[0]);
  }
  if (apuStack_d0[0] != auStack_c0) {
    operator_delete(apuStack_d0[0]);
  }
  if (puStack_f0 != &uStack_e0) {
    operator_delete(puStack_f0);
  }
  if (apuStack_110[0] != auStack_100) {
    operator_delete(apuStack_110[0]);
  }
  CarbitECSDK::OTAManager::writeFile(param_1,pcStack_130,(string *)apuStack_170);
  if (pcStack_130 != acStack_120) {
    operator_delete(pcStack_130);
  }
  if (apuStack_150[0] != auStack_140) {
    operator_delete(apuStack_150[0]);
  }
  if (apuStack_170[0] != auStack_160) {
    operator_delete(apuStack_170[0]);
  }
  Json::Value::~Value(aVStack_90);
  return;
}

