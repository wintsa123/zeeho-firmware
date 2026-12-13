// 功能：功能未能确认；可见对 _mcount、kfree 的调用。
// rea decompile_all
// name: kbase_finish_soft_job
// address: 0x117d78
// body: available
// range: 0x117d78-0x117e2b inclusive
// range: 0x117e30-0x117f3b inclusive
// range: 0x117f40-0x117fe7 inclusive
// range: 0x117ff0-0x117ff3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_finish_soft_job(long param_1)

{
  long ***ppplVar1;
  long *plVar2;
  long ****pppplVar3;
  byte bVar4;
  long ****pppplVar5;
  long ****pppplVar6;
  code *pcVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long ****local_10;
  long ****local_8;
  
  _mcount();
  switch(*(uint *)(param_1 + 0xdc) & 0x21f) {
  case 0x208:
    FUN_001167f8(param_1);
    return;
  case 0x209:
    if (*(long *)(param_1 + 0xd0) == 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0x117ff4);
      (*pcVar7)();
    }
    lVar11 = *(long *)(param_1 + 0x1a8);
    plVar2 = *(long **)(param_1 + 0x1b0);
    *(long **)(lVar11 + 8) = plVar2;
    *plVar2 = lVar11;
    *(undefined1 **)(param_1 + 0x1a8) = &DAT_dead000000000100;
    *(undefined1 **)(param_1 + 0x1b0) = &DAT_dead000000000200;
    if (*(char *)(param_1 + 0x1b8) != '\0') {
      lVar11 = *(long *)(param_1 + 0x198);
      plVar2 = *(long **)(param_1 + 0x1a0);
      *(long **)(lVar11 + 8) = plVar2;
      *plVar2 = lVar11;
      *(undefined1 *)(param_1 + 0x1b8) = 0;
      *(undefined1 **)(param_1 + 0x198) = &DAT_dead000000000100;
      *(undefined1 **)(param_1 + 0x1a0) = &DAT_dead000000000200;
    }
  case 0x20b:
  case 0x20c:
    kfree(*(undefined8 *)(param_1 + 0xd0));
    break;
  case 0x20a:
    lVar12 = *(long *)(param_1 + 0xd0);
    lVar11 = *(long *)(param_1 + 0x38);
    local_10 = (long ****)&local_10;
    local_8 = (long ****)&local_10;
    if (lVar12 == 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0x117fe8);
      (*pcVar7)();
    }
    lVar9 = *(long *)(param_1 + 0x1a8);
    plVar2 = *(long **)(param_1 + 0x1b0);
    *(long **)(lVar9 + 8) = plVar2;
    *plVar2 = lVar9;
    uVar10 = 0;
    *(undefined1 **)(param_1 + 0x1a8) = &DAT_dead000000000100;
    *(undefined1 **)(param_1 + 0x1b0) = &DAT_dead000000000200;
    if (*(short *)(param_1 + 0xb2) != 0) {
      do {
        bVar4 = *(byte *)(lVar12 + uVar10);
        if (bVar4 != 0) {
          lVar9 = *(long *)(lVar11 + ((long)(int)(uint)bVar4 + 0x3fe2) * 8 + 8);
          if (lVar9 != 0) {
            if (lVar9 != -1) {
              if (*(int *)(*(long *)(lVar11 + 8) + 0x2ac8) < 0) {
                __kbase_tlstream_tl_jit_usedpages
                          (*(long *)(*(long *)(lVar11 + 8) + 0x2ad0) + 0x200a0,
                           *(undefined8 *)(*(long *)(lVar9 + 0x60) + 8));
                lVar9 = *(long *)(lVar11 + ((ulong)*(byte *)(lVar12 + uVar10) + 0x3fe2) * 8 + 8);
              }
              kbase_jit_free(lVar11,lVar9);
              bVar4 = *(byte *)(lVar12 + uVar10);
            }
            *(undefined8 *)(lVar11 + ((long)(int)(uint)bVar4 + 0x3fe2) * 8 + 8) = 0;
          }
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 != *(ushort *)(param_1 + 0xb2));
    }
    kfree(lVar12);
    lVar12 = lVar11 + 0x208a8;
    if (lVar12 != *(long *)(lVar11 + 0x208a8)) {
      ppplVar1 = *(long ****)(lVar11 + 0x208a8);
      pppplVar3 = *(long *****)(lVar11 + 0x208b0);
      ppplVar1[1] = (long **)local_8;
      *local_8 = ppplVar1;
      *pppplVar3 = (long ***)&local_10;
      *(long *)(lVar11 + 0x208a8) = lVar12;
      *(long *)(lVar11 + 0x208b0) = lVar12;
      local_8 = pppplVar3;
    }
    pppplVar6 = (long ****)*local_10;
    pppplVar3 = local_10;
    while (pppplVar5 = pppplVar6, (long *****)pppplVar3 != &local_10) {
      iVar8 = FUN_00116258(pppplVar3 + -0x33);
      if (iVar8 == 0) {
        pppplVar3[-0x33] = (long ***)0xfffffffe0;
        pppplVar3[-0x32] = (long ***)(pppplVar3 + -0x32);
        pppplVar3[-0x31] = (long ***)(pppplVar3 + -0x32);
        pppplVar3[-0x30] = (long ***)FUN_00118010;
        queue_work_on(4,*(undefined8 *)(lVar11 + 0x1ec38),pppplVar3 + -0x33);
      }
      pppplVar6 = (long ****)*pppplVar5;
      pppplVar3 = pppplVar5;
    }
  }
  return;
}

