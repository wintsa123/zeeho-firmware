// 功能：功能未能确认；可见对 x_AddResult、operator_new__ 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::FilePos::FileReadText
// address: 0x3130a0
// body: available
// range: 0x3130a0-0x3138e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3138e4 to 0x1ed7c0 __cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::FilePos::FileReadText(std::__cxx11::string&) */

char __thiscall ECSDK_MARKUP::FilePos::FileReadText(FilePos *this,string *param_1)

{
  bool bVar1;
  FilePos *pFVar2;
  bool bVar3;
  undefined4 uVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  void *pvVar12;
  char *pcVar13;
  size_t sVar14;
  uint uVar15;
  char *__s;
  undefined8 uVar16;
  char *local_90;
  bool local_79;
  uint *local_78;
  ulong local_70;
  uint local_68 [4];
  undefined1 *local_58;
  size_t local_50;
  undefined1 local_48 [16];
  undefined1 *local_38;
  undefined8 local_30;
  undefined1 local_28 [16];
  void *local_18;
  undefined4 local_10;
  undefined8 local_c;
  
  pFVar2 = this + 0x30;
  *(undefined8 *)(this + 0x38) = 0;
  **(undefined1 **)(this + 0x30) = 0;
  if (*(int *)(this + 0xc) == 0) {
    x_AddResult(pFVar2,"read",*(undefined8 *)(this + 0x50),0x18,0,0xffffffff);
    return '\x01';
  }
  bVar1 = (long)*(int *)(this + 0xc) < *(long *)(this + 0x18) - *(long *)(this + 0x20);
  if (!bVar1) {
    *(int *)(this + 0xc) = (int)(*(long *)(this + 0x18) - *(long *)(this + 0x20));
  }
  if ((*(uint *)(this + 8) & 0x81) != 0) {
    uVar11 = (ulong)(*(int *)(this + 0xc) / 2 + 1);
    if (0x3ffffffffffffffc < uVar11) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    pvVar12 = operator_new__(uVar11 << 1);
    cVar6 = FileRead(this,pvVar12);
    if (bVar1 && cVar6 != '\0') {
      FileCheckRaggedEnd(this,pvVar12);
    }
    local_58 = local_48;
    local_38 = local_28;
    local_50 = 0;
    local_48[0] = 0;
    local_30 = 0;
    local_28[0] = 0;
    uVar4 = *(undefined4 *)(this + 0x2c);
                    /* try { // try from 00313190 to 00313193 has its CatchHandler @ 00313950 */
    std::__cxx11::string::_M_replace((string *)&local_38,0,0,"UTF-16",6);
    local_c = 0;
    local_18 = pvVar12;
    local_10 = uVar4;
                    /* try { // try from 003131b4 to 00313283 has its CatchHandler @ 0031390c */
    iVar8 = TextEncoding::PerformConversion((TextEncoding *)&local_58,0,"UTF-8");
    iVar10 = iVar8 / 100 + iVar8;
    pcVar13 = operator_new__((long)(iVar10 + 1));
    iVar9 = 0xf;
    if (*(string **)param_1 != param_1 + 0x10) {
      iVar9 = *(int *)(param_1 + 0x10);
    }
    if (iVar9 < iVar10) {
                    /* try { // try from 00313578 to 0031357b has its CatchHandler @ 0031390c */
      std::__cxx11::string::reserve(param_1,(long)iVar10);
    }
    TextEncoding::PerformConversion((TextEncoding *)&local_58,pcVar13,0);
    operator_delete__(pvVar12);
    std::__cxx11::string::_M_replace(param_1,0,*(ulong *)(param_1 + 8),pcVar13,(long)iVar8);
    operator_delete__(pcVar13);
    x_AddResult(pFVar2,"converted_to","UTF-8",0x18,iVar8,0xffffffff);
    if (local_c._4_4_ != 0) {
      x_AddResult(pFVar2,"conversion_loss",0,0,0xffffffff);
    }
LAB_00313284:
    if (local_38 != local_28) {
      operator_delete(local_38);
    }
    if (local_58 == local_48) {
      return cVar6;
    }
    operator_delete(local_58);
    return cVar6;
  }
  bVar3 = *(long *)(this + 0x58) == 0;
  if (bVar3) {
    std::__cxx11::string::assign((string *)(this + 0x50),"UTF-8");
  }
  cVar6 = TextEncoding::CanConvert("UTF-8",*(undefined8 *)(this + 0x50));
  if (cVar6 != '\0') {
    pvVar12 = operator_new__((long)*(int *)(this + 0xc));
    cVar6 = FileRead(this,pvVar12);
    if (bVar1 && cVar6 != '\0') {
      FileCheckRaggedEnd(this,pvVar12);
    }
    pcVar13 = *(char **)(this + 0x50);
    local_58 = local_48;
    local_50 = 0;
    local_38 = local_28;
    local_48[0] = 0;
    local_30 = 0;
    local_28[0] = 0;
    sVar14 = strlen(pcVar13);
    uVar4 = *(undefined4 *)(this + 0x2c);
                    /* try { // try from 00313370 to 00313373 has its CatchHandler @ 00313920 */
    std::__cxx11::string::_M_replace((string *)&local_38,0,0,pcVar13,sVar14);
    local_c = 0;
    local_18 = pvVar12;
    local_10 = uVar4;
                    /* try { // try from 0031338c to 00313467 has its CatchHandler @ 0031391c */
    iVar8 = TextEncoding::PerformConversion((TextEncoding *)&local_58,0,"UTF-8");
    iVar10 = iVar8 / 100 + iVar8;
    pcVar13 = operator_new__((long)(iVar10 + 1));
    iVar9 = 0xf;
    if (*(string **)param_1 != param_1 + 0x10) {
      iVar9 = *(int *)(param_1 + 0x10);
    }
    if (iVar9 < iVar10) {
      std::__cxx11::string::reserve(param_1,(long)iVar10);
    }
    TextEncoding::PerformConversion((TextEncoding *)&local_58,pcVar13,0);
    std::__cxx11::string::_M_replace(param_1,0,*(ulong *)(param_1 + 8),pcVar13,(long)iVar8);
    operator_delete__(pcVar13);
    operator_delete__(pvVar12);
    x_AddResult(pFVar2,"converted_to","UTF-8",0x18,iVar8,0xffffffff);
    if (local_c._4_4_ != 0) {
      x_AddResult(pFVar2,"conversion_loss",0,0,0xffffffff);
    }
    goto LAB_00313284;
  }
  iVar10 = *(int *)(this + 0xc) / 100 + *(int *)(this + 0xc);
  pcVar13 = operator_new__((long)(iVar10 + 1));
  iVar9 = 0xf;
  if (*(string **)param_1 != param_1 + 0x10) {
    iVar9 = *(int *)(param_1 + 0x10);
  }
  if (iVar9 < iVar10) {
    std::__cxx11::string::reserve(param_1,(long)iVar10);
  }
  cVar6 = FileRead(this,pcVar13);
  if (bVar3) {
    local_90 = "UTF-8";
    cVar7 = CMarkup::DetectUTF8(pcVar13,*(int *)(this + 0xc),(int *)&local_78,&local_79);
    __s = local_90;
    if (cVar7 == '\0') {
      if (bVar1) {
        __s = "";
        if (local_79 != false) {
          __s = local_90;
        }
        cVar7 = local_79;
      }
      else {
        __s = "";
        cVar7 = '\0';
      }
    }
    local_58 = local_48;
    sVar14 = strlen(__s);
    FUN_0030b5f0((string *)&local_58,__s,__s + sVar14);
    bVar5 = false;
    if ((int)local_78 != 0) {
      sVar14 = *(size_t *)(this + 0x58);
      if (sVar14 == local_50) {
        if (sVar14 != 0) {
          iVar10 = memcmp(*(void **)(this + 0x50),local_58,sVar14);
          bVar5 = iVar10 != 0;
        }
      }
      else {
        bVar5 = true;
      }
    }
                    /* try { // try from 0031364c to 0031364f has its CatchHandler @ 003138e8 */
    std::__cxx11::string::_M_assign((string *)(this + 0x50),(string *)&local_58);
    if (cVar7 != '\0') {
                    /* try { // try from 003138a8 to 003138ab has its CatchHandler @ 003138e8 */
      x_AddResult(pFVar2,"read",*(undefined8 *)(this + 0x50),0x28,0xffffffff);
    }
    if (local_58 != local_48) {
      operator_delete(local_58);
    }
    if (!bVar1 || cVar6 == '\0') goto LAB_00313678;
  }
  else {
    if (!bVar1 || cVar6 == '\0') {
      std::__cxx11::string::_M_replace
                (param_1,0,*(ulong *)(param_1 + 8),pcVar13,(long)*(int *)(this + 0x2c));
      operator_delete__(pcVar13);
      return cVar6;
    }
    bVar5 = false;
  }
  FileCheckRaggedEnd(this,pcVar13);
LAB_00313678:
  std::__cxx11::string::_M_replace
            (param_1,0,*(ulong *)(param_1 + 8),pcVar13,(long)*(int *)(this + 0x2c));
  operator_delete__(pcVar13);
  if (bVar5) {
    pcVar13 = *(char **)(this + 0x50);
    local_58 = local_48;
    local_50 = 0;
    local_38 = local_28;
    local_48[0] = 0;
    local_30 = 0;
    local_28[0] = 0;
    sVar14 = strlen(pcVar13);
    uVar4 = *(undefined4 *)(this + 0x2c);
    uVar16 = *(undefined8 *)param_1;
                    /* try { // try from 003136e4 to 003136e7 has its CatchHandler @ 00313958 */
    std::__cxx11::string::_M_replace((string *)&local_38,0,0,pcVar13,sVar14);
    local_c = 0;
    local_18 = (void *)uVar16;
    local_10 = uVar4;
                    /* try { // try from 00313700 to 00313703 has its CatchHandler @ 0031397c */
    iVar9 = TextEncoding::PerformConversion((TextEncoding *)&local_58,0,"UTF-8");
    local_78 = local_68;
    local_70 = 0;
    local_68[0] = local_68[0] & 0xffffff00;
    iVar10 = iVar9 / 100 + iVar9;
                    /* try { // try from 00313738 to 003137bb has its CatchHandler @ 0031395c */
    pcVar13 = operator_new__((long)(iVar10 + 1));
    uVar15 = local_68[0];
    if (local_78 == local_68) {
      uVar15 = 0xf;
    }
    if ((int)uVar15 < iVar10) {
                    /* try { // try from 00313860 to 00313887 has its CatchHandler @ 0031395c */
      std::__cxx11::string::reserve((string *)&local_78,(long)iVar10);
    }
    TextEncoding::PerformConversion((TextEncoding *)&local_58,pcVar13,0);
    std::__cxx11::string::replace((string *)&local_78,0,local_70,pcVar13,(long)iVar9);
    operator_delete__(pcVar13);
    std::__cxx11::string::_M_assign(param_1,(string *)&local_78);
    x_AddResult(pFVar2,"converted_to","UTF-8",0x18,iVar9,0xffffffff);
    if (local_c._4_4_ != 0) {
      x_AddResult(pFVar2,"conversion_loss",0,0,0xffffffff);
    }
    if (local_78 != local_68) {
      operator_delete(local_78);
    }
    if (local_38 != local_28) {
      operator_delete(local_38);
    }
    if (local_58 != local_48) {
      operator_delete(local_58);
    }
  }
  if (bVar3) {
    x_AddResult(pFVar2,"utf8_detection",0,0,0xffffffff);
    return cVar6;
  }
  return cVar6;
}

