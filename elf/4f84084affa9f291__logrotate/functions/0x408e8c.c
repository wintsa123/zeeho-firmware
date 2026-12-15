// 功能：功能未能确认；可见对 open64、__errno_location 的调用。
// rea decompile_all
// name: FUN_00408e8c
// address: 0x408e8c
// body: available
// range: 0x408e8c-0x4090d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2084e85db544bdebcab5f29ad23d8134656b323e4e79d259d32aff71271743c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00408e8c(char *param_1,uint param_2,long param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  tm *__src;
  size_t sVar8;
  size_t sVar9;
  char *pcVar10;
  char *pcVar11;
  undefined1 auStack_150 [128];
  tm atStack_80 [2];
  
  iVar6 = 2;
  puVar4 = auStack_150 + 0x80;
  while (iVar5 = open64(param_1,param_2 | 0x8080,(ulong)(*(uint *)(param_3 + 0x10) & 0x180)),
        iVar5 < 0) {
    piVar7 = __errno_location();
    if (*piVar7 != 0x11) {
LAB_00408fe0:
      pcVar10 = strerror(*piVar7);
      FUN_004082cc(5,"error creating output file %s: %s\n",param_1,pcVar10);
      return -1;
    }
    __src = localtime(&DAT_0041d508);
    memcpy(atStack_80,__src,0x38);
    sVar8 = strlen(param_1);
    lVar3 = -(sVar8 + 0x31 & 0xfffffffffffffff0);
    strcpy(puVar4 + lVar3,param_1);
    sVar9 = strftime(puVar4 + sVar8 + lVar3,0x13,"-%Y%m%d%H",atStack_80);
    strcpy(puVar4 + sVar8 + lVar3 + sVar9,".backup");
    FUN_004082cc(5,"destination %s already exists, renaming to %s\n",param_1,(long)puVar4 + lVar3);
    iVar5 = rename(param_1,puVar4 + lVar3);
    if (iVar5 != 0) {
      pcVar10 = strerror(*piVar7);
      FUN_004082cc(5,"error renaming already existing output file %s to %s: %s\n",param_1,
                   (long)puVar4 + lVar3,pcVar10);
      return -1;
    }
    if (iVar6 == 1) goto LAB_00408fe0;
    iVar6 = 1;
    puVar4 = puVar4 + lVar3;
  }
  iVar6 = fchmod(iVar5,*(uint *)(param_3 + 0x10) & 0x180);
  if (iVar6 == 0) {
    iVar6 = FUN_00409e70(iVar5,atStack_80);
    if (iVar6 == 0) {
      if ((atStack_80[0]._24_8_ != *(long *)(param_3 + 0x18)) &&
         (iVar6 = fchown(iVar5,*(__uid_t *)(param_3 + 0x18),*(__gid_t *)(param_3 + 0x1c)),
         iVar6 != 0)) {
        piVar7 = __errno_location();
        uVar1 = *(undefined4 *)(param_3 + 0x18);
        uVar2 = *(undefined4 *)(param_3 + 0x1c);
        pcVar10 = strerror(*piVar7);
        FUN_004082cc(5,"error setting owner of %s to uid %d and gid %d: %s\n",param_1,uVar1,uVar2,
                     pcVar10);
        goto LAB_00409054;
      }
      iVar6 = fchmod(iVar5,*(__mode_t *)(param_3 + 0x10));
      if (iVar6 == 0) {
        return iVar5;
      }
      goto LAB_00409070;
    }
    piVar7 = __errno_location();
    pcVar10 = strerror(*piVar7);
    pcVar11 = "fstat of %s failed: %s\n";
  }
  else {
LAB_00409070:
    piVar7 = __errno_location();
    pcVar10 = strerror(*piVar7);
    pcVar11 = "error setting mode of %s: %s\n";
  }
  FUN_004082cc(5,pcVar11,param_1,pcVar10);
LAB_00409054:
  close(iVar5);
  return -1;
}

