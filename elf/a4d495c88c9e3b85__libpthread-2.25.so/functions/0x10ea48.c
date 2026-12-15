// 功能：功能未能确认；可见对 __statfs、__setmntent 的调用。
// rea decompile_all
// name: where_is_shmfs
// address: 0x10ea48
// body: available
// range: 0x10ea48-0x10ec47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void where_is_shmfs(void)

{
  int iVar1;
  long lVar2;
  long lVar3;
  size_t __n;
  void *__dest;
  void *pvVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined1 auStack_2a0 [40];
  long local_278 [15];
  undefined1 auStack_200 [512];
  
  iVar1 = __statfs("/dev/shm/",local_278);
  if ((iVar1 == 0) && (local_278[0] == 0x1021994 || local_278[0] == 0x858458f6)) {
    mountpoint = "/dev/shm/";
    DAT_0012b2e8 = 9;
    return;
  }
  lVar2 = __setmntent("/proc/mounts",&DAT_00113aa8);
  if ((lVar2 != 0) || (lVar2 = __setmntent("/etc/fstab",&DAT_00113aa8), lVar2 != 0)) {
    do {
      do {
        lVar3 = __getmntent_r(lVar2,auStack_2a0,auStack_200,0x200);
        if (lVar3 == 0) goto LAB_0010ebd0;
        pcVar6 = *(char **)(lVar3 + 0x10);
        iVar1 = strcmp(pcVar6,"tmpfs");
      } while (((iVar1 != 0) &&
               ((((*pcVar6 != 's' || (pcVar6[1] != 'h')) || (pcVar6[2] != 'm')) ||
                (pcVar6[3] != '\0')))) ||
              ((iVar1 = __statfs(*(undefined8 *)(lVar3 + 8),local_278), iVar1 != 0 ||
               (local_278[0] != 0x1021994 && local_278[0] != 0x858458f6))));
      pcVar6 = *(char **)(lVar3 + 8);
      __n = strlen(pcVar6);
    } while (__n == 0);
    __dest = malloc(__n + 2);
    mountpoint = __dest;
    if (__dest != (void *)0x0) {
      pvVar4 = memcpy(__dest,pcVar6,__n);
      puVar5 = (undefined1 *)((long)pvVar4 + __n);
      if (puVar5[-1] != '/') {
        puVar5 = puVar5 + 1;
        *(undefined1 *)((long)pvVar4 + __n) = 0x2f;
      }
      DAT_0012b2e8 = (long)puVar5 - (long)__dest;
      *puVar5 = 0;
    }
LAB_0010ebd0:
    __endmntent(lVar2);
  }
  return;
}

