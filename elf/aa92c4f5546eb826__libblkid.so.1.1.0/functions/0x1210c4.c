// 功能：功能未能确认；可见对 memcmp、getpid 的调用。
// rea decompile_all
// name: FUN_001210c4
// address: 0x1210c4
// body: available
// range: 0x1210c4-0x12134f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_001210c4(undefined8 param_1,uint param_2,long param_3,long param_4,uint *param_5,
                 int *param_6)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  FILE *pFVar5;
  int iVar6;
  __pid_t _Var7;
  char *pcVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  
  if (param_2 < 3) {
    if (*(char *)(param_3 + 0x1fe) != 'U') {
      return false;
    }
    if (*(char *)(param_3 + 0x1ff) != -0x56) {
      return false;
    }
    iVar6 = memcmp((void *)(param_3 + 0x36),"JFS     ",8);
    if ((iVar6 == 0) || (iVar6 = memcmp((void *)(param_3 + 0x36),"HPFS    ",8), iVar6 == 0)) {
      pFVar5 = _stderr;
      if ((DAT_00150b0c >> 8 & 1) == 0) {
        return false;
      }
      _Var7 = getpid();
      fprintf(pFVar5,"%d: %s: %8s: ",_Var7,"libblkid","LOWPROBE");
      pcVar8 = "\tJFS/HPFS detected";
      goto LAB_001211a4;
    }
  }
  if (*(byte *)(param_3 + 0x10) == 0) {
    return false;
  }
  if (*(ushort *)(param_3 + 0xe) == 0) {
    return false;
  }
  if (*(byte *)(param_3 + 0x15) < 0xf8 && *(byte *)(param_3 + 0x15) != 0xf0) {
    return false;
  }
  bVar2 = *(byte *)(param_3 + 0xd);
  if (bVar2 == 0) {
    return false;
  }
  if ((bVar2 - 1 & bVar2) != 0) {
    return false;
  }
  uVar1 = (uint)*(ushort *)(param_3 + 0xb);
  uVar10 = (ulong)uVar1;
  if (0xe00 < (uVar1 - 0x200 & 0xffff)) {
    return false;
  }
  if ((uVar10 - 1 & uVar10) != 0) {
    return false;
  }
  uVar9 = (uint)*(ushort *)(param_3 + 0x13);
  if (uVar9 == 0) {
    uVar9 = *(uint *)(param_3 + 0x20);
  }
  uVar3 = *(ushort *)(param_3 + 0x16);
  uVar11 = (uint)uVar3;
  if (uVar3 == 0) {
    uVar11 = *(uint *)(param_4 + 0x24);
  }
  iVar6 = *(byte *)(param_3 + 0x10) * uVar11;
  iVar4 = 0;
  if (uVar10 != 0) {
    iVar4 = (int)(((ulong)*(ushort *)(param_3 + 0x11) * 0x20 + (long)(int)(uVar1 - 1)) / uVar10);
  }
  uVar1 = 0;
  if (bVar2 != 0) {
    uVar1 = ((uVar9 - iVar6) - ((uint)*(ushort *)(param_3 + 0xe) + iVar4)) / (uint)bVar2;
  }
  if ((uVar3 == 0) && (*(int *)(param_4 + 0x24) != 0)) {
    uVar9 = 0xffffff6;
LAB_0012128c:
    if (uVar9 < uVar1) {
      return false;
    }
  }
  else if (0xff4 < uVar1) {
    uVar9 = 0xfff4;
    goto LAB_0012128c;
  }
  if (param_6 != (int *)0x0) {
    *param_6 = iVar6;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = uVar1;
  }
  iVar6 = blkid_probe_is_wholedisk(param_1);
  pFVar5 = _stderr;
  if ((((iVar6 == 0) || (*(char *)(param_3 + 0x1fe) != 'U')) ||
      (*(char *)(param_3 + 0x1ff) != -0x56)) ||
     ((*(int *)(param_3 + 0x1ca) == 0 || ((*(byte *)(param_3 + 0x1be) & 0x7f) != 0)))) {
    iVar6 = FUN_0011a610(param_1);
    return iVar6 == 0;
  }
  if ((DAT_00150b0c >> 8 & 1) == 0) {
    return false;
  }
  _Var7 = getpid();
  fprintf(pFVar5,"%d: %s: %8s: ",_Var7,"libblkid","LOWPROBE");
  pcVar8 = "\tMBR detected";
LAB_001211a4:
  FUN_00120e80(pcVar8);
  return false;
}

