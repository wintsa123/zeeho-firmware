// 功能：功能未能确认；可见对 dbgprintf、nvlstGetParams 的调用。
// rea decompile_all
// name: FUN_001011a8
// address: 0x1011a8
// body: available
// range: 0x1011a8-0x1014df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d08a966bc8d1388c514f1a3cdf61e4aa66405a9495bf712f38aa6825d2923e8c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001011a8(undefined8 param_1,undefined8 param_2,undefined8 *param_3,long *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  void *__ptr;
  long lVar6;
  long lVar7;
  char *__s1;
  
  *param_4 = 0;
  if (_Debug != 0) {
    dbgprintf("newActInst (mmanon)\n");
  }
  lVar4 = nvlstGetParams(param_2,&DAT_00112130,0);
  if (lVar4 == 0) {
    pcVar5 = (char *)0x0;
    iVar2 = -0x8a3;
  }
  else {
    iVar2 = OMSRconstruct(param_4,1);
    if ((iVar2 == 0) && (iVar2 = OMSRsetEntry(*param_4,0,0,4), iVar2 == 0)) {
      pcVar5 = calloc(1,3);
      if (pcVar5 == (char *)0x0) {
        iVar2 = -6;
      }
      else {
        pcVar5[0] = 'x';
        pcVar5[1] = '\x01';
        pcVar5[2] = '\x10';
        for (lVar7 = 0; (int)lVar7 < (int)(uint)DAT_00112132; lVar7 = lVar7 + 1) {
          lVar6 = lVar7 * 0x18;
          if (*(char *)(lVar4 + lVar6 + 0x10) != '\0') {
            __s1 = *(char **)(PTR_PTR_00112138 + lVar7 * 0x10);
            iVar3 = strcmp(__s1,"mode");
            if (iVar3 == 0) {
              iVar3 = es_strbufcmp(*(undefined8 *)(lVar4 + lVar6),"simple",6);
              if (iVar3 == 0) {
                pcVar5[1] = '\0';
              }
              else {
                iVar3 = es_strbufcmp(*(undefined8 *)(lVar4 + lVar6),"rewrite",7);
                if (iVar3 == 0) {
                  pcVar5[1] = '\x01';
                }
                else {
                  __ptr = (void *)es_str2cstr(*(undefined8 *)(lVar4 + lVar6),0);
                  (*DAT_001120a0)(0,0xfffff6f9,"mmanon: invalid anonymization mode \'%s\' - ignored"
                                  ,__ptr);
                  free(__ptr);
                }
              }
            }
            else {
              iVar3 = strcmp(__s1,"replacementchar");
              if (iVar3 == 0) {
                *pcVar5 = *(char *)(*(long *)(lVar4 + lVar6) + 8);
              }
              else {
                iVar3 = strcmp(__s1,"ipv4.bits");
                if (iVar3 == 0) {
                  pcVar5[2] = (char)*(undefined8 *)(lVar4 + lVar6);
                }
                else {
                  dbgprintf("mmanon: program error, non-handled param \'%s\'\n",__s1);
                }
              }
            }
          }
        }
        cVar1 = pcVar5[2];
        iVar3 = (int)cVar1;
        if (pcVar5[1] == '\0') {
          if (cVar1 < '\b') {
            cVar1 = '\b';
          }
          else if (cVar1 < '\x10') {
            cVar1 = '\x10';
          }
          else if (iVar3 < 0x18) {
            cVar1 = '\x18';
          }
          else {
            if (iVar3 == 0x20) goto LAB_001012c4;
            cVar1 = ' ';
          }
          pcVar5[2] = cVar1;
          (*DAT_001120a0)(0,0xfffff6f8,
                          "mmanon: invalid number of ipv4 bits in simple mode, corrected to %d",
                          (long)pcVar5[2]);
        }
        else {
          if (0x1f < (iVar3 - 1U & 0xff)) {
            pcVar5[2] = ' ';
            (*DAT_001120a0)(0,0xfffff6f8,
                            "mmanon: invalid number of ipv4 bits in rewrite mode, corrected to %d",
                            0x20);
          }
          if (*pcVar5 != 'x') {
            (*DAT_001120a0)(0,0xfffff6f7,
                            "mmanon: replacementChar parameter is ignored in rewrite mode");
          }
        }
      }
    }
    else {
      pcVar5 = (char *)0x0;
    }
  }
LAB_001012c4:
  if (iVar2 == 0 || iVar2 == -0x7d7) {
    *param_3 = pcVar5;
  }
  else {
    if (*param_4 != 0) {
      OMSRdestruct();
      *param_4 = 0;
    }
    if (pcVar5 != (char *)0x0) {
      FUN_001010f4(pcVar5);
    }
  }
  cnfparamvalsDestruct(lVar4,&DAT_00112130);
  return iVar2;
}

