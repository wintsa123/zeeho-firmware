// 功能：功能未能确认；检查 param_3 与掩码 0xc 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001f2b68
// address: 0x1f2b68
// body: available
// range: 0x1f2b68-0x1f2def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_001f2b68(long *param_1,ulong param_2,uint param_3,long param_4)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  char cVar4;
  long lVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  undefined1 auStack_a8 [24];
  undefined8 local_90;
  int *local_28;
  undefined4 *local_18;
  
  if ((int)param_3 < 0) {
    lVar9 = (ulong)(param_3 ^ 0x80000000) * 8;
    cVar2 = FUN_001f2b68(param_1,param_2,
                         *(undefined4 *)
                          (*(long *)(param_1[0x14] + 0x40) + lVar9 +
                          *(long *)(*(long *)(param_1[0x14] + 0x40) + 0x10)));
    if (cVar2 == '\0') {
      uVar3 = FUN_001f2b68(param_1,param_2 & 0xffffffff,
                           *(undefined4 *)
                            (*(long *)(param_1[0x14] + 0x40) + lVar9 +
                             *(long *)(*(long *)(param_1[0x14] + 0x40) + 0x10) + 4),param_4);
      return uVar3;
    }
  }
  else {
    iVar8 = (int)param_2;
    if ((((param_3 >> 1 & 1) != 0) && (iVar8 + (int)param_1[1] != *(int *)((long)param_1 + 0xc))) ||
       (((param_3 & 1) != 0 && (iVar8 + (int)param_1[1] != (int)param_1[2])))) {
      return 0;
    }
    if ((param_3 & 0xc) != 0) {
      iVar1 = iVar8 + (int)param_1[1];
      if (iVar1 == 0) {
        cVar2 = '\0';
      }
      else {
        cVar2 = FUN_001ecc84(*(undefined2 *)(*param_1 + (long)iVar1 * 2 + -2));
      }
      if (iVar1 == (int)param_1[2]) {
        cVar4 = '\0';
      }
      else {
        cVar4 = FUN_001ecc84(*(undefined2 *)(*param_1 + (long)iVar1 * 2));
      }
      if (((param_3 >> 2 & 1) != 0) && (cVar2 == cVar4)) {
        return 0;
      }
      if (((param_3 >> 3 & 1) != 0) && (cVar2 != cVar4)) {
        return 0;
      }
    }
    if ((param_3 & 0x1fff0) != 0) {
      lVar10 = param_1[0x14];
      lVar9 = 0;
      while( true ) {
        lVar5 = *(long *)(lVar10 + 0x38);
        if (*(int *)(lVar5 + 4) <= (int)(uint)lVar9) break;
        if ((0x10 << (ulong)((uint)lVar9 & 0x1f) & param_3) != 0) {
          local_90 = 0;
          local_28 = (int *)0x0;
          local_18 = &QListData::shared_null;
                    /* try { // try from 001f2d00 to 001f2d53 has its CatchHandler @ 001f2df0 */
          FUN_001ed194(auStack_a8,**(undefined8 **)(lVar5 + lVar9 * 8 + *(long *)(lVar5 + 0x10)));
          iVar1 = (int)param_1[1];
          FUN_001f29a8(auStack_a8,*param_1 + ((long)iVar8 + (long)iVar1) * 2,
                       ((int)param_1[2] - iVar1) - iVar8,0,1,1,
                       (*(int *)((long)param_1 + 0xc) - iVar1) - iVar8);
          lVar5 = *(long *)(lVar10 + 0x38);
          if ((*local_28 == 0) ==
              (bool)*(char *)(*(long *)(lVar5 + lVar9 * 8 + *(long *)(lVar5 + 0x10)) + 8)) {
            FUN_001f3b08(auStack_a8);
            return 0;
          }
          FUN_001f3b08(auStack_a8);
        }
        lVar9 = lVar9 + 1;
      }
    }
    lVar9 = param_1[0x14];
    iVar8 = *(int *)(lVar9 + 0x54);
    for (uVar7 = 0; (int)uVar7 < iVar8; uVar7 = uVar7 + 1) {
      if (((0x20000 << (ulong)(uVar7 & 0x1f) & param_3) != 0) &&
         (piVar6 = (int *)FUN_001f3238(lVar9 + 0x20,uVar7),
         *(int *)(param_4 + (long)*piVar6 * 4) != 0x7fffffff)) {
        return 0;
      }
    }
  }
  return 1;
}

