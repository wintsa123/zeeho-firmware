// 功能：功能未能确认；可见对 ECSDK_MARKUP::x_AddResult、operator_new__ 的调用。
// rea decompile_all
// name: FUN_0031309c
// address: 0x31309c
// body: available
// range: 0x31309c-0x31309f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0031309c(FilePos *param_1,string *param_2)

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
  char *pcStack_90;
  bool bStack_79;
  uint *puStack_78;
  ulong uStack_70;
  uint auStack_68 [4];
  undefined1 *puStack_58;
  size_t sStack_50;
  undefined1 auStack_48 [16];
  undefined1 *puStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  void *pvStack_18;
  undefined4 uStack_10;
  undefined8 uStack_c;
  
  pFVar2 = param_1 + 0x30;
  *(undefined8 *)(param_1 + 0x38) = 0;
  **(undefined1 **)(param_1 + 0x30) = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
    ECSDK_MARKUP::x_AddResult(pFVar2,"read",*(undefined8 *)(param_1 + 0x50),0x18,0,0xffffffff);
    return '\x01';
  }
  bVar1 = (long)*(int *)(param_1 + 0xc) < *(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x20);
  if (!bVar1) {
    *(int *)(param_1 + 0xc) = (int)(*(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x20));
  }
  if ((*(uint *)(param_1 + 8) & 0x81) != 0) {
    uVar11 = (ulong)(*(int *)(param_1 + 0xc) / 2 + 1);
    if (0x3ffffffffffffffc < uVar11) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    pvVar12 = operator_new__(uVar11 << 1);
    cVar6 = ECSDK_MARKUP::FilePos::FileRead(param_1,pvVar12);
    if (bVar1 && cVar6 != '\0') {
      ECSDK_MARKUP::FilePos::FileCheckRaggedEnd(param_1,pvVar12);
    }
    puStack_58 = auStack_48;
    puStack_38 = auStack_28;
    sStack_50 = 0;
    auStack_48[0] = 0;
    uStack_30 = 0;
    auStack_28[0] = 0;
    uVar4 = *(undefined4 *)(param_1 + 0x2c);
    std::__cxx11::string::_M_replace((string *)&puStack_38,0,0,"UTF-16",6);
    uStack_c = 0;
    pvStack_18 = pvVar12;
    uStack_10 = uVar4;
    iVar8 = ECSDK_MARKUP::TextEncoding::PerformConversion((TextEncoding *)&puStack_58,0,"UTF-8");
    iVar10 = iVar8 / 100 + iVar8;
    pcVar13 = operator_new__((long)(iVar10 + 1));
    iVar9 = 0xf;
    if (*(string **)param_2 != param_2 + 0x10) {
      iVar9 = *(int *)(param_2 + 0x10);
    }
    if (iVar9 < iVar10) {
      std::__cxx11::string::reserve(param_2,(long)iVar10);
    }
    ECSDK_MARKUP::TextEncoding::PerformConversion((TextEncoding *)&puStack_58,pcVar13,0);
    operator_delete__(pvVar12);
    std::__cxx11::string::_M_replace(param_2,0,*(ulong *)(param_2 + 8),pcVar13,(long)iVar8);
    operator_delete__(pcVar13);
    ECSDK_MARKUP::x_AddResult(pFVar2,"converted_to","UTF-8",0x18,iVar8,0xffffffff);
    if (uStack_c._4_4_ != 0) {
      ECSDK_MARKUP::x_AddResult(pFVar2,"conversion_loss",0,0,0xffffffff);
    }
LAB_00313284:
    if (puStack_38 != auStack_28) {
      operator_delete(puStack_38);
    }
    if (puStack_58 == auStack_48) {
      return cVar6;
    }
    operator_delete(puStack_58);
    return cVar6;
  }
  bVar3 = *(long *)(param_1 + 0x58) == 0;
  if (bVar3) {
    std::__cxx11::string::assign((string *)(param_1 + 0x50),"UTF-8");
  }
  cVar6 = ECSDK_MARKUP::TextEncoding::CanConvert("UTF-8",*(undefined8 *)(param_1 + 0x50));
  if (cVar6 != '\0') {
    pvVar12 = operator_new__((long)*(int *)(param_1 + 0xc));
    cVar6 = ECSDK_MARKUP::FilePos::FileRead(param_1,pvVar12);
    if (bVar1 && cVar6 != '\0') {
      ECSDK_MARKUP::FilePos::FileCheckRaggedEnd(param_1,pvVar12);
    }
    pcVar13 = *(char **)(param_1 + 0x50);
    puStack_58 = auStack_48;
    sStack_50 = 0;
    puStack_38 = auStack_28;
    auStack_48[0] = 0;
    uStack_30 = 0;
    auStack_28[0] = 0;
    sVar14 = strlen(pcVar13);
    uVar4 = *(undefined4 *)(param_1 + 0x2c);
    std::__cxx11::string::_M_replace((string *)&puStack_38,0,0,pcVar13,sVar14);
    uStack_c = 0;
    pvStack_18 = pvVar12;
    uStack_10 = uVar4;
    iVar8 = ECSDK_MARKUP::TextEncoding::PerformConversion((TextEncoding *)&puStack_58,0,"UTF-8");
    iVar10 = iVar8 / 100 + iVar8;
    pcVar13 = operator_new__((long)(iVar10 + 1));
    iVar9 = 0xf;
    if (*(string **)param_2 != param_2 + 0x10) {
      iVar9 = *(int *)(param_2 + 0x10);
    }
    if (iVar9 < iVar10) {
      std::__cxx11::string::reserve(param_2,(long)iVar10);
    }
    ECSDK_MARKUP::TextEncoding::PerformConversion((TextEncoding *)&puStack_58,pcVar13,0);
    std::__cxx11::string::_M_replace(param_2,0,*(ulong *)(param_2 + 8),pcVar13,(long)iVar8);
    operator_delete__(pcVar13);
    operator_delete__(pvVar12);
    ECSDK_MARKUP::x_AddResult(pFVar2,"converted_to","UTF-8",0x18,iVar8,0xffffffff);
    if (uStack_c._4_4_ != 0) {
      ECSDK_MARKUP::x_AddResult(pFVar2,"conversion_loss",0,0,0xffffffff);
    }
    goto LAB_00313284;
  }
  iVar10 = *(int *)(param_1 + 0xc) / 100 + *(int *)(param_1 + 0xc);
  pcVar13 = operator_new__((long)(iVar10 + 1));
  iVar9 = 0xf;
  if (*(string **)param_2 != param_2 + 0x10) {
    iVar9 = *(int *)(param_2 + 0x10);
  }
  if (iVar9 < iVar10) {
    std::__cxx11::string::reserve(param_2,(long)iVar10);
  }
  cVar6 = ECSDK_MARKUP::FilePos::FileRead(param_1,pcVar13);
  if (bVar3) {
    pcStack_90 = "UTF-8";
    cVar7 = ECSDK_MARKUP::CMarkup::DetectUTF8
                      (pcVar13,*(int *)(param_1 + 0xc),(int *)&puStack_78,&bStack_79);
    __s = pcStack_90;
    if (cVar7 == '\0') {
      if (bVar1) {
        __s = "";
        if (bStack_79 != false) {
          __s = pcStack_90;
        }
        cVar7 = bStack_79;
      }
      else {
        __s = "";
        cVar7 = '\0';
      }
    }
    puStack_58 = auStack_48;
    sVar14 = strlen(__s);
    FUN_0030b5f0((string *)&puStack_58,__s,__s + sVar14);
    bVar5 = false;
    if ((int)puStack_78 != 0) {
      sVar14 = *(size_t *)(param_1 + 0x58);
      if (sVar14 == sStack_50) {
        if (sVar14 != 0) {
          iVar10 = memcmp(*(void **)(param_1 + 0x50),puStack_58,sVar14);
          bVar5 = iVar10 != 0;
        }
      }
      else {
        bVar5 = true;
      }
    }
    std::__cxx11::string::_M_assign((string *)(param_1 + 0x50),(string *)&puStack_58);
    if (cVar7 != '\0') {
      ECSDK_MARKUP::x_AddResult(pFVar2,"read",*(undefined8 *)(param_1 + 0x50),0x28,0xffffffff);
    }
    if (puStack_58 != auStack_48) {
      operator_delete(puStack_58);
    }
    if (!bVar1 || cVar6 == '\0') goto LAB_00313678;
  }
  else {
    if (!bVar1 || cVar6 == '\0') {
      std::__cxx11::string::_M_replace
                (param_2,0,*(ulong *)(param_2 + 8),pcVar13,(long)*(int *)(param_1 + 0x2c));
      operator_delete__(pcVar13);
      return cVar6;
    }
    bVar5 = false;
  }
  ECSDK_MARKUP::FilePos::FileCheckRaggedEnd(param_1,pcVar13);
LAB_00313678:
  std::__cxx11::string::_M_replace
            (param_2,0,*(ulong *)(param_2 + 8),pcVar13,(long)*(int *)(param_1 + 0x2c));
  operator_delete__(pcVar13);
  if (bVar5) {
    pcVar13 = *(char **)(param_1 + 0x50);
    puStack_58 = auStack_48;
    sStack_50 = 0;
    puStack_38 = auStack_28;
    auStack_48[0] = 0;
    uStack_30 = 0;
    auStack_28[0] = 0;
    sVar14 = strlen(pcVar13);
    uVar4 = *(undefined4 *)(param_1 + 0x2c);
    uVar16 = *(undefined8 *)param_2;
    std::__cxx11::string::_M_replace((string *)&puStack_38,0,0,pcVar13,sVar14);
    uStack_c = 0;
    pvStack_18 = (void *)uVar16;
    uStack_10 = uVar4;
    iVar9 = ECSDK_MARKUP::TextEncoding::PerformConversion((TextEncoding *)&puStack_58,0,"UTF-8");
    puStack_78 = auStack_68;
    uStack_70 = 0;
    auStack_68[0] = auStack_68[0] & 0xffffff00;
    iVar10 = iVar9 / 100 + iVar9;
    pcVar13 = operator_new__((long)(iVar10 + 1));
    uVar15 = auStack_68[0];
    if (puStack_78 == auStack_68) {
      uVar15 = 0xf;
    }
    if ((int)uVar15 < iVar10) {
      std::__cxx11::string::reserve((string *)&puStack_78,(long)iVar10);
    }
    ECSDK_MARKUP::TextEncoding::PerformConversion((TextEncoding *)&puStack_58,pcVar13,0);
    std::__cxx11::string::replace((string *)&puStack_78,0,uStack_70,pcVar13,(long)iVar9);
    operator_delete__(pcVar13);
    std::__cxx11::string::_M_assign(param_2,(string *)&puStack_78);
    ECSDK_MARKUP::x_AddResult(pFVar2,"converted_to","UTF-8",0x18,iVar9,0xffffffff);
    if (uStack_c._4_4_ != 0) {
      ECSDK_MARKUP::x_AddResult(pFVar2,"conversion_loss",0,0,0xffffffff);
    }
    if (puStack_78 != auStack_68) {
      operator_delete(puStack_78);
    }
    if (puStack_38 != auStack_28) {
      operator_delete(puStack_38);
    }
    if (puStack_58 != auStack_48) {
      operator_delete(puStack_58);
    }
  }
  if (bVar3) {
    ECSDK_MARKUP::x_AddResult(pFVar2,"utf8_detection",0,0,0xffffffff);
    return cVar6;
  }
  return cVar6;
}

