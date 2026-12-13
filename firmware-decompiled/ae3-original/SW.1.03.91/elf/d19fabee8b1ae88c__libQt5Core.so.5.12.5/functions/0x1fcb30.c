// 功能：功能未能确认；可见对 QString::QString、memcpy 的调用。
// rea decompile_all
// name: FUN_001fcb30
// address: 0x1fcb30
// body: available
// range: 0x1fcb30-0x1fcda7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_001fcb30(QString *param_1,long param_2,short *param_3,int *param_4,int param_5,
                      ulong param_6,void *param_7,ulong param_8,void *param_9,undefined2 param_10)

{
  short *psVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  ulong __n;
  long lVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  uint uVar12;
  short *psVar13;
  ulong __n_00;
  size_t __n_01;
  void *__dest;
  void *pvVar14;
  int local_4;
  
  iVar3 = -param_5;
  if (-1 < param_5) {
    iVar3 = param_5;
  }
  iVar9 = (int)param_6;
  psVar2 = param_3 + param_2;
  iVar4 = iVar3;
  if (iVar3 < iVar9) {
    iVar4 = iVar9;
  }
  iVar10 = (int)param_8;
  if (iVar3 < iVar10) {
    iVar3 = iVar10;
  }
  __n_00 = -(param_6 >> 0x1f & 1) & 0xfffffffe00000000 | (param_6 & 0xffffffff) << 1;
  QString::QString(param_1,((int)param_2 - param_4[3]) + (param_4[1] - param_4[2]) * iVar4 +
                           param_4[2] * iVar3,0);
  local_4 = 0;
  __n = -(param_8 >> 0x1f & 1) & 0xfffffffe00000000 | (param_8 & 0xffffffff) << 1;
  pvVar14 = (void *)(*(long *)param_1 + *(long *)(*(long *)param_1 + 0x10));
  do {
    while( true ) {
      if (param_3 == psVar2) {
        return param_1;
      }
      psVar13 = param_3;
      while (psVar11 = psVar13 + 1, *psVar13 != 0x25) {
        psVar13 = psVar11;
      }
      bVar5 = psVar13[1] != 0x4c;
      if (!bVar5) {
        psVar11 = psVar13 + 2;
      }
      iVar6 = FUN_0020533c(psVar11);
      if (iVar6 != -1) {
        psVar1 = psVar11 + 1;
        if (psVar1 != psVar2) {
          iVar7 = FUN_0020533c(psVar1);
          if (iVar7 != -1) {
            iVar6 = iVar7 + iVar6 * 10;
            psVar11 = psVar1;
          }
        }
      }
      if (*param_4 == iVar6) break;
      __n_01 = (long)psVar11 - (long)param_3;
      memcpy(pvVar14,param_3,__n_01);
      param_3 = psVar11;
      pvVar14 = (void *)((long)pvVar14 + __n_01);
    }
    psVar11 = psVar11 + 1;
    memcpy(pvVar14,param_3,(long)psVar13 - (long)param_3);
    pvVar14 = (void *)((long)pvVar14 + ((long)psVar13 - (long)param_3));
    if (bVar5) {
      uVar12 = iVar4 - iVar9;
      if (0 < param_5) goto LAB_001fcd3c;
LAB_001fcd60:
      __dest = (void *)((long)pvVar14 + __n_00);
      memcpy(pvVar14,param_7,__n_00);
    }
    else {
      uVar12 = iVar3 - iVar10;
      if (0 < param_5) {
LAB_001fcd3c:
        for (lVar8 = 0; (uint)lVar8 < uVar12; lVar8 = lVar8 + 1) {
          *(undefined2 *)((long)pvVar14 + lVar8 * 2) = param_10;
        }
        pvVar14 = (void *)((long)pvVar14 + (ulong)uVar12 * 2);
        if (bVar5) goto LAB_001fcd60;
      }
      memcpy(pvVar14,param_9,__n);
      __dest = (void *)((long)pvVar14 + __n);
    }
    if (param_5 < 0) {
      for (lVar8 = 0; (uint)lVar8 < uVar12; lVar8 = lVar8 + 1) {
        *(undefined2 *)((long)__dest + lVar8 * 2) = param_10;
      }
      __dest = (void *)((long)__dest + (ulong)uVar12 * 2);
    }
    local_4 = local_4 + 1;
    param_3 = psVar11;
    pvVar14 = __dest;
    if (param_4[1] == local_4) {
      pvVar14 = (void *)((long)__dest + ((long)psVar2 - (long)psVar11));
      memcpy(__dest,psVar11,(long)psVar2 - (long)psVar11);
      param_3 = psVar2;
    }
  } while( true );
}

