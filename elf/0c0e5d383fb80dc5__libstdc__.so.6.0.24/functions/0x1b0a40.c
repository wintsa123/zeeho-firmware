// 功能：功能未能确认；可见对 __nl_langinfo_l、strlen 的调用。
// rea decompile_all
// name: std::__cxx11::numpunct<wchar_t>::_M_initialize_numpunct
// address: 0x1b0a40
// body: available
// range: 0x1b0a40-0x1b0bf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::numpunct<wchar_t>::_M_initialize_numpunct(__locale_struct*) */

void __thiscall
std::__cxx11::numpunct<wchar_t>::_M_initialize_numpunct
          (numpunct<wchar_t> *this,__locale_struct *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  uint *puVar5;
  uint *puVar6;
  char *__s;
  size_t sVar7;
  undefined8 *puVar8;
  void *pvVar9;
  byte *pbVar10;
  long lVar11;
  
  if (*(long *)(this + 0x10) == 0) {
    puVar8 = operator_new(0x150);
    *(undefined4 *)(puVar8 + 1) = 0;
    puVar8[2] = 0;
    puVar8[3] = 0;
    *(undefined1 *)(puVar8 + 4) = 0;
    *(undefined1 *)(puVar8 + 0x29) = 0;
    *puVar8 = &PTR____numpunct_cache_00287f08;
    puVar8[5] = 0;
    puVar8[6] = 0;
    puVar8[7] = 0;
    puVar8[8] = 0;
    puVar8[9] = 0;
    *(undefined8 **)(this + 0x10) = puVar8;
  }
  if (param_1 == (__locale_struct *)0x0) {
    lVar11 = *(long *)(this + 0x10);
    *(char **)(lVar11 + 0x10) = "";
    *(undefined8 *)(lVar11 + 0x18) = 0;
    lVar4 = 0;
    *(undefined1 *)(lVar11 + 0x20) = 0;
    puVar1 = __num_base::_S_atoms_out;
    *(undefined8 *)(lVar11 + 0x48) = 0x2c0000002e;
    puVar5 = (uint *)(lVar11 + 0x50);
    do {
      pbVar10 = puVar1 + lVar4;
      lVar4 = lVar4 + 1;
      *puVar5 = (uint)*pbVar10;
      puVar5 = puVar5 + 1;
    } while (lVar4 != 0x24);
    puVar5 = (uint *)(lVar11 + 0xe0);
    pbVar10 = __num_base::_S_atoms_in;
    do {
      puVar6 = puVar5 + 1;
      *puVar5 = (uint)*pbVar10;
      puVar5 = puVar6;
      pbVar10 = pbVar10 + 1;
    } while (puVar6 != (uint *)(lVar11 + 0x148));
  }
  else {
    uVar2 = __nl_langinfo_l(0x10003,param_1);
    *(undefined4 *)(*(long *)(this + 0x10) + 0x48) = uVar2;
    iVar3 = __nl_langinfo_l(0x10004,param_1);
    lVar11 = *(long *)(this + 0x10);
    *(int *)(lVar11 + 0x4c) = iVar3;
    if (iVar3 == 0) {
      *(char **)(lVar11 + 0x10) = "";
      *(undefined8 *)(lVar11 + 0x18) = 0;
      *(undefined1 *)(lVar11 + 0x20) = 0;
      *(undefined4 *)(lVar11 + 0x4c) = 0x2c;
    }
    else {
      __s = (char *)__nl_langinfo_l(0x10002,param_1);
      sVar7 = strlen(__s);
      if (sVar7 == 0) {
        lVar11 = *(long *)(this + 0x10);
        *(char **)(lVar11 + 0x10) = "";
        *(undefined1 *)(lVar11 + 0x20) = 0;
      }
      else {
                    /* try { // try from 001b0bd8 to 001b0bdb has its CatchHandler @ 001b0bf8 */
        pvVar9 = operator_new__(sVar7 + 1);
        pvVar9 = memcpy(pvVar9,__s,sVar7 + 1);
        lVar11 = *(long *)(this + 0x10);
        *(void **)(lVar11 + 0x10) = pvVar9;
      }
      *(size_t *)(lVar11 + 0x18) = sVar7;
    }
  }
  *(undefined **)(lVar11 + 0x28) = &DAT_00236f58;
  *(undefined8 *)(lVar11 + 0x30) = 4;
  *(wchar_t **)(lVar11 + 0x38) = L"false";
  *(undefined8 *)(lVar11 + 0x40) = 5;
  return;
}

