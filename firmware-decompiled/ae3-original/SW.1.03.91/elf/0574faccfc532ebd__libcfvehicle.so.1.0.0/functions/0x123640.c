// 功能：功能未能确认；可见对 std::__throw_length_error、UndefinedInstructionException 的调用。
// rea decompile_all
// name: std::__cxx11::string::_M_replace
// address: 0x123640
// body: available
// range: 0x123640-0x123907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: dbf6e270db08ac1fba7524aaccafd4397790872c4c943adbc489390d35ee3d79
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::string::_M_replace(unsigned long, unsigned long, char const*, unsigned long) */

string * __thiscall
std::__cxx11::string::_M_replace
          (string *this,ulong param_1,ulong param_2,char *param_3,ulong param_4)

{
  ulong uVar1;
  string *__dest;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  string *psVar6;
  ulong uVar7;
  size_t sVar8;
  string *psVar9;
  long lVar10;
  
  lVar5 = *(long *)(this + 8);
  if ((param_2 + 0x7fffffffffffffff) - lVar5 < param_4) {
    std::__throw_length_error("basic_string::_M_replace");
                    /* WARNING: Does not return */
    pcVar2 = (code *)UndefinedInstructionException(0,0x123904);
    (*pcVar2)();
  }
  lVar10 = param_4 - param_2;
  uVar1 = lVar5 + lVar10;
  uVar7 = 0xf;
  psVar9 = *(string **)this;
  if (psVar9 != this + 0x10) {
    uVar7 = *(ulong *)(this + 0x10);
  }
  if (uVar7 < uVar1) {
    _M_mutate(this,param_1,param_2,param_3,param_4);
    goto LAB_001237f4;
  }
  bVar3 = param_2 != param_4;
  sVar8 = (lVar5 - param_1) - param_2;
  bVar4 = sVar8 != 0;
  __dest = psVar9 + param_1;
  if ((param_3 < psVar9) || (psVar9 + lVar5 < param_3)) {
    if (bVar4 && bVar3) {
      if (sVar8 == 1) {
        __dest[param_4] = __dest[param_2];
      }
      else {
        memmove(__dest + param_4,__dest + param_2,sVar8);
      }
    }
    if (param_4 == 0) goto LAB_001237f4;
    if (param_4 != 1) {
      psVar6 = (string *)param_3;
LAB_0012383c:
      psVar9 = __dest;
      uVar7 = param_4;
      goto LAB_00123840;
    }
  }
  else {
    if (param_4 == 0 || param_2 < param_4) {
LAB_0012386c:
      if (bVar4 && bVar3) goto LAB_00123758;
    }
    else {
      if (param_4 == 1) {
        psVar9[param_1] = (string)*param_3;
        goto LAB_0012386c;
      }
      memmove(__dest,param_3,param_4);
      if (!bVar4 || !bVar3) goto LAB_001237f4;
LAB_00123758:
      if (sVar8 == 1) {
        __dest[param_4] = __dest[param_2];
      }
      else {
        memmove(__dest + param_4,__dest + param_2,sVar8);
      }
    }
    if (param_4 <= param_2) goto LAB_001237f4;
    psVar6 = __dest + param_2;
    if (psVar6 < (string *)(param_3 + param_4)) {
      if (psVar6 <= param_3) {
        psVar6 = (string *)(param_3 + lVar10);
        if (param_4 == 1) {
          psVar9[param_1] = *(string *)(param_3 + lVar10);
          goto LAB_001237f4;
        }
        goto LAB_0012383c;
      }
      sVar8 = (long)psVar6 - (long)param_3;
      if (sVar8 == 1) {
        psVar9[param_1] = (string)*param_3;
      }
      else if (sVar8 != 0) {
        memmove(__dest,param_3,sVar8);
      }
      uVar7 = param_4 - sVar8;
      psVar9 = __dest + sVar8;
      psVar6 = __dest + param_4;
      if (uVar7 == 1) {
        __dest[sVar8] = __dest[param_4];
        goto LAB_001237f4;
      }
      if (uVar7 == 0) goto LAB_001237f4;
LAB_00123840:
      memcpy(psVar9,psVar6,uVar7);
      goto LAB_001237f4;
    }
    if (param_4 != 1) {
      memmove(__dest,param_3,param_4);
      goto LAB_001237f4;
    }
  }
  psVar9[param_1] = (string)*param_3;
LAB_001237f4:
  *(ulong *)(this + 8) = uVar1;
  *(undefined1 *)(*(long *)this + uVar1) = 0;
  return this;
}

