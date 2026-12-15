// 功能：功能未能确认；可见对 Value::Value、_M_erase 的调用。
// rea decompile_all
// name: Json::CharReaderBuilder::validate
// address: 0x2ea9c0
// body: available
// range: 0x2ea9c0-0x2eaeb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::CharReaderBuilder::validate(Json::Value*) const */

bool __thiscall Json::CharReaderBuilder::validate(CharReaderBuilder *this,Value *param_1)

{
  _Rb_tree_node *p_Var1;
  size_t sVar2;
  _Rb_tree_node *p_Var3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  Value *pVVar7;
  Value *pVVar8;
  long lVar9;
  long lVar10;
  string *psVar11;
  long lVar12;
  void *__s2;
  ulong uVar13;
  ulong uVar14;
  _Rb_tree_node *p_Var15;
  _Rb_tree_node *p_Var16;
  string *local_98;
  string *local_90;
  Value aVStack_80 [40];
  undefined1 *local_58 [2];
  undefined1 auStack_48 [24];
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  a_Stack_30 [8];
  undefined4 local_28 [2];
  _Rb_tree_node *local_20;
  undefined4 *puStack_18;
  undefined4 *local_10;
  undefined8 local_8;
  
  Value::Value(aVStack_80,0);
  if (param_1 == (Value *)0x0) {
    param_1 = aVStack_80;
  }
  local_28[0] = 0;
  local_20 = (_Rb_tree_node *)0x0;
  local_8 = 0;
  puStack_18 = local_28;
  local_10 = local_28;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_erase(a_Stack_30,(_Rb_tree_node *)0x0);
  local_58[0] = auStack_48;
  local_20 = (_Rb_tree_node *)0x0;
  local_8 = 0;
  puStack_18 = local_28;
  local_10 = local_28;
                    /* try { // try from 002eaa54 to 002eaa57 has its CatchHandler @ 002eaeb8 */
  FUN_002e82a0((string *)local_58,"collectComments","");
                    /* try { // try from 002eaa60 to 002eaa63 has its CatchHandler @ 002eaf78 */
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)local_58);
  if (local_58[0] != auStack_48) {
    operator_delete(local_58[0]);
  }
  local_58[0] = auStack_48;
                    /* try { // try from 002eaa94 to 002eaa97 has its CatchHandler @ 002eaeb8 */
  FUN_002e82a0((string *)local_58,"allowComments","");
                    /* try { // try from 002eaaa0 to 002eaaa3 has its CatchHandler @ 002eaf74 */
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)local_58);
  if (local_58[0] != auStack_48) {
    operator_delete(local_58[0]);
  }
  local_58[0] = auStack_48;
                    /* try { // try from 002eaad4 to 002eaad7 has its CatchHandler @ 002eaeb8 */
  FUN_002e82a0((string *)local_58,"strictRoot","");
                    /* try { // try from 002eaae0 to 002eaae3 has its CatchHandler @ 002eaf70 */
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)local_58);
  if (local_58[0] != auStack_48) {
    operator_delete(local_58[0]);
  }
  local_58[0] = auStack_48;
                    /* try { // try from 002eab14 to 002eab17 has its CatchHandler @ 002eaeb8 */
  FUN_002e82a0((string *)local_58,"allowDroppedNullPlaceholders","");
                    /* try { // try from 002eab20 to 002eab23 has its CatchHandler @ 002eaf6c */
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)local_58);
  if (local_58[0] != auStack_48) {
    operator_delete(local_58[0]);
  }
  local_58[0] = auStack_48;
                    /* try { // try from 002eab54 to 002eab57 has its CatchHandler @ 002eaeb8 */
  FUN_002e82a0((string *)local_58,"allowNumericKeys","");
                    /* try { // try from 002eab60 to 002eab63 has its CatchHandler @ 002eaf68 */
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)local_58);
  if (local_58[0] != auStack_48) {
    operator_delete(local_58[0]);
  }
  local_58[0] = auStack_48;
                    /* try { // try from 002eab94 to 002eab97 has its CatchHandler @ 002eaeb8 */
  FUN_002e82a0((string *)local_58,"allowSingleQuotes","");
                    /* try { // try from 002eaba0 to 002eaba3 has its CatchHandler @ 002eaf64 */
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)local_58);
  if (local_58[0] != auStack_48) {
    operator_delete(local_58[0]);
  }
  local_58[0] = auStack_48;
                    /* try { // try from 002eabd4 to 002eabd7 has its CatchHandler @ 002eaeb8 */
  FUN_002e82a0((string *)local_58,"stackLimit","");
                    /* try { // try from 002eabe0 to 002eabe3 has its CatchHandler @ 002eaf60 */
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)local_58);
  if (local_58[0] != auStack_48) {
    operator_delete(local_58[0]);
  }
  local_58[0] = auStack_48;
                    /* try { // try from 002eac14 to 002eac17 has its CatchHandler @ 002eaeb8 */
  FUN_002e82a0((string *)local_58,"failIfExtra","");
                    /* try { // try from 002eac20 to 002eac23 has its CatchHandler @ 002eaf5c */
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)local_58);
  if (local_58[0] != auStack_48) {
    operator_delete(local_58[0]);
  }
  local_58[0] = auStack_48;
                    /* try { // try from 002eac54 to 002eac57 has its CatchHandler @ 002eaeb8 */
  FUN_002e82a0((string *)local_58,"rejectDupKeys","");
                    /* try { // try from 002eac60 to 002eac63 has its CatchHandler @ 002eaf50 */
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)local_58);
  if (local_58[0] != auStack_48) {
    operator_delete(local_58[0]);
  }
  local_58[0] = auStack_48;
                    /* try { // try from 002eac94 to 002eac97 has its CatchHandler @ 002eaeb8 */
  FUN_002e82a0((string *)local_58,"allowSpecialFloats","");
                    /* try { // try from 002eaca0 to 002eaca3 has its CatchHandler @ 002eaf2c */
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)local_58);
  if (local_58[0] != auStack_48) {
    operator_delete(local_58[0]);
  }
                    /* try { // try from 002eacc4 to 002eacc7 has its CatchHandler @ 002eaeb8 */
  Value::getMemberNames_abi_cxx11_();
  lVar9 = (long)local_90 - (long)local_98 >> 5;
  if (lVar9 == 0) {
LAB_002eae20:
                    /* try { // try from 002eae24 to 002eae27 has its CatchHandler @ 002eaf24 */
    iVar5 = Value::size(param_1);
    psVar11 = local_98;
    if (local_98 != local_90) {
      do {
        if (*(string **)psVar11 != psVar11 + 0x10) {
          operator_delete(*(string **)psVar11);
        }
        psVar11 = psVar11 + 0x20;
      } while (local_90 != psVar11);
      local_90 = local_98;
    }
    if (local_90 != (string *)0x0) {
      operator_delete(local_90);
    }
    std::
    _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
    ::_M_erase(a_Stack_30,local_20);
    Value::~Value(aVStack_80);
    return iVar5 == 0;
  }
  lVar12 = 0;
  lVar10 = 0;
  psVar11 = local_98;
  if (local_20 == (_Rb_tree_node *)0x0) goto LAB_002eadd0;
  do {
    __s2 = *(void **)(local_98 + lVar10);
    uVar14 = *(ulong *)(psVar11 + 8);
    p_Var3 = local_20;
    p_Var15 = (_Rb_tree_node *)local_28;
    do {
      while( true ) {
        p_Var16 = p_Var3;
        uVar13 = *(ulong *)(p_Var16 + 0x28);
        sVar2 = uVar13;
        if (uVar14 < uVar13) {
          sVar2 = uVar14;
        }
        if (sVar2 != 0) break;
LAB_002ead40:
        uVar6 = uVar13 - uVar14;
        if (0x7fffffff < (long)uVar6) goto LAB_002eaea8;
        if (-0x80000001 < (long)uVar6) goto LAB_002ead54;
LAB_002ead58:
        p_Var1 = p_Var16 + 0x18;
        p_Var3 = *(_Rb_tree_node **)p_Var1;
        p_Var16 = p_Var15;
        if (*(_Rb_tree_node **)p_Var1 == (_Rb_tree_node *)0x0) goto LAB_002ead60;
      }
      uVar4 = memcmp(*(void **)(p_Var16 + 0x20),__s2,sVar2);
      uVar6 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_002ead40;
LAB_002ead54:
      if ((int)uVar6 < 0) goto LAB_002ead58;
LAB_002eaea8:
      p_Var3 = *(_Rb_tree_node **)(p_Var16 + 0x10);
      p_Var15 = p_Var16;
    } while (*(_Rb_tree_node **)(p_Var16 + 0x10) != (_Rb_tree_node *)0x0);
LAB_002ead60:
    if (p_Var16 == (_Rb_tree_node *)local_28) goto LAB_002eadd0;
    uVar13 = *(ulong *)(p_Var16 + 0x28);
    sVar2 = uVar14;
    if (uVar13 < uVar14) {
      sVar2 = uVar13;
    }
    if (sVar2 == 0) {
LAB_002ead94:
      uVar6 = uVar14 - uVar13;
      if ((long)uVar6 < 0x80000000) {
        if ((long)uVar6 < -0x80000000) goto LAB_002eadd0;
        goto LAB_002eada8;
      }
    }
    else {
      uVar4 = memcmp(__s2,*(void **)(p_Var16 + 0x20),sVar2);
      uVar6 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_002ead94;
LAB_002eada8:
      if ((int)uVar6 < 0) goto LAB_002eadd0;
    }
    while( true ) {
      lVar12 = lVar12 + 1;
      if (lVar12 == lVar9) goto LAB_002eae20;
      lVar10 = lVar12 * 0x20;
      psVar11 = local_98 + lVar10;
      if (local_20 != (_Rb_tree_node *)0x0) break;
LAB_002eadd0:
                    /* try { // try from 002eadd8 to 002eadf7 has its CatchHandler @ 002eaf24 */
      pVVar7 = (Value *)Value::operator[](param_1,psVar11);
      pVVar8 = (Value *)Value::operator[]((Value *)(this + 8),psVar11);
      Value::Value((Value *)local_58,pVVar8);
                    /* try { // try from 002eae00 to 002eae03 has its CatchHandler @ 002eaedc */
      Value::operator=(pVVar7,(string *)local_58);
      Value::~Value((Value *)local_58);
    }
  } while( true );
}

