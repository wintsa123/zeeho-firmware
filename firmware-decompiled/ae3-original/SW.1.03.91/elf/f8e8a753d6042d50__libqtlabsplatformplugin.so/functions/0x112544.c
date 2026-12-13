// 功能：功能未能确认；可见对 QUrl::QUrl、QUrl::path 的调用。
// rea decompile_all
// name: FUN_00112544
// address: 0x112544
// body: available
// range: 0x112544-0x1126a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QUrl * FUN_00112544(QUrl *param_1,undefined8 param_2,QUrl *param_3)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  QUrl::QUrl(param_1,param_3);
  QUrl::path(&local_20,param_1,0x7f00000);
  QFileDialogOptions::defaultSuffix();
  if (((*(int *)(local_18 + 4) != 0) && (cVar3 = QString::endsWith(&local_20,0x2f,1), cVar3 == '\0')
      ) && (iVar4 = QString::lastIndexOf(&local_20,0x2e,0xffffffff,1), iVar4 == -1)) {
    local_10 = local_20;
    FUN_0010cec4();
    cVar3 = FUN_001132e4(local_10);
    if ((cVar3 != '\0') || ((*(uint *)(local_10 + 8) & 0x7fffffff) < *(int *)(local_10 + 4) + 2U)) {
      QString::reallocData((uint)&local_10,(bool)((char)*(undefined4 *)(local_10 + 4) + '\x02'));
    }
    uVar2 = *(uint *)(local_10 + 4);
    *(uint *)(local_10 + 4) = uVar2 + 1;
    lVar1 = local_10 + *(long *)(local_10 + 0x10);
    uVar5 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar2 << 1;
    *(undefined2 *)(lVar1 + uVar5) = 0x2e;
    *(undefined2 *)(lVar1 + uVar5 + 2) = 0;
    local_8 = local_10;
    FUN_0010cec4();
    QString::append((QString *)&local_8);
    QUrl::setPath(param_1,(QString *)&local_8,2);
    FUN_0010d074((QString *)&local_8);
    FUN_0010d074(&local_10);
  }
  FUN_0010d074(&local_18);
  FUN_0010d074(&local_20);
  return param_1;
}

