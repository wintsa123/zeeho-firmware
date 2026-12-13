// 功能：功能未能确认；可见对 QListData::realloc、QListData::detach 的调用。
// rea decompile_all
// name: FUN_00266d24
// address: 0x266d24
// body: available
// range: 0x266d24-0x266eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00266d24(undefined8 *param_1,long param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined4 *local_10;
  undefined1 auStack_8 [8];
  
  if (param_3 == -1) {
    *param_1 = &QListData::shared_null;
  }
  else {
    iVar3 = 0x16;
    if (*(int *)(param_2 + 0x20) < 2) {
      iVar3 = 0xe;
    }
    lVar8 = *(long *)(param_2 + 8);
    param_3 = param_3 * iVar3;
    uVar4 = FUN_00269038(lVar8 + (param_3 + 4));
    local_10 = &QListData::shared_null;
    if ((uVar4 & 2) != 0) {
      iVar2 = FUN_00268ed8(lVar8 + (param_3 + 6));
      iVar3 = FUN_00268ed8(lVar8 + (param_3 + 10));
      if (0 < iVar2) {
        cVar1 = FUN_0019a450(&QListData::shared_null);
        if (cVar1 == '\0') {
          QListData::realloc((QListData *)&local_10,iVar2);
        }
        else {
          uVar5 = FUN_00194410((QListData *)&local_10);
          uVar6 = QListData::detach((QListData *)&local_10,iVar2);
          uVar7 = FUN_00194410((QListData *)&local_10);
          FUN_00266284(uVar7,local_10 + (long)(int)local_10[3] * 2 + 4,uVar5);
          cVar1 = FUN_001945f4(uVar6);
          if (cVar1 == '\0') {
            FUN_00266b28(uVar6);
          }
        }
      }
      iVar2 = iVar2 + iVar3;
      for (; iVar3 < iVar2; iVar3 = iVar3 + 1) {
                    /* try { // try from 00266df8 to 00266e73 has its CatchHandler @ 00266ecc */
        FUN_002690fc(auStack_8,param_2,iVar3);
                    /* try { // try from 00266e80 to 00266e83 has its CatchHandler @ 00266eb0 */
        FUN_001a2948((QListData *)&local_10,auStack_8);
        FUN_00198570(auStack_8);
      }
    }
    *param_1 = local_10;
    local_10 = &QListData::shared_null;
    FUN_0019e79c((QListData *)&local_10);
  }
  return param_1;
}

