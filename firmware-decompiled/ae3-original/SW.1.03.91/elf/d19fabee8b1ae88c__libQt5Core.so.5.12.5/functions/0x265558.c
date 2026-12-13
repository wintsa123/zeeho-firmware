// 功能：功能未能确认；可见对 QFSFileEngine::open、access 的调用。
// rea decompile_all
// name: FUN_00265558
// address: 0x265558
// body: available
// range: 0x265558-0x2657a3 inclusive
// range: 0x2657c0-0x26586f inclusive
// range: 0x265888-0x2658ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QAbstractFileEngine FUN_00265558(QAbstractFileEngine *param_1,uint param_2)

{
  long lVar1;
  uint uVar2;
  QAbstractFileEngine QVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined8 uVar9;
  QAbstractFileEngine QVar10;
  long local_58;
  QByteArray *local_50;
  int local_48;
  QByteArray *local_40;
  int local_38;
  long local_30 [3];
  undefined8 local_18;
  undefined8 local_10;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  QVar3 = param_1[0x20];
  if (QVar3 == (QAbstractFileEngine)0x0) {
    QVar3 = (QAbstractFileEngine)QFSFileEngine::open((QFSFileEngine *)param_1,param_2 | 3);
    return QVar3;
  }
  lVar1 = *(long *)(param_1 + 8);
  FUN_00264b24((QByteArray *)local_30,*(undefined8 *)(param_1 + 0x10));
  uVar2 = *(uint *)(param_1 + 0x18);
  if (((DAT_00504350 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_00504350), iVar4 != 0)) {
    iVar4 = access("/proc/version",0);
    DAT_00504358 = iVar4 == 0;
    __cxa_guard_release(&DAT_00504350);
  }
  if (DAT_00504358 == '\0') {
LAB_00265888:
    uVar2 = *(uint *)(param_1 + 0x18);
    iVar4 = 0x10;
    do {
                    /* try { // try from 002658a4 to 002658a7 has its CatchHandler @ 00265880 */
      FUN_00264cd4(&local_58,(QByteArray *)local_30);
      pcVar8 = (char *)(local_58 + *(long *)(local_58 + 0x10));
      do {
                    /* try { // try from 00265708 to 0026570b has its CatchHandler @ 002657a4 */
        iVar5 = open64(pcVar8,0x800c2,(ulong)uVar2);
        if (iVar5 != -1) break;
        piVar6 = __errno_location();
      } while (*piVar6 == 4);
      *(int *)(lVar1 + 0x88) = iVar5;
      if (iVar5 != -1) {
        uVar9 = 0;
        iVar5 = 0;
        QVar10 = QVar3;
LAB_00265774:
        FUN_00198484(&local_58);
        if (QVar10 == (QAbstractFileEngine)0x0) goto LAB_00265780;
        param_1[0x20] = (QAbstractFileEngine)0x0;
        param_1[0x22] = (QAbstractFileEngine)0x0;
                    /* try { // try from 002657d8 to 002657db has its CatchHandler @ 00265880 */
        FUN_00277e90(&local_18,(QByteArray *)local_30,0);
        uVar9 = *(undefined8 *)(lVar1 + 0x20);
        *(undefined8 *)(lVar1 + 0x20) = local_18;
        uVar7 = *(undefined8 *)(lVar1 + 0x28);
        *(undefined8 *)(lVar1 + 0x28) = local_10;
        *(undefined2 *)(lVar1 + 0x30) = local_8;
        *(undefined2 *)(lVar1 + 0x32) = local_6;
        *(undefined2 *)(lVar1 + 0x34) = local_4;
        local_18 = uVar9;
        local_10 = uVar7;
        FUN_00254adc(&local_18);
        goto LAB_00265828;
      }
      piVar6 = __errno_location();
      iVar5 = *piVar6;
      if (iVar5 != 0x11) {
        uVar9 = 2;
        QVar10 = (QAbstractFileEngine)0x0;
        goto LAB_00265774;
      }
      FUN_00198484(&local_58);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    uVar9 = 0;
    iVar5 = 0;
  }
  else {
                    /* try { // try from 0026561c to 002656eb has its CatchHandler @ 00265880 */
    iVar4 = QByteArray::lastIndexOf((QByteArray *)local_30,'/',-1);
    if (iVar4 == -1) {
      pcVar8 = ".";
    }
    else {
      local_50 = (QByteArray *)local_30;
      local_48 = iVar4;
      FUN_001b37c8(&local_50,0);
      FUN_0019d338((QByteArray *)local_30);
      pcVar8 = (char *)(local_30[0] + *(long *)(local_30[0] + 0x10));
    }
    do {
      iVar5 = open64(pcVar8,0x484002,(ulong)uVar2);
      if (iVar5 != -1) break;
      piVar6 = __errno_location();
    } while (*piVar6 == 4);
    *(int *)(lVar1 + 0x88) = iVar5;
    if (iVar5 != -1) {
      param_1[0x22] = (QAbstractFileEngine)0x1;
      FUN_00265f04(lVar1 + 0x20);
LAB_00265828:
      *(undefined1 *)(lVar1 + 0x91) = 1;
      *(uint *)(lVar1 + 0x38) = param_2 | 3;
      *(undefined1 *)(lVar1 + 0x90) = 0;
      *(byte *)(lVar1 + 0x92) = *(byte *)(lVar1 + 0x92) & 0xfb;
      goto LAB_00265864;
    }
    piVar6 = __errno_location();
    iVar5 = *piVar6;
    if ((iVar5 == 0x5f) || (iVar5 == 0x15)) {
      if (iVar4 != -1) {
        local_40 = (QByteArray *)local_30;
        local_38 = iVar4;
        FUN_001b37c8(&local_40,0x2f);
      }
      goto LAB_00265888;
    }
    uVar9 = 2;
  }
LAB_00265780:
                    /* try { // try from 00265790 to 00265793 has its CatchHandler @ 00265880 */
  QSystemError::string((QSystemError *)&local_18,uVar9,iVar5);
                    /* try { // try from 00265854 to 00265857 has its CatchHandler @ 00265870 */
  QAbstractFileEngine::setError(param_1,5,(QSystemError *)&local_18);
  QVar3 = (QAbstractFileEngine)0x0;
  FUN_00198570((QSystemError *)&local_18);
LAB_00265864:
  FUN_00198484((QByteArray *)local_30);
  return QVar3;
}

