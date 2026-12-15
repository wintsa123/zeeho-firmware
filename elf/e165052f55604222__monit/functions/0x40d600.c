// 功能：功能未能确认；可见对 yyerror、Mem_calloc 的调用。
// rea decompile_all
// name: FUN_0040d600
// address: 0x40d600
// body: available
// range: 0x40d600-0x40d7f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40d774 to 0x40becc FUN_0040becc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040d600(undefined8 *param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined8 *puVar4;
  size_t sVar5;
  char *__s;
  
  if ((*(code **)(DAT_004a2610 + 8) == check_radius) && (DAT_004a25c8 != '\x02')) {
    yyerror("Radius protocol test supports UDP only");
  }
  puVar4 = (undefined8 *)Mem_calloc(1,0x160,"addport","src/p.y",0xd28);
  cVar1 = DAT_004a25c9;
  *(undefined1 *)((long)puVar4 + 0x102) = 2;
  *(char *)(puVar4 + 0x20) = DAT_004a25c8;
  *(undefined4 *)(puVar4 + 0x1e) = DAT_004a25b8;
  puVar4[0x21] = DAT_004a25d0;
  *(undefined4 *)(puVar4 + 0x1d) = DAT_004a25b0;
  *(undefined4 *)((long)puVar4 + 0xec) = DAT_004a25b4;
  puVar4[0x29] = DAT_004a2610;
  *puVar4 = DAT_004a24c8;
  uVar2 = DAT_004a2618;
  *(char *)((long)puVar4 + 0x101) = cVar1;
  puVar4[0x2a] = uVar2;
  memcpy(puVar4 + 0xb,&DAT_004a2520,0x90);
  if (cVar1 == '\0') {
    puVar4[1] = CONCAT44(uRam00000000004a24d4,DAT_004a24d0);
  }
  else {
    *(undefined4 *)(puVar4 + 1) = DAT_004a24d0;
    if (DAT_004a23f0 != '\0') {
      yyerror("SSL check cannot be activated -- Monit was not built with SSL support");
    }
  }
  memcpy(puVar4 + 0x22,&DAT_004a25d8,0x38);
  if (*(code **)(puVar4[0x29] + 8) != check_http) goto LAB_0040d754;
  if (puVar4[0x26] == 0) {
    *(undefined1 *)(puVar4 + 0x22) = 0;
  }
  else {
    FUN_0040c078();
    __s = (char *)puVar4[0x26];
    sVar5 = strlen(__s);
    if (sVar5 == 0x20) {
      uVar3 = 1;
    }
    else {
      if (sVar5 != 0x28) {
        yyerror2("invalid checksum [%s]",__s);
        goto LAB_0040d744;
      }
      uVar3 = 2;
    }
    *(undefined1 *)(puVar4 + 0x22) = uVar3;
  }
LAB_0040d744:
  if (*(char *)((long)puVar4 + 0x113) == '\0') {
    *(undefined1 *)((long)puVar4 + 0x113) = 2;
  }
  else if ((*(char *)((long)puVar4 + 0x113) == '\x01') &&
          (((puVar4[0x2a] != 0 && (*(long *)(puVar4[0x2a] + 0x10) != 0)) || (puVar4[0x26] != 0)))) {
    yyerror2("if response content or checksum test is enabled, the HEAD method is not allowed");
  }
LAB_0040d754:
  puVar4[0x2b] = *param_1;
  *param_1 = puVar4;
  FUN_0040bde8();
  FUN_0040becc();
  return;
}

