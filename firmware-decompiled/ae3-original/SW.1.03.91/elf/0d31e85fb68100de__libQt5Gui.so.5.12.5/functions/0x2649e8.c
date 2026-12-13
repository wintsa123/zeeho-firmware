// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_002649e8
// address: 0x2649e8
// body: available
// range: 0x2649e8-0x264aeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QVariant * FUN_002649e8(QVariant *param_1,long param_2,int param_3)

{
  char cVar1;
  ulong uVar2;
  uint uVar3;
  undefined4 local_8;
  undefined4 uStack_4;
  
  if (param_3 == 9) {
    QVariant::QVariant(param_1,(QByteArray *)(param_2 + 0x28));
  }
  else {
    if (param_3 == 0) {
      if ((*(int *)(param_2 + 0x10) != 2) &&
         ((*(int *)(param_2 + 0x10) != 0 || (cVar1 = FUN_002648dc(), cVar1 != '\0')))) {
        local_8 = *(undefined4 *)(param_2 + 0x18);
        uStack_4 = *(undefined4 *)(param_2 + 0x1c);
        QVariant::QVariant(param_1,(QSize *)&local_8);
        return param_1;
      }
    }
    else if (((param_3 == 0xe) && (*(int *)(param_2 + 0x10) != 2)) &&
            ((*(int *)(param_2 + 0x10) != 0 || (cVar1 = FUN_002648dc(), cVar1 != '\0')))) {
      if (*(byte *)(param_2 + 0x14) < 0x37) {
        uVar2 = 1L << ((ulong)*(byte *)(param_2 + 0x14) & 0x3f);
        if ((uVar2 & 0x48000000000000) == 0) {
          if ((uVar2 & 0x24000000000000) == 0) {
            uVar3 = (uint)((uVar2 & 0x12000000000000) != 0);
          }
          else {
            uVar3 = 0x18;
          }
        }
        else {
          uVar3 = 4;
        }
      }
      else {
        uVar3 = 0;
      }
      QVariant::QVariant(param_1,uVar3);
      return param_1;
    }
    *(undefined8 *)param_1 = 0;
    *(undefined4 *)(param_1 + 8) = 0x80000000;
  }
  return param_1;
}

