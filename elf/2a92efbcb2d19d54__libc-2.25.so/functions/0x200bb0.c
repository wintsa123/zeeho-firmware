// 功能：功能未能确认；可见对 strlen、opendir 的调用。
// rea decompile_all
// name: FUN_00200bb0
// address: 0x200bb0
// body: available
// range: 0x200bb0-0x200e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00200bb0(char *param_1,long param_2,__ino64_t param_3,undefined4 param_4,int *param_5)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  size_t __n;
  DIR *__dirp;
  dirent64 *pdVar4;
  char *__filename;
  void *pvVar5;
  undefined *puVar6;
  long lVar7;
  size_t __n_00;
  char *pcVar8;
  undefined1 auStack_80 [16];
  uint local_70;
  long local_60;
  
  __n = strlen(param_1);
  __dirp = opendir(param_1);
  if (__dirp == (DIR *)0x0) {
    pcVar8 = (char *)0x0;
    *param_5 = -1;
  }
  else {
    uVar1 = __n + 1;
    if (uVar1 < DAT_00249c00) {
      pvVar5 = memcpy(DAT_002485f8,param_1,__n);
      *(undefined1 *)((long)pvVar5 + __n) = 0x2f;
    }
    do {
      do {
        do {
          pdVar4 = readdir64(__dirp);
          if (pdVar4 == (dirent64 *)0x0) {
            closedir(__dirp);
            puVar6 = PTR_00246e40;
            lVar7 = tpidr_el0;
            pcVar8 = (char *)0x0;
            goto LAB_00200d80;
          }
        } while ((pdVar4->d_ino != param_3) && (*param_5 == 0));
        pcVar8 = pdVar4->d_name;
        iVar3 = strcmp(pcVar8,"stdin");
      } while ((iVar3 == 0) ||
              ((iVar3 = strcmp(pcVar8,"stdout"), iVar3 == 0 ||
               (iVar3 = strcmp(pcVar8,"stderr"), iVar3 == 0))));
      __n_00 = (long)pdVar4 + ((ulong)pdVar4->d_reclen - (long)pcVar8);
      uVar2 = uVar1 + __n_00;
      __filename = DAT_002485f8;
      if (DAT_00249c00 < uVar2) {
        free(DAT_002485f8);
        DAT_00249c00 = uVar2 * 2;
        __filename = malloc(DAT_00249c00);
        DAT_002485f8 = __filename;
        if (__filename == (char *)0x0) {
          *param_5 = -1;
          closedir(__dirp);
          return (char *)0x0;
        }
        pvVar5 = memcpy(__filename,param_1,__n);
        *(undefined1 *)((long)pvVar5 + __n) = 0x2f;
      }
      memcpy(__filename + uVar1,pcVar8,__n_00);
      iVar3 = __xstat(0,__filename,(stat64 *)auStack_80);
    } while (((iVar3 != 0) || ((local_70 & 0xf000) != 0x2000)) || (local_60 != param_2));
    closedir(__dirp);
    puVar6 = PTR_00246e40;
    lVar7 = tpidr_el0;
    pcVar8 = DAT_002485f8;
LAB_00200d80:
    *(undefined4 *)(puVar6 + lVar7) = param_4;
  }
  return pcVar8;
}

