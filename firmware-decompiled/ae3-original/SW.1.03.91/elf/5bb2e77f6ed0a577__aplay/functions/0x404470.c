// 功能：功能未能确认；可见对 snd_device_name_hint、snd_device_name_get_hint 的调用。
// rea decompile_all
// name: FUN_00404470
// address: 0x404470
// body: available
// range: 0x404470-0x4045c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cb4c835c8d93c0163b342aca6be3c9107606bd5d85f7ac4fc39e7e6b1188ce82
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00404470(void)

{
  char *__s2;
  byte bVar1;
  int iVar2;
  byte *__s;
  byte *pbVar3;
  char *__s1;
  long *plVar4;
  byte *pbVar5;
  long *local_8;
  
  iVar2 = snd_device_name_hint(0xffffffff,&DAT_0040d234,&local_8);
  if (-1 < iVar2) {
    __s2 = "Input";
    plVar4 = local_8;
    if (DAT_0041f598 != 1) {
      __s2 = "Output";
    }
    for (; *plVar4 != 0; plVar4 = plVar4 + 1) {
      __s = (byte *)snd_device_name_get_hint(*plVar4,&DAT_0040d238);
      pbVar3 = (byte *)snd_device_name_get_hint(*plVar4,&DAT_0040d23d);
      __s1 = (char *)snd_device_name_get_hint(*plVar4,&DAT_0040d242);
      if ((__s1 == (char *)0x0) || (iVar2 = strcmp(__s1,__s2), iVar2 == 0)) {
        puts((char *)__s);
        if (pbVar3 != (byte *)0x0) {
          printf("    ");
          for (pbVar5 = pbVar3; bVar1 = *pbVar5, bVar1 != 0; pbVar5 = pbVar5 + 1) {
            if (bVar1 == 10) {
              printf("\n    ");
            }
            else {
              putchar((uint)bVar1);
            }
          }
          putchar(10);
          goto LAB_0040456c;
        }
LAB_0040457c:
        free(__s);
LAB_00404580:
        if (__s1 != (char *)0x0) goto LAB_00404584;
      }
      else {
        if (__s != (byte *)0x0) {
LAB_0040456c:
          free(__s);
          if (pbVar3 != (byte *)0x0) goto LAB_00404578;
          goto LAB_00404580;
        }
        if (pbVar3 != (byte *)0x0) {
LAB_00404578:
          __s = pbVar3;
          goto LAB_0040457c;
        }
LAB_00404584:
        free(__s1);
      }
    }
    snd_device_name_free_hint(local_8);
  }
  return;
}

