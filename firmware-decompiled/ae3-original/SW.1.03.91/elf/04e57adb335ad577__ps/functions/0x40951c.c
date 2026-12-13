// 功能：功能未能确认；可见对 strdup、strcspn 的调用。
// rea decompile_all
// name: FUN_0040951c
// address: 0x40951c
// body: available
// range: 0x40951c-0x40962b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 162e88421910a463e0d8cdcfefd0603815817e5b8212dd9bf58990868ce6f959
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040951c(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined8 *puVar3;
  char *pcVar4;
  size_t sVar5;
  long lVar6;
  char acStack_10 [16];
  
  puVar3 = malloc(0x28);
  pcVar4 = strdup((char *)param_1);
  puVar3[3] = pcVar4;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = DAT_00423580;
  *(int *)(puVar3 + 4) = param_2;
  iVar2 = 1;
  DAT_00423580 = puVar3;
  if (param_2 == 6) {
    DAT_00423574 = 1;
  }
  else if (param_2 == 2) {
    do {
      bVar1 = *param_1;
      if (bVar1 == 0x20) {
LAB_004095b0:
        if (iVar2 != 0) goto LAB_00409624;
        iVar2 = 1;
      }
      else {
        if (bVar1 < 0x21) {
          if (bVar1 == 0) goto LAB_004095b0;
        }
        else {
          if (bVar1 == 0x2c) goto LAB_004095b0;
          if (bVar1 == 0x3d) {
            return iVar2;
          }
        }
        if (iVar2 != 0) {
          sVar5 = strcspn((char *)param_1,", =");
          iVar2 = (int)sVar5;
          if (0xf < iVar2) goto LAB_00409624;
          strncpy(acStack_10,(char *)param_1,(long)iVar2);
          acStack_10[iVar2] = '\0';
          lVar6 = FUN_004065d4(acStack_10);
          if ((lVar6 == 0) || (*(int *)(lVar6 + 0x28) != 0)) goto LAB_00409624;
        }
        iVar2 = 0;
      }
      param_1 = param_1 + 1;
    } while (*param_1 != 0);
    iVar2 = 0;
  }
  else {
LAB_00409624:
    iVar2 = 1;
  }
  return iVar2;
}

