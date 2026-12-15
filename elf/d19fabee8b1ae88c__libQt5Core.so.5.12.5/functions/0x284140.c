// 功能：功能未能确认；可见对 QSocketNotifier::QSocketNotifier、QSocketNotifier::setEnabled 的调用。
// rea decompile_all
// name: FUN_00284140
// address: 0x284140
// body: available
// range: 0x284140-0x284447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00284140(long param_1,long param_2)

{
  byte bVar1;
  int iVar2;
  QSocketNotifier *pQVar3;
  int *piVar4;
  uint uVar5;
  char *pcVar6;
  long lVar7;
  undefined8 uVar8;
  long local_10;
  undefined8 local_8;
  
  if ((param_2 == param_1 + 0x150) && (*(int *)(param_1 + 0xd8) == 1)) {
    *(undefined8 *)(param_1 + 0x168) = 0xffffffffffffffff;
    return 1;
  }
  bVar1 = *(byte *)(param_2 + 0x20) & 3;
  if ((*(byte *)(param_2 + 0x20) & 3) == 0) {
    uVar8 = *(undefined8 *)(param_1 + 8);
    iVar2 = FUN_00283fd8(param_2 + 0x18);
    if (iVar2 != 0) {
      return 0;
    }
    if (*(long *)(*(long *)(param_1 + 0x38) + 0x48) == 0) {
      return 1;
    }
    if (param_2 == param_1 + 0x100) {
      pQVar3 = operator_new(0x10);
                    /* try { // try from 002841dc to 002841df has its CatchHandler @ 00284448 */
      QSocketNotifier::QSocketNotifier(pQVar3,(long)*(int *)(param_1 + 0x11c),1,uVar8);
      *(QSocketNotifier **)(param_1 + 0x110) = pQVar3;
      QSocketNotifier::setEnabled(pQVar3,false);
      pQVar3 = *(QSocketNotifier **)(param_1 + 0x110);
      pcVar6 = "1_q_canWrite()";
    }
    else {
      pQVar3 = operator_new(0x10);
                    /* try { // try from 00284230 to 00284233 has its CatchHandler @ 0028445c */
      QSocketNotifier::QSocketNotifier(pQVar3,(long)*(int *)(param_2 + 0x18),0,uVar8);
      pcVar6 = "1_q_canReadStandardError()";
      if (param_2 == param_1 + 0x128) {
        pcVar6 = "1_q_canReadStandardOutput()";
      }
      *(QSocketNotifier **)(param_2 + 0x10) = pQVar3;
    }
    QObject::connect((QObject *)&local_8,pQVar3,"2activated(int)",uVar8,pcVar6,0);
    QMetaObject::Connection::~Connection((Connection *)&local_8);
    return 1;
  }
  if (bVar1 != 3) {
    if (bVar1 == 1) {
      lVar7 = param_2;
      param_2 = *(long *)(param_2 + 8) + 0x100;
    }
    else {
      lVar7 = *(long *)(param_2 + 8) + 0x128;
    }
    if (*(int *)(lVar7 + 0x1c) != -1) {
      return 1;
    }
    if (*(int *)(param_2 + 0x18) != -1) {
      return 1;
    }
    local_8 = 0xffffffffffffffff;
    iVar2 = FUN_00283fd8();
    if (iVar2 == 0) {
      *(undefined4 *)(param_2 + 0x18) = (undefined4)local_8;
      *(undefined4 *)(lVar7 + 0x1c) = local_8._4_4_;
      return 1;
    }
    return 0;
  }
  FUN_001a24cc(&local_10,param_2);
  if (param_2 == param_1 + 0x100) {
    lVar7 = *(long *)(local_10 + 0x10);
    *(undefined4 *)(param_1 + 0x11c) = 0xffffffff;
    do {
                    /* try { // try from 002842b0 to 00284323 has its CatchHandler @ 0028448c */
      iVar2 = open64((char *)(local_10 + lVar7),0x80000,0x1ff);
      if (iVar2 != -1) break;
      piVar4 = __errno_location();
    } while (*piVar4 == 4);
    *(int *)(param_1 + 0x118) = iVar2;
    if (iVar2 != -1) {
LAB_002842dc:
      uVar8 = 1;
      goto LAB_002842e0;
    }
    QMetaObject::tr((char *)&QProcess::staticMetaObject,
                    "Could not open input redirection for reading",0);
                    /* try { // try from 00284330 to 00284333 has its CatchHandler @ 00284470 */
    FUN_00280d38(param_1,0,&local_8);
  }
  else {
    lVar7 = *(long *)(local_10 + 0x10);
    uVar5 = 0x241;
    if ((*(byte *)(param_2 + 0x20) & 8) != 0) {
      uVar5 = 0x441;
    }
    *(undefined4 *)(param_2 + 0x18) = 0xffffffff;
    do {
                    /* try { // try from 0028436c to 002843bb has its CatchHandler @ 0028448c */
      iVar2 = open64((char *)(local_10 + lVar7),uVar5 | 0x80000,0x1b6);
      if (iVar2 != -1) break;
      piVar4 = __errno_location();
    } while (*piVar4 == 4);
    *(int *)(param_2 + 0x1c) = iVar2;
    if (iVar2 != -1) goto LAB_002842dc;
    QMetaObject::tr((char *)&QProcess::staticMetaObject,
                    "Could not open input redirection for reading",0);
                    /* try { // try from 002843c8 to 002843cb has its CatchHandler @ 00284488 */
    FUN_00280d38(param_1,0,&local_8);
  }
  FUN_00198570(&local_8);
                    /* try { // try from 002843d8 to 002843db has its CatchHandler @ 0028448c */
  FUN_00280518(param_1);
  uVar8 = 0;
LAB_002842e0:
  FUN_00198484(&local_10);
  return uVar8;
}

