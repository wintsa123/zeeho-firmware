// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: __cxxabiv1::__pbase_type_info::__do_catch
// address: 0x1a1a40
// body: available
// range: 0x1a1a40-0x1a1ceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* __cxxabiv1::__pbase_type_info::__do_catch(std::type_info const*, void**, unsigned int) const */

ulong __thiscall
__cxxabiv1::__pbase_type_info::__do_catch
          (__pbase_type_info *this,type_info *param_1,void **param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  char *pcVar7;
  ulong uVar8;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar9;
  long lVar10;
  
  pcVar9 = *(char **)(param_1 + 8);
  pcVar7 = *(char **)(this + 8);
  if (pcVar7 == pcVar9) {
    return 1;
  }
  if ((*pcVar7 != '*') && (iVar6 = strcmp(pcVar7,pcVar9), iVar6 == 0)) {
    return 1;
  }
  if ((pcVar9 == "Dn") || ((*pcVar9 != '*' && (iVar6 = strcmp(pcVar9,"Dn"), iVar6 == 0)))) {
    lVar10 = *(long *)this;
    pcVar9 = *(char **)(*(long *)(lVar10 + -8) + 8);
    if (pcVar9 == "N10__cxxabiv119__pointer_type_infoE") {
LAB_001a1bc0:
      *param_2 = (void *)0x0;
      return 1;
    }
    if (*pcVar9 == '*') {
      if (pcVar9 != "N10__cxxabiv129__pointer_to_member_type_infoE") {
        if (pcVar9 != *(char **)(*(long *)(*(long *)param_1 + -8) + 8)) {
          return 0;
        }
        goto LAB_001a1c08;
      }
LAB_001a1b30:
      bVar5 = (**(code **)(**(long **)(this + 0x18) + 0x18))(*(long **)(this + 0x18));
      uVar8 = (ulong)bVar5;
      if (bVar5 == 0) {
        uVar8 = 1;
        *param_2 = &DAT_00259930;
      }
      else {
        *param_2 = &DAT_00259938;
      }
      return uVar8;
    }
    iVar6 = strcmp(pcVar9,"N10__cxxabiv119__pointer_type_infoE");
    if (iVar6 == 0) goto LAB_001a1bc0;
    if ((pcVar9 == "N10__cxxabiv129__pointer_to_member_type_infoE") ||
       (iVar6 = strcmp(pcVar9,"N10__cxxabiv129__pointer_to_member_type_infoE"), iVar6 == 0))
    goto LAB_001a1b30;
    pcVar7 = *(char **)(*(long *)(*(long *)param_1 + -8) + 8);
    if (pcVar9 == pcVar7) goto LAB_001a1c08;
  }
  else {
    lVar10 = *(long *)this;
    pcVar9 = *(char **)(*(long *)(lVar10 + -8) + 8);
    pcVar7 = *(char **)(*(long *)(*(long *)param_1 + -8) + 8);
    if (pcVar9 == pcVar7) goto LAB_001a1c08;
    if (*pcVar9 == '*') {
      return 0;
    }
  }
  iVar6 = strcmp(pcVar9,pcVar7);
  if (iVar6 != 0) {
    return 0;
  }
LAB_001a1c08:
  if ((param_3 & 1) != 0) {
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar4 = *(uint *)(this + 0x10);
    uVar1 = uVar4 & 0x60;
    uVar2 = uVar3 & uVar1;
    if ((uVar3 & 0x60 & (uVar1 ^ 0xffffffff)) == 0) {
      uVar2 = uVar3;
    }
    if (((uVar1 & (uVar3 & 0x60 ^ 0xffffffff)) == 0) && ((uVar2 & (uVar4 ^ 0xffffffff)) == 0)) {
      UNRECOVERED_JUMPTABLE = *(code **)(lVar10 + 0x30);
      uVar1 = param_3 & 0xfffffffe;
      if ((uVar4 & 1) != 0) {
        uVar1 = param_3;
      }
      if (UNRECOVERED_JUMPTABLE == __pointer_catch) {
        this = *(__pbase_type_info **)(this + 0x18);
        uVar1 = uVar1 + 2;
        param_1 = *(type_info **)(param_1 + 0x18);
        UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x20);
      }
                    /* WARNING: Could not recover jumptable at 0x001a1c84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar8 = (*UNRECOVERED_JUMPTABLE)(this,param_1,param_2,uVar1);
      return uVar8;
    }
  }
  return 0;
}

