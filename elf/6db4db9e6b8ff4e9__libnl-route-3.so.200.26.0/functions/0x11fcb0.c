// 功能：功能未能确认；可见对 getenv、asprintf 的调用。
// rea decompile_all
// name: rtnl_tc_read_classid_file
// address: 0x11fcb0
// body: available
// range: 0x11fcb0-0x11fec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int rtnl_tc_read_classid_file(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  char *pcVar4;
  FILE *__stream;
  int *piVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined4 local_194;
  char *local_190;
  char *pcStack_188;
  undefined1 auStack_180 [88];
  long local_128;
  byte local_100 [256];
  
  pcVar4 = getenv("NLSYSCONFDIR");
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "/etc/libnl";
  }
  iVar3 = asprintf(&local_190,"%s/%s",pcVar4,"classid");
  if (iVar3 < 0) {
    iVar3 = -5;
  }
  else {
    iVar3 = FUN_0014c460(local_190,auStack_180);
    if ((iVar3 != 0) || (iVar3 = 0, local_128 != DAT_0016c0d8)) {
      __stream = fopen64(local_190,"re");
      if (__stream == (FILE *)0x0) {
        piVar5 = __errno_location();
        iVar3 = nl_syserr2nlerr(*piVar5);
        iVar3 = -iVar3;
      }
      else {
        puVar6 = &DAT_0016c0e8;
        do {
          puVar8 = puVar6 + -1;
          puVar2 = *(undefined8 **)*puVar8;
          puVar7 = (undefined8 *)*puVar8;
          while (puVar1 = puVar2, puVar7 != puVar8) {
            if (puVar7 + -2 != (undefined8 *)0x0) {
              free((void *)puVar7[-1]);
              free(puVar7 + -2);
            }
            puVar2 = (undefined8 *)*puVar1;
            puVar7 = puVar1;
          }
          puVar6[-1] = puVar8;
          puVar7 = puVar6 + 2;
          *puVar6 = puVar8;
          puVar6 = puVar7;
        } while (puVar7 != (undefined8 *)&DAT_0016d0e8);
        if (DAT_0016c0d0 != 0) {
          tdestroy(&DAT_0016c0d0,(__free_fn_t)&DAT_0011f850);
          DAT_0016c0d0 = 0;
        }
        do {
          do {
            pcVar4 = fgets((char *)local_100,0x100,__stream);
            if (pcVar4 == (char *)0x0) {
              iVar3 = 0;
              DAT_0016c0d8 = local_128;
              goto LAB_0011fea8;
            }
          } while ((local_100[0] < 0x24) &&
                  ((0x800002400U >> ((ulong)local_100[0] & 0x3f) & 1) != 0));
          pcVar4 = strtok_r((char *)local_100," \t",&pcStack_188);
          if (pcVar4 == (char *)0x0) {
LAB_0011feb4:
            iVar3 = -7;
            break;
          }
          iVar3 = rtnl_tc_str2handle(pcVar4,&local_194);
          if (iVar3 < 0) break;
          pcVar4 = strtok_r((char *)0x0," \t\n\r#",&pcStack_188);
          if (pcVar4 == (char *)0x0) goto LAB_0011feb4;
          iVar3 = FUN_0011f8d8(local_194,pcVar4);
        } while (-1 < iVar3);
LAB_0011fea8:
        fclose(__stream);
      }
    }
    free(local_190);
  }
  return iVar3;
}

