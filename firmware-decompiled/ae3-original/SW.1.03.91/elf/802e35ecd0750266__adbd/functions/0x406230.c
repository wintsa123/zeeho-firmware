// 功能：功能未能确认；可见对 sprintf、__errno_location 的调用。
// rea decompile_all
// name: FUN_00406230
// address: 0x406230
// body: available
// range: 0x406230-0x406367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00406230(long param_1,int param_2)

{
  char *pcVar1;
  FILE *param0;
  uint uVar2;
  int *piVar3;
  byte bVar4;
  char *__s;
  byte *pbVar5;
  byte *pbVar6;
  long lVar7;
  int iVar8;
  char local_38 [2];
  undefined2 local_36 [27];
  
  iVar8 = param_2;
  if (0x10 < param_2) {
    iVar8 = 0x10;
  }
  if (param_2 < 1) {
    pbVar6 = (byte *)(local_38 + 1);
    local_38[0] = ' ';
    local_38[1] = '\0';
  }
  else {
    lVar7 = 0;
    __s = local_38;
    while( true ) {
      pbVar6 = (byte *)(param_1 + lVar7);
      lVar7 = lVar7 + 1;
      sprintf(__s,"%02x",(ulong)*pbVar6);
      pcVar1 = __s + 2;
      if (iVar8 <= (int)lVar7) break;
      __s = pcVar1;
    }
    lVar7 = 0;
    pcVar1[0] = ' ';
    pcVar1[1] = '\0';
    pbVar5 = (byte *)(__s + 3);
    do {
      bVar4 = *(byte *)(param_1 + lVar7);
      lVar7 = lVar7 + 1;
      if (0x5f < bVar4 - 0x20) {
        bVar4 = 0x2e;
      }
      pbVar6 = pbVar5 + 1;
      *pbVar5 = bVar4;
      pbVar5 = pbVar6;
    } while ((int)lVar7 < iVar8);
  }
  *pbVar6 = 0;
  uVar2 = DAT_0042aab0;
  if ((DAT_0042aab0 >> 3 & 1) != 0) {
    piVar3 = __errno_location();
    iVar8 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    param0 = stderr;
    *piVar3 = iVar8;
    fprintf(param0,"%s\n",local_38);
    fflush(stderr);
    uVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar3 = iVar8;
  }
  return uVar2;
}

