// 功能：功能未能确认；可见对 rename、unlink 的调用。
// rea decompile_all
// name: FUN_0045ea38
// address: 0x45ea38
// body: available
// range: 0x45ea38-0x45ec7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0045ea38(int param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  char *__name;
  char *pcVar6;
  char *pcVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  char *pcVar12;
  undefined1 auStack_100 [128];
  undefined1 auStack_80 [128];
  
  uVar2 = FUN_0047c6f8(param_2,"^finv");
  puVar10 = (undefined8 *)(param_2 + (long)optind * 8);
  pcVar12 = (char *)puVar10[(long)(param_1 - optind) + -1];
  if (param_1 - optind == 2) {
    uVar3 = FUN_00465bc8(pcVar12,auStack_100);
    if ((int)uVar3 < 0) {
      return 1;
    }
    uVar11 = uVar3 & 2;
    if ((uVar3 >> 1 & 1) == 0) {
      __name = pcVar12;
      goto LAB_0045ead0;
    }
  }
  uVar11 = 0;
  do {
    uVar5 = FUN_00407f90(*puVar10);
    __name = (char *)FUN_00407ec4(pcVar12,uVar5);
    uVar3 = FUN_00465bc8(__name,auStack_100);
    if ((int)uVar3 < 0) goto LAB_0045ec0c;
LAB_0045ead0:
    if (uVar3 == 0) {
LAB_0045ead4:
      iVar4 = rename((char *)*puVar10,__name);
      if (iVar4 < 0) {
        if ((*DAT_004be030 != 0x12) ||
           (iVar4 = FUN_00465b5c(*puVar10,auStack_80,FUN_004076d0), iVar4 < 1)) {
          pcVar6 = "can\'t rename \'%s\'";
          pcVar7 = (char *)*puVar10;
LAB_0045ebbc:
          FUN_0040801c(pcVar6,pcVar7);
          goto LAB_0045ec0c;
        }
        if (uVar3 == 0) {
LAB_0045ec4c:
          iVar4 = FUN_00479d64(*puVar10,__name,5);
          if ((-1 < iVar4) && (iVar4 = FUN_004844f4(*puVar10,0xc), -1 < iVar4)) goto LAB_0045eae4;
        }
        else {
          if (uVar3 == 3) {
            if (iVar4 == 3) goto LAB_0045ec30;
            puVar9 = &DAT_0049b7f3;
            puVar8 = &DAT_004abdba;
          }
          else {
            if (iVar4 != 3) {
LAB_0045ec30:
              iVar4 = unlink(__name);
              if (iVar4 < 0) {
                pcVar6 = "can\'t remove \'%s\'";
                pcVar7 = __name;
                goto LAB_0045ebbc;
              }
              goto LAB_0045ec4c;
            }
            puVar9 = &DAT_004abdba;
            puVar8 = &DAT_0049b7f3;
          }
          FUN_00408420("can\'t overwrite %sdirectory with %sdirectory",puVar8,puVar9);
        }
LAB_0045ec0c:
        uVar11 = 1;
      }
    }
    else if ((uVar2 >> 2 & 1) == 0) {
      if (((uVar2 & 1) == 0) &&
         (((iVar4 = access(__name,2), iVar4 < 0 && (iVar4 = isatty(0), iVar4 != 0)) ||
          ((uVar2 >> 1 & 1) != 0)))) {
        iVar4 = fprintf(stderr,"mv: overwrite \'%s\'? ",__name);
        if (iVar4 < 0) goto LAB_0045ec0c;
        iVar4 = FUN_0047958c();
        if (iVar4 == 0) goto LAB_0045eae4;
      }
      goto LAB_0045ead4;
    }
LAB_0045eae4:
    if ((uVar2 >> 3 & 1) != 0) {
      printf("\'%s\' -> \'%s\'\n",(char *)*puVar10,__name);
    }
    if (__name != pcVar12) {
      free(__name);
    }
    plVar1 = puVar10 + 1;
    puVar10 = puVar10 + 1;
    if ((char *)*plVar1 == pcVar12) {
      return uVar11;
    }
  } while( true );
}

