// 功能：功能未能确认；可见对 open64、__errno_location 的调用。
// rea decompile_all
// name: FUN_00291430
// address: 0x291430
// body: available
// range: 0x291430-0x29159f inclusive
// range: 0x2915d8-0x291647 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00291430(long param_1,uint param_2)

{
  char *__file;
  uint uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  QAbstractFileEngine *pQVar7;
  undefined1 auStack_28 [8];
  long local_20 [3];
  undefined4 local_8;
  
  if ((param_2 >> 5 & 1) == 0) {
LAB_0029157c:
    *(undefined1 *)(param_1 + 0x91) = 1;
    return 1;
  }
  uVar1 = param_2 & 2;
  if ((param_2 & 3) == 3) {
    uVar3 = 2;
  }
  else {
    uVar3 = (uint)(uVar1 != 0);
  }
  if ((uVar1 != 0) && ((param_2 >> 7 & 1) == 0)) {
    uVar3 = uVar3 | 0x40;
  }
  if ((param_2 >> 3 & 1) != 0) {
    uVar3 = uVar3 | 0x200;
  }
  if ((param_2 >> 2 & 1) != 0) {
    uVar3 = uVar3 | 0x400;
  }
  if ((param_2 >> 6 & 1) != 0) {
    uVar3 = uVar3 | 0x80;
  }
  pQVar7 = *(QAbstractFileEngine **)(param_1 + 0x18);
  do {
    FUN_00278118(local_20,param_1 + 0x20);
    __file = (char *)(local_20[0] + *(long *)(local_20[0] + 0x10));
    do {
                    /* try { // try from 002914c0 to 002914c3 has its CatchHandler @ 002915a0 */
      iVar4 = open64(__file,uVar3 | 0x80000,0x1b6);
      if (iVar4 != -1) break;
      piVar6 = __errno_location();
    } while (*piVar6 == 4);
    *(int *)(param_1 + 0x88) = iVar4;
    FUN_00198484(local_20);
    if (*(int *)(param_1 + 0x88) != -1) {
      if (((uVar1 == 0) &&
          (cVar2 = FUN_0029307c(*(int *)(param_1 + 0x88),param_1 + 0x40), cVar2 != '\0')) &&
         ((*(uint *)(param_1 + 0x44) >> 0x12 & 1) != 0)) {
        local_20[0] = 0x206f7420656c6966;
        local_20[1] = 0x207369206e65706f;
        local_8 = 0x79726f;
        local_20[2] = 0x7463657269642061;
        QMetaObject::tr((char *)&QIODevice::staticMetaObject,(char *)local_20,0);
                    /* try { // try from 00291640 to 00291643 has its CatchHandler @ 002915c4 */
        QAbstractFileEngine::setError(pQVar7,5,auStack_28);
        FUN_00198570(auStack_28);
        iVar4 = *(int *)(param_1 + 0x88);
        do {
          iVar5 = close(iVar4);
          if (iVar5 != -1) {
            return 0;
          }
          piVar6 = __errno_location();
        } while (*piVar6 == 4);
        return 0;
      }
      *(undefined8 *)(param_1 + 0x78) = 0;
      goto LAB_0029157c;
    }
    piVar6 = __errno_location();
    iVar4 = *piVar6;
    if (iVar4 != 4) {
      qt_error_string(iVar4);
                    /* try { // try from 00291534 to 00291537 has its CatchHandler @ 002915b4 */
      QAbstractFileEngine::setError(pQVar7,(iVar4 != 0x18) + '\x04',local_20);
      FUN_00198570(local_20);
      return 0;
    }
  } while( true );
}

