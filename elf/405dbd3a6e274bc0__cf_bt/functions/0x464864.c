// 功能：功能未能确认；记录 BtCommandExecutorGoc 日志“use callRecordSaveInfoList”。
// rea decompile_all
// name: FUN_00464864
// address: 0x464864
// body: available
// range: 0x464864-0x4649e3 inclusive
// range: 0x4649f8-0x464a03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00464864(char *param_1,char *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 local_38;
  undefined8 local_30;
  undefined1 auStack_28 [24];
  long local_10;
  undefined1 *local_8;
  
  FUN_0047ad44(auStack_28);
  cVar2 = DAT_004c1cb1;
  uVar4 = FUN_00447f80(&DAT_004be0b0);
                    /* try { // try from 004648c8 to 0046495b has its CatchHandler @ 004649e4 */
  _mmi_vlog(3,"BtCommandExecutorGoc",0x98,
            "find  currentGetDataState : %d, callRecordSaveInfoList size:%d",cVar2,uVar4);
  if ((DAT_004c1cb1 == '\x04') || (cVar2 = FUN_0047af0c(&DAT_004be0b0), cVar2 == '\x01')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_0047af58(auStack_28,&DAT_004be0b0);
    _mmi_vlog(6,"BtCommandExecutorGoc",0x9b,"use callRecordSaveInfoList");
  }
  else {
    FUN_0047af58(auStack_28,&DAT_004c1cc0);
  }
  local_8 = auStack_28;
  local_30 = FUN_0047b2f0(local_8);
  local_38 = FUN_0047b314(local_8);
  while (cVar2 = FUN_0047b33c(&local_30,&local_38), cVar2 != '\0') {
    local_10 = FUN_0047b3a8(&local_30);
    iVar3 = strcmp((char *)(local_10 + 0x100),param_1);
    if (iVar3 == 0) {
      strcpy(param_2,(char *)(local_10 + 1));
    }
    FUN_0047b380(&local_30);
  }
  FUN_00448764(auStack_28);
  return;
}

