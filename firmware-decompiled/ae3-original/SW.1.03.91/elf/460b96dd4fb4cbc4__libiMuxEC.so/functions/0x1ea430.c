// 功能：功能未能确认；可见对 Value::Value、_M_erase 的调用。
// rea decompile_all
// name: Json::StreamWriterBuilder::validate
// address: 0x1ea430
// body: available
// range: 0x1ea430-0x1ea82f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::StreamWriterBuilder::validate(Json::Value*) const */

bool __thiscall Json::StreamWriterBuilder::validate(StreamWriterBuilder *this,Value *param_1)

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
                    /* try { // try from 001ea4c4 to 001ea4c7 has its CatchHandler @ 001ea830 */
  FUN_001e45b0((string *)local_58,"indentation","");
                    /* try { // try from 001ea4d0 to 001ea4d3 has its CatchHandler @ 001ea8b0 */
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)local_58);
  if (local_58[0] != auStack_48) {
    operator_delete(local_58[0]);
  }
  local_58[0] = auStack_48;
                    /* try { // try from 001ea504 to 001ea507 has its CatchHandler @ 001ea830 */
  FUN_001e45b0((string *)local_58,"commentStyle","");
                    /* try { // try from 001ea510 to 001ea513 has its CatchHandler @ 001ea8ac */
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)local_58);
  if (local_58[0] != auStack_48) {
    operator_delete(local_58[0]);
  }
  local_58[0] = auStack_48;
                    /* try { // try from 001ea544 to 001ea547 has its CatchHandler @ 001ea830 */
  FUN_001e45b0((string *)local_58,"enableYAMLCompatibility","");
                    /* try { // try from 001ea550 to 001ea553 has its CatchHandler @ 001ea8a8 */
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)local_58);
  if (local_58[0] != auStack_48) {
    operator_delete(local_58[0]);
  }
  local_58[0] = auStack_48;
                    /* try { // try from 001ea584 to 001ea587 has its CatchHandler @ 001ea830 */
  FUN_001e45b0((string *)local_58,"dropNullPlaceholders","");
                    /* try { // try from 001ea590 to 001ea593 has its CatchHandler @ 001ea8a4 */
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)local_58);
  if (local_58[0] != auStack_48) {
    operator_delete(local_58[0]);
  }
  local_58[0] = auStack_48;
                    /* try { // try from 001ea5c4 to 001ea5c7 has its CatchHandler @ 001ea830 */
  FUN_001e45b0((string *)local_58,"useSpecialFloats","");
                    /* try { // try from 001ea5d0 to 001ea5d3 has its CatchHandler @ 001ea898 */
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)local_58);
  if (local_58[0] != auStack_48) {
    operator_delete(local_58[0]);
  }
  local_58[0] = auStack_48;
                    /* try { // try from 001ea604 to 001ea607 has its CatchHandler @ 001ea830 */
  FUN_001e45b0((string *)local_58,"precision","");
                    /* try { // try from 001ea610 to 001ea613 has its CatchHandler @ 001ea874 */
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)local_58);
  if (local_58[0] != auStack_48) {
    operator_delete(local_58[0]);
  }
                    /* try { // try from 001ea63c to 001ea63f has its CatchHandler @ 001ea830 */
  Value::getMemberNames_abi_cxx11_();
  lVar9 = (long)local_90 - (long)local_98 >> 5;
  if (lVar9 == 0) {
LAB_001ea798:
                    /* try { // try from 001ea79c to 001ea79f has its CatchHandler @ 001ea86c */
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
  if (local_20 == (_Rb_tree_node *)0x0) goto LAB_001ea748;
  do {
    __s2 = *(void **)(local_98 + lVar10);
    uVar13 = *(ulong *)(psVar11 + 8);
    p_Var3 = local_20;
    p_Var15 = (_Rb_tree_node *)local_28;
    do {
      while( true ) {
        p_Var16 = p_Var3;
        uVar14 = *(ulong *)(p_Var16 + 0x28);
        sVar2 = uVar14;
        if (uVar13 < uVar14) {
          sVar2 = uVar13;
        }
        if (sVar2 != 0) break;
LAB_001ea6b8:
        uVar6 = uVar14 - uVar13;
        if (0x7fffffff < (long)uVar6) goto LAB_001ea820;
        if (-0x80000001 < (long)uVar6) goto LAB_001ea6cc;
LAB_001ea6d0:
        p_Var1 = p_Var16 + 0x18;
        p_Var3 = *(_Rb_tree_node **)p_Var1;
        p_Var16 = p_Var15;
        if (*(_Rb_tree_node **)p_Var1 == (_Rb_tree_node *)0x0) goto LAB_001ea6d8;
      }
      uVar4 = memcmp(*(void **)(p_Var16 + 0x20),__s2,sVar2);
      uVar6 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_001ea6b8;
LAB_001ea6cc:
      if ((int)uVar6 < 0) goto LAB_001ea6d0;
LAB_001ea820:
      p_Var3 = *(_Rb_tree_node **)(p_Var16 + 0x10);
      p_Var15 = p_Var16;
    } while (*(_Rb_tree_node **)(p_Var16 + 0x10) != (_Rb_tree_node *)0x0);
LAB_001ea6d8:
    if (p_Var16 == (_Rb_tree_node *)local_28) goto LAB_001ea748;
    uVar14 = *(ulong *)(p_Var16 + 0x28);
    sVar2 = uVar13;
    if (uVar14 < uVar13) {
      sVar2 = uVar14;
    }
    if (sVar2 == 0) {
LAB_001ea70c:
      uVar6 = uVar13 - uVar14;
      if ((long)uVar6 < 0x80000000) {
        if ((long)uVar6 < -0x80000000) goto LAB_001ea748;
        goto LAB_001ea720;
      }
    }
    else {
      uVar4 = memcmp(__s2,*(void **)(p_Var16 + 0x20),sVar2);
      uVar6 = (ulong)uVar4;
      if (uVar4 == 0) goto LAB_001ea70c;
LAB_001ea720:
      if ((int)uVar6 < 0) goto LAB_001ea748;
    }
    while( true ) {
      lVar12 = lVar12 + 1;
      if (lVar12 == lVar9) goto LAB_001ea798;
      lVar10 = lVar12 * 0x20;
      psVar11 = local_98 + lVar10;
      if (local_20 != (_Rb_tree_node *)0x0) break;
LAB_001ea748:
                    /* try { // try from 001ea750 to 001ea76f has its CatchHandler @ 001ea86c */
      pVVar7 = (Value *)Value::operator[](param_1,psVar11);
      pVVar8 = (Value *)Value::operator[]((Value *)(this + 8),psVar11);
      Value::Value((Value *)local_58,pVVar8);
                    /* try { // try from 001ea778 to 001ea77b has its CatchHandler @ 001ea854 */
      Value::operator=(pVVar7,(string *)local_58);
      Value::~Value((Value *)local_58);
    }
  } while( true );
}

