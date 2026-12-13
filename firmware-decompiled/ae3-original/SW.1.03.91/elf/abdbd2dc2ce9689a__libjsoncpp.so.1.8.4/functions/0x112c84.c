// 功能：功能未能确认；可见对 Value::Value、_M_erase 的调用。
// rea decompile_all
// name: Json::CharReaderBuilder::validate
// address: 0x112c84
// body: available
// range: 0x112c84-0x112e6b inclusive
// range: 0x112eb8-0x112f77 inclusive
// range: 0x112fa0-0x112ff7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::CharReaderBuilder::validate(Json::Value*) const */

bool __thiscall Json::CharReaderBuilder::validate(CharReaderBuilder *this,Value *param_1)

{
  string *psVar1;
  int iVar2;
  long lVar3;
  Value *pVVar4;
  Value *pVVar5;
  _Rb_tree_node *p_Var6;
  long lVar7;
  _Rb_tree_node *p_Var8;
  long local_98;
  long lStack_90;
  Value aVStack_80 [40];
  string asStack_58 [40];
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  a_Stack_30 [8];
  undefined4 local_28 [2];
  _Rb_tree_node *local_20;
  undefined4 *puStack_18;
  undefined4 *local_10;
  undefined8 uStack_8;
  
  Value::Value(aVStack_80,0);
  if (param_1 == (Value *)0x0) {
    param_1 = aVStack_80;
  }
  local_28[0] = 0;
  local_20 = (_Rb_tree_node *)0x0;
  uStack_8 = 0;
  puStack_18 = local_28;
  local_10 = local_28;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_erase(a_Stack_30,(_Rb_tree_node *)0x0);
  local_20 = (_Rb_tree_node *)0x0;
  uStack_8 = 0;
  puStack_18 = local_28;
  local_10 = local_28;
                    /* try { // try from 00112cf8 to 00112cfb has its CatchHandler @ 00112f98 */
  FUN_00110e54(asStack_58,"collectComments");
                    /* try { // try from 00112d04 to 00112d07 has its CatchHandler @ 00112e6c */
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  insert((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
          *)a_Stack_30,asStack_58);
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00112d1c to 00112d1f has its CatchHandler @ 00112f98 */
  FUN_00110e54(asStack_58,"allowComments");
                    /* try { // try from 00112d28 to 00112d2b has its CatchHandler @ 00112e94 */
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  insert((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
          *)a_Stack_30,asStack_58);
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00112d40 to 00112d43 has its CatchHandler @ 00112f98 */
  FUN_00110e54(asStack_58,"strictRoot");
                    /* try { // try from 00112d4c to 00112d4f has its CatchHandler @ 00112e98 */
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  insert((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
          *)a_Stack_30,asStack_58);
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00112d64 to 00112d67 has its CatchHandler @ 00112f98 */
  FUN_00110e54(asStack_58,"allowDroppedNullPlaceholders");
                    /* try { // try from 00112d70 to 00112d73 has its CatchHandler @ 00112e9c */
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  insert((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
          *)a_Stack_30,asStack_58);
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00112d88 to 00112d8b has its CatchHandler @ 00112f98 */
  FUN_00110e54(asStack_58,"allowNumericKeys");
                    /* try { // try from 00112d94 to 00112d97 has its CatchHandler @ 00112ea0 */
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  insert((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
          *)a_Stack_30,asStack_58);
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00112dac to 00112daf has its CatchHandler @ 00112f98 */
  FUN_00110e54(asStack_58,"allowSingleQuotes");
                    /* try { // try from 00112db8 to 00112dbb has its CatchHandler @ 00112ea4 */
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  insert((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
          *)a_Stack_30,asStack_58);
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00112dd0 to 00112dd3 has its CatchHandler @ 00112f98 */
  FUN_00110e54(asStack_58,"stackLimit");
                    /* try { // try from 00112ddc to 00112ddf has its CatchHandler @ 00112ea8 */
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  insert((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
          *)a_Stack_30,asStack_58);
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00112df4 to 00112df7 has its CatchHandler @ 00112f98 */
  FUN_00110e54(asStack_58,"failIfExtra");
                    /* try { // try from 00112e00 to 00112e03 has its CatchHandler @ 00112eac */
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  insert((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
          *)a_Stack_30,asStack_58);
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00112e18 to 00112e1b has its CatchHandler @ 00112f98 */
  FUN_00110e54(asStack_58,"rejectDupKeys");
                    /* try { // try from 00112e24 to 00112e27 has its CatchHandler @ 00112eb0 */
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  insert((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
          *)a_Stack_30,asStack_58);
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00112e3c to 00112e3f has its CatchHandler @ 00112f98 */
  FUN_00110e54(asStack_58,"allowSpecialFloats");
                    /* try { // try from 00112e48 to 00112e4b has its CatchHandler @ 00112eb4 */
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  insert((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
          *)a_Stack_30,asStack_58);
  std::__cxx11::string::_M_dispose();
                    /* try { // try from 00112e64 to 00112e67 has its CatchHandler @ 00112f98 */
  Value::getMemberNames_abi_cxx11_();
  lVar3 = lStack_90 - local_98;
  for (lVar7 = 0; lVar7 != lVar3 >> 5; lVar7 = lVar7 + 1) {
    psVar1 = (string *)(local_98 + lVar7 * 0x20);
    p_Var6 = (_Rb_tree_node *)local_28;
    p_Var8 = local_20;
    while (p_Var8 != (_Rb_tree_node *)0x0) {
      iVar2 = std::__cxx11::string::compare((string *)(p_Var8 + 0x20));
      if (iVar2 < 0) {
        p_Var8 = *(_Rb_tree_node **)(p_Var8 + 0x18);
      }
      else {
        p_Var6 = p_Var8;
        p_Var8 = *(_Rb_tree_node **)(p_Var8 + 0x10);
      }
    }
    if ((p_Var6 == (_Rb_tree_node *)local_28) ||
       (iVar2 = std::__cxx11::string::compare(psVar1), iVar2 < 0)) {
                    /* try { // try from 00112f3c to 00112f4f has its CatchHandler @ 00112f90 */
      pVVar4 = (Value *)Value::operator[](param_1,psVar1);
      pVVar5 = (Value *)Value::operator[]((Value *)(this + 8),psVar1);
      Value::Value((Value *)asStack_58,pVVar5);
                    /* try { // try from 00112f58 to 00112f5b has its CatchHandler @ 00112f78 */
      Value::operator=(pVVar4,asStack_58);
      Value::~Value((Value *)asStack_58);
    }
  }
                    /* try { // try from 00112f70 to 00112faf has its CatchHandler @ 00112f90 */
  iVar2 = Value::size(param_1);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_98);
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_erase(a_Stack_30,local_20);
  Value::~Value(aVStack_80);
  return iVar2 == 0;
}

