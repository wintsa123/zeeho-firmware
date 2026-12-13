// 功能：功能未能确认；可见对 fgets_unlocked、sscanf 的调用。
// rea decompile_all
// name: FUN_00443c74
// address: 0x443c74
// body: available
// range: 0x443c74-0x443d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00443c74(void)

{
  int iVar1;
  int iVar2;
  FILE *__stream;
  char *pcVar3;
  size_t sVar4;
  undefined1 auStack_164 [4];
  undefined1 auStack_160 [4];
  undefined1 auStack_15c [4];
  undefined1 auStack_158 [8];
  long local_150;
  char acStack_148 [104];
  char acStack_e0 [104];
  char acStack_78 [120];
  
  __stream = (FILE *)FUN_004860a0("/proc/partitions",&DAT_004aac4f);
LAB_00443c98:
  do {
    do {
      pcVar3 = fgets_unlocked(acStack_148,100,__stream);
      if (pcVar3 == (char *)0x0) {
        return;
      }
      iVar1 = sscanf(acStack_148," %u %u %u %[^\n ]",auStack_164,auStack_160,auStack_15c,acStack_e0)
      ;
    } while (iVar1 != 4);
    sprintf(acStack_78,"/dev/%s",acStack_e0);
    iVar1 = open64(acStack_78,0);
    if (iVar1 == -1) goto LAB_00443d48;
    iVar2 = ioctl(iVar1,0x301,auStack_158);
    close(iVar1);
    if (iVar2 != 0) goto LAB_00443d48;
  } while (local_150 != 0);
  goto LAB_00443d38;
LAB_00443d48:
  sVar4 = strlen(acStack_78);
  if (((int)sVar4 == 0) || (9 < (byte)(acStack_78[(int)sVar4 - 1] - 0x30U))) {
LAB_00443d38:
    FUN_00443ae8(acStack_78,0);
  }
  goto LAB_00443c98;
}

