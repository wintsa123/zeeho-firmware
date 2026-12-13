// 功能：功能未能确认；可见对 sprintf、CsrBtFopen 的调用。
// rea decompile_all
// name: Nvs_GetHidInfo
// address: 0x28c98c
// body: available
// range: 0x28c98c-0x28cb1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
Nvs_GetHidInfo(uint *param_1,undefined8 *param_2,undefined8 *param_3,ushort *param_4,
              undefined8 *param_5)

{
  short sVar1;
  long lVar2;
  undefined8 uVar3;
  char *pcVar4;
  uint local_1c;
  char acStack_18 [24];
  
  sprintf(acStack_18,"dev%04x%02x%06x.hid",(uint)*(ushort *)((long)param_1 + 6),
          (uint)(byte)param_1[1],*param_1);
  lVar2 = CsrBtFopen(acStack_18,&DAT_005ac110,0);
  if (lVar2 == 0) {
    return 0;
  }
  uVar3 = CsrPmemAlloc(0x10);
  *param_2 = uVar3;
  CsrBtFread(uVar3,1,0x10,lVar2);
  pcVar4 = (char *)*param_2;
  if (*pcVar4 == '\0') {
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\0';
    pcVar4[4] = '\0';
    pcVar4[5] = '\0';
    pcVar4[6] = '\0';
    pcVar4[7] = '\0';
    pcVar4[8] = '\0';
    pcVar4[9] = '\0';
    pcVar4[10] = '\0';
    pcVar4[0xb] = '\0';
    pcVar4[0xc] = '\0';
    pcVar4[0xd] = '\0';
    pcVar4[0xe] = '\0';
    pcVar4[0xf] = '\0';
  }
  CsrBtFread(param_4,1,2,lVar2);
  if (*param_4 == 0) {
    *param_4 = 0;
    *param_5 = 0;
  }
  else {
    uVar3 = CsrPmemAlloc(*param_4);
    *param_5 = uVar3;
    sVar1 = CsrBtFread(uVar3,1,*param_4,lVar2);
    if ((uint)*param_4 != (int)sVar1) {
      CsrPmemFree(*param_5);
      CsrPmemFree(*param_2);
      CsrBtFclose(lVar2);
      return 0;
    }
  }
  sVar1 = CsrBtFread(&local_1c,1,4,lVar2);
  if ((sVar1 == 0) || (local_1c == 0)) {
    *param_3 = 0;
  }
  else {
    uVar3 = CsrPmemAlloc(local_1c + 1);
    *param_3 = uVar3;
    CsrBtFread(uVar3,1,(ulong)local_1c + 1,lVar2);
  }
  CsrBtFclose(lVar2);
  return 1;
}

