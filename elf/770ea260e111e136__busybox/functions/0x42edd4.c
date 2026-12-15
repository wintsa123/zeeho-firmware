// 功能：功能未能确认；可见对 socket、close 的调用。
// rea decompile_all
// name: FUN_0042edd4
// address: 0x42edd4
// body: available
// range: 0x42edd4-0x42ef47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0042edd4(undefined8 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  FILE *__stream;
  char *pcVar3;
  size_t sVar4;
  char *__format;
  uint *puVar5;
  uint *puVar6;
  uint local_1dc;
  uint local_1d8;
  uint local_1d4;
  long local_1d0;
  uint auStack_1c8 [18];
  ulonglong local_180;
  long local_178;
  char acStack_100 [256];
  
  __stream = (FILE *)FUN_004860d0();
  if (__stream == (FILE *)0x0) {
    iVar2 = 0;
  }
  else {
    if ((int)DAT_004be068 == 0) {
      local_180 = 0;
      iVar2 = socket(2,2,0);
      if (-1 < iVar2) {
        FUN_004076c0(iVar2,&local_180);
        close(iVar2);
      }
      puVar6 = &local_1d4;
      puVar5 = auStack_1c8;
      __format = "%*d: %64[0-9A-Fa-f]:%x %*x:%*x %*x %*x:%*x %*x:%*x %*x %*d %*d %llu";
    }
    else {
      __format = "%*s %*s %*s %x:%x %llu";
      puVar6 = &local_1d8;
      puVar5 = &local_1dc;
    }
LAB_0042ee58:
    do {
      pcVar3 = fgets_unlocked(acStack_100,0xff,__stream);
      if (pcVar3 == (char *)0x0) {
        iVar2 = 0;
        goto LAB_0042ef1c;
      }
      iVar2 = sscanf(acStack_100,__format,puVar5,puVar6,&local_1d0);
    } while (iVar2 != 3);
    local_178 = local_1d0;
    if ((int)DAT_004be068 == 0) {
      sVar4 = strlen((char *)auStack_1c8);
      if ((int)sVar4 == 8) {
        uVar1 = DAT_004be484 >> 3;
joined_r0x0042eee8:
        if ((uVar1 & 1) != 0) goto LAB_0042ee58;
      }
      else if (8 < (int)sVar4) {
        uVar1 = DAT_004be484 >> 4;
        goto joined_r0x0042eee8;
      }
      if (local_1d4 == param_2) {
        FUN_0042ed5c(&local_180);
      }
      goto LAB_0042ee58;
    }
    if (((local_1dc == 0) || (local_1d8 == 0)) || (local_1d0 == 0)) goto LAB_0042ee58;
    local_180 = gnu_dev_makedev(local_1dc,local_1d8);
    iVar2 = FUN_0042ed04(&local_180);
    if (iVar2 == 0) goto LAB_0042ee58;
LAB_0042ef1c:
    fclose(__stream);
  }
  return iVar2;
}

