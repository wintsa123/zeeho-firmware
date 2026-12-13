// 功能：功能未能确认；可见对 memmove、_Rep::_S_create 的调用。
// rea decompile_all
// name: std::string::_M_mutate
// address: 0x369528
// body: available
// range: 0x369528-0x369733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00369710) */
/* std::string::_M_mutate(unsigned long, unsigned long, unsigned long) */

void __thiscall std::string::_M_mutate(string *this,ulong param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  int *piVar8;
  undefined1 *__dest;
  size_t __n;
  allocator aaStack_8 [8];
  
  __dest = *(undefined1 **)this;
  uVar1 = (param_3 - param_2) + *(long *)(__dest + -0x18);
  __n = (*(long *)(__dest + -0x18) - param_1) - param_2;
  if ((uVar1 <= *(ulong *)(__dest + -0x10)) && (*(int *)(__dest + -8) < 1)) {
    if (__n != 0 && param_3 != param_2) {
      if (__n == 1) {
        __dest[param_3 + param_1] = __dest[param_2 + param_1];
        __dest = *(undefined1 **)this;
      }
      else {
        memmove(__dest + param_3 + param_1,__dest + param_2 + param_1,__n);
        __dest = *(undefined1 **)this;
      }
    }
    goto joined_r0x003696b0;
  }
  lVar6 = _Rep::_S_create(uVar1,*(ulong *)(__dest + -0x10),aaStack_8);
  __dest = (undefined1 *)(lVar6 + 0x18);
  if (param_1 == 0) {
LAB_003695c0:
    lVar7 = *(long *)this;
  }
  else {
    if (param_1 == 1) {
      *(undefined1 *)(lVar6 + 0x18) = **(undefined1 **)this;
      goto LAB_003695c0;
    }
    memcpy(__dest,*(undefined1 **)this,param_1);
    lVar7 = *(long *)this;
  }
  if (__n != 0) {
    lVar2 = param_1 + 0x18 + param_3;
    if (__n == 1) {
      *(undefined1 *)(lVar6 + lVar2) = *(undefined1 *)(lVar7 + param_2 + param_1);
      lVar7 = *(long *)this;
    }
    else {
      memcpy((void *)(lVar6 + lVar2),(void *)(lVar7 + param_2 + param_1),__n);
      lVar7 = *(long *)this;
    }
  }
  if ((allocator *)(lVar7 + -0x18) != (allocator *)&_Rep::_S_empty_rep_storage) {
    piVar8 = (int *)(lVar7 + -8);
    do {
      iVar3 = *piVar8;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar5) {
        *piVar8 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 < 1) {
      _Rep::_M_destroy((allocator *)(lVar7 + -0x18));
    }
  }
  *(undefined1 **)this = __dest;
joined_r0x003696b0:
  if (__dest == &DAT_00555b90) {
    return;
  }
  *(ulong *)(__dest + -0x18) = uVar1;
  *(undefined4 *)(__dest + -8) = 0;
  __dest[uVar1] = 0;
  return;
}

