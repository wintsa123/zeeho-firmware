// 功能：功能未能确认；可见对 open64、__errno_location 的调用。
// rea decompile_all
// name: FUN_00294f90
// address: 0x294f90
// body: available
// range: 0x294f90-0x2951e7 inclusive
// range: 0x29523c-0x295243 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00294f90(QString *param_1)

{
  long lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  ssize_t sVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long local_38;
  long local_30;
  long local_28;
  char local_20 [24];
  char *local_8;
  
  FUN_001a24cc(&local_38);
  lVar7 = *(long *)(local_38 + 0x10);
  while( true ) {
                    /* try { // try from 00294fdc to 0029508b has its CatchHandler @ 00295234 */
    iVar3 = open64((char *)(local_38 + lVar7),0x800c2,0x1b6);
    if (iVar3 != -1) break;
    piVar5 = __errno_location();
    if (*piVar5 != 4) {
LAB_00294ffc:
      piVar5 = __errno_location();
      iVar3 = *piVar5;
      if (iVar3 == 0x11) {
        uVar8 = 1;
      }
      else if ((iVar3 == 0x1e) || (iVar3 == 0xd)) {
        uVar8 = 2;
      }
      else {
        uVar8 = 3;
      }
LAB_00295020:
      FUN_00198484(&local_38);
      return uVar8;
    }
  }
  if (iVar3 < 0) goto LAB_00294ffc;
  iVar4 = flock(iVar3,6);
  if (iVar4 == -1) {
    piVar5 = __errno_location();
    iVar4 = *piVar5;
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_8 = "default";
    QMessageLogger::warning();
                    /* try { // try from 002950a4 to 002950bb has its CatchHandler @ 0029520c */
    uVar8 = FUN_0019f0fc((QDebug *)&local_30,"setNativeLocks failed:");
    qt_error_string(iVar4);
                    /* try { // try from 002950c4 to 002950c7 has its CatchHandler @ 002951e8 */
    FUN_001d9a00(uVar8,&local_28);
    FUN_00198570(&local_28);
    QDebug::~QDebug((QDebug *)&local_30);
  }
                    /* try { // try from 002950e0 to 002950e3 has its CatchHandler @ 00295234 */
  FUN_0026162c((QDebug *)&local_30,param_1);
  lVar1 = local_30;
  iVar4 = *(int *)(local_30 + 4);
  lVar9 = *(long *)(local_30 + 0x10);
  for (lVar7 = 0; lVar7 < iVar4; lVar7 = lVar7 + sVar6) {
                    /* try { // try from 00295114 to 0029519b has its CatchHandler @ 0029522c */
    while (sVar6 = write(iVar3,(void *)(lVar1 + lVar7 + lVar9),iVar4 - lVar7), sVar6 == -1) {
      piVar5 = __errno_location();
      if (*piVar5 != 4) goto LAB_00295130;
    }
  }
LAB_00295130:
  if (lVar7 < *(int *)(local_30 + 4)) {
    do {
      iVar4 = close(iVar3);
      if (iVar4 != -1) break;
      piVar5 = __errno_location();
    } while (*piVar5 == 4);
    cVar2 = QFile::remove(param_1);
    uVar8 = 3;
    if (cVar2 == '\0') {
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      local_20[8] = '\0';
      local_20[9] = '\0';
      local_20[10] = '\0';
      local_20[0xb] = '\0';
      local_20[0xc] = '\0';
      local_20[0xd] = '\0';
      local_20[0xe] = '\0';
      local_20[0xf] = '\0';
      local_8 = "default";
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
      FUN_001a24cc(&local_28,param_1);
                    /* try { // try from 002951b4 to 002951b7 has its CatchHandler @ 00295214 */
      QMessageLogger::warning
                (local_20,"QLockFile: Could not remove our own lock file %s.",
                 local_28 + *(long *)(local_28 + 0x10));
      FUN_00198484(&local_28);
    }
  }
  else {
    *(int *)(param_1 + 8) = iVar3;
                    /* try { // try from 002951d4 to 002951d7 has its CatchHandler @ 0029522c */
    fdatasync(iVar3);
    uVar8 = 0;
  }
  FUN_00198484((QDebug *)&local_30);
  goto LAB_00295020;
}

