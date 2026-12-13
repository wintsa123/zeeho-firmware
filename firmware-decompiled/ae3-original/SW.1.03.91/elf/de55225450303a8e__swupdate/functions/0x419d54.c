// 功能：功能未能确认；可见对 gnu_dev_major、gnu_dev_minor 的调用。
// rea decompile_all
// name: FUN_00419d54
// address: 0x419d54
// body: available
// range: 0x419d54-0x419f4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00419d54(long param_1,char *param_2,undefined8 param_3)

{
  FILE *param0;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  char *pcVar5;
  undefined8 uVar6;
  uint local_a0;
  int local_9c;
  undefined1 auStack_98 [4];
  int local_94;
  int local_90;
  undefined1 auStack_80 [16];
  uint local_70;
  ulonglong local_60;
  
  iVar1 = FUN_004193a0();
  if (iVar1 == 1) {
    iVar1 = FUN_004077c0(param_2,auStack_80);
    if (iVar1 == 0) {
      if ((local_70 & 0xf000) == 0x2000) {
        uVar2 = gnu_dev_major(local_60);
        uVar3 = gnu_dev_minor(local_60);
        if (uVar3 == 0) {
          iVar1 = FUN_00419024(param_1,auStack_98);
          if (iVar1 != 0) {
            return 0xffffffff;
          }
          piVar4 = __errno_location();
          do {
            if (local_90 < local_94) {
              iVar1 = 0x13;
LAB_00419f1c:
              *piVar4 = iVar1;
              return 0xffffffff;
            }
            iVar1 = FUN_00418970(param_1 + 0x30,local_94,&local_a0,&local_9c);
            if (iVar1 == 0) {
              if (uVar2 == local_a0) {
                if (local_9c == 0) {
                  *piVar4 = 0;
                  uVar6 = FUN_00419a28(param_1,local_94,param_3);
                  return uVar6;
                }
                fprintf(stderr,
                        "%s: error!: UBI character device minor number is %d, but must be 0\n",
                        "libubi",local_9c);
                iVar1 = 0x16;
                goto LAB_00419f1c;
              }
            }
            else if (*piVar4 != 2) {
              return 0xffffffff;
            }
            local_94 = local_94 + 1;
          } while( true );
        }
        piVar4 = __errno_location();
        *piVar4 = 0x16;
        pcVar5 = "%s: error!: \"%s\" is not an UBI character device\n";
      }
      else {
        piVar4 = __errno_location();
        *piVar4 = 0x16;
        pcVar5 = "%s: error!: \"%s\" is not a character device\n";
      }
      fprintf(stderr,pcVar5,"libubi",param_2);
    }
    else {
      piVar4 = __errno_location();
      iVar1 = *piVar4;
      fprintf(stderr,"%s: error!: cannot get information about \"%s\"\n","libubi",param_2);
      param0 = stderr;
      pcVar5 = strerror(iVar1);
      fprintf(param0,"%*serror %d (%s)\n",8,"",iVar1,pcVar5);
    }
  }
  else if (iVar1 == 2) {
    piVar4 = __errno_location();
    *piVar4 = 0x13;
  }
  return 0xffffffff;
}

