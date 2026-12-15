// 功能：功能未能确认；可见对 QByteArray::QByteArray、QByteArray::toInt 的调用。
// rea decompile_all
// name: FUN_00318a78
// address: 0x318a78
// body: available
// range: 0x318a78-0x318cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00318a78(long param_1,uint *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  char cVar7;
  undefined8 uVar8;
  bool local_9;
  QByteArray aQStack_8 [8];
  
  pbVar6 = *(byte **)(param_1 + 8);
  *param_2 = *param_2 & 0xfffffff8 | 2;
  pbVar4 = *(byte **)(param_1 + 0x10);
  if ((pbVar6 < pbVar4) && (*pbVar6 == 0x2d)) {
    *(byte **)(param_1 + 8) = pbVar6 + 1;
  }
  pbVar5 = *(byte **)(param_1 + 8);
  if ((pbVar5 < pbVar4) && (*pbVar5 == 0x30)) {
    *(byte **)(param_1 + 8) = pbVar5 + 1;
  }
  else {
    while ((pbVar5 = *(byte **)(param_1 + 8), pbVar5 < pbVar4 && ((byte)(*pbVar5 - 0x30) < 10))) {
      *(byte **)(param_1 + 8) = pbVar5 + 1;
    }
  }
  pbVar5 = *(byte **)(param_1 + 8);
  if ((pbVar5 < pbVar4) && (*pbVar5 == 0x2e)) {
    do {
      *(byte **)(param_1 + 8) = pbVar5 + 1;
      pbVar5 = *(byte **)(param_1 + 8);
      if (pbVar4 <= pbVar5) break;
    } while ((byte)(*pbVar5 - 0x30) < 10);
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  pbVar5 = *(byte **)(param_1 + 8);
  if ((pbVar5 < pbVar4) && ((*pbVar5 & 0xdf) == 0x45)) {
    *(byte **)(param_1 + 8) = pbVar5 + 1;
    if (pbVar4 <= pbVar5 + 1) goto LAB_00318ba8;
    if (pbVar5[1] != 0x2d && pbVar5[1] != 0x2b) goto LAB_00318ba8;
    pbVar5 = pbVar5 + 2;
    while( true ) {
      *(byte **)(param_1 + 8) = pbVar5;
LAB_00318ba8:
      pbVar5 = *(byte **)(param_1 + 8);
      if ((pbVar4 <= pbVar5) || (9 < (byte)(*pbVar5 - 0x30))) break;
      pbVar5 = pbVar5 + 1;
    }
    bVar1 = false;
  }
  if (pbVar4 <= *(byte **)(param_1 + 8)) {
    *(undefined4 *)(param_1 + 0x2c) = 6;
    return '\0';
  }
  QByteArray::QByteArray(aQStack_8,(char *)pbVar6,(int)*(byte **)(param_1 + 8) - (int)pbVar6);
                    /* try { // try from 00318c3c to 00318c7f has its CatchHandler @ 00318cf4 */
  if (((bVar1) && (iVar2 = QByteArray::toInt(aQStack_8,&local_9,10), local_9 != false)) &&
     (iVar2 + 0x1ffffffU < 0x3ffffff)) {
    uVar3 = *param_2 & 0x1f | iVar2 << 5 | 8;
LAB_00318c6c:
    *param_2 = uVar3;
    cVar7 = local_9;
  }
  else {
    uVar8 = QByteArray::toDouble(aQStack_8,&local_9);
    if (local_9 == false) {
      *(undefined4 *)(param_1 + 0x2c) = 7;
      cVar7 = local_9;
      goto LAB_00318c94;
    }
    iVar2 = FUN_00319ad4(param_1,8);
    if (-1 < iVar2) {
      *(undefined8 *)(*(long *)(param_1 + 0x18) + (long)iVar2) = uVar8;
      if (*(int *)(param_1 + 0x24) - param_3 < 0x7ffffff) {
        uVar3 = *param_2 & 0x17 | (iVar2 - param_3) * 0x20;
        goto LAB_00318c6c;
      }
      *(undefined4 *)(param_1 + 0x2c) = 0xd;
    }
    cVar7 = '\0';
  }
LAB_00318c94:
  FUN_00198484(aQStack_8);
  return cVar7;
}

