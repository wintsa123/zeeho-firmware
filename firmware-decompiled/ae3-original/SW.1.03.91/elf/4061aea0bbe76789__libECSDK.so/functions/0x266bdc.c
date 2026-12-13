// 功能：功能未能确认；可见对 Json::Value::Value、Json::Value::clear 的调用。
// rea decompile_all
// name: FUN_00266bdc
// address: 0x266bdc
// body: available
// range: 0x266bdc-0x266bdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00266bdc(long param_1,
                 vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *param_2,
                 string *param_3)

{
  long *plVar1;
  Value *pVVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  Value aVStack_78 [40];
  Value aVStack_50 [40];
  undefined1 *puStack_28;
  long lStack_20;
  undefined1 uStack_18;
  undefined7 uStack_17;
  long lStack_10;
  
  Json::Value::Value(aVStack_78,0);
  Json::Value::Value(aVStack_50,0);
  plVar5 = (long *)(param_1 + 0x60);
  plVar4 = (long *)*plVar5;
  if (plVar4 != plVar5) {
    do {
      Json::Value::clear(aVStack_50);
      Json::Value::clear(aVStack_78);
      pVVar2 = (Value *)Json::Value::operator[](aVStack_78,"softwareId");
      Json::Value::Value((Value *)&puStack_28,(string *)(plVar4 + 3));
      Json::Value::operator=(pVVar2,(Value *)&puStack_28);
      Json::Value::~Value((Value *)&puStack_28);
      pVVar2 = (Value *)Json::Value::operator[](aVStack_78,"versionCode");
      Json::Value::Value((Value *)&puStack_28,(int)plVar4[7]);
      Json::Value::operator=(pVVar2,(Value *)&puStack_28);
      Json::Value::~Value((Value *)&puStack_28);
      pVVar2 = (Value *)Json::Value::operator[](aVStack_78,"language");
      Json::Value::Value((Value *)&puStack_28,param_3);
      Json::Value::operator=(pVVar2,(Value *)&puStack_28);
      Json::Value::~Value((Value *)&puStack_28);
      pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"context");
      pVVar2 = (Value *)Json::Value::operator[](pVVar2,"data");
      Json::Value::Value((Value *)&puStack_28,aVStack_78);
      Json::Value::operator=(pVVar2,(Value *)&puStack_28);
      Json::Value::~Value((Value *)&puStack_28);
      Json::Value::toStyledString_abi_cxx11_(aVStack_50);
      plVar1 = *(long **)(param_2 + 8);
      if (plVar1 == *(long **)(param_2 + 0x10)) {
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
        _M_realloc_insert<std::__cxx11::string>(param_2,plVar1,(Value *)&puStack_28);
      }
      else {
        plVar3 = plVar1;
        if (plVar1 == (long *)0x0) {
        }
        else {
          *plVar1 = (long)(plVar1 + 2);
          if (puStack_28 == &uStack_18) {
            plVar1[2] = CONCAT71(uStack_17,uStack_18);
            plVar1[3] = lStack_10;
            plVar3 = *(long **)(param_2 + 8);
          }
          else {
            *plVar1 = (long)puStack_28;
            plVar1[2] = CONCAT71(uStack_17,uStack_18);
          }
          plVar1[1] = lStack_20;
          lStack_20 = 0;
          uStack_18 = 0;
          puStack_28 = &uStack_18;
        }
        *(long **)(param_2 + 8) = plVar3 + 4;
      }
      if (puStack_28 != &uStack_18) {
        operator_delete(puStack_28);
      }
      plVar4 = (long *)*plVar4;
    } while (plVar4 != plVar5);
  }
  Json::Value::~Value(aVStack_50);
  Json::Value::~Value(aVStack_78);
  return;
}

