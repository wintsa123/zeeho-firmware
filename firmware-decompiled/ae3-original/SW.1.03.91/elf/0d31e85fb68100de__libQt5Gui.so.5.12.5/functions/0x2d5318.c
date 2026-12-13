// 功能：功能未能确认；可见对 QChar::decompositionTag、QChar::decomposition 的调用。
// rea decompile_all
// name: FUN_002d5318
// address: 0x2d5318
// body: available
// range: 0x2d5318-0x2d54ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002d5318(undefined8 param_1,uint param_2,uint *param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  long local_50;
  undefined1 auStack_48 [8];
  long local_40;
  ulong uStack_38;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong uStack_10;
  long local_8;
  
  iVar2 = QChar::decompositionTag(param_2);
  if (iVar2 == 1) {
    QChar::decomposition(param_2);
    if (*(int *)(local_50 + 4) == 0) {
      bVar1 = false;
    }
    else {
      FUN_002d5250(&local_18,&local_50);
      local_30 = uStack_10;
      local_28 = uStack_10;
      local_20 = uStack_10 + local_18 * 2;
      uVar3 = FUN_00276974(&local_30,0xfffd);
      *param_3 = uVar3;
      if (local_28 < local_20) {
        uVar4 = FUN_00276974(&local_30,0xfffd);
        *param_4 = uVar4;
        if (local_28 < local_20) {
          do {
            uVar4 = FUN_00276974(&local_30,0xfffd);
            *param_4 = uVar4;
          } while (local_28 < local_20);
          QString::chop((int)&local_50);
          QString::normalized(auStack_48,&local_50,1,0);
          FUN_002d5250(&local_40,auStack_48);
          local_18 = uStack_38;
          uStack_10 = uStack_38;
          local_8 = uStack_38 + local_40 * 2;
          uVar3 = FUN_00276974(&local_18,0xfffd);
          *param_3 = uVar3;
        }
        else {
          QString::normalized(auStack_48,&local_50,1,0);
          FUN_002d5250(&local_40,auStack_48);
          local_18 = uStack_38;
          uStack_10 = uStack_38;
          local_8 = uStack_38 + local_40 * 2;
          uVar3 = FUN_00276974(&local_18,0xfffd);
          if ((uVar3 != *param_3) && (param_2 != uVar3)) {
            *param_3 = uVar3;
            *param_4 = 0;
          }
        }
        FUN_001f37ac(auStack_48);
        bVar1 = true;
      }
      else {
        *param_4 = 0;
        bVar1 = *param_3 != param_2;
      }
    }
    FUN_001f37ac(&local_50);
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

