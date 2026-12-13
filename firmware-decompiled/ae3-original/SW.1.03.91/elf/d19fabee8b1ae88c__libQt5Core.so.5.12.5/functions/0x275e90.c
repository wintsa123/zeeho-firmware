// 功能：功能未能确认；可见对 QByteArray::isNull、QByteArray::resize 的调用。
// rea decompile_all
// name: FUN_00275e90
// address: 0x275e90
// body: available
// range: 0x275e90-0x27602f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00275e90(undefined8 *param_1,QByteArray *param_2)

{
  byte *pbVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  long lVar7;
  byte *local_10;
  int *local_8;
  
  cVar3 = QByteArray::isNull(param_2);
  if (cVar3 == '\0') {
    lVar7 = *(long *)param_2;
    local_10 = (byte *)(lVar7 + *(long *)(lVar7 + 0x10));
    pbVar1 = (byte *)(lVar7 + (long)*(int *)(lVar7 + 4) + *(long *)(lVar7 + 0x10));
    cVar3 = FUN_001f9bb8(&local_10,pbVar1);
    local_8 = *(int **)param_2;
    if (cVar3 == '\0') {
      if ((*local_8 != 0) && (*local_8 != -1)) {
        do {
          cVar3 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(local_8,0x10);
          if (bVar2) {
            *local_8 = *local_8 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
      lVar7 = *(long *)param_2;
                    /* try { // try from 00275f6c to 00276023 has its CatchHandler @ 00276030 */
      QByteArray::resize((QByteArray *)&local_8,
                         *(int *)(lVar7 + 4) * 3 -
                         ((int)local_10 - ((int)lVar7 + (int)*(undefined8 *)(lVar7 + 0x10))));
      lVar7 = FUN_001aed88((QByteArray *)&local_8);
      pbVar6 = local_10 + (lVar7 - (*(long *)param_2 + *(long *)(*(long *)param_2 + 0x10)));
      for (; local_10 < pbVar1; local_10 = local_10 + 1) {
        if ((char)*local_10 < '\0') {
          *pbVar6 = 0x25;
          pbVar5 = pbVar6 + 3;
          pbVar6[1] = "0123456789ABCDEF"[*local_10 >> 4];
          pbVar6[2] = "0123456789ABCDEF"[(ulong)*local_10 & 0xf];
        }
        else {
          pbVar5 = pbVar6 + 1;
          *pbVar6 = *local_10;
        }
        pbVar6 = pbVar5;
      }
      lVar7 = (long)local_8 + *(long *)(local_8 + 4);
      iVar4 = FUN_001aed88((QByteArray *)&local_8);
      FUN_0019d394(param_1,lVar7,(int)pbVar6 - iVar4);
      FUN_00198484((QByteArray *)&local_8);
    }
    else {
      FUN_0019d394(param_1,(long)local_8 + *(long *)(local_8 + 4),local_8[1]);
    }
  }
  else {
    *param_1 = &QArrayData::shared_null;
  }
  return param_1;
}

