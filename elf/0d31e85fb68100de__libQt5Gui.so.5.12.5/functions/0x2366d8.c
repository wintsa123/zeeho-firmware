// 功能：功能未能确认；可见对 QMessageLogger::warning 的调用。
// rea decompile_all
// name: QImage::metric
// address: 0x2366d8
// body: available
// range: 0x2366d8-0x2367d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImage::metric(QPaintDevice::PaintDeviceMetric) const */

ulong __thiscall QImage::metric(QImage *this,uint param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  double dVar4;
  char local_20 [24];
  char *local_8;
  
  lVar2 = *(long *)(this + 0x18);
  if (lVar2 == 0) {
    return 0;
  }
  switch(param_2) {
  case 2:
    uVar3 = (ulong)*(uint *)(lVar2 + 8);
    break;
  case 3:
    iVar1 = *(int *)(lVar2 + 4);
    dVar4 = *(double *)(lVar2 + 0x48);
    goto LAB_00236730;
  case 4:
    iVar1 = *(int *)(lVar2 + 8);
    dVar4 = *(double *)(lVar2 + 0x50);
LAB_00236730:
    dVar4 = (double)(iVar1 * 1000) / dVar4;
LAB_00236734:
    uVar3 = FUN_001fa1e0(dVar4);
    break;
  case 5:
    lVar2 = *(long *)(lVar2 + 0x20);
  case 1:
    uVar3 = (ulong)*(uint *)(lVar2 + 4);
    break;
  case 6:
    uVar3 = (ulong)*(uint *)(lVar2 + 0xc);
    break;
  case 7:
  case 9:
    dVar4 = *(double *)(lVar2 + 0x48);
    goto LAB_0023676c;
  case 8:
  case 10:
    dVar4 = *(double *)(lVar2 + 0x50);
LAB_0023676c:
    dVar4 = dVar4 * 0.0254;
    goto LAB_00236734;
  case 0xb:
    uVar3 = (ulong)(uint)(int)*(double *)(lVar2 + 0x18);
    break;
  case 0xc:
    uVar3 = (ulong)(uint)(int)(*(double *)(lVar2 + 0x18) * 65536.0);
    break;
  default:
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_8 = "default";
    QMessageLogger::warning(local_20,"QImage::metric(): Unhandled metric type %d",(ulong)param_2);
    uVar3 = 0;
  }
  return uVar3;
}

