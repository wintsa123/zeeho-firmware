// 功能：功能未能确认；可见对 QString::replace 的调用。
// rea decompile_all
// name: FUN_001fe80c
// address: 0x1fe80c
// body: available
// range: 0x1fe80c-0x1fe99b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_001fe80c(QString *param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ushort *puVar9;
  ushort *puVar10;
  
  *(long *)param_1 = *param_2;
  *param_2 = (long)&QArrayData::shared_null;
                    /* try { // try from 001fe84c to 001fe8eb has its CatchHandler @ 001fe99c */
  lVar6 = FUN_00205418(param_1);
  puVar9 = (ushort *)(lVar6 + ((param_3[1] - *param_3) * 0x80000000 >> 0x20) * 2);
  do {
    uVar5 = FUN_001f8b84(param_3 + 1);
    lVar6 = FUN_001f83b4();
    uVar8 = (long)((ulong)*(ushort *)(lVar6 + 0xc) << 0x30) >> 0x31;
    if ((*(byte *)(lVar6 + 0xc) & 1) == 0) {
      uVar3 = ((short)*(ushort *)(lVar6 + 0xc) >> 1) + (short)uVar5;
      if (uVar5 < 0x10000) {
        *puVar9 = uVar3;
        goto LAB_001fe8b0;
      }
      puVar10 = puVar9 + 2;
      puVar9[1] = (uVar3 & 0x3ff) + 0xdc00;
    }
    else {
      uVar8 = -(uVar8 >> 0x1f & 1) & 0xfffffffe00000000 | (uVar8 & 0xffffffff) << 1;
      uVar3 = *(ushort *)(&DAT_003b3e94 + uVar8);
      if (uVar3 == 1) {
        *puVar9 = *(ushort *)(&DAT_003b3e96 + uVar8);
LAB_001fe8b0:
        puVar10 = puVar9 + 1;
      }
      else {
        lVar1 = *param_3;
        lVar2 = param_3[1];
        iVar4 = (int)((long)puVar9 - (*(long *)param_1 + *(long *)(*(long *)param_1 + 0x10)) >> 1);
        QString::replace(param_1,iVar4,1,&DAT_003b3e96 + uVar8,(uint)uVar3);
        lVar6 = *(long *)param_1;
        puVar10 = (ushort *)(lVar6 + *(long *)(lVar6 + 0x10) + ((ulong)uVar3 + (long)iVar4) * 2);
        if (*(int *)(*param_2 + 4) == 0) {
          lVar6 = lVar6 + *(long *)(lVar6 + 0x10);
          lVar7 = FUN_002052bc(param_1);
          param_3[2] = lVar7;
          *param_3 = lVar6;
          param_3[1] = lVar6 + (long)(int)((int)(lVar2 - lVar1 >> 1) + -1 + (uint)uVar3) * 2;
        }
      }
    }
    puVar9 = puVar10;
    if ((ulong)param_3[2] <= (ulong)param_3[1]) {
      return param_1;
    }
  } while( true );
}

