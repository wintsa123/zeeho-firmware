// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLContext::functions 的调用。
// rea decompile_all
// name: FUN_00273dbc
// address: 0x273dbc
// body: available
// range: 0x273dbc-0x273f03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00273dbc(undefined8 *param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  long *plVar4;
  char *pcVar5;
  char *pcVar6;
  
  FUN_00273a70();
  *param_1 = &PTR_LAB_0042b9c0;
  *(undefined8 *)((long)param_1 + 0x3c) = 0x80e100001908;
  *(undefined4 *)((long)param_1 + 0x44) = 0;
  QOpenGLContext::currentContext();
  plVar4 = (long *)QOpenGLContext::functions();
  pcVar5 = (char *)(**(code **)(*plVar4 + 0xd0))(0x1f01);
  if ((pcVar5 != (char *)0x0) && (pcVar5 = strstr(pcVar5,"VideoCore IV"), pcVar5 != (char *)0x0)) {
    DAT_004506ad = '\x01';
  }
  cVar1 = qEnvironmentVariableIsSet("QSG_ATLAS_NO_BGRA_WORKAROUNDS");
  if (cVar1 != '\0') {
    DAT_004506ad = '\0';
  }
  QOpenGLContext::currentContext();
  plVar4 = (long *)QOpenGLContext::functions();
  pcVar5 = (char *)(**(code **)(*plVar4 + 0xd0))(0x1f03);
  if (((pcVar5 == (char *)0x0) || (DAT_004506ad != '\0')) ||
     ((pcVar6 = strstr(pcVar5,"GL_EXT_bgra"), pcVar6 == (char *)0x0 &&
      ((pcVar6 = strstr(pcVar5,"GL_EXT_texture_format_BGRA8888"), pcVar6 == (char *)0x0 &&
       (pcVar5 = strstr(pcVar5,"GL_IMG_texture_format_BGRA8888"), pcVar5 == (char *)0x0)))))) {
    uVar3 = 0x1908;
  }
  else {
    uVar3 = 0x80e1;
  }
  *(undefined4 *)((long)param_1 + 0x3c) = uVar3;
  *(undefined4 *)(param_1 + 8) = uVar3;
  bVar2 = qEnvironmentVariableIsSet("QSG_ATLAS_USE_BGRA_FALLBACK");
  *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) & 0xfe | bVar2 & 1;
  bVar2 = qEnvironmentVariableIsSet("QSG_ATLAS_OVERLAY");
  *(byte *)(param_1 + 9) =
       *(byte *)(param_1 + 9) & 0xfc | *(byte *)(param_1 + 9) & 1 | (bVar2 & 1) << 1;
  uVar3 = FUN_00261b04("QSG_ATLAS_TRANSIENT_IMAGE_THRESHOLD",0);
  *(undefined4 *)((long)param_1 + 0x44) = uVar3;
  return;
}

