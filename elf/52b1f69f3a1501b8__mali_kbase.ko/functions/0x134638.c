// 功能：功能未能确认；可见对 _mcount、kbase_jm_complete 的调用。
// rea decompile_all
// name: kbase_backend_reset
// address: 0x134638
// body: available
// range: 0x134638-0x13468b inclusive
// range: 0x134690-0x134753 inclusive
// range: 0x134758-0x1347c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_backend_reset(long param_1,undefined8 param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  byte *pbVar7;
  
  _mcount();
  if (*(char *)(param_1 + 0x2f80) != '\0') {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x1347c4);
    (*pcVar2)();
  }
  if (*(char *)(param_1 + 0x2783) != '\0') {
    uVar4 = 0;
    pbVar7 = (byte *)(param_1 + 0x2d30);
    do {
      iVar3 = 2;
      iVar6 = 0;
      do {
        if (((char)(pbVar7[1] - *pbVar7) + -1 < iVar6) ||
           (lVar5 = *(long *)(param_1 + ((-(uVar4 >> 0x1f) & 0xfffffffc00000000 | uVar4 << 2) +
                                        ((ulong)((uint)*pbVar7 + iVar6) & 1)) * 8 + 0x2d18),
           lVar5 == 0)) break;
        if ((*(int *)(lVar5 + 0x118) < 7) &&
           ((*(uint *)(*(long *)(lVar5 + 0x38) + 0xd8) >> 9 & 1) == 0)) {
          iVar6 = iVar6 + 1;
          FUN_00132a70(param_1,lVar5,0);
          *(undefined4 *)(lVar5 + 0x1c0) = 0;
        }
        else {
          FUN_00132a70(param_1,lVar5,0);
          FUN_00132cf0(param_1,uVar4,0);
          *(undefined4 *)(lVar5 + 0xd8) = 0x4002;
          kbase_jm_complete(param_1,lVar5,param_2);
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      uVar1 = (int)uVar4 + 1;
      uVar4 = (ulong)uVar1;
      pbVar7 = pbVar7 + 0x20;
    } while ((int)uVar1 < (int)(uint)*(byte *)(param_1 + 0x2783));
  }
  *(undefined1 *)(param_1 + 0x2f82) = 1;
  if (*(char *)(param_1 + 0x2f83) != '\0') {
    kbase_hwcnt_context_enable(*(undefined8 *)(param_1 + 0x2ab0));
    *(undefined1 *)(param_1 + 0x2f83) = 0;
    if ((*(uint *)(param_1 + 0x2ac8) & 1) != 0) {
      __kbase_tlstream_aux_protected_leave_end(*(long *)(param_1 + 0x2ad0) + 0x40140,param_1);
    }
  }
  *(undefined1 *)(param_1 + 0x2f81) = 0;
  kbase_pm_protected_override_disable(param_1);
  return;
}

