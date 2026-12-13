// 功能：功能未能确认；根据 *(undefined4 *)(param_1 + 0x4e6c) 分派处理分支。
// rea decompile_all
// name: FUN_0010af58
// address: 0x10af58
// body: available
// range: 0x10af58-0x10b253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010af58(long param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  char *__format;
  code *pcVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  
  uVar1 = *(uint *)(param_1 + 0x6f08);
  if ((uVar1 >> 6 & 1) == 0) {
    if ((uVar1 & 0xf) == 0) {
      if ((uVar1 & 0xe00) == 0) {
        if ((uVar1 & 0x4100) == 0) {
          if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0) {
            return 0xffffffff;
          }
          __format = 
          "[src/libmpg123/optimize.c:%i] error: set_synth_functions: This output format is disabled in this build!\n"
          ;
          uVar5 = 0x187;
          goto LAB_0010afbc;
        }
        iVar8 = 3;
      }
      else {
        iVar8 = 2;
      }
    }
    else {
      iVar8 = 1;
    }
  }
  else {
    iVar8 = 0;
  }
  switch(*(undefined4 *)(param_1 + 0x4e6c)) {
  case 0:
    iVar3 = 0;
    break;
  case 1:
    iVar3 = 1;
    break;
  case 2:
    iVar3 = 2;
    break;
  case 3:
    iVar3 = 3;
    break;
  default:
    if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0) {
      return 0xffffffff;
    }
    __format = 
    "[src/libmpg123/optimize.c:%i] error: set_synth_functions: This resampling mode is not supported in this build!\n"
    ;
    uVar5 = 0x19b;
    goto LAB_0010afbc;
  }
  lVar7 = param_1 + ((long)iVar8 + (long)iVar3 * 4) * 8;
  pcVar4 = *(code **)(lVar7 + 0x4c10);
  *(code **)(param_1 + 0x4e30) = pcVar4;
  *(undefined8 *)(param_1 + 0x4e38) = *(undefined8 *)(lVar7 + 0x4c90);
  if (*(int *)(param_1 + 0x6f10) == 2) {
    uVar5 = *(undefined8 *)(lVar7 + 0x4d10);
  }
  else {
    uVar5 = *(undefined8 *)(lVar7 + 0x4d90);
  }
  *(undefined8 *)(param_1 + 0x4e40) = uVar5;
  if (pcVar4 == FUN_00112528) {
    pcVar4 = *(code **)(param_1 + 0x4c10);
  }
  if (pcVar4 == FUN_0011056c) {
LAB_0010b1a4:
    uVar2 = 0xf;
  }
  else {
    if (((pcVar4 != FUN_001100f0) && (pcVar4 != FUN_00110bb0)) && (pcVar4 != FUN_00111500)) {
      if ((pcVar4 != FUN_0011b188) && (pcVar4 != FUN_00119b04)) {
        lVar7 = 0;
        do {
          lVar6 = 0;
          do {
            if (pcVar4 == (code *)(&PTR_FUN_00135ab0)[lVar7 * 4 + lVar6]) {
              uVar2 = 1;
              goto LAB_0010b15c;
            }
            lVar6 = lVar6 + 1;
          } while (lVar6 != 4);
          lVar7 = lVar7 + 1;
          if (lVar7 == 4) {
            if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
              fprintf(_stderr,
                      "[src/libmpg123/optimize.c:%i] error: Unable to determine active decoder type -- this is SERIOUS b0rkage!\n"
                      ,0x163);
            }
            *(undefined4 *)(param_1 + 0x71c8) = 0x25;
            return 0xffffffff;
          }
        } while( true );
      }
      goto LAB_0010b1a4;
    }
    uVar2 = 2;
  }
LAB_0010b15c:
  *(undefined4 *)(param_1 + 0x4e18) = uVar2;
  uVar2 = FUN_0010af38();
  *(undefined4 *)(param_1 + 0x4e1c) = uVar2;
  iVar3 = FUN_001071f4(param_1);
  if (iVar3 == 0) {
    if ((iVar8 != 1) || (iVar3 = FUN_0010cf24(param_1), iVar3 == 0)) {
      if ((*(int *)(param_1 + 0x4e1c) == 2) && (1 < iVar8 - 2U)) {
        FUN_00116b24(param_1,&LAB_00116180);
        FUN_00113fa4(param_1,FUN_00114060);
        pcVar4 = FUN_0010cbac;
      }
      else {
        FUN_00116b24(param_1,&LAB_001161cc);
        FUN_00113fa4(param_1,&LAB_00113ff8);
        pcVar4 = FUN_0010cd8c;
      }
      *(code **)(param_1 + 0x4e48) = pcVar4;
      (**(code **)(param_1 + 0x4e48))(param_1);
      return 0;
    }
    if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0) {
      return 0xffffffff;
    }
    __format = "[src/libmpg123/optimize.c:%i] error: Failed to set up conv16to8 table!\n";
    uVar5 = 0x1bb;
  }
  else {
    *(undefined4 *)(param_1 + 0x71c8) = 0xb;
    if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) != 0) {
      return 0xffffffff;
    }
    __format = "[src/libmpg123/optimize.c:%i] error: Failed to set up decoder buffers!\n";
    uVar5 = 0x1b1;
  }
LAB_0010afbc:
  fprintf(_stderr,__format,uVar5);
  return 0xffffffff;
}

