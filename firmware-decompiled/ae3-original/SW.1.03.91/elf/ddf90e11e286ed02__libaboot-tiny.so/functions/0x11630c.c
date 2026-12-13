// 功能：功能未能确认；可见将 0 写入 DAT_0014b4b0 的操作。
// rea decompile_all
// name: FUN_0011630c
// address: 0x11630c
// body: available
// range: 0x11630c-0x1164db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011630c(short *param_1,char param_2)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  
  bVar2 = true;
  sVar1 = *param_1;
  if (sVar1 == 0x67) goto LAB_0011639c;
  if (sVar1 == 0x79) goto LAB_00116490;
  if (sVar1 == 0) {
    DAT_0015241b = FUN_00114b14();
    DAT_0014b4b0 = 0;
    do {
      while (iVar3 = FUN_00117c2c(&DAT_00150580), iVar3 != -1) {
        if ((iVar3 == 10) || (iVar3 == 0xd)) {
          lVar5 = (long)DAT_0014b4b0;
          DAT_0014b4b0 = DAT_0014b4b0 + 1;
          (&DAT_00144560)[lVar5] = 0;
          FUN_00114c48(0,DAT_0015241b,&DAT_00144560);
          iVar3 = FUN_00114c48(DAT_0014b4a0,0xffffff85,0);
          if (iVar3 == 0) {
            bVar2 = false;
            *param_1 = 0x79;
LAB_00116490:
            if ((!bVar2) || (param_2 != -0x7b)) {
              return 1;
            }
          }
          DAT_0014b4b0 = 0;
        }
        else if (DAT_0014b4b0 < 0x7f) {
          lVar5 = (long)DAT_0014b4b0;
          DAT_0014b4b0 = DAT_0014b4b0 + 1;
          (&DAT_00144560)[lVar5] = (char)iVar3;
        }
      }
      bVar2 = false;
      *param_1 = 0x67;
LAB_0011639c:
    } while (bVar2);
    uVar4 = 1;
  }
  else {
    *param_1 = 0;
    uVar4 = 3;
  }
  return uVar4;
}

