// 功能：功能未能确认；可见对 Json::Value::Value、_M_erase 的调用。
// rea decompile_all
// name: FUN_002ea9bc
// address: 0x2ea9bc
// body: available
// range: 0x2ea9bc-0x2ea9bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002ea9bc(long param_1,Value *param_2)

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
  string *psStack_98;
  string *psStack_90;
  Value aVStack_80 [40];
  undefined1 *apuStack_58 [2];
  undefined1 auStack_48 [24];
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  a_Stack_30 [8];
  undefined4 auStack_28 [2];
  _Rb_tree_node *p_Stack_20;
  undefined4 *puStack_18;
  undefined4 *puStack_10;
  undefined8 uStack_8;
  
  Json::Value::Value(aVStack_80,0);
  if (param_2 == (Value *)0x0) {
    param_2 = aVStack_80;
  }
  auStack_28[0] = 0;
  p_Stack_20 = (_Rb_tree_node *)0x0;
  uStack_8 = 0;
  puStack_18 = auStack_28;
  puStack_10 = auStack_28;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_erase(a_Stack_30,(_Rb_tree_node *)0x0);
  apuStack_58[0] = auStack_48;
  p_Stack_20 = (_Rb_tree_node *)0x0;
  uStack_8 = 0;
  puStack_18 = auStack_28;
  puStack_10 = auStack_28;
  FUN_002e82a0((string *)apuStack_58,"collectComments","");
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)apuStack_58);
  if (apuStack_58[0] != auStack_48) {
    operator_delete(apuStack_58[0]);
  }
  apuStack_58[0] = auStack_48;
  FUN_002e82a0((string *)apuStack_58,"allowComments","");
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)apuStack_58);
  if (apuStack_58[0] != auStack_48) {
    operator_delete(apuStack_58[0]);
  }
  apuStack_58[0] = auStack_48;
  FUN_002e82a0((string *)apuStack_58,"strictRoot","");
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)apuStack_58);
  if (apuStack_58[0] != auStack_48) {
    operator_delete(apuStack_58[0]);
  }
  apuStack_58[0] = auStack_48;
  FUN_002e82a0((string *)apuStack_58,"allowDroppedNullPlaceholders","");
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)apuStack_58);
  if (apuStack_58[0] != auStack_48) {
    operator_delete(apuStack_58[0]);
  }
  apuStack_58[0] = auStack_48;
  FUN_002e82a0((string *)apuStack_58,"allowNumericKeys","");
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)apuStack_58);
  if (apuStack_58[0] != auStack_48) {
    operator_delete(apuStack_58[0]);
  }
  apuStack_58[0] = auStack_48;
  FUN_002e82a0((string *)apuStack_58,"allowSingleQuotes","");
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)apuStack_58);
  if (apuStack_58[0] != auStack_48) {
    operator_delete(apuStack_58[0]);
  }
  apuStack_58[0] = auStack_48;
  FUN_002e82a0((string *)apuStack_58,"stackLimit","");
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)apuStack_58);
  if (apuStack_58[0] != auStack_48) {
    operator_delete(apuStack_58[0]);
  }
  apuStack_58[0] = auStack_48;
  FUN_002e82a0((string *)apuStack_58,"failIfExtra","");
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)apuStack_58);
  if (apuStack_58[0] != auStack_48) {
    operator_delete(apuStack_58[0]);
  }
  apuStack_58[0] = auStack_48;
  FUN_002e82a0((string *)apuStack_58,"rejectDupKeys","");
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)apuStack_58);
  if (apuStack_58[0] != auStack_48) {
    operator_delete(apuStack_58[0]);
  }
  apuStack_58[0] = auStack_48;
  FUN_002e82a0((string *)apuStack_58,"allowSpecialFloats","");
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)apuStack_58);
  if (apuStack_58[0] != auStack_48) {
    operator_delete(apuStack_58[0]);
  }
  Json::Value::getMemberNames_abi_cxx11_();
  lVar9 = (long)psStack_90 - (long)psStack_98 >> 5;
  if (lVar9 == 0) {
LAB_002eae20:
    iVar5 = Json::Value::size(param_2);
    psVar11 = psStack_98;
    if (psStack_98 != psStack_90) {
      do {
        if (*(string **)psVar11 != psVar11 + 0x10) {
          operator_delete(*(string **)psVar11);
        }
        psVar11 = psVar11 + 0x20;
      } while (psStack_90 != psVar11);
      psStack_90 = psStack_98;
    }
    if (psStack_90 != (string *)0x0) {
      operator_delete(psStack_90);
    }
    std::
    _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
    ::_M_erase(a_Stack_30,p_Stack_20);
    Json::Value::~Value(aVStack_80);
    return iVar5 == 0;
  }
  lVar12 = 0;
  lVar10 = 0;
  psVar11 = psStack_98;
  if (p_Stack_20 == (_Rb_tree_node *)0x0) goto LAB_002eadd0;
  do {
    __s2 = *(void **)(psStack_98 + lVar10);
    uVar14 = *(ulong *)(psVar11 + 8);
    p_Var3 = p_Stack_20;
    p_Var15 = (_Rb_tree_node *)auStack_28;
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
    if (p_Var16 == (_Rb_tree_node *)auStack_28) goto LAB_002eadd0;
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
      psVar11 = psStack_98 + lVar10;
      if (p_Stack_20 != (_Rb_tree_node *)0x0) break;
LAB_002eadd0:
      pVVar7 = (Value *)Json::Value::operator[](param_2,psVar11);
      pVVar8 = (Value *)Json::Value::operator[]((Value *)(param_1 + 8),psVar11);
      Json::Value::Value((Value *)apuStack_58,pVVar8);
      Json::Value::operator=(pVVar7,(string *)apuStack_58);
      Json::Value::~Value((Value *)apuStack_58);
    }
  } while( true );
}

