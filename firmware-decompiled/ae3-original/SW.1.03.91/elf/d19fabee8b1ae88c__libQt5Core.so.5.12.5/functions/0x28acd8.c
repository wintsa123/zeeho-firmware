// 功能：功能未能确认；可见对 QDir::separator、QStandardPaths::standardLocations 的调用。
// rea decompile_all
// name: FUN_0028acd8
// address: 0x28acd8
// body: available
// range: 0x28acd8-0x28b10b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028acd8(undefined8 *param_1,undefined4 param_2,int param_3,long *param_4,long *param_5)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  QString *pQVar4;
  QString *pQVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined1 local_68 [8];
  long local_60;
  long lStack_58;
  long lStack_50;
  long local_48;
  undefined4 *local_40;
  undefined8 local_38;
  QString *local_30;
  undefined8 *local_28;
  QString **local_20;
  long *local_18;
  QString *local_10;
  long *local_8;
  
  FUN_00286a5c();
  puVar8 = param_1 + 0x15;
  *param_1 = &PTR_FUN_004f3830;
  param_1[0x15] = &QArrayData::shared_null;
  param_1[0x18] = &QArrayData::shared_null;
  *(undefined4 *)((long)param_1 + 0xcc) = 0x40000000;
                    /* try { // try from 0028ad40 to 0028ad43 has its CatchHandler @ 0028b1dc */
  FUN_0028801c(param_1);
  local_60 = *param_4;
  FUN_001945ac();
  if (*(int *)(local_60 + 4) == 0) {
    if (*(int *)((long)param_1 + 0xa4) == 0) {
      *(undefined4 *)((long)param_1 + 0xa4) = 1;
    }
    FUN_0019e71c(&local_10,"Unknown Organization");
                    /* try { // try from 0028ad90 to 0028adcf has its CatchHandler @ 0028b1d4 */
    QString::operator=((QString *)&local_60,local_10,local_8);
  }
  uVar1 = QDir::separator();
  local_38 = CONCAT62(local_38._2_6_,uVar1);
  local_28 = param_1 + 0x18;
  local_30 = (QString *)&local_20;
  local_20 = &local_10;
  local_18 = param_5;
  local_10 = (QString *)&local_60;
  local_8 = &local_38;
  FUN_0028e644(&lStack_58,(QString *)&local_30);
  local_8 = param_1 + 0x18;
  local_10 = (QString *)&local_60;
                    /* try { // try from 0028adf0 to 0028adf3 has its CatchHandler @ 0028b1cc */
  FUN_002549c8(&lStack_50,&local_10);
  if (param_3 == 0) {
                    /* try { // try from 0028ae04 to 0028ae07 has its CatchHandler @ 0028b1c4 */
    FUN_00289644((QString *)&local_20,param_2,0);
    if (*(int *)(*param_5 + 4) != 0) {
      local_10 = (QString *)&local_20;
      local_8 = &lStack_58;
                    /* try { // try from 0028ae20 to 0028ae23 has its CatchHandler @ 0028b160 */
      FUN_002549c8((QString *)&local_30,&local_10);
                    /* try { // try from 0028ae2c to 0028ae3f has its CatchHandler @ 0028b10c */
      local_38 = FUN_0028ab24((QString *)&local_30,1);
      FUN_002900e8(puVar8,&local_38);
      FUN_00198570((QString *)&local_30);
    }
    local_10 = (QString *)&local_20;
    local_8 = &lStack_50;
                    /* try { // try from 0028ae58 to 0028ae5b has its CatchHandler @ 0028b160 */
    FUN_002549c8((QString *)&local_30,&local_10);
                    /* try { // try from 0028ae64 to 0028ae77 has its CatchHandler @ 0028b15c */
    local_38 = FUN_0028ab24((QString *)&local_30,1);
    FUN_002900e8(puVar8,&local_38);
    FUN_00198570((QString *)&local_30);
    FUN_00198570((QString *)&local_20);
  }
                    /* try { // try from 0028ae94 to 0028ae97 has its CatchHandler @ 0028b1c4 */
  FUN_00289644((QString *)&local_30,param_2,1);
  if ((char)local_28 == '\0') {
                    /* try { // try from 0028aeac to 0028aeaf has its CatchHandler @ 0028b1bc */
    QStandardPaths::standardLocations((QStandardPaths *)&local_48,0x10);
    if (*(int *)(local_48 + 0xc) != *(int *)(local_48 + 8)) {
                    /* try { // try from 0028aecc to 0028aecf has its CatchHandler @ 0028b19c */
      FUN_00283c08(&local_10,(QStandardPaths *)&local_48);
      FUN_00198570(&local_10);
    }
    local_40 = &QListData::shared_null;
    if (*(int *)(*param_5 + 4) == 0) {
      uVar3 = FUN_001943e0((QStandardPaths *)&local_48);
                    /* try { // try from 0028af80 to 0028afd7 has its CatchHandler @ 0028b194 */
      FUN_0022b534(&local_40,uVar3);
    }
    else {
      iVar2 = FUN_001943e0((QStandardPaths *)&local_48);
                    /* try { // try from 0028af04 to 0028af53 has its CatchHandler @ 0028b194 */
      FUN_0022b534(&local_40,iVar2 << 1);
      pQVar4 = (QString *)FUN_00194410((QStandardPaths *)&local_48);
      pQVar5 = (QString *)FUN_00194424((QStandardPaths *)&local_48);
      for (; pQVar5 != pQVar4; pQVar4 = pQVar4 + 8) {
        local_68[0] = 0x2f;
        local_20 = &local_10;
        local_18 = &lStack_58;
        local_10 = pQVar4;
        local_8 = (long *)local_68;
        FUN_001e8ee8(&local_38,(QString *)&local_20);
                    /* try { // try from 0028af5c to 0028af5f has its CatchHandler @ 0028b168 */
        FUN_001a2948(&local_40,&local_38);
        FUN_00198570(&local_38);
      }
    }
    pQVar4 = (QString *)FUN_00194410((QStandardPaths *)&local_48);
    pQVar5 = (QString *)FUN_00194424((QStandardPaths *)&local_48);
    for (; pQVar5 != pQVar4; pQVar4 = pQVar4 + 8) {
      local_68[0] = 0x2f;
      local_20 = &local_10;
      local_18 = &lStack_50;
      local_10 = pQVar4;
      local_8 = (long *)local_68;
      FUN_001e8ee8(&local_38,(QString *)&local_20);
                    /* try { // try from 0028afe0 to 0028afe3 has its CatchHandler @ 0028b190 */
      FUN_001a2948(&local_40,&local_38);
      FUN_00198570(&local_38);
    }
    lVar6 = FUN_00194410(&local_40);
    lVar7 = FUN_00194424(&local_40);
    for (; lVar7 != lVar6; lVar6 = lVar6 + 8) {
                    /* try { // try from 0028b01c to 0028b02f has its CatchHandler @ 0028b194 */
      local_10 = (QString *)FUN_0028ab24(lVar6,0);
      FUN_002900e8(puVar8,&local_10);
    }
    FUN_0019e79c(&local_40);
    FUN_0019e79c((QStandardPaths *)&local_48);
  }
  else {
    if (*(int *)(*param_5 + 4) != 0) {
      local_10 = (QString *)&local_30;
      local_8 = &lStack_58;
      FUN_002549c8((QString *)&local_20,&local_10);
                    /* try { // try from 0028b078 to 0028b08b has its CatchHandler @ 0028b1a4 */
      local_38 = FUN_0028ab24((QString *)&local_20,0);
      FUN_002900e8(puVar8,&local_38);
      FUN_00198570((QString *)&local_20);
    }
    local_10 = (QString *)&local_30;
    local_8 = &lStack_50;
                    /* try { // try from 0028b0a4 to 0028b0a7 has its CatchHandler @ 0028b1bc */
    FUN_002549c8((QString *)&local_20,&local_10);
                    /* try { // try from 0028b0b0 to 0028b0c3 has its CatchHandler @ 0028b1b8 */
    local_38 = FUN_0028ab24((QString *)&local_20,0);
    FUN_002900e8(puVar8,&local_38);
    FUN_00198570((QString *)&local_20);
  }
                    /* try { // try from 0028b04c to 0028b06f has its CatchHandler @ 0028b1bc */
  FUN_002864e0(param_1);
  FUN_00198570((QString *)&local_30);
  FUN_00198570(&lStack_50);
  FUN_00198570(&lStack_58);
  FUN_00198570((QString *)&local_60);
  return;
}

