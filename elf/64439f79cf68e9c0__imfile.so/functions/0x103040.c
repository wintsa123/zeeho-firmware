// 功能：功能未能确认；可见对 realloc、dbgprintf 的调用。
// rea decompile_all
// name: FUN_00103040
// address: 0x103040
// body: available
// range: 0x103040-0x1031ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 243507aa5abe14ea6c886196a1525e877a1f15279797a6724a7a9bf86eb7b83f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00103040(long param_1,int param_2)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  void *pvVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  
  uVar9 = *(undefined8 *)(param_1 + 0x20);
  iVar4 = FUN_001021cc(uVar9);
  lVar3 = DAT_00117880;
  if (iVar4 == -1) {
    (*DAT_00117250)(0,0xfffff781,"imfile: could not find directory \'%s\' in dirs array - ignoring",
                    uVar9);
  }
  else {
    lVar7 = 0;
    lVar8 = DAT_00117880 + (long)iVar4 * 0x28;
    plVar1 = (long *)(lVar8 + 0x18);
    if (param_2 != 0) {
      plVar1 = (long *)(lVar8 + 8);
    }
    uVar2 = *(uint *)(plVar1 + 1);
    pvVar5 = (void *)*plVar1;
    do {
      if ((int)uVar2 <= (int)lVar7) {
        if (uVar2 == *(uint *)((long)plVar1 + 0xc)) {
          pvVar5 = realloc(pvVar5,-(ulong)((uVar2 & 0x7fffffff) >> 0x1e) & 0xfffffff000000000 |
                                  (ulong)(uVar2 << 1) << 4);
          if (pvVar5 == (void *)0x0) {
            (*DAT_00117250)(0,0xfffffffa,
                            "cannot alloc memory to map directory/file relationship for \'%s\' - ignoring"
                            ,*(undefined8 *)(param_1 + 0x18));
            return 0xfffffffa;
          }
          *plVar1 = (long)pvVar5;
          *(uint *)((long)plVar1 + 0xc) = uVar2 << 1;
          if (_Debug != 0) {
            dbgprintf("imfile: increased dir table to %d entries\n",DAT_001178e8);
          }
        }
        uVar2 = *(uint *)(plVar1 + 1);
        lVar7 = *plVar1;
        uVar6 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4;
        *(long *)(lVar7 + uVar6) = param_1;
        *(undefined4 *)(lVar7 + uVar6 + 8) = 1;
        *(uint *)(plVar1 + 1) = uVar2 + 1;
        goto LAB_00103124;
      }
      lVar8 = lVar7 * 0x10;
      lVar7 = lVar7 + 1;
    } while (param_1 != *(long *)((long)pvVar5 + lVar8));
    *(int *)((long)pvVar5 + lVar8 + 8) = *(int *)((long)pvVar5 + lVar8 + 8) + 1;
    if (_Debug != 0) {
      dbgprintf("imfile: file \'%s\' already registered, refcnt now %d\n",
                *(undefined8 *)(param_1 + 0x18));
    }
LAB_00103124:
    if (_Debug != 0) {
      dbgprintf("imfile: associated file [%s] to directory %d[%s], Active = %d\n",
                *(undefined8 *)(param_1 + 0x18),iVar4,*(undefined8 *)(lVar3 + (long)iVar4 * 0x28),
                param_2);
    }
  }
  return 0;
}

