// 功能：功能未能确认；可见对 strdup、strpbrk 的调用。
// rea decompile_all
// name: FUN_00409200
// address: 0x409200
// body: available
// range: 0x409200-0x40951b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 162e88421910a463e0d8cdcfefd0603815817e5b8212dd9bf58990868ce6f959
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00409200(long *param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  byte *__ptr;
  byte *pbVar4;
  long *plVar5;
  long *plVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  undefined4 uVar10;
  
  if ((*param_1 != 0) && (pcVar7 = (char *)FUN_00409200(), pcVar7 != (char *)0x0)) {
    return pcVar7;
  }
  switch((int)param_1[4]) {
  case 1:
    if (DAT_00423570 == 0) {
      pcVar7 = (char *)FUN_00408c08(param_1);
      if (pcVar7 == (char *)0x0) {
        DAT_00423570 = 1;
        FUN_00409134(param_1 + 1,0x75);
      }
    }
    else {
      pcVar7 = "option -O can not follow other format options";
    }
    break;
  case 2:
  case 4:
  case 7:
    pcVar7 = (char *)FUN_00408c08(param_1);
    if (pcVar7 == (char *)0x0) {
      DAT_00423570 = 1;
    }
    break;
  case 3:
    if ((DAT_00423574 == 0) && (DAT_00423578 == 0)) {
      pcVar9 = (char *)param_1[3];
      pcVar7 = (char *)FUN_004089d4(pcVar9);
      if (pcVar7 == (char *)0x0) {
        uVar10 = 0;
        do {
          cVar1 = *pcVar9;
          if (cVar1 == '+') {
LAB_00409360:
            uVar10 = 0;
          }
          else {
            if (cVar1 != '-') {
              pcVar7 = (char *)0x0;
              if (((cVar1 != '\0') && (lVar3 = FUN_0040656c(), lVar3 != 0)) &&
                 (plVar5 = (long *)FUN_00408960(*(undefined8 *)(lVar3 + 8)), plVar5 != (long *)0x0))
              {
                *(undefined4 *)(plVar5 + 2) = uVar10;
                plVar6 = plVar5;
                while ((long *)*plVar6 != (long *)0x0) {
                  plVar6 = (long *)*plVar6;
                }
                *plVar6 = param_1[2];
                param_1[2] = (long)plVar5;
                goto LAB_00409360;
              }
              goto LAB_00409314;
            }
            uVar10 = 1;
          }
          pcVar9 = pcVar9 + 1;
        } while( true );
      }
    }
    else {
      pcVar7 = "multiple sort options";
    }
    if (DAT_00423570 != 0) {
      return "option O is neither first format nor sort order";
    }
    lVar3 = FUN_00408c08(param_1);
    if (lVar3 != 0) {
      return pcVar7;
    }
    DAT_00423570 = 1;
    FUN_00409134(param_1 + 1,0x62);
    goto LAB_004093a4;
  case 5:
  case 6:
    if (DAT_00423578 == 0) {
      iVar8 = 0;
      __ptr = (byte *)strdup((char *)param_1[3]);
      bVar2 = true;
      pbVar4 = __ptr;
      while( true ) {
        if ((*pbVar4 < 0x2d) && ((1L << ((ulong)*pbVar4 & 0x3f) & 0x100100000601U) != 0)) {
          if (bVar2) {
            pcVar7 = "improper sort list";
            free(__ptr);
            goto LAB_00409314;
          }
          bVar2 = true;
        }
        else if (bVar2) {
          iVar8 = iVar8 + 1;
          bVar2 = false;
        }
        if (pbVar4[1] == 0) break;
        pbVar4 = pbVar4 + 1;
      }
      if (iVar8 == 0) {
        pcVar7 = "empty sort list";
        free(__ptr);
      }
      else {
        if (bVar2) {
          *pbVar4 = 0;
        }
        pbVar4 = __ptr;
        while (iVar8 = iVar8 + -1, iVar8 != -1) {
          pcVar7 = strpbrk((char *)pbVar4," ,\t\n");
          if (pcVar7 != (char *)0x0) {
            *pcVar7 = '\0';
          }
          plVar5 = (long *)FUN_00408960(pbVar4);
          if (plVar5 == (long *)0x0) {
            pcVar7 = "unknown sort specifier";
            free(__ptr);
            goto LAB_00409314;
          }
          plVar6 = plVar5;
          while ((long *)*plVar6 != (long *)0x0) {
            plVar6 = (long *)*plVar6;
          }
          pbVar4 = (byte *)(pcVar7 + 1);
          *plVar6 = param_1[2];
          param_1[2] = (long)plVar5;
        }
        pcVar7 = (char *)0x0;
        free(__ptr);
      }
    }
    else {
      pcVar7 = "multiple sort options";
    }
LAB_00409314:
    DAT_00423578 = 1;
    break;
  default:
    FUN_00403b3c("ps/sortformat.c",0x224,"please report this bug");
LAB_004093a4:
    pcVar7 = (char *)0x0;
  }
  return pcVar7;
}

