// 功能：功能未能确认；可见对 open64、__errno_location 的调用。
// rea decompile_all
// name: history_truncate_file
// address: 0x137d50
// body: available
// range: 0x137d50-0x138037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int history_truncate_file(undefined8 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int __fd;
  int iVar4;
  char *__file;
  int *piVar5;
  char *__buf;
  ssize_t sVar6;
  ushort **ppuVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  int unaff_w27;
  undefined1 auStack_80 [16];
  uint local_70;
  size_t local_50;
  
  history_lines_written_to_file = 0;
  __file = (char *)FUN_0013765c();
  if ((__file == (char *)0x0) || (iVar2 = open64(__file,0,0x1b6), iVar2 == -1)) {
    iVar2 = -1;
LAB_00137d8c:
    piVar5 = __errno_location();
    iVar3 = *piVar5;
    if (iVar2 != -1) {
      close(iVar2);
    }
LAB_00137da4:
    pcVar10 = (char *)0x0;
  }
  else {
    iVar3 = FUN_00139ad0(iVar2,auStack_80);
    if (iVar3 == -1) goto LAB_00137d8c;
    if ((local_70 & 0xf000) != 0x8000) {
      iVar3 = 0x16;
      close(iVar2);
      goto LAB_00137da4;
    }
    if (local_50 == 0xffffffffffffffff) {
      close(iVar2);
      piVar5 = __errno_location();
      iVar3 = 0x1b;
      *piVar5 = 0x1b;
      goto LAB_00137da4;
    }
    __buf = malloc(local_50 + 1);
    if (__buf == (char *)0x0) {
      piVar5 = __errno_location();
      iVar3 = *piVar5;
      close(iVar2);
      pcVar10 = (char *)0x0;
    }
    else {
      sVar6 = read(iVar2,__buf,local_50);
      iVar4 = (int)sVar6;
      close(iVar2);
      cVar1 = history_comment_char;
      iVar2 = param_2;
      if (iVar4 < 1) {
        iVar3 = 0;
        if (iVar4 != 0) {
          piVar5 = __errno_location();
          iVar3 = *piVar5;
        }
        pcVar10 = (char *)0x0;
      }
      else {
        pcVar10 = __buf + (long)iVar4 + -1;
        pcVar11 = __buf + (long)iVar4 + -1;
        while (pcVar8 = pcVar10, iVar2 != 0 && __buf < pcVar8) {
          if ((*pcVar8 == '\n') &&
             ((*pcVar11 != cVar1 ||
              (ppuVar7 = __ctype_b_loc(), ((*ppuVar7)[(byte)pcVar11[1]] >> 0xb & 1) == 0)))) {
            iVar2 = iVar2 + -1;
          }
          pcVar11 = pcVar8;
          pcVar10 = pcVar8 + -1;
        }
        while (pcVar9 = pcVar8, __buf < pcVar9) {
          if ((*pcVar9 == '\n') &&
             ((*pcVar11 != cVar1 ||
              (ppuVar7 = __ctype_b_loc(), ((*ppuVar7)[(byte)pcVar11[1]] >> 0xb & 1) == 0)))) {
            pcVar9 = pcVar9 + 1;
            if (__buf < pcVar9) {
              pcVar10 = (char *)FUN_001374e8(__file);
              __fd = open64(pcVar10,0x241,0x180);
              if (__fd != -1) {
                sVar6 = write(__fd,pcVar9,(long)iVar4 - ((long)pcVar9 - (long)__buf));
                if (sVar6 < 0) {
                  piVar5 = __errno_location();
                  iVar3 = *piVar5;
                }
                else {
                  iVar3 = 0;
                }
                iVar4 = close(__fd);
                if ((-1 < iVar4) || (iVar3 != 0)) goto LAB_00138004;
              }
              piVar5 = __errno_location();
              iVar3 = *piVar5;
              goto LAB_00138004;
            }
            break;
          }
          pcVar11 = pcVar9;
          pcVar8 = pcVar9 + -1;
        }
        iVar3 = 0;
        pcVar10 = (char *)0x0;
LAB_00138004:
        unaff_w27 = param_2;
      }
      param_2 = iVar2;
      free(__buf);
    }
  }
  history_lines_written_to_file = unaff_w27 - param_2;
  if (iVar3 == 0 && __file != (char *)0x0) {
    if (pcVar10 == (char *)0x0) {
      iVar3 = 0;
      goto LAB_00137e68;
    }
    iVar3 = FUN_001375f0(pcVar10,__file);
    if (iVar3 == 0) goto LAB_00137e68;
LAB_0013801c:
    unlink(pcVar10);
  }
  else {
    if (iVar3 == 0) goto LAB_00137e68;
    if (pcVar10 != (char *)0x0) goto LAB_0013801c;
  }
  history_lines_written_to_file = 0;
LAB_00137e68:
  xfree(__file);
  if (pcVar10 != (char *)0x0) {
    free(pcVar10);
  }
  return iVar3;
}

