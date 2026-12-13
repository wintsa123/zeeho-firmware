// 功能：功能未能确认；可见对 getpid、strcmp 的调用。
// rea decompile_all
// name: blkid_find_dev_with_tag
// address: 0x11491c
// body: available
// range: 0x11491c-0x114aaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long blkid_find_dev_with_tag(long param_1,long param_2,char *param_3)

{
  bool bVar1;
  byte bVar2;
  FILE *param0;
  __pid_t param2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  
  if ((param_1 == 0 || param_2 == 0) || (param_3 == (char *)0x0)) {
    return 0;
  }
  FUN_00112c60();
  param0 = _stderr;
  if ((DAT_00150b0c >> 0xc & 1) != 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","TAG");
    FUN_00114094("looking for %s=%s in cache",param_2,param_3);
  }
  bVar2 = 0;
LAB_001149d8:
  do {
    lVar5 = FUN_00114130(param_1,param_2);
    if (lVar5 == 0) {
LAB_001149e8:
      lVar6 = 0;
    }
    else {
      iVar3 = -1;
      lVar6 = 0;
      for (puVar7 = *(undefined8 **)(lVar5 + 0x10); puVar7 != (undefined8 *)(lVar5 + 0x10);
          puVar7 = (undefined8 *)*puVar7) {
        iVar4 = strcmp((char *)puVar7[3],param_3);
        if (((iVar4 == 0) && (iVar3 < *(int *)(puVar7[4] + 0x40))) &&
           (iVar4 = access(*(char **)(puVar7[4] + 0x28),0), iVar4 == 0)) {
          lVar6 = puVar7[4];
          iVar3 = *(int *)(lVar6 + 0x40);
        }
      }
      if (lVar6 == 0) goto LAB_001149e8;
      if (((*(uint *)(lVar6 + 0x60) & 1) == 0) &&
         ((lVar6 = blkid_verify(param_1,lVar6), lVar6 == 0 || ((*(uint *)(lVar6 + 0x60) & 1) != 0)))
         ) goto LAB_001149d8;
    }
    bVar1 = (bool)(bVar2 ^ 1);
    if (lVar6 != 0) {
      bVar1 = false;
    }
    if (bVar1) {
      iVar3 = blkid_probe_all_new(param_1);
      if (iVar3 < 0) {
        return 0;
      }
      bVar2 = 1;
    }
    else {
      if (lVar6 != 0) {
        return lVar6;
      }
      if ((*(uint *)(param_1 + 0x30) >> 1 & 1) != 0) {
        return 0;
      }
      iVar3 = blkid_probe_all(param_1);
      if (iVar3 < 0) {
        return 0;
      }
    }
  } while( true );
}

