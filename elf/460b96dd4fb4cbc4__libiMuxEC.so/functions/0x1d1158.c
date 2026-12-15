// 功能：功能未能确认；可见对 debug_info_real、userpref_get_config_dir 的调用。
// rea decompile_all
// name: userpref_get_paired_udids
// address: 0x1d1158
// body: available
// range: 0x1d1158-0x1d1363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 userpref_get_paired_udids(long *param_1,int *param_2)

{
  char *pcVar1;
  DIR *__dirp;
  dirent *pdVar2;
  char *pcVar3;
  size_t sVar4;
  size_t sVar5;
  undefined8 *puVar6;
  void *pvVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined8 *puVar10;
  long lVar11;
  int iVar12;
  undefined8 *local_8;
  
  if ((param_1 == (long *)0x0) || (*param_1 != 0)) {
    debug_info_real("userpref_get_paired_udids","common/userpref.c",0xe0,
                    "ERROR: The list parameter needs to point to NULL!");
    uVar8 = 0xffffffff;
  }
  else {
    if (param_2 != (int *)0x0) {
      *param_2 = 0;
    }
    pcVar1 = (char *)userpref_get_config_dir();
    __dirp = opendir(pcVar1);
    if (__dirp == (DIR *)0x0) {
      puVar10 = malloc(8);
      *param_1 = (long)puVar10;
      *puVar10 = 0;
      iVar12 = 0;
    }
    else {
      iVar12 = 0;
      puVar10 = (undefined8 *)0x0;
      local_8 = (undefined8 *)0x0;
LAB_001d11c0:
      pdVar2 = readdir(__dirp);
      if (pdVar2 != (dirent *)0x0) {
        while( true ) {
          pcVar1 = pdVar2->d_name;
          pcVar3 = strstr(pcVar1,".plist");
          if ((pcVar3 == (char *)0x0) || ((long)pcVar3 - (long)pcVar1 != 0x28)) break;
          sVar4 = strlen(pcVar1);
          sVar5 = strlen(pcVar3);
          if (sVar4 != sVar5 + 0x28) break;
          puVar6 = malloc(0x10);
          pcVar3 = malloc(0x29);
          *puVar6 = pcVar3;
          pcVar1 = strncpy(pcVar3,pcVar1,0x28);
          pcVar1[0x28] = '\0';
          puVar6[1] = 0;
          if (local_8 == (undefined8 *)0x0) {
            puVar10 = puVar6;
          }
          else {
            local_8[1] = puVar6;
          }
          iVar12 = iVar12 + 1;
          pdVar2 = readdir(__dirp);
          local_8 = puVar6;
          if (pdVar2 == (dirent *)0x0) goto LAB_001d1260;
        }
        goto LAB_001d11c0;
      }
LAB_001d1260:
      closedir(__dirp);
      pvVar7 = malloc((ulong)(iVar12 + 1) << 3);
      *param_1 = (long)pvVar7;
      if (puVar10 == (undefined8 *)0x0) {
        lVar11 = 0;
      }
      else {
        uVar9 = 0;
        while( true ) {
          *(undefined8 *)((long)pvVar7 + (ulong)uVar9 * 8) = *puVar10;
          puVar6 = (undefined8 *)puVar10[1];
          free(puVar10);
          if (puVar6 == (undefined8 *)0x0) break;
          pvVar7 = (void *)*param_1;
          puVar10 = puVar6;
          uVar9 = uVar9 + 1;
        }
        lVar11 = (ulong)(uVar9 + 1) << 3;
        pvVar7 = (void *)*param_1;
      }
      *(undefined8 *)((long)pvVar7 + lVar11) = 0;
    }
    if (param_2 == (int *)0x0) {
      return 0;
    }
    uVar8 = 0;
    *param_2 = iVar12;
  }
  return uVar8;
}

