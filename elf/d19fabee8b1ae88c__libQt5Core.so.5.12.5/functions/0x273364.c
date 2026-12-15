// 功能：功能未能确认；可见对 QListData::realloc、QListData::detach 的调用。
// rea decompile_all
// name: QUrl::idnWhitelist
// address: 0x273364
// body: available
// range: 0x273364-0x2734b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QUrl::idnWhitelist() */

void __thiscall QUrl::idnWhitelist(QUrl *this)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *in_x8;
  long lVar7;
  char *__s;
  undefined4 *local_10;
  undefined8 local_8;
  
  if (DAT_00504388 == 0) {
    local_10 = &QListData::shared_null;
    cVar1 = FUN_0019a450();
    if (cVar1 == '\0') {
      QListData::realloc((QListData *)&local_10,0x3d);
    }
    else {
      uVar4 = FUN_00194410((QListData *)&local_10);
      uVar5 = QListData::detach((QListData *)&local_10,0x3d);
      uVar6 = FUN_00194410((QListData *)&local_10);
      FUN_00271234(uVar6,local_10 + (long)(int)local_10[3] * 2 + 4,uVar4);
      cVar1 = FUN_001945f4(uVar5);
      if (cVar1 == '\0') {
        FUN_00271284(uVar5);
      }
    }
    lVar7 = 0;
    do {
      __s = (&PTR_s_ac_0043d6c9_6_004f35f8)[lVar7];
      if (__s == (char *)0x0) {
        iVar2 = 0;
      }
      else {
        sVar3 = strlen(__s);
        iVar2 = (int)sVar3;
      }
                    /* try { // try from 002733f4 to 0027346b has its CatchHandler @ 002734d4 */
      local_8 = QString::fromLatin1_helper(__s,iVar2);
                    /* try { // try from 00273484 to 00273487 has its CatchHandler @ 002734b8 */
      FUN_001a2948((QListData *)&local_10,&local_8);
      lVar7 = lVar7 + 1;
      FUN_00198570(&local_8);
    } while (lVar7 != 0x3d);
    *in_x8 = local_10;
    local_10 = &QListData::shared_null;
    FUN_0019e79c((QListData *)&local_10);
  }
  else {
    FUN_001f31ac();
  }
  return;
}

