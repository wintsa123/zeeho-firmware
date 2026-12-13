// 功能：功能未能确认；可见对 memchr、QByteArray::setRawData 的调用。
// rea decompile_all
// name: FUN_0019bebc
// address: 0x19bebc
// body: available
// range: 0x19bebc-0x19c087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0019bebc(undefined8 *param_1,undefined8 param_2,QByteArray *param_3,QByteArray *param_4,
            QByteArray *param_5)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  char *__s;
  long local_28;
  undefined4 *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_0019bce8(&local_28,param_2);
  if (*(int *)(local_28 + 4) == 0) {
    uVar4 = 0;
  }
  else {
    pcVar1 = (char *)(local_28 + *(long *)(local_28 + 0x10) + (long)*(int *)(local_28 + 4));
    local_20 = &QArrayData::shared_null;
    __s = (char *)(local_28 + *(long *)(local_28 + 0x10));
    while (__s != pcVar1) {
      pcVar3 = memchr(__s,10,(long)pcVar1 - (long)__s);
      if (pcVar3 == (char *)0x0) {
        pcVar3 = pcVar1 + -1;
      }
                    /* try { // try from 0019bf74 to 0019c033 has its CatchHandler @ 0019c088 */
      QByteArray::setRawData((QByteArray *)&local_20,__s,(int)pcVar3 - (int)__s);
      cVar2 = QByteArray::startsWith((QByteArray *)&local_20,param_3);
      if (cVar2 == '\0') {
        cVar2 = QByteArray::startsWith((QByteArray *)&local_20,param_5);
        if (cVar2 != '\0') {
          FUN_0019be80(&local_10,__s + *(int *)(*(long *)param_5 + 4),pcVar3);
          uVar4 = param_1[2];
          param_1[2] = local_10;
          puVar5 = &local_10;
          local_10 = uVar4;
          goto LAB_0019bfb8;
        }
        cVar2 = QByteArray::startsWith((QByteArray *)&local_20,param_4);
        if (cVar2 != '\0') {
          FUN_0019be80(&local_8,__s + *(int *)(*(long *)param_4 + 4),pcVar3);
          uVar4 = param_1[1];
          param_1[1] = local_8;
          puVar5 = &local_8;
          local_8 = uVar4;
          goto LAB_0019bfb8;
        }
      }
      else {
        FUN_0019be80(&local_18,__s + *(int *)(*(long *)param_3 + 4),pcVar3);
        uVar4 = *param_1;
        *param_1 = local_18;
        puVar5 = &local_18;
        local_18 = uVar4;
LAB_0019bfb8:
        FUN_00198570(puVar5);
      }
      __s = pcVar3 + 1;
    }
    uVar4 = 1;
    FUN_00198484((QByteArray *)&local_20);
  }
  FUN_00198484(&local_28);
  return uVar4;
}

