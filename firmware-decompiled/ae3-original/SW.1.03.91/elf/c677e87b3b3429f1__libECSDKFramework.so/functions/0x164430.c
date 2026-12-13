// 功能：ECSDKFrameContext：读取 值。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKFrameContext::getValue<std::__cxx11::string>
// address: 0x164430
// body: available
// range: 0x164430-0x1645fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* bool ECSDKFrameWork::ECSDKFrameContext::getValue<std::__cxx11::string >(Json::Value const&,
   std::__cxx11::string const&, std::__cxx11::string&) */

bool __thiscall
ECSDKFrameWork::ECSDKFrameContext::getValue<std::__cxx11::string>
          (ECSDKFrameContext *this,Value *param_1,string *param_2,string *param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  Value *pVVar7;
  undefined8 uVar8;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined1 auStack_18 [24];
  
  Json::Value::Value((Value *)&local_28,param_3);
                    /* try { // try from 00164464 to 00164467 has its CatchHandler @ 00164620 */
  iVar3 = Json::Value::type((Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
  cVar1 = Json::Value::isMember(param_1,param_2);
  if (cVar1 != '\0') {
    pVVar7 = (Value *)Json::Value::operator[](param_1,param_2);
    iVar4 = Json::Value::type(pVVar7);
    if (iVar3 != iVar4) {
      uVar8 = *(undefined8 *)param_2;
      pVVar7 = (Value *)Json::Value::operator[](param_1,param_2);
      uVar5 = Json::Value::type(pVVar7);
      ecLog(0x10,4,"ERROR",
            "[ECSDKFrameContext]:getValue error, key:%s, source type:%u, target type:%u",uVar8,uVar5
            ,iVar3);
      return false;
    }
    pVVar7 = (Value *)Json::Value::operator[](param_1,param_2);
    uVar6 = Json::Value::type(pVVar7);
    if (uVar6 == 2) {
      pVVar7 = (Value *)Json::Value::operator[](param_1,param_2);
      local_28 = Json::Value::asUInt(pVVar7);
      std::__cxx11::string::_M_assign(param_3);
    }
    else if (uVar6 < 3) {
      if (uVar6 == 1) {
        pVVar7 = (Value *)Json::Value::operator[](param_1,param_2);
        local_28 = Json::Value::asInt(pVVar7);
        std::__cxx11::string::_M_assign(param_3);
      }
    }
    else if (uVar6 == 4) {
      Json::Value::operator[](param_1,param_2);
      Json::Value::asString_abi_cxx11_();
                    /* try { // try from 00164590 to 00164593 has its CatchHandler @ 001645fc */
      std::__cxx11::string::_M_assign(param_3);
      if ((undefined1 *)CONCAT44(uStack_24,local_28) != auStack_18) {
        operator_delete((undefined1 *)CONCAT44(uStack_24,local_28));
      }
    }
    else if (uVar6 == 5) {
      pVVar7 = (Value *)Json::Value::operator[](param_1,param_2);
      uVar2 = Json::Value::asBool(pVVar7);
      local_28 = CONCAT31(local_28._1_3_,uVar2);
      std::__cxx11::string::_M_assign(param_3);
    }
  }
  return (bool)cVar1;
}

