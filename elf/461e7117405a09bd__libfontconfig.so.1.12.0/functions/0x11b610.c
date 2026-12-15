// 功能：功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0011b610
// address: 0x11b610
// body: available
// range: 0x11b610-0x11b767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0011b610(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  void *pvVar7;
  undefined4 extraout_w1;
  long lVar8;
  long lVar9;
  ulong __size;
  
  uVar4 = FUN_0011adfc();
  if ((int)uVar4 < 0) {
    uVar4 = ~uVar4;
    if (param_1 == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *param_1;
    }
    iVar2 = param_1[1];
    if (iVar2 <= iVar5 + 1) {
      uVar1 = iVar2 + 0x10;
      if (iVar2 == 0) {
        pvVar7 = malloc(0x100);
        if (pvVar7 == (void *)0x0) {
          return 0;
        }
      }
      else {
        lVar6 = *(long *)(param_1 + 2);
        __size = -(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4;
        pvVar7 = realloc((void *)((long)param_1 + lVar6),__size);
        if (pvVar7 == (void *)0x0) {
          pvVar7 = malloc(__size);
          if (pvVar7 == (void *)0x0) {
            return 0;
          }
          memcpy(pvVar7,(void *)((long)param_1 + lVar6),(long)*param_1 << 4);
        }
      }
      *(long *)(param_1 + 2) = (long)pvVar7 - (long)param_1;
      while( true ) {
        uVar3 = param_1[1];
        if ((int)uVar1 <= (int)uVar3) break;
        *(undefined4 *)
         ((long)pvVar7 + (-(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4)) = 0;
        *(undefined8 *)((long)pvVar7 + (long)param_1[1] * 0x10 + 8) = 0;
        param_1[1] = param_1[1] + 1;
      }
    }
    lVar8 = *(long *)(param_1 + 2);
    lVar6 = ((long)(int)uVar4 + 1) * 0x10;
    lVar9 = lVar6 + -0x10;
    pvVar7 = (void *)((long)param_1 + lVar9 + lVar8);
    memmove((void *)((long)param_1 + lVar6 + lVar8),pvVar7,
            -(ulong)(*param_1 - uVar4 >> 0x1f) & 0xfffffff000000000 | (ulong)(*param_1 - uVar4) << 4
           );
    *param_1 = *param_1 + 1;
    *(undefined4 *)((long)param_1 + lVar9 + lVar8) = extraout_w1;
    *(undefined8 *)((long)pvVar7 + 8) = 0;
  }
  return (long)param_1 + (long)(int)uVar4 * 0x10 + *(long *)(param_1 + 2);
}

