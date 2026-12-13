// 功能：QPainter：设置 CompositionMode。
// rea decompile_all
// name: QPainter::setCompositionMode
// address: 0x3350b8
// body: available
// range: 0x3350b8-0x3351d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainter::setCompositionMode(QPainter::CompositionMode) */

void __thiscall QPainter::setCompositionMode(QPainter *this,int param_2)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  char *pcVar4;
  long lVar5;
  char local_20 [24];
  char *local_8;
  
  lVar2 = *(long *)this;
  if (*(long *)(lVar2 + 0xa8) == 0) {
    pcVar4 = "QPainter::setCompositionMode: Painter not active";
  }
  else {
    lVar5 = *(long *)(lVar2 + 0x10);
    if (*(int *)(lVar5 + 0x1bc) == param_2) {
      return;
    }
    plVar3 = *(long **)(lVar2 + 0xb8);
    if (plVar3 != (long *)0x0) {
      *(int *)(lVar5 + 0x1bc) = param_2;
      (**(code **)(*plVar3 + 0x118))();
      return;
    }
    uVar1 = *(uint *)(*(long *)(lVar2 + 0xa8) + 0x10);
    if (param_2 < 0x18) {
      if (param_2 < 0xc) {
        if (((uVar1 >> 8 & 1) == 0) && (param_2 != 0 && param_2 != 3)) {
          pcVar4 = "QPainter::setCompositionMode: PorterDuff modes not supported on device";
          goto LAB_003350ec;
        }
      }
      else if ((uVar1 >> 0xf & 1) == 0) {
        pcVar4 = "QPainter::setCompositionMode: Blend modes not supported on device";
        goto LAB_003350ec;
      }
LAB_003351c0:
      *(int *)(lVar5 + 0x1bc) = param_2;
      *(uint *)(lVar5 + 8) = *(uint *)(lVar5 + 8) | 0x400;
      return;
    }
    if ((uVar1 >> 0x11 & 1) != 0) goto LAB_003351c0;
    pcVar4 = "QPainter::setCompositionMode: Raster operation modes not supported on device";
  }
LAB_003350ec:
  local_8 = "default";
  local_20[0x10] = '\0';
  local_20[0x11] = '\0';
  local_20[0x12] = '\0';
  local_20[0x13] = '\0';
  local_20[0x14] = '\0';
  local_20[0x15] = '\0';
  local_20[0x16] = '\0';
  local_20[0x17] = '\0';
  local_20[8] = '\0';
  local_20[9] = '\0';
  local_20[10] = '\0';
  local_20[0xb] = '\0';
  local_20[0xc] = '\0';
  local_20[0xd] = '\0';
  local_20[0xe] = '\0';
  local_20[0xf] = '\0';
  local_20[0] = '\x02';
  local_20[1] = '\0';
  local_20[2] = '\0';
  local_20[3] = '\0';
  local_20[4] = '\0';
  local_20[5] = '\0';
  local_20[6] = '\0';
  local_20[7] = '\0';
  QMessageLogger::warning(local_20,pcVar4);
  return;
}

