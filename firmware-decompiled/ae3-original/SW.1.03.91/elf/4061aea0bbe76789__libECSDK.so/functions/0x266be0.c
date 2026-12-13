// 功能：OTAManager：创建 CheckUpdateRequest。
// rea decompile_all
// name: CarbitECSDK::OTAManager::createCheckUpdateRequest
// address: 0x266be0
// body: available
// range: 0x266be0-0x266e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::createCheckUpdateRequest(std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >&, std::__cxx11::string const&) */

void __thiscall
CarbitECSDK::OTAManager::createCheckUpdateRequest(OTAManager *this,vector *param_1,string *param_2)

{
  long *plVar1;
  Value *pVVar2;
  long *plVar3;
  OTAManager *pOVar4;
  OTAManager *pOVar5;
  Value aVStack_78 [40];
  Value aVStack_50 [40];
  undefined1 *local_28;
  long local_20;
  undefined1 local_18;
  undefined7 uStack_17;
  long lStack_10;
  
  Json::Value::Value(aVStack_78,0);
                    /* try { // try from 00266c20 to 00266c23 has its CatchHandler @ 00266e20 */
  Json::Value::Value(aVStack_50,0);
  pOVar5 = this + 0x60;
  pOVar4 = *(OTAManager **)pOVar5;
  if (pOVar4 != pOVar5) {
    do {
                    /* try { // try from 00266cb8 to 00266cdf has its CatchHandler @ 00266e94 */
      Json::Value::clear(aVStack_50);
      Json::Value::clear(aVStack_78);
      pVVar2 = (Value *)Json::Value::operator[](aVStack_78,"softwareId");
      Json::Value::Value((Value *)&local_28,(string *)(pOVar4 + 0x18));
                    /* try { // try from 00266ce8 to 00266ceb has its CatchHandler @ 00266e90 */
      Json::Value::operator=(pVVar2,(Value *)&local_28);
      Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00266cfc to 00266d0f has its CatchHandler @ 00266e94 */
      pVVar2 = (Value *)Json::Value::operator[](aVStack_78,"versionCode");
      Json::Value::Value((Value *)&local_28,*(int *)(pOVar4 + 0x38));
                    /* try { // try from 00266d18 to 00266d1b has its CatchHandler @ 00266e8c */
      Json::Value::operator=(pVVar2,(Value *)&local_28);
      Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00266d30 to 00266d43 has its CatchHandler @ 00266e94 */
      pVVar2 = (Value *)Json::Value::operator[](aVStack_78,"language");
      Json::Value::Value((Value *)&local_28,param_2);
                    /* try { // try from 00266d4c to 00266d4f has its CatchHandler @ 00266e88 */
      Json::Value::operator=(pVVar2,(Value *)&local_28);
      Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00266d64 to 00266d83 has its CatchHandler @ 00266e94 */
      pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"context");
      pVVar2 = (Value *)Json::Value::operator[](pVVar2,"data");
      Json::Value::Value((Value *)&local_28,aVStack_78);
                    /* try { // try from 00266d8c to 00266d8f has its CatchHandler @ 00266e74 */
      Json::Value::operator=(pVVar2,(Value *)&local_28);
      Json::Value::~Value((Value *)&local_28);
                    /* try { // try from 00266da0 to 00266da3 has its CatchHandler @ 00266e94 */
      Json::Value::toStyledString_abi_cxx11_(aVStack_50);
      plVar1 = *(long **)(param_1 + 8);
      if (plVar1 == *(long **)(param_1 + 0x10)) {
                    /* try { // try from 00266e14 to 00266e17 has its CatchHandler @ 00266e48 */
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
        _M_realloc_insert<std::__cxx11::string>
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_1,
                   plVar1,(Value *)&local_28);
      }
      else {
        plVar3 = plVar1;
        if (plVar1 == (long *)0x0) {
        }
        else {
          *plVar1 = (long)(plVar1 + 2);
          if (local_28 == &local_18) {
            plVar1[2] = CONCAT71(uStack_17,local_18);
            plVar1[3] = lStack_10;
            plVar3 = *(long **)(param_1 + 8);
          }
          else {
            *plVar1 = (long)local_28;
            plVar1[2] = CONCAT71(uStack_17,local_18);
          }
          plVar1[1] = local_20;
          local_20 = 0;
          local_18 = 0;
          local_28 = &local_18;
        }
        *(long **)(param_1 + 8) = plVar3 + 4;
      }
      if (local_28 != &local_18) {
        operator_delete(local_28);
      }
      pOVar4 = *(OTAManager **)pOVar4;
    } while (pOVar4 != pOVar5);
  }
  Json::Value::~Value(aVStack_50);
  Json::Value::~Value(aVStack_78);
  return;
}

