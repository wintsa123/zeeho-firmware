// 功能：功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
// rea decompile_all
// name: mkdir_builtin
// address: 0x100ebc
// body: available
// range: 0x100ebc-0x1011c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: be8220b198f34b600ab911616ffb8801b9a394d673982e2474acc9fd5331b6a2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mkdir_builtin(undefined8 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  size_t sVar7;
  char *pcVar8;
  undefined8 uVar9;
  int iVar10;
  long *plVar11;
  undefined1 auStack_80 [16];
  uint local_70;
  
  reset_internal_getopt();
  iVar10 = 0;
  pcVar8 = (char *)0x0;
  while (iVar2 = internal_getopt(param_1,&DAT_001011e8), plVar11 = _loptend, iVar2 != -1) {
    if (iVar2 == 0x6d) {
      pcVar8 = _list_optarg;
    }
    else {
      if (iVar2 != 0x70) goto LAB_00100f6c;
      iVar10 = 1;
    }
  }
  if (_loptend == (long *)0x0) {
LAB_00100f6c:
    iVar2 = 0x102;
    builtin_usage();
  }
  else {
    if (pcVar8 == (char *)0x0) {
      uVar3 = 0x1ff;
    }
    else {
      if ((byte)(*pcVar8 - 0x30U) < 8) {
        uVar3 = read_octal(pcVar8);
      }
      else {
        uVar3 = parse_symbolic_mode(pcVar8,0x1ff);
      }
      if ((int)uVar3 < 0) {
        builtin_error("invalid file mode: %s",pcVar8);
        return 1;
      }
    }
    DAT_0011214c = umask(0);
    uVar1 = ~DAT_0011214c;
    uVar3 = uVar3 & uVar1 & 0x1ff;
    umask(DAT_0011214c);
    iVar2 = 0;
    do {
      pcVar8 = *(char **)plVar11[1];
      if (iVar10 == 0) {
        iVar4 = mkdir(pcVar8,uVar3);
        if (iVar4 < 0) {
          iVar2 = 1;
          uVar9 = *(undefined8 *)plVar11[1];
          piVar5 = __errno_location();
          pcVar8 = strerror(*piVar5);
          builtin_error("cannot create directory `%s\': %s",uVar9,pcVar8);
        }
      }
      else {
        iVar4 = FUN_001011c8(pcVar8,auStack_80);
        if (iVar4 == 0) {
          if ((local_70 & 0xf000) == 0x4000) {
            iVar4 = chmod(pcVar8,uVar3);
            if (iVar4 == 0) goto LAB_00101038;
            piVar5 = __errno_location();
            pcVar6 = strerror(*piVar5);
            builtin_error("%s: %s",pcVar8,pcVar6);
          }
          else {
            builtin_error("`%s\': file exists but is not a directory",pcVar8);
          }
        }
        else {
          umask(0);
          sVar7 = strlen(pcVar8);
          pcVar6 = (char *)xmalloc(sVar7 + 1);
          pcVar6 = strcpy(pcVar6,pcVar8);
          for (pcVar8 = pcVar6; *pcVar8 == '/'; pcVar8 = pcVar8 + 1) {
          }
          while (pcVar8 = strchr(pcVar8,0x2f), pcVar8 != (char *)0x0) {
            *pcVar8 = '\0';
            iVar4 = FUN_001011c8(pcVar6,auStack_80);
            if (iVar4 == 0) {
              if ((local_70 & 0xf000) != 0x4000) {
                builtin_error("`%s\': file exists but is not a directory",pcVar6);
                goto LAB_00101158;
              }
            }
            else {
              iVar4 = mkdir(pcVar6,uVar1 & 0x1ff | 0xc0);
              if (iVar4 != 0) goto LAB_00101118;
            }
            *pcVar8 = '/';
            do {
              pcVar8 = pcVar8 + 1;
            } while (*pcVar8 == '/');
          }
          iVar4 = FUN_001011c8(pcVar6,auStack_80);
          if ((iVar4 == 0) || (iVar4 = mkdir(pcVar6,uVar3), iVar4 == 0)) {
            umask(DAT_0011214c);
            free(pcVar6);
            goto LAB_00101038;
          }
LAB_00101118:
          piVar5 = __errno_location();
          pcVar8 = strerror(*piVar5);
          builtin_error("cannot create directory `%s\': %s",pcVar6,pcVar8);
LAB_00101158:
          umask(DAT_0011214c);
          free(pcVar6);
        }
        iVar2 = iVar10;
      }
LAB_00101038:
      plVar11 = (long *)*plVar11;
    } while (plVar11 != (long *)0x0);
  }
  return iVar2;
}

