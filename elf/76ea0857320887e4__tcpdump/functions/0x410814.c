// 功能：功能未能确认；可见对 gethostbyaddr、strdup 的调用。
// rea decompile_all
// name: FUN_00410814
// address: 0x410814
// body: available
// range: 0x410814-0x410913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00410814(long param_1,uint *param_2)

{
  undefined8 uVar1;
  hostent *phVar2;
  char *pcVar3;
  ulong uVar4;
  code *pcVar5;
  code *pcVar6;
  undefined1 auVar7 [16];
  uint local_4;
  
  local_4 = *param_2;
  uVar4 = (ulong)local_4;
  pcVar6 = (code *)(&DAT_005d6a48 + (ulong)(local_4 & 0xfff) * 0x18);
  do {
    auVar7._8_8_ = uVar4;
    auVar7._0_8_ = param_1;
    pcVar5 = *(code **)(pcVar6 + 0x10);
    if (pcVar5 == (code *)0x0) {
      *(int *)pcVar6 = (int)uVar4;
      uVar1 = FUN_00410790();
      *(undefined8 *)(pcVar6 + 0x10) = uVar1;
      if (((*(int *)(param_1 + 0x10) == 0) && ((local_4 & DAT_004be9b0) == DAT_004be9b4)) &&
         (phVar2 = gethostbyaddr(&local_4,4,2), phVar2 != (hostent *)0x0)) {
        pcVar3 = strdup(phVar2->h_name);
        *(char **)(pcVar6 + 8) = pcVar3;
        if (pcVar3 != (char *)0x0) {
          if ((*(int *)(param_1 + 0x14) != 0) &&
             (pcVar3 = strchr(pcVar3,0x2e), pcVar3 != (char *)0x0)) {
            *pcVar3 = '\0';
          }
LAB_004108bc:
          return *(char **)(pcVar6 + 8);
        }
        pcVar5 = *(code **)(param_1 + 0xa0);
        pcVar3 = "getname: strdup(hp->h_name)";
      }
      else {
        pcVar3 = (char *)FUN_0041013c(local_4);
        pcVar3 = strdup(pcVar3);
        *(char **)(pcVar6 + 8) = pcVar3;
        if (pcVar3 != (char *)0x0) {
          return pcVar3;
        }
        pcVar3 = "getname: strdup(intoa(addr))";
        pcVar5 = *(code **)(param_1 + 0xa0);
      }
      auVar7 = (*pcVar5)(param_1,pcVar3);
    }
    uVar4 = auVar7._8_8_;
    param_1 = auVar7._0_8_;
    if (*(int *)pcVar6 == auVar7._8_4_) goto LAB_004108bc;
    pcVar6 = pcVar5;
  } while( true );
}

