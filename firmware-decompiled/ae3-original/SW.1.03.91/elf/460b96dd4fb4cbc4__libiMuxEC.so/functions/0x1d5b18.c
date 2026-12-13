// 功能：功能未能确认；可见对 Value::Value、_M_erase 的调用。
// rea decompile_all
// name: Json::CharReaderBuilder::validate
// address: 0x1d5b18
// body: available
// range: 0x1d5b18-0x1d600f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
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
                    /* try { // try from 001d5bac to 001d5baf has its CatchHandler @ 001d6010 */
  FUN_001d33f8((string *)local_58,"collectComments","");
                    /* try { // try from 001d5bb8 to 001d5bbb has its CatchHandler @ 001d60d0 */
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)local_58);
  if (local_58[0] != auStack_48) {
    operator_delete(local_58[0]);
  }
  local_58[0] = auStack_48;
                    /* try { // try from 001d5bec to 001d5bef has its CatchHandler @ 001d6010 */
  FUN_001d33f8((string *)local_58,"allowComments","");
                    /* try { // try from 001d5bf8 to 001d5bfb has its CatchHandler @ 001d60cc */
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)local_58);
  if (local_58[0] != auStack_48) {
    operator_delete(local_58[0]);
  }
  local_58[0] = auStack_48;
                    /* try { // try from 001d5c2c to 001d5c2f has its CatchHandler @ 001d6010 */
  FUN_001d33f8((string *)local_58,"strictRoot","");
                    /* try { // try from 001d5c38 to 001d5c3b has its CatchHandler @ 001d60c8 */
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)local_58);
  if (local_58[0] != auStack_48) {
    operator_delete(local_58[0]);
  }
  local_58[0] = auStack_48;
                    /* try { // try from 001d5c6c to 001d5c6f has its CatchHandler @ 001d6010 */
  FUN_001d33f8((string *)local_58,"allowDroppedNullPlaceholders","");
                    /* try { // try from 001d5c78 to 001d5c7b has its CatchHandler @ 001d60c4 */
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)local_58);
  if (local_58[0] != auStack_48) {
    operator_delete(local_58[0]);
  }
  local_58[0] = auStack_48;
                    /* try { // try from 001d5cac to 001d5caf has its CatchHandler @ 001d6010 */
  FUN_001d33f8((string *)local_58,"allowNumericKeys","");
                    /* try { // try from 001d5cb8 to 001d5cbb has its CatchHandler @ 001d60c0 */
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)local_58);
  if (local_58[0] != auStack_48) {
    operator_delete(local_58[0]);
  }
  local_58[0] = auStack_48;
                    /* try { // try from 001d5cec to 001d5cef has its CatchHandler @ 001d6010 */
  FUN_001d33f8((string *)local_58,"allowSingleQuotes","");
                    /* try { // try from 001d5cf8 to 001d5cfb has its CatchHandler @ 001d60bc */
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)local_58);
  if (local_58[0] != auStack_48) {
    operator_delete(local_58[0]);
  }
  local_58[0] = auStack_48;
                    /* try { // try from 001d5d2c to 001d5d2f has its CatchHandler @ 001d6010 */
  FUN_001d33f8((string *)local_58,"stackLimit","");
                    /* try { // try from 001d5d38 to 001d5d3b has its CatchHandler @ 001d60b8 */
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)local_58);
  if (local_58[0] != auStack_48) {
    operator_delete(local_58[0]);
  }
  local_58[0] = auStack_48;
                    /* try { // try from 001d5d6c to 001d5d6f has its CatchHandler @ 001d6010 */
  FUN_001d33f8((string *)local_58,"failIfExtra","");
                    /* try { // try from 001d5d78 to 001d5d7b has its CatchHandler @ 001d60b4 */
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)local_58);
  if (local_58[0] != auStack_48) {
    operator_delete(local_58[0]);
  }
  local_58[0] = auStack_48;
                    /* try { // try from 001d5dac to 001d5daf has its CatchHandler @ 001d6010 */
  FUN_001d33f8((string *)local_58,"rejectDupKeys","");
                    /* try { // try from 001d5db8 to 001d5dbb has its CatchHandler @ 001d60a8 */
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)local_58);
  if (local_58[0] != auStack_48) {
    operator_delete(local_58[0]);
  }
  local_58[0] = auStack_48;
                    /* try { // try from 001d5dec to 001d5def has its CatchHandler @ 001d6010 */
  FUN_001d33f8((string *)local_58,"allowSpecialFloats","");
                    /* try { // try from 001d5df8 to 001d5dfb has its CatchHandler @ 001d6084 */
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)local_58);
  if (local_58[0] != auStack_48) {
    operator_delete(local_58[0]);
  }
                    /* try { // try from 001d5e1c to 001d5e1f has its CatchHandler @ 001d6010 */
  Value::getMemberNames_abi_cxx11_();
  lVar9 = (long)local_90 - (long)local_98 >> 5;
  if (lVar9 == 0) {
LAB_001d5f78:
                    /* try { // try from 001d5f7c to 001d5f7f has its CatchHandler @ 001d607c */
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
  if (local_20 == (_Rb_tree_node *)0x0) goto LAB_001d5f28;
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
LAB_001d5e98:
        uVar6 = uVar13 - uVar14;
        if (0x7fffffff < (long)uVar6) goto LAB_001d6000;
        if (-0x80000001 < (long)uVar6) goto LAB_001d5eac;
LAB_001d5eb0:
        p_Var1 = p_Var16 + 0x18;
        p_Var3 = *(_Rb_tree_node **)p_Var1;
        p_Var16 = p_Var15;
        if (*(_Rb_tree_node **)p_Var1 == (_Rb_tree_node *)0x0) goto LAB_001d5eb8;
      }
      uVar4 = memcmp(*(void **)(p_Var16 + 0x20),__s2,sVar2);
      uVar6 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_001d5e98;
LAB_001d5eac:
      if ((int)uVar6 < 0) goto LAB_001d5eb0;
LAB_001d6000:
      p_Var3 = *(_Rb_tree_node **)(p_Var16 + 0x10);
      p_Var15 = p_Var16;
    } while (*(_Rb_tree_node **)(p_Var16 + 0x10) != (_Rb_tree_node *)0x0);
LAB_001d5eb8:
    if (p_Var16 == (_Rb_tree_node *)local_28) goto LAB_001d5f28;
    uVar13 = *(ulong *)(p_Var16 + 0x28);
    sVar2 = uVar14;
    if (uVar13 < uVar14) {
      sVar2 = uVar13;
    }
    if (sVar2 == 0) {
LAB_001d5eec:
      uVar6 = uVar14 - uVar13;
      if ((long)uVar6 < 0x80000000) {
        if ((long)uVar6 < -0x80000000) goto LAB_001d5f28;
        goto LAB_001d5f00;
      }
    }
    else {
      uVar4 = memcmp(__s2,*(void **)(p_Var16 + 0x20),sVar2);
      uVar6 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_001d5eec;
LAB_001d5f00:
      if ((int)uVar6 < 0) goto LAB_001d5f28;
    }
    while( true ) {
      lVar12 = lVar12 + 1;
      if (lVar12 == lVar9) goto LAB_001d5f78;
      lVar10 = lVar12 * 0x20;
      psVar11 = local_98 + lVar10;
      if (local_20 != (_Rb_tree_node *)0x0) break;
LAB_001d5f28:
                    /* try { // try from 001d5f30 to 001d5f4f has its CatchHandler @ 001d607c */
      pVVar7 = (Value *)Value::operator[](param_1,psVar11);
      pVVar8 = (Value *)Value::operator[]((Value *)(this + 8),psVar11);
      Value::Value((Value *)local_58,pVVar8);
                    /* try { // try from 001d5f58 to 001d5f5b has its CatchHandler @ 001d6034 */
      Value::operator=(pVVar7,(string *)local_58);
      Value::~Value((Value *)local_58);
    }
  } while( true );
}

