// 功能：功能未能确认；可见对 memcmp、_Rb_tree_decrement 的调用。
// rea decompile_all
// name: std::_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::_M_insert_unique<std::__cxx11::string>
// address: 0x2f15d8
// body: available
// range: 0x2f15d8-0x2f184b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::pair<std::_Rb_tree_iterator<std::__cxx11::string >, bool>
   std::_Rb_tree<std::__cxx11::string, std::__cxx11::string, std::_Identity<std::__cxx11::string >,
   std::less<std::__cxx11::string >, std::allocator<std::__cxx11::string >
   >::_M_insert_unique<std::__cxx11::string >(std::__cxx11::string&&) */

undefined1  [16] __thiscall
std::
_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::_M_insert_unique<std::__cxx11::string>
          (_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
           *this,string *param_1)

{
  int iVar1;
  uint uVar2;
  _Rb_tree_node_base *p_Var3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  *p_Var7;
  ulong uVar8;
  bool bVar9;
  ulong uVar10;
  void *__s1;
  size_t sVar11;
  void *__s2;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  if (*(_Rb_tree_node_base **)(this + 0x10) != (_Rb_tree_node_base *)0x0) {
    __s1 = *(void **)param_1;
    uVar8 = *(ulong *)(param_1 + 8);
    p_Var7 = (_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
              *)*(_Rb_tree_node_base **)(this + 0x10);
    do {
      __s2 = *(void **)(p_Var7 + 0x20);
      uVar10 = *(ulong *)(p_Var7 + 0x28);
      sVar11 = uVar8;
      if (uVar10 < uVar8) {
        sVar11 = uVar10;
      }
      if ((sVar11 == 0) || (iVar1 = memcmp(__s1,__s2,sVar11), iVar1 == 0)) {
        lVar5 = uVar8 - uVar10;
        iVar1 = (int)lVar5;
        if (lVar5 < 0x80000000) {
          if (-0x80000001 < lVar5) goto LAB_002f165c;
          goto LAB_002f1660;
        }
LAB_002f1674:
        p_Var3 = *(_Rb_tree_node_base **)(p_Var7 + 0x18);
        bVar9 = false;
      }
      else {
LAB_002f165c:
        if (-1 < iVar1) goto LAB_002f1674;
LAB_002f1660:
        p_Var3 = *(_Rb_tree_node_base **)(p_Var7 + 0x10);
        bVar9 = true;
      }
      if (p_Var3 == (_Rb_tree_node_base *)0x0) goto LAB_002f1680;
      p_Var7 = (_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                *)p_Var3;
    } while( true );
  }
  p_Var7 = this + 8;
LAB_002f16d8:
  if (*(_Rb_tree_node_base **)(this + 0x18) != (_Rb_tree_node_base *)p_Var7) {
    p_Var3 = (_Rb_tree_node_base *)_Rb_tree_decrement((_Rb_tree_node_base *)p_Var7);
    __s1 = *(void **)param_1;
    uVar8 = *(ulong *)(param_1 + 8);
    __s2 = *(void **)(p_Var3 + 0x20);
    uVar10 = *(ulong *)(p_Var3 + 0x28);
    sVar11 = uVar8;
    if (uVar10 < uVar8) {
      sVar11 = uVar10;
    }
    if (sVar11 == 0) goto LAB_002f1690;
LAB_002f1708:
    uVar2 = memcmp(__s2,__s1,sVar11);
    uVar4 = (ulong)uVar2;
    if (uVar2 == 0) {
      uVar4 = uVar10 - uVar8;
      goto joined_r0x002f169c;
    }
LAB_002f16ac:
    if (-1 < (int)uVar4) goto LAB_002f16b0;
    goto LAB_002f1730;
  }
joined_r0x002f1740:
  bVar9 = true;
  if ((_Rb_tree_node_base *)(this + 8) == (_Rb_tree_node_base *)p_Var7) goto LAB_002f1744;
  uVar10 = *(ulong *)(param_1 + 8);
  uVar8 = *(ulong *)(p_Var7 + 0x28);
  sVar11 = uVar10;
  if (uVar8 < uVar10) {
    sVar11 = uVar8;
  }
  if (sVar11 == 0) {
LAB_002f1808:
    uVar4 = uVar10 - uVar8;
    bVar9 = false;
    if (0x7fffffff < (long)uVar4) goto LAB_002f1744;
    if ((long)uVar4 < -0x80000000) {
      bVar9 = true;
      goto LAB_002f1744;
    }
  }
  else {
    uVar2 = memcmp(*(void **)param_1,*(void **)(p_Var7 + 0x20),sVar11);
    uVar4 = (ulong)uVar2;
    if (uVar2 == 0) goto LAB_002f1808;
  }
  bVar9 = (bool)((byte)(uVar4 >> 0x1f) & 1);
LAB_002f1744:
  auVar13._0_8_ = operator_new(0x40);
  *(_Rb_tree_node_base **)(auVar13._0_8_ + 0x20) = auVar13._0_8_ + 0x30;
  if (*(string **)param_1 == param_1 + 0x10) {
    uVar6 = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(auVar13._0_8_ + 0x30) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(auVar13._0_8_ + 0x38) = uVar6;
  }
  else {
    uVar6 = *(undefined8 *)(param_1 + 0x10);
    *(string **)(auVar13._0_8_ + 0x20) = *(string **)param_1;
    *(undefined8 *)(auVar13._0_8_ + 0x30) = uVar6;
  }
  *(undefined8 *)(auVar13._0_8_ + 0x28) = *(undefined8 *)(param_1 + 8);
  *(string **)param_1 = param_1 + 0x10;
  *(undefined8 *)(param_1 + 8) = 0;
  param_1[0x10] = (string)0x0;
  _Rb_tree_insert_and_rebalance
            (bVar9,auVar13._0_8_,(_Rb_tree_node_base *)p_Var7,(_Rb_tree_node_base *)(this + 8));
  *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  auVar13._8_8_ = 1;
  return auVar13;
LAB_002f1680:
  if (bVar9) goto LAB_002f16d8;
  p_Var3 = (_Rb_tree_node_base *)p_Var7;
  if (sVar11 != 0) goto LAB_002f1708;
LAB_002f1690:
  uVar4 = uVar10 - uVar8;
joined_r0x002f169c:
  if (0x7fffffff < (long)uVar4) goto LAB_002f16b0;
  if (-0x80000001 < (long)uVar4) goto LAB_002f16ac;
LAB_002f1730:
  if (p_Var7 == (_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                 *)0x0) {
    p_Var3 = (_Rb_tree_node_base *)0x0;
LAB_002f16b0:
    auVar12._8_8_ = 0;
    auVar12._0_8_ = p_Var3;
    return auVar12;
  }
  goto joined_r0x002f1740;
}

