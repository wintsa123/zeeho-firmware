// 功能：功能未能确认；可见对 invalidate、QMessageLogger::warning 的调用。
// rea decompile_all
// name: QColor::fromHsl
// address: 0x2f617c
// body: available
// range: 0x2f617c-0x2f6267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QColor::fromHsl(int, int, int, int) */

void __thiscall QColor::fromHsl(QColor *this,int param_1,int param_2,int param_3,int param_4)

{
  QColor *in_x8;
  short sVar1;
  undefined4 local_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined4 uStack_14;
  undefined8 local_10;
  char *local_8;
  
  if (((((int)this + 1U < 0x169) && ((uint)param_1 < 0x100)) && ((uint)param_2 < 0x100)) &&
     ((uint)param_3 < 0x100)) {
    invalidate((QColor *)&local_20);
    if ((int)this == -1) {
      sVar1 = -1;
    }
    else {
      sVar1 = (short)this * 100;
    }
    *(undefined4 *)in_x8 = 4;
    *(ulong *)(in_x8 + 4) =
         CONCAT26((short)param_2 * 0x101,
                  CONCAT24((short)param_1 * 0x101,CONCAT22(sVar1,(short)param_3 * 0x101)));
    *(undefined2 *)(in_x8 + 0xc) = 0;
  }
  else {
    local_20 = 2;
    uStack_1c = 0;
    uStack_1a = 0;
    local_18 = 0;
    local_16 = 0;
    uStack_14 = 0;
    local_8 = "default";
    local_10 = 0;
    QMessageLogger::warning
              ((char *)&local_20,"QColor::fromHsl: HSL parameters out of range",(ulong)(uint)param_2
               ,(ulong)(uint)param_3,(ulong)(uint)param_4);
    invalidate(in_x8);
  }
  return;
}

