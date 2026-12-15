// 功能：功能未能确认；可见对 Json::Value::Value、std::__cxx11::string::_M_create 的调用。
// rea decompile_all
// name: FUN_00180794
// address: 0x180794
// body: available
// range: 0x180794-0x180797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00180794(long param_1,Value *param_2)

{
  undefined8 *puVar1;
  string *psVar2;
  size_t sVar3;
  uint uVar4;
  undefined4 uVar5;
  ulong uVar6;
  Value *this;
  Value *pVVar7;
  undefined4 *puVar8;
  long lVar9;
  long lVar10;
  string *psVar11;
  undefined4 *puVar12;
  long lVar13;
  string *psVar14;
  undefined4 *puVar15;
  void *__s2;
  ulong uVar16;
  ulong uVar17;
  long lStack_98;
  long lStack_90;
  long lStack_88;
  string *psStack_80;
  string *psStack_78;
  string *psStack_70;
  undefined5 uStack_68;
  undefined2 uStack_63;
  undefined1 uStack_61;
  undefined2 uStack_60;
  undefined1 uStack_5e;
  undefined1 uStack_5d;
  undefined1 uStack_5c;
  undefined1 uStack_5b;
  undefined1 uStack_5a;
  undefined1 uStack_59;
  Value aVStack_58 [40];
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  a_Stack_30 [8];
  undefined4 auStack_28 [2];
  undefined4 *puStack_20;
  undefined4 *puStack_18;
  undefined4 *puStack_10;
  undefined8 uStack_8;
  
  Json::Value::Value(aVStack_58,0);
  uStack_59 = 0;
  psStack_78 = (string *)&uStack_68;
  if (param_2 == (Value *)0x0) {
    param_2 = aVStack_58;
  }
  puStack_18 = auStack_28;
  uStack_68 = 0x656c6c6f63;
  uStack_63 = 0x7463;
  psStack_70 = (string *)0xf;
  uStack_61 = 0x43;
  uStack_60 = 0x6d6f;
  uStack_5e = 0x6d;
  uStack_5d = 0x65;
  uStack_5c = 0x6e;
  uStack_5b = 0x74;
  uStack_5a = 0x73;
  auStack_28[0] = 0;
  puStack_20 = (undefined4 *)0x0;
  uStack_8 = 0;
  puStack_10 = puStack_18;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)&psStack_78);
  if (psStack_78 != (string *)&uStack_68) {
    operator_delete(psStack_78);
  }
  psStack_78 = (string *)&uStack_68;
  psStack_70 = (string *)0xd;
  uStack_68 = 0x776f6c6c61;
  uStack_5b = 0;
  uStack_63 = 0x6f43;
  uStack_61 = 0x6d;
  uStack_60 = 0x656d;
  uStack_5e = 0x6e;
  uStack_5d = 0x74;
  uStack_5c = 0x73;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)&psStack_78);
  if (psStack_78 != (string *)&uStack_68) {
    operator_delete(psStack_78);
  }
  psStack_78 = (string *)&uStack_68;
  psStack_70 = (string *)0xa;
  uStack_68 = 0x6369727473;
  uStack_63 = 0x5274;
  uStack_61 = 0x6f;
  uStack_60._0_1_ = 'o';
  uStack_60._1_1_ = 't';
  uStack_5e = 0;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)&psStack_78);
  if (psStack_78 != (string *)&uStack_68) {
    operator_delete(psStack_78);
  }
  psStack_78 = (string *)&uStack_68;
  lStack_98 = 0x1c;
  psStack_78 = (string *)std::__cxx11::string::_M_create((ulong *)&psStack_78,(ulong)&lStack_98);
  uStack_68 = (undefined5)lStack_98;
  uStack_63 = (undefined2)((ulong)lStack_98 >> 0x28);
  uStack_61 = (undefined1)((ulong)lStack_98 >> 0x38);
  builtin_strncpy((char *)psStack_78,"allowDroppedNullPlaceholders",0x1c);
  psStack_70 = (string *)lStack_98;
  psStack_78[lStack_98] = (string)0x0;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)&psStack_78);
  if (psStack_78 != (string *)&uStack_68) {
    operator_delete(psStack_78);
  }
  psStack_78 = (string *)&uStack_68;
  lStack_90 = 0x10;
  psStack_78 = (string *)std::__cxx11::string::_M_create((ulong *)&psStack_78,(ulong)&lStack_90);
  uStack_68 = (undefined5)lStack_90;
  uStack_63 = (undefined2)((ulong)lStack_90 >> 0x28);
  uStack_61 = (undefined1)((ulong)lStack_90 >> 0x38);
  builtin_strncpy((char *)psStack_78,"allowNumericKeys",0x10);
  psStack_70 = (string *)lStack_90;
  psStack_78[lStack_90] = (string)0x0;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)&psStack_78);
  if (psStack_78 != (string *)&uStack_68) {
    operator_delete(psStack_78);
  }
  psStack_78 = (string *)&uStack_68;
  lStack_88 = 0x11;
  psStack_78 = (string *)std::__cxx11::string::_M_create((ulong *)&psStack_78,(ulong)&lStack_88);
  uStack_68 = (undefined5)lStack_88;
  uStack_63 = (undefined2)((ulong)lStack_88 >> 0x28);
  uStack_61 = (undefined1)((ulong)lStack_88 >> 0x38);
  builtin_strncpy((char *)psStack_78,"allowSingleQuotes",0x11);
  psStack_70 = (string *)lStack_88;
  psStack_78[lStack_88] = (string)0x0;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)&psStack_78);
  if (psStack_78 != (string *)&uStack_68) {
    operator_delete(psStack_78);
  }
  psStack_78 = (string *)&uStack_68;
  psStack_70 = (string *)0xa;
  uStack_68 = 0x6b63617473;
  uStack_63 = 0x694c;
  uStack_61 = 0x6d;
  uStack_60._0_1_ = 'i';
  uStack_60._1_1_ = 't';
  uStack_5e = 0;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)&psStack_78);
  if (psStack_78 != (string *)&uStack_68) {
    operator_delete(psStack_78);
  }
  psStack_78 = (string *)&uStack_68;
  psStack_70 = (string *)0xb;
  uStack_68 = 0x496c696166;
  uStack_63 = 0x4566;
  uStack_5d = 0;
  uStack_61 = 0x78;
  uStack_60 = 0x7274;
  uStack_5e = 0x61;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)&psStack_78);
  if (psStack_78 != (string *)&uStack_68) {
    operator_delete(psStack_78);
  }
  psStack_78 = (string *)&uStack_68;
  psStack_70 = (string *)0xd;
  uStack_68 = 0x63656a6572;
  uStack_5b = 0;
  uStack_63 = 0x4474;
  uStack_61 = 0x75;
  uStack_60 = 0x4b70;
  uStack_5e = 0x65;
  uStack_5d = 0x79;
  uStack_5c = 0x73;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)&psStack_78);
  if (psStack_78 != (string *)&uStack_68) {
    operator_delete(psStack_78);
  }
  psStack_78 = (string *)&uStack_68;
  psStack_80 = (string *)0x12;
  psStack_78 = (string *)std::__cxx11::string::_M_create((ulong *)&psStack_78,(ulong)&psStack_80);
  uStack_68 = SUB85(psStack_80,0);
  uStack_63 = (undefined2)((ulong)psStack_80 >> 0x28);
  uStack_61 = (undefined1)((ulong)psStack_80 >> 0x38);
  *(undefined8 *)psStack_78 = 0x657053776f6c6c61;
  *(undefined8 *)(psStack_78 + 8) = 0x616f6c466c616963;
  *(undefined2 *)(psStack_78 + 0x10) = 0x7374;
  psStack_70 = psStack_80;
  psStack_78[(long)psStack_80] = (string)0x0;
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_insert_unique<std::__cxx11::string>(a_Stack_30,(string *)&psStack_78);
  if (psStack_78 != (string *)&uStack_68) {
    operator_delete(psStack_78);
  }
  Json::Value::getMemberNames_abi_cxx11_();
  lVar9 = (long)psStack_70 - (long)psStack_78 >> 5;
  if (lVar9 != 0) {
    lVar13 = 0;
    lVar10 = 0;
    psVar14 = psStack_78;
    if (puStack_20 == (undefined4 *)0x0) goto LAB_00180c98;
    do {
      __s2 = *(void **)(psStack_78 + lVar10);
      uVar17 = *(ulong *)(psVar14 + 8);
      puVar12 = auStack_28;
      puVar8 = puStack_20;
      do {
        while( true ) {
          puVar15 = puVar8;
          uVar16 = *(ulong *)(puVar15 + 10);
          sVar3 = uVar16;
          if (uVar17 < uVar16) {
            sVar3 = uVar17;
          }
          if (sVar3 != 0) break;
LAB_00180c08:
          uVar6 = uVar16 - uVar17;
          if (0x7fffffff < (long)uVar6) goto LAB_00180dac;
          if (-0x80000001 < (long)uVar6) goto LAB_00180c1c;
LAB_00180c20:
          puVar1 = (undefined8 *)(puVar15 + 6);
          puVar15 = puVar12;
          puVar8 = (undefined4 *)*puVar1;
          if ((undefined4 *)*puVar1 == (undefined4 *)0x0) goto LAB_00180c28;
        }
        uVar4 = memcmp(*(void **)(puVar15 + 8),__s2,sVar3);
        uVar6 = (ulong)uVar4;
        if (uVar4 == 0) goto LAB_00180c08;
LAB_00180c1c:
        if ((int)uVar6 < 0) goto LAB_00180c20;
LAB_00180dac:
        puVar12 = puVar15;
        puVar8 = *(undefined4 **)(puVar15 + 4);
      } while (*(undefined4 **)(puVar15 + 4) != (undefined4 *)0x0);
LAB_00180c28:
      if (puVar15 == auStack_28) goto LAB_00180c98;
      uVar16 = *(ulong *)(puVar15 + 10);
      sVar3 = uVar17;
      if (uVar16 < uVar17) {
        sVar3 = uVar16;
      }
      if (sVar3 == 0) {
LAB_00180c5c:
        uVar6 = uVar17 - uVar16;
        if ((long)uVar6 < 0x80000000) {
          if ((long)uVar6 < -0x80000000) goto LAB_00180c98;
          goto LAB_00180c70;
        }
      }
      else {
        uVar4 = memcmp(__s2,*(void **)(puVar15 + 8),sVar3);
        uVar6 = (ulong)uVar4;
        if (uVar4 == 0) goto LAB_00180c5c;
LAB_00180c70:
        if ((int)uVar6 < 0) goto LAB_00180c98;
      }
      while( true ) {
        lVar13 = lVar13 + 1;
        if (lVar13 == lVar9) goto LAB_00180cd0;
        lVar10 = lVar13 * 0x20;
        psVar14 = psStack_78 + lVar10;
        if (puStack_20 != (undefined4 *)0x0) break;
LAB_00180c98:
        this = (Value *)Json::Value::operator[](param_2,psVar14);
        pVVar7 = (Value *)Json::Value::operator[]((Value *)(param_1 + 8),psVar14);
        Json::Value::operator=(this,pVVar7);
      }
    } while( true );
  }
LAB_00180cd0:
  uVar5 = Json::Value::empty(param_2);
  psVar14 = psStack_70;
  psVar11 = psStack_78;
  if (psStack_78 != psStack_70) {
    do {
      while( true ) {
        psVar2 = psVar11 + 0x20;
        if (*(string **)psVar11 == psVar11 + 0x10) break;
        operator_delete(*(string **)psVar11);
        psVar11 = psVar2;
        if (psVar2 == psVar14) {
          psVar14 = psStack_78;
          goto LAB_00180d0c;
        }
      }
      psVar11 = psVar2;
    } while (psVar14 != psVar2);
    psVar14 = psStack_78;
  }
LAB_00180d0c:
  if (psVar14 != (string *)0x0) {
    operator_delete(psVar14);
  }
  puVar12 = puStack_20;
  if (puStack_20 == (undefined4 *)0x0) {
LAB_00180d80:
    Json::Value::~Value(aVStack_58);
    return uVar5;
  }
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_erase(a_Stack_30,*(_Rb_tree_node **)(puStack_20 + 6));
  puVar15 = *(undefined4 **)(puVar12 + 4);
  puVar8 = *(undefined4 **)(puVar12 + 8);
  if (puVar8 == puVar12 + 0xc) goto LAB_00180d74;
  do {
    operator_delete(puVar8);
    operator_delete(puVar12);
    puVar12 = puVar15;
    while( true ) {
      if (puVar12 == (undefined4 *)0x0) goto LAB_00180d80;
      std::
      _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
      ::_M_erase(a_Stack_30,*(_Rb_tree_node **)(puVar12 + 6));
      puVar15 = *(undefined4 **)(puVar12 + 4);
      puVar8 = *(undefined4 **)(puVar12 + 8);
      if (puVar8 != puVar12 + 0xc) break;
LAB_00180d74:
      operator_delete(puVar12);
      puVar12 = puVar15;
    }
  } while( true );
}

