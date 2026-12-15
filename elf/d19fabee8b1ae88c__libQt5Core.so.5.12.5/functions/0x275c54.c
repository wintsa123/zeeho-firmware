// 功能：功能未能确认；可见对 QtPrivate::qustrchr、QString::resize 的调用。
// rea decompile_all
// name: FUN_00275c54
// address: 0x275c54
// body: available
// range: 0x275c54-0x275e8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00275c54(QString *param_1,void *param_2,short *param_3,uint param_4,ushort *param_5)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  short *psVar7;
  ulong uVar8;
  long lVar9;
  void *pvVar10;
  ulong uVar11;
  ulong uVar12;
  short sVar13;
  undefined8 uVar14;
  short *psVar15;
  short *psVar16;
  QtPrivate *pQVar17;
  undefined1 local_60 [96];
  
  if (param_4 == 0x7f00000) {
    pQVar17 = (QtPrivate *)((long)param_3 - (long)param_2 >> 1);
    psVar7 = (short *)QtPrivate::qustrchr(pQVar17,param_2,0x25);
    uVar8 = 0;
    if (param_3 != psVar7) {
      uVar2 = *(uint *)(*(long *)param_1 + 4);
      iVar1 = uVar2 + (int)pQVar17;
      uVar8 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar2 << 1;
      QString::resize(param_1,iVar1);
      lVar9 = FUN_00205418(param_1);
      pvVar10 = memcpy((void *)(lVar9 + uVar8),param_2,(long)psVar7 - (long)param_2);
      uVar14 = 0xfffd;
      psVar16 = (short *)((long)pvVar10 + ((long)psVar7 - (long)param_2));
      while (param_3 != psVar7) {
        if ((long)param_3 - (long)psVar7 < 5) {
LAB_00275d90:
          QString::resize(param_1,iVar1);
          lVar9 = FUN_00205418(param_1);
          memcpy((void *)(lVar9 + uVar8),param_2,(long)param_3 - (long)param_2);
          return (ulong)pQVar17 & 0xffffffff;
        }
        uVar11 = (ulong)(ushort)psVar7[1];
        cVar4 = FUN_0027531c(uVar11);
        if (cVar4 == '\0') goto LAB_00275d90;
        uVar12 = (ulong)(ushort)psVar7[2];
        cVar4 = FUN_0027531c(uVar12);
        if (cVar4 == '\0') goto LAB_00275d90;
        uVar5 = FUN_00275394(uVar11 & 0xffffffff);
        uVar5 = uVar5 & 0xffff;
        psVar7 = psVar7 + 3;
        uVar6 = FUN_00275394(uVar12 & 0xffffffff);
        uVar6 = uVar6 | uVar5 << 4;
        sVar13 = (short)uVar6;
        if (0x7f < (uVar6 & 0xffff)) {
          sVar13 = (short)uVar14;
        }
        psVar15 = psVar16 + 1;
        *psVar16 = sVar13;
        cVar4 = FUN_0027538c(psVar15,psVar7,param_3);
        psVar16 = psVar15;
        if (cVar4 != '\0') {
          for (; (param_3 != psVar7 && (*psVar7 != 0x25)); psVar7 = psVar7 + 1) {
            *psVar16 = *psVar7;
            psVar16 = psVar16 + 1;
          }
        }
      }
      lVar9 = FUN_00205418(param_1);
      iVar1 = (int)((long)psVar16 - lVar9 >> 1);
      QString::truncate(param_1,iVar1);
      uVar8 = (ulong)(iVar1 - uVar2);
    }
  }
  else {
    pvVar10 = memcpy(local_60,&DAT_0041eea3,0x60);
    if ((param_4 >> 0x19 & 1) != 0) {
      lVar9 = 0;
      do {
        *(byte *)((long)pvVar10 + lVar9) = *(byte *)((long)pvVar10 + lVar9) & (&DAT_0041ef03)[lVar9]
        ;
        lVar9 = lVar9 + 1;
      } while (lVar9 != 0x60);
    }
    if ((param_4 >> 0x14 & 1) == 0) {
      local_60[0] = 0;
    }
    if (param_5 != (ushort *)0x0) {
      while( true ) {
        uVar3 = *param_5;
        if (uVar3 == 0) break;
        param_5 = param_5 + 1;
        *(char *)((long)pvVar10 + (long)(int)((uVar3 & 0xff) - 0x20)) = (char)(uVar3 >> 8);
      }
    }
    uVar8 = FUN_002754f8(param_1,param_2,param_3,param_4,pvVar10,0);
  }
  return uVar8;
}

