// 功能：功能未能确认；可见对 __nl_langinfo_l、strlen 的调用。
// rea decompile_all
// name: std::__cxx11::numpunct<char>::_M_initialize_numpunct
// address: 0x1b0738
// body: available
// range: 0x1b0738-0x1b094f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::numpunct<char>::_M_initialize_numpunct(__locale_struct*) */

void __thiscall
std::__cxx11::numpunct<char>::_M_initialize_numpunct(numpunct<char> *this,__locale_struct *param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  long lVar5;
  char *__s;
  size_t sVar6;
  undefined8 *puVar7;
  void *pvVar8;
  
  if (*(long *)(this + 0x10) == 0) {
    puVar7 = operator_new(0x90);
    *(undefined4 *)(puVar7 + 1) = 0;
    puVar7[2] = 0;
    puVar7[3] = 0;
    *(undefined1 *)(puVar7 + 4) = 0;
    *(undefined1 *)(puVar7 + 0x11) = 0;
    *puVar7 = &PTR____numpunct_cache_00287ee8;
    puVar7[5] = 0;
    puVar7[6] = 0;
    puVar7[7] = 0;
    puVar7[8] = 0;
    *(undefined2 *)(puVar7 + 9) = 0;
    *(undefined8 **)(this + 0x10) = puVar7;
  }
  if (param_1 == (__locale_struct *)0x0) {
    *(char **)(*(long *)(this + 0x10) + 0x10) = "";
    lVar5 = 0;
    *(undefined8 *)(*(long *)(this + 0x10) + 0x18) = 0;
    puVar3 = __num_base::_S_atoms_out;
    *(undefined1 *)(*(long *)(this + 0x10) + 0x20) = 0;
    *(undefined1 *)(*(long *)(this + 0x10) + 0x48) = 0x2e;
    *(undefined1 *)(*(long *)(this + 0x10) + 0x49) = 0x2c;
    do {
      puVar4 = puVar3 + lVar5;
      lVar1 = *(long *)(this + 0x10) + lVar5;
      lVar5 = lVar5 + 1;
      *(undefined1 *)(lVar1 + 0x4a) = *puVar4;
      puVar2 = __num_base::_S_atoms_in;
    } while (lVar5 != 0x24);
    lVar5 = 0;
    do {
      puVar4 = puVar2 + lVar5;
      lVar1 = *(long *)(this + 0x10) + lVar5;
      lVar5 = lVar5 + 1;
      *(undefined1 *)(lVar1 + 0x6e) = *puVar4;
    } while (lVar5 != 0x1a);
  }
  else {
    puVar4 = (undefined1 *)__nl_langinfo_l(0x10000,param_1);
    *(undefined1 *)(*(long *)(this + 0x10) + 0x48) = *puVar4;
    puVar4 = (undefined1 *)__nl_langinfo_l(0x10001,param_1);
    *(undefined1 *)(*(long *)(this + 0x10) + 0x49) = *puVar4;
    if (*(char *)(*(long *)(this + 0x10) + 0x49) == '\0') {
      *(char **)(*(long *)(this + 0x10) + 0x10) = "";
      *(undefined8 *)(*(long *)(this + 0x10) + 0x18) = 0;
      *(undefined1 *)(*(long *)(this + 0x10) + 0x20) = 0;
      *(undefined1 *)(*(long *)(this + 0x10) + 0x49) = 0x2c;
    }
    else {
      __s = (char *)__nl_langinfo_l(0x10002,param_1);
      sVar6 = strlen(__s);
      if (sVar6 == 0) {
        *(char **)(*(long *)(this + 0x10) + 0x10) = "";
        *(undefined1 *)(*(long *)(this + 0x10) + 0x20) = 0;
      }
      else {
                    /* try { // try from 001b092c to 001b092f has its CatchHandler @ 001b0950 */
        pvVar8 = operator_new__(sVar6 + 1);
        pvVar8 = memcpy(pvVar8,__s,sVar6 + 1);
        *(void **)(*(long *)(this + 0x10) + 0x10) = pvVar8;
      }
      *(size_t *)(*(long *)(this + 0x10) + 0x18) = sVar6;
    }
  }
  *(undefined1 **)(*(long *)(this + 0x10) + 0x28) = &LAB_00235820;
  *(undefined8 *)(*(long *)(this + 0x10) + 0x30) = 4;
  *(char **)(*(long *)(this + 0x10) + 0x38) = "false";
  *(undefined8 *)(*(long *)(this + 0x10) + 0x40) = 5;
  return;
}

