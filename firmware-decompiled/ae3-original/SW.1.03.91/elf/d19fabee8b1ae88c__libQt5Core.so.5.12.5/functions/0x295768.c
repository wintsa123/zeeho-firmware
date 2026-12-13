// 功能：功能未能确认；可见对 readdir64、__errno_location 的调用。
// rea decompile_all
// name: FUN_00295768
// address: 0x295768
// body: available
// range: 0x295768-0x2958cf inclusive
// range: 0x2958e4-0x2958fb inclusive
// range: 0x295918-0x2959b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00295768(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  char *__s;
  bool bVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  dirent64 *pdVar5;
  size_t sVar6;
  long *plVar7;
  int *piVar8;
  QtPrivate *unaff_x26;
  QByteArray aQStack_30 [8];
  int *local_28;
  undefined4 local_20;
  int iStack_1c;
  int local_18;
  undefined4 uStack_14;
  undefined2 local_10;
  undefined2 local_e;
  undefined8 local_c;
  undefined4 local_4;
  
  if (param_1[1] == 0) {
    return 0;
  }
  do {
    pdVar5 = readdir64((DIR *)param_1[1]);
    param_1[2] = pdVar5;
    if (pdVar5 == (dirent64 *)0x0) {
      piVar8 = __errno_location();
      *(int *)(param_1 + 3) = *piVar8;
      return 0;
    }
    __s = pdVar5->d_name;
    sVar6 = strlen(__s);
    plVar7 = (long *)QTextCodec::codecForLocale();
    iVar4 = (**(code **)(*plVar7 + 0x10))();
    if (iVar4 == 0x6a) {
      cVar3 = FUN_00300484(__s,sVar6);
    }
    else if (iVar4 == 3) {
      unaff_x26 = (QtPrivate *)((ulong)unaff_x26 & 0xffffffff00000000 | sVar6 & 0xffffffff);
      cVar3 = QtPrivate::isAscii(unaff_x26,__s);
    }
    else {
      if (iVar4 == 4) break;
      iStack_1c = 0;
      local_18 = 0;
      uStack_14 = 0;
      local_10 = 0;
      local_e = 0;
      local_c = 0;
      local_4 = 0;
      local_20 = 1;
                    /* try { // try from 0029589c to 0029589f has its CatchHandler @ 002958d0 */
      (**(code **)(*plVar7 + 0x18))
                (&local_28,plVar7,__s,sVar6 & 0xffffffff,(ConverterState *)&local_20);
      FUN_00198570(&local_28);
      cVar3 = local_18 == 0 && iStack_1c == 0;
      QTextCodec::ConverterState::~ConverterState((ConverterState *)&local_20);
    }
  } while (cVar3 == '\0');
  QByteArray::QByteArray(aQStack_30,(char *)(param_1[2] + 0x13),(int)sVar6);
  local_28 = (int *)*param_1;
  if ((*local_28 != 0) && (*local_28 != -1)) {
    do {
      cVar3 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar1) {
        *local_28 = *local_28 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
                    /* try { // try from 00295840 to 00295843 has its CatchHandler @ 002958fc */
  QByteArray::append((QByteArray *)&local_28,aQStack_30);
                    /* try { // try from 002958f4 to 002958f7 has its CatchHandler @ 002959b8 */
  FUN_00277e90(&local_20,(QByteArray *)&local_28,0);
  uVar2 = CONCAT44(iStack_1c,local_20);
  local_20 = (undefined4)*param_2;
  iStack_1c = (int)((ulong)*param_2 >> 0x20);
  *param_2 = uVar2;
  uVar2 = CONCAT44(uStack_14,local_18);
  local_18 = (int)param_2[1];
  uStack_14 = (undefined4)((ulong)param_2[1] >> 0x20);
  *(undefined2 *)(param_2 + 2) = local_10;
  *(undefined2 *)((long)param_2 + 0x12) = local_e;
  param_2[1] = uVar2;
  *(undefined2 *)((long)param_2 + 0x14) = (undefined2)local_c;
  FUN_00198484(&local_18);
  FUN_00198570(&local_20);
  FUN_00198484((QByteArray *)&local_28);
  FUN_00198484(aQStack_30);
  FUN_002930e8(param_3,param_1[2]);
  return 1;
}

