// 功能：功能未能确认；可见对 getopt_long、getopt_long_only 的调用。
// rea decompile_all
// name: FUN_004451a4
// address: 0x4451a4
// body: available
// range: 0x4451a4-0x44534f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004451a4(long param_1,undefined4 param_2,char *param_3,long param_4)

{
  int __c;
  undefined1 *puVar2;
  undefined8 uVar1;
  char *pcVar3;
  uint uVar4;
  undefined8 uVar5;
  int local_4;
  
  if ((DAT_004be484 >> 2 & 1) != 0) {
    opterr = 0;
  }
  optind = 0;
  uVar5 = 0;
LAB_004451fc:
  while( true ) {
    do {
      while( true ) {
        if ((DAT_004be484 >> 7 & 1) == 0) {
          __c = getopt_long(param_2,param_1,param_3,param_4,&local_4);
        }
        else {
          __c = getopt_long_only(param_2);
        }
        if (__c == -1) {
          if ((DAT_004be484 >> 3 & 1) == 0) {
            printf(" --");
            uVar4 = optind;
            while (*(long *)(param_1 + (ulong)uVar4 * 8) != 0) {
              uVar1 = FUN_004450b4();
              uVar4 = uVar4 + 1;
              printf(" %s",uVar1);
            }
            putchar_unlocked(10);
          }
          return uVar5;
        }
        if (__c != 0x3f && __c != 0x3a) break;
        uVar5 = 1;
      }
    } while ((DAT_004be484 >> 3 & 1) != 0);
    if (__c != 2) break;
    printf(" --%s",*(undefined8 *)(param_4 + (long)local_4 * 0x20));
    if (*(int *)(param_4 + (long)local_4 * 0x20 + 8) != 0) goto LAB_0044526c;
  }
  if (__c != 1) goto LAB_004452b8;
  puVar2 = optarg;
  goto LAB_004452a0;
LAB_004452b8:
  printf(" -%c",(uchar)__c);
  pcVar3 = strchr(param_3,__c);
  if ((pcVar3 != (char *)0x0) && (pcVar3[1] == ':')) {
LAB_0044526c:
    puVar2 = optarg;
    if (optarg == (undefined1 *)0x0) {
      puVar2 = &DAT_004abdba;
    }
LAB_004452a0:
    uVar1 = FUN_004450b4(puVar2);
    printf(" %s",uVar1);
  }
  goto LAB_004451fc;
}

