// 功能：功能未能确认；可见对 __ctype_b_loc、dbgprintf 的调用。
// rea decompile_all
// name: FUN_0043ba3c
// address: 0x43ba3c
// body: available
// range: 0x43ba3c-0x43bbdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0043ba3c(long param_1,long *param_2)

{
  byte *__s1;
  byte bVar1;
  int iVar2;
  ushort **ppuVar3;
  char *pcVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 local_808;
  byte local_800 [2048];
  
  uVar5 = 0;
  lVar8 = *param_2;
  while( true ) {
    bVar1 = *(byte *)(lVar8 + uVar5);
    uVar7 = uVar5 & 0xffffffff;
    if (((bVar1 == 0) || (ppuVar3 = __ctype_b_loc(), ((*ppuVar3)[bVar1] >> 0xd & 1) != 0)) ||
       (uVar5 == 0x7ff)) break;
    local_800[uVar5] = bVar1;
    uVar5 = uVar5 + 1;
  }
  *param_2 = lVar8 + uVar5;
  local_800[uVar7] = 0;
  iVar2 = (*DAT_00488980)(&local_808,local_800);
  if (iVar2 != 0) {
    return iVar2;
  }
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(*(long *)(local_808 + 0x18) + 0xc0);
  if (Debug != 0) {
    dbgprintf("template bound to strgen \'%s\'\n",local_800);
  }
  uVar6 = (uint)uVar5;
  if (uVar6 < 7) {
    if (uVar6 < 4) {
      return 0;
    }
  }
  else {
    iVar2 = strcasecmp((char *)(local_800 + (uVar7 - 7)),",stdsql");
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x58) = 2;
      if (Debug == 0) {
        return 0;
      }
      pcVar4 = "strgen supports the stdsql option\n";
      goto LAB_0043bb2c;
    }
  }
  __s1 = local_800 + (uVar7 - 4);
  iVar2 = strcasecmp((char *)__s1,",sql");
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x58) = 1;
    if (Debug == 0) {
      return 0;
    }
    pcVar4 = "strgen supports the sql option\n";
  }
  else {
    if (uVar6 < 5) {
      return 0;
    }
    iVar2 = strcasecmp((char *)__s1,",json");
    if (iVar2 != 0) {
      return 0;
    }
    *(undefined1 *)(param_1 + 0x58) = 3;
    if (Debug == 0) {
      return 0;
    }
    pcVar4 = "strgen supports the json option\n";
  }
LAB_0043bb2c:
  dbgprintf(pcVar4);
  return 0;
}

