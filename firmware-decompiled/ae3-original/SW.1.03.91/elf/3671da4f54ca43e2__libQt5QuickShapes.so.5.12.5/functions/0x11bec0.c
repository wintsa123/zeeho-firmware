// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLContext::getProcAddress 的调用。
// rea decompile_all
// name: FUN_0011bec0
// address: 0x11bec0
// body: available
// range: 0x11bec0-0x11c49f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0011bec0(long *param_1)

{
  bool bVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  
  pcVar2 = (char *)QOpenGLContext::currentContext();
  puVar4 = (undefined8 *)*param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *puVar4 = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 8) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x10) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x18) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x20) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x28) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x30) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x38) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x40) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x48) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x50) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x58) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x60) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x68) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x70) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x78) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x80) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x88) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x90) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x98) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0xa0) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0xa8) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0xb0) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0xb8) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0xc0) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 200) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0xd0) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0xd8) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0xe0) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0xe8) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0xf0) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0xf8) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x100) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x108) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x110) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x118) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x120) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x128) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x130) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x138) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x140) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x148) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x150) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x158) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x160) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x168) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x170) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x178) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x180) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x188) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 400) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x198) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x1a0) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x1a8) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x1b0) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x1b8) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x1c0) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x1c8) = uVar3;
  lVar5 = *param_1;
  uVar3 = QOpenGLContext::getProcAddress(pcVar2);
  *(undefined8 *)(lVar5 + 0x1d0) = uVar3;
  param_1 = (long *)*param_1;
  if (((*param_1 == 0) || (param_1[0x37] == 0)) || (param_1[0x39] == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = param_1[0x3a] != 0;
  }
  return bVar1;
}

