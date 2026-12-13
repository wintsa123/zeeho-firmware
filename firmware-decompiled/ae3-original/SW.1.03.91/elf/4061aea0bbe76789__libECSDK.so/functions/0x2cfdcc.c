// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_002cfdcc
// address: 0x2cfdcc
// body: available
// range: 0x2cfdcc-0x2cfdcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002cfdcc(char *param_1,long param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *pcVar4;
  char *pcVar5;
  size_t __maxlen;
  char *__s;
  int iStack_20;
  char *pcStack_10;
  size_t sStack_8;
  
  pthread_mutex_lock((pthread_mutex_t *)transport_lock);
  if ((undefined8 **)DAT_00550aa0 == &DAT_00550aa0) {
    iStack_20 = 0;
  }
  else {
    puVar3 = DAT_00550aa0;
    __s = param_1;
    do {
      pcVar4 = (char *)puVar3[0x12];
      __maxlen = (long)(param_1 + param_2) - (long)__s;
      if (pcVar4 == (char *)0x0) {
        pcVar5 = "????????????";
      }
      else {
        pcVar5 = "????????????";
        if (*pcVar4 != '\0') {
          pcVar5 = pcVar4;
        }
      }
      pcStack_10 = __s;
      if (param_3 == 0) {
        uVar2 = FUN_002ce870(*(undefined4 *)(puVar3 + 0xe),puVar3 + 0x10);
        iVar1 = snprintf(__s,__maxlen,"%s\t%s",pcVar5,uVar2);
      }
      else {
        sStack_8 = __maxlen;
        uVar2 = FUN_002ce870(*(undefined4 *)(puVar3 + 0xe),puVar3 + 0x10);
        iVar1 = snprintf(__s,__maxlen,"%-22s %s",pcVar5,uVar2);
        pcStack_10 = pcStack_10 + iVar1;
        sStack_8 = sStack_8 - (long)iVar1;
        FUN_002ce720(&pcStack_10,&sStack_8," ",puVar3[0x16],0);
        FUN_002ce720(&pcStack_10,&sStack_8," product:",puVar3[0x13],0);
        FUN_002ce720(&pcStack_10,&sStack_8," model:",puVar3[0x14],1);
        FUN_002ce720(&pcStack_10,&sStack_8," device:",puVar3[0x15],0);
        snprintf(pcStack_10,sStack_8,"");
        iVar1 = (int)__maxlen - (int)sStack_8;
      }
      pcVar4 = __s + iVar1;
      if (param_1 + param_2 <= pcVar4) break;
      puVar3 = (undefined8 *)*puVar3;
      __s = pcVar4;
    } while ((undefined8 **)puVar3 != &DAT_00550aa0);
    iStack_20 = (int)param_1;
    iStack_20 = (int)__s - iStack_20;
    param_1 = __s;
  }
  *param_1 = '\0';
  pthread_mutex_unlock((pthread_mutex_t *)transport_lock);
  return iStack_20;
}

