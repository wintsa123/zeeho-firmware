// 功能：功能未能确认；可见对 __errno_location、strcmp 的调用。
// rea decompile_all
// name: FUN_00416718
// address: 0x416718
// body: available
// range: 0x416718-0x416a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00416718(undefined8 param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  char *__s1;
  undefined4 uVar4;
  undefined1 local_820 [32];
  char acStack_800 [2048];
  
  local_820[0] = 0;
  FUN_0041290c(0,param_1,"name",param_2,0x100);
  FUN_0041290c(0,param_1,"version",param_2 + 0x100);
  FUN_0041290c(0,param_1,"filename",param_2 + 0x318,0x100);
  FUN_0041290c(0,param_1,"path",param_2 + 0x618,0x100);
  FUN_0041290c(0,param_1,"volume",param_2 + 0x418,0x100);
  FUN_0041290c(0,param_1,"device",param_2 + 0x518,0x100);
  FUN_0041290c(0,param_1,"mtdname",param_2 + 0x618,0x100);
  FUN_0041290c(0,param_1,"filesystem",param_2 + 0x918,0x100);
  FUN_0041290c(0,param_1,&DAT_0042485e,param_2 + 0x218,0x100);
  FUN_0041290c(0,param_1,"offset",local_820,0x20);
  FUN_0041290c(0,param_1,&DAT_0042486a,param_2 + 0x718,0x100);
  FUN_004129f4(0,param_1,param_2 + 0xa74);
  uVar2 = FUN_0040b5f8(local_820,0);
  *(undefined8 *)(param_2 + 0xa18) = uVar2;
  piVar3 = __errno_location();
  if (*piVar3 == 0) {
    __s1 = (char *)FUN_004128f0(0,param_1,"compressed");
    if (__s1 == (char *)0x0) {
      FUN_0041296c(0,param_1,"compressed",param_2 + 0xa28);
    }
    else {
      iVar1 = strcmp(__s1,"zlib");
      if (iVar1 == 0) {
        uVar4 = 2;
      }
      else {
        iVar1 = strcmp(__s1,"zstd");
        if (iVar1 != 0) {
          if (0 < DAT_004374f8) {
            if (DAT_004374f8 < 4) {
              snprintf(acStack_800,0x800,"ERROR : compressed argument: \'%s\' unknown",__s1);
            }
            else {
              snprintf(acStack_800,0x800,"ERROR %s : %s : %d : compressed argument: \'%s\' unknown",
                       "parser/parser.c","parse_common_attributes",300,__s1);
            }
            goto LAB_00416904;
          }
          goto LAB_004168b0;
        }
        uVar4 = 3;
      }
      *(undefined4 *)(param_2 + 0xa28) = uVar4;
    }
    FUN_0041296c(0,param_1,"installed-directly",param_2 + 0xa34);
    FUN_0041296c(0,param_1,"preserve-attributes",param_2 + 0xa2c);
    FUN_0041296c(0,param_1,"install-if-different",param_2 + 0x200);
    FUN_0041296c(0,param_1,"install-if-higher",param_2 + 0x204);
    FUN_0041296c(0,param_1,"encrypted",param_2 + 0xa30);
    uVar4 = 0;
  }
  else {
    if (0 < DAT_004374f8) {
      if (DAT_004374f8 < 4) {
        strcpy(acStack_800,"ERROR : offset argument: ustrtoull failed");
      }
      else {
        snprintf(acStack_800,0x800,"ERROR %s : %s : %d : offset argument: ustrtoull failed",
                 "parser/parser.c","parse_common_attributes",0x122);
      }
LAB_00416904:
      FUN_0040a164(4,0,1,acStack_800);
    }
LAB_004168b0:
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

