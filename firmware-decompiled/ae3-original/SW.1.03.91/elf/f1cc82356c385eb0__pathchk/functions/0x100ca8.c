// 功能：功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
// rea decompile_all
// name: pathchk_builtin
// address: 0x100ca8
// body: available
// range: 0x100ca8-0x100f33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78c876a88f233bd7934b1921e3323f43107939b07c4470431a8da4f8597ddc17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint pathchk_builtin(undefined8 param_1)

{
  int iVar1;
  byte *pbVar2;
  void *__ptr;
  byte *pbVar3;
  int *piVar4;
  char *pcVar5;
  size_t sVar6;
  byte *__name;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  int unaff_w26;
  undefined1 auStack_80 [16];
  uint local_70;
  
  reset_internal_getopt();
  do {
    iVar1 = internal_getopt(param_1,&DAT_0010105a);
    if (iVar1 == -1) {
      uVar8 = 0;
      if (_loptend != (long *)0x0) {
        plVar9 = _loptend;
        goto LAB_00100d0c;
      }
      break;
    }
  } while (iVar1 == 0x70);
  builtin_usage();
  return 0x102;
LAB_00100d0c:
  __name = *(byte **)plVar9[1];
  for (pbVar2 = __name; *pbVar2 != 0; pbVar2 = pbVar2 + 1) {
    if ((&DAT_00100f58)[(int)(uint)*pbVar2] == '\0') {
      builtin_error("path `%s\' contains nonportable character `%c\'",__name);
      goto LAB_00100d84;
    }
  }
  if (*__name == 0) {
LAB_00100d28:
    uVar7 = 0;
  }
  else {
    pcVar5 = "/";
    if (*__name != 0x2f) {
      pcVar5 = ".";
    }
    __ptr = (void *)FUN_00100c7c(pcVar5);
    pbVar2 = __name;
LAB_00100dbc:
    for (; *pbVar2 == 0x2f; pbVar2 = pbVar2 + 1) {
    }
    pbVar3 = (byte *)strchr((char *)pbVar2,0x2f);
    if (pbVar3 == (byte *)0x0) {
      sVar6 = strlen((char *)pbVar2);
      pbVar3 = pbVar2 + sVar6;
      uVar7 = 1;
    }
    else {
      *pbVar3 = 0;
      do {
        iVar1 = FUN_00100f38(__name,auStack_80);
        if (-1 < iVar1) {
          if (iVar1 == 0) {
            if ((local_70 & 0xf000) == 0x4000) {
              iVar1 = access((char *)__name,1);
              if (iVar1 == 0) {
                unaff_w26 = 1;
                uVar7 = 0;
                goto LAB_00100e28;
              }
              piVar4 = __errno_location();
              if (*piVar4 != 0xd) {
                pcVar5 = strerror(*piVar4);
                builtin_error("%s: %s",__name,pcVar5);
                goto LAB_00100e70;
              }
              pcVar5 = "directory `%s\' is not searchable";
            }
            else {
              pcVar5 = "`%s\' is not a directory";
            }
            builtin_error(pcVar5,__name);
            goto LAB_00100e70;
          }
          break;
        }
        piVar4 = __errno_location();
      } while (*piVar4 == 4);
      uVar7 = 0;
      unaff_w26 = 2;
    }
LAB_00100e28:
    if (0xe < (int)((long)pbVar3 - (long)pbVar2)) {
      builtin_error("name `%s\' has length %d; exceeds limit of %d",pbVar2,
                    (long)pbVar3 - (long)pbVar2,0xe);
LAB_00100e70:
      free(__ptr);
LAB_00100d84:
      uVar7 = 1;
      goto LAB_00100d2c;
    }
    if (uVar7 == 0) goto code_r0x00100ed8;
    free(__ptr);
    sVar6 = strlen((char *)__name);
    if (sVar6 < 0x101) goto LAB_00100d28;
    builtin_error("path `%s\' has length %lu; exceeds limit of %d",__name,sVar6,0x100);
  }
LAB_00100d2c:
  plVar9 = (long *)*plVar9;
  uVar8 = uVar8 | uVar7;
  if (plVar9 == (long *)0x0) {
    return uVar8;
  }
  goto LAB_00100d0c;
code_r0x00100ed8:
  if (unaff_w26 == 1) {
    free(__ptr);
    __ptr = (void *)FUN_00100c7c(__name);
  }
  pbVar2 = pbVar3 + 1;
  *pbVar3 = 0x2f;
  goto LAB_00100dbc;
}

