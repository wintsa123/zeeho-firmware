// 功能：功能未能确认；可见对 _mcount、kbase_jd_done 的调用。
// rea decompile_all
// name: kbase_js_complete_atom
// address: 0x10d8d8
// body: available
// range: 0x10d8d8-0x10d9db inclusive
// range: 0x10d9e0-0x10da2b inclusive
// range: 0x10da30-0x10da5b inclusive
// range: 0x10da60-0x10da6b inclusive
// range: 0x10da70-0x10dabb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long kbase_js_complete_atom(long param_1,undefined8 param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  _mcount();
  lVar5 = *(long *)(param_1 + 0x38);
  iVar3 = *(int *)(param_1 + 0x1bc);
  lVar4 = *(long *)(param_1 + 0x140);
  lVar6 = *(long *)(lVar5 + 8);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 0xd8);
    *(undefined4 *)(param_1 + 0x108) = 3;
    if (iVar3 != 1) goto LAB_0010d924;
LAB_0010d9f4:
    if (*(int *)(lVar6 + 0x2ac8) < 0) goto LAB_0010da78;
  }
  else {
    *(int *)(param_1 + 0xd8) = iVar3;
    *(undefined4 *)(param_1 + 0x108) = 3;
    if (iVar3 == 1) goto LAB_0010d9f4;
LAB_0010d924:
    if (*(long *)(param_1 + 0x130) != 0) {
      *(int *)(*(long *)(param_1 + 0x130) + 0x1bc) = iVar3;
    }
    if (lVar4 == 0) {
      if (-1 < *(int *)(lVar6 + 0x2ac8)) {
        kbase_jd_done(param_1,*(undefined4 *)(param_1 + 0x10c),param_2,0);
        return 0;
      }
    }
    else {
      uVar1 = *(uint *)(lVar4 + 0x110);
      if ((uVar1 & 0x1200) != 0) {
        *(uint *)(lVar4 + 0x110) = uVar1 & 0xffffff7f;
        if ((uVar1 >> 8 & 1) != 0) {
          *(undefined4 *)(lVar4 + 0x1bc) = *(undefined4 *)(param_1 + 0xd8);
        }
        if ((uVar1 >> 9 & 1) != 0) {
          FUN_0010c048(lVar4);
        }
      }
      if (-1 < *(int *)(lVar6 + 0x2ac8)) {
        kbase_jd_done(param_1,*(undefined4 *)(param_1 + 0x10c),param_2,0);
        goto LAB_0010d978;
      }
    }
LAB_0010da78:
    __kbase_tlstream_aux_event_job_slot
              (*(long *)(lVar6 + 0x2ad0) + 0x40140,0,*(undefined4 *)(param_1 + 0x10c),0,2);
  }
  kbase_jd_done(param_1,*(undefined4 *)(param_1 + 0x10c),param_2,0);
  if (lVar4 == 0) {
    return 0;
  }
LAB_0010d978:
  if (((*(int *)(param_1 + 0xd8) == 1) || ((*(uint *)(lVar4 + 0x110) >> 8 & 1) == 0)) &&
     ((*(uint *)(lVar4 + 0x110) >> 7 & 1) != 0)) {
    cVar2 = FUN_0010bbf8(lVar5,*(undefined4 *)(lVar4 + 0x10c),0);
    *(uint *)(lVar4 + 0x110) = *(uint *)(lVar4 + 0x110) & 0xffffff7f;
    FUN_0010c048(lVar4);
    if ((cVar2 == '\0') &&
       (cVar2 = FUN_0010bbf8(lVar5,*(undefined4 *)(lVar4 + 0x10c),0), cVar2 != '\0')) {
      FUN_0010b708(lVar6,lVar5,*(undefined4 *)(lVar4 + 0x10c));
    }
    if ((*(uint *)(lVar4 + 0x110) >> 0xc & 1) != 0) {
      return lVar4;
    }
  }
  return 0;
}

