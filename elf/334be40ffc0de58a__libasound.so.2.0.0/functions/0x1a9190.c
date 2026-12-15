// 功能：功能未能确认；可见对 write 的调用。
// rea decompile_all
// name: FUN_001a9190
// address: 0x1a9190
// body: available
// range: 0x1a8f50-0x1a92df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a9190(long param_1,long *param_2,undefined8 param_3)

{
  int iVar1;
  ssize_t sVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  long *plVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  int iVar11;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  long *plVar12;
  long *plVar13;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  
  iVar10 = 0;
  for (plVar5 = (long *)*param_2; param_2 != plVar5; plVar5 = (long *)*plVar5) {
    if ((int)plVar5[-4] == 0) {
      iVar10 = iVar10 + *(int *)((long)plVar5 + -0x24);
    }
  }
  if (iVar10 < 1) {
    return iVar10;
  }
  FUN_001a8d0c(param_1," block size for type %d is %d\n",param_3,iVar10);
  switch((int)param_3) {
  case 1:
    pcVar7 = "mixer";
    uVar4 = 1;
    break;
  case 2:
    pcVar7 = "enum";
    uVar4 = 3;
    break;
  default:
    return -0x16;
  case 4:
    pcVar7 = "data";
    uVar4 = 0xb;
    break;
  case 5:
    pcVar7 = "bytes";
    uVar4 = 2;
    break;
  case 8:
    pcVar7 = "pcm";
    uVar4 = 7;
    break;
  case 9:
    pcVar7 = "widget";
    uVar4 = 5;
    break;
  case 10:
    pcVar7 = "route";
    uVar4 = 4;
    break;
  case 0xb:
    pcVar7 = "be";
    uVar4 = 10;
    break;
  case 0xc:
    pcVar7 = "cc";
    uVar4 = 9;
    break;
  case 0x12:
    pcVar7 = "dai";
    uVar4 = 0xc;
  }
  iVar8 = 0;
  iVar1 = 0;
  plVar13 = (long *)*param_2;
  iVar11 = 0;
  plVar5 = param_2;
  do {
    if (plVar13 == param_2) {
      if (iVar11 == iVar10) {
        iVar1 = 0;
      }
      else {
        iVar1 = -5;
        (*(code *)snd_lib_error)
                  ("builder.c",0x9b,"write_elem_block",0,
                   "error: size mismatch. Expected %d wrote %d\n",iVar10,iVar11,snd_lib_error,
                   unaff_x29,unaff_x30,unaff_x19,unaff_x20,unaff_x21,unaff_x22);
      }
      return iVar1;
    }
    if ((int)plVar13[-4] == 0) {
      iVar1 = iVar1 + 1;
      iVar8 = iVar8 + *(int *)((long)plVar13 + -0x24);
      if (((long *)*plVar13 == param_2) ||
         (*(int *)(*plVar13 + -0x2c) != *(int *)((long)plVar13 + -0x2c))) {
        iVar1 = FUN_001a8dcc(param_1,uVar4,*(undefined4 *)((long)plVar13 + -0x1c),
                             *(undefined4 *)(param_1 + 0x18),*(int *)((long)plVar13 + -0x2c),
                             (long)iVar8,iVar1);
        if (iVar1 < 0) {
          pcVar6 = "error: failed to write %s block %d\n";
          uVar3 = 0x70;
LAB_001a9088:
          (*(code *)snd_lib_error)("builder.c",uVar3,"write_elem_block",0,pcVar6,pcVar7,iVar1);
          return iVar1;
        }
        for (plVar12 = (long *)*plVar5; plVar12 != plVar5; plVar12 = (long *)*plVar12) {
          if ((int)plVar12[-4] == 0) {
            if ((int)plVar12[-5] == 10) {
              lVar9 = plVar12[-3];
              FUN_001a8d0c(param_1," %s \'%s -> %s -> %s\': write %d bytes\n",pcVar7,lVar9 + 0x58,
                           lVar9 + 0x2c,lVar9,*(undefined4 *)((long)plVar12 + -0x24));
            }
            else {
              FUN_001a8d0c(param_1," %s \'%s\': write %d bytes\n",pcVar7,plVar12 + -0xb);
            }
            sVar2 = write(*(int *)(param_1 + 0x10),(void *)plVar12[-3],
                          (long)*(int *)((long)plVar12 + -0x24));
            if ((int)sVar2 < 0) {
              pcVar6 = "error: failed to write %s %d\n";
              uVar3 = 0x87;
              goto LAB_001a9088;
            }
            iVar11 = iVar11 + (int)sVar2;
            if (plVar13 == plVar12) break;
          }
        }
        iVar1 = 0;
        iVar8 = 0;
        plVar5 = plVar13;
      }
    }
    plVar13 = (long *)*plVar13;
  } while( true );
}

