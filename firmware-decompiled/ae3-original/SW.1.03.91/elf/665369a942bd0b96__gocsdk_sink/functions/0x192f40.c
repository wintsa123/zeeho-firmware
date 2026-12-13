// 功能：功能未能确认；可见对 _Rep::_S_create、memcpy 的调用。
// rea decompile_all
// name: std::string::_M_mutate
// address: 0x192f40
// body: available
// range: 0x192f40-0x1930fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00193060) */
/* std::string::_M_mutate(unsigned long, unsigned long, unsigned long) */

void __thiscall std::string::_M_mutate(string *this,ulong param_1,ulong param_2,ulong param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  allocator *paVar5;
  undefined *puVar6;
  long lVar7;
  size_t __n;
  ulong uVar8;
  allocator aaStack_8 [8];
  
  lVar7 = *(long *)this;
  uVar8 = (param_3 + *(long *)(lVar7 + -0x18)) - param_2;
  __n = (*(long *)(lVar7 + -0x18) - param_1) - param_2;
  if (*(ulong *)(lVar7 + -0x10) < uVar8) {
    bVar4 = true;
  }
  else if (*(int *)(lVar7 + -8) < 1) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if (bVar4) {
    lVar7 = _Rep::_S_create(uVar8,*(ulong *)(lVar7 + -0x10),aaStack_8);
    if (param_1 != 0) {
      if (param_1 == 1) {
        *(undefined1 *)(lVar7 + 0x18) = **(undefined1 **)this;
      }
      else {
        memcpy((void *)(lVar7 + 0x18),*(undefined1 **)this,param_1);
      }
    }
    if (__n != 0) {
      if (__n == 1) {
        *(undefined1 *)(lVar7 + 0x18 + param_1 + param_3) =
             *(undefined1 *)(*(long *)this + param_1 + param_2);
      }
      else {
        memcpy((void *)(lVar7 + 0x18 + param_1 + param_3),
               (void *)(*(long *)this + param_1 + param_2),__n);
      }
    }
    paVar5 = (allocator *)(*(long *)this + -0x18);
    if (paVar5 != (allocator *)&_Rep::_S_empty_rep_storage) {
      piVar1 = (int *)(*(long *)this + -8);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        _Rep::_M_destroy(paVar5);
      }
    }
    *(long *)this = lVar7 + 0x18;
  }
  else if ((__n != 0) && (param_2 != param_3)) {
    if (__n == 1) {
      *(undefined1 *)(lVar7 + param_1 + param_3) = *(undefined1 *)(lVar7 + param_1 + param_2);
    }
    else {
      memmove((void *)(lVar7 + param_1 + param_3),(void *)(lVar7 + param_1 + param_2),__n);
    }
  }
  puVar6 = *(undefined **)this;
  if (puVar6 != &DAT_0029bf90) {
    *(undefined4 *)(puVar6 + -8) = 0;
    *(ulong *)(puVar6 + -0x18) = uVar8;
    puVar6[uVar8] = 0;
  }
  return;
}

