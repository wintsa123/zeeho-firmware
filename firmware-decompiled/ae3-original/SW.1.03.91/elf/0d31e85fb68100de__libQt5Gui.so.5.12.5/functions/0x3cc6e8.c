// 功能：QVulkanWindow：设置 SampleCount。
// rea decompile_all
// name: QVulkanWindow::setSampleCount
// address: 0x3cc6e8
// body: available
// range: 0x3cc6e8-0x3cc8bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QVulkanWindow::setSampleCount(int) */

void __thiscall QVulkanWindow::setSampleCount(QVulkanWindow *this,int param_1)

{
  QArrayData *pQVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  QArrayData *pQVar5;
  long lVar6;
  QArrayData *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar6 = *(long *)(this + 8);
  if (*(int *)(lVar6 + 0x158) != 0) {
    local_20 = (QArrayData *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,
               "QVulkanWindow: Attempted to set sample count when already initialized");
    return;
  }
  if (param_1 < 1) {
    param_1 = 1;
  }
  if (0x40 < param_1) {
    param_1 = 0x40;
  }
  supportedSampleCounts();
  lVar4 = *(long *)(local_20 + 0x10);
  pQVar5 = local_20 + lVar4;
  lVar3 = lVar4 + (long)*(int *)(local_20 + 4) * 4;
  pQVar1 = local_20 + lVar3;
  for (lVar3 = lVar3 - lVar4 >> 4; 0 < lVar3; lVar3 = lVar3 + -1) {
    if (param_1 == *(uint *)pQVar5) goto LAB_003cc7a8;
    if (param_1 == *(uint *)(pQVar5 + 4)) {
      pQVar5 = pQVar5 + 4;
      goto LAB_003cc7a8;
    }
    if (param_1 == *(uint *)(pQVar5 + 8)) {
      pQVar5 = pQVar5 + 8;
      goto LAB_003cc7a8;
    }
    if (param_1 == *(uint *)(pQVar5 + 0xc)) {
      pQVar5 = pQVar5 + 0xc;
      goto LAB_003cc7a8;
    }
    pQVar5 = pQVar5 + 0x10;
  }
  lVar3 = (long)pQVar1 - (long)pQVar5 >> 2;
  if (lVar3 == 2) {
LAB_003cc868:
    if (param_1 == *(uint *)pQVar5) goto LAB_003cc7a8;
    pQVar5 = pQVar5 + 4;
  }
  else {
    if (lVar3 == 3) {
      if (param_1 == *(uint *)pQVar5) goto LAB_003cc7a8;
      pQVar5 = pQVar5 + 4;
      goto LAB_003cc868;
    }
    if (lVar3 != 1) {
      pQVar5 = pQVar1;
      goto LAB_003cc7a8;
    }
  }
  if (param_1 != *(uint *)pQVar5) {
    pQVar5 = pQVar1;
  }
LAB_003cc7a8:
  cVar2 = FUN_001f3758();
  if (cVar2 == '\0') {
    QArrayData::deallocate(local_20,4,8);
  }
  lVar3 = 0;
  if (pQVar1 == pQVar5) {
    local_20 = (QArrayData *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,"QVulkanWindow: Attempted to set unsupported sample count %d",
               (ulong)(uint)param_1);
  }
  else {
    for (; (&DAT_0049d4f4)[lVar3 * 2] != param_1; lVar3 = lVar3 + 1) {
    }
    *(undefined4 *)(lVar6 + 0x1b0) = (&DAT_0049d4f0)[lVar3 * 2];
  }
  return;
}

