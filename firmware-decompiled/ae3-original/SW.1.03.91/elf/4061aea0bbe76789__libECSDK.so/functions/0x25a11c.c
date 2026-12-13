// 功能：功能未能确认；可见对 isalnum、sprintf 的调用。
// rea decompile_all
// name: FUN_0025a11c
// address: 0x25a11c
// body: available
// range: 0x25a11c-0x25a11f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025a11c(byte *param_1,int param_2)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  char *pcVar4;
  ulong uVar5;
  int iVar6;
  size_t sVar7;
  byte *pbVar8;
  char acStack_30 [16];
  char *pcStack_20;
  ulong uStack_18;
  char cStack_10;
  undefined7 uStack_f;
  
  uStack_18 = 0;
  cStack_10 = '\0';
  if (param_2 < 1) {
    *param_1 = 0;
    return;
  }
  pbVar8 = param_1;
  pcStack_20 = &cStack_10;
  do {
    while( true ) {
      bVar3 = *pbVar8;
      iVar6 = isalnum((uint)bVar3);
      uVar5 = uStack_18;
      if (iVar6 != 0) break;
      sprintf(acStack_30,"%%%02X",(ulong)bVar3);
      sVar7 = strlen(acStack_30);
      if (0x7fffffffffffffff - uStack_18 < sVar7) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)&pcStack_20,acStack_30,sVar7);
      pbVar8 = pbVar8 + 1;
      if (param_1 + (ulong)(param_2 - 1) + 1 == pbVar8) goto LAB_0025a20c;
    }
    uVar2 = CONCAT71(uStack_f,cStack_10);
    uVar1 = uStack_18 + 1;
    if (pcStack_20 == &cStack_10) {
      uVar2 = 0xf;
    }
    if (uVar2 < uVar1) {
      std::__cxx11::string::_M_mutate((string *)&pcStack_20,uStack_18,0,(char *)0x0,1);
    }
    pcStack_20[uVar5] = bVar3;
    pbVar8 = pbVar8 + 1;
    pcStack_20[uVar1] = '\0';
    uStack_18 = uVar1;
  } while (param_1 + (ulong)(param_2 - 1) + 1 != pbVar8);
LAB_0025a20c:
  pcVar4 = pcStack_20;
  strcpy((char *)param_1,pcStack_20);
  if (pcVar4 == &cStack_10) {
    return;
  }
  operator_delete(pcVar4);
  return;
}

