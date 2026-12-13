// 功能：功能未能确认；可见对 QVariant 的调用。
// rea decompile_all
// name: FUN_003c4fac
// address: 0x3c4fac
// body: available
// range: 0x3c4fac-0x3c5173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c4fac(int *param_1,int *param_2,long param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  undefined1 auStack_30 [8];
  QVariant aQStack_28 [16];
  undefined1 auStack_18 [8];
  QVariant aQStack_10 [16];
  
LAB_003c4fe8:
  if (0x180 < (long)param_2 - (long)param_1) {
    lVar5 = ((long)param_2 - (long)param_1 >> 3) * -0x5555555555555555;
    if (param_3 != 0) {
      iVar1 = param_1[6];
      param_3 = param_3 + -1;
      iVar2 = param_2[-6];
      piVar4 = param_1 + (lVar5 >> 1) * 6;
      iVar3 = param_1[(lVar5 >> 1) * 6];
      if (iVar1 < iVar3) {
        if (iVar3 < iVar2) goto LAB_003c50c4;
        if (iVar2 <= iVar1) goto LAB_003c5130;
      }
      else {
        if (iVar1 < iVar2) {
LAB_003c5130:
          piVar4 = param_1 + 6;
          goto LAB_003c50c4;
        }
        if (iVar2 <= iVar3) goto LAB_003c50c4;
      }
      piVar4 = param_2 + -6;
LAB_003c50c4:
      FUN_003c91a0(param_1,piVar4);
      piVar4 = param_1 + 6;
      piVar7 = param_2;
      do {
        if (*param_1 <= *piVar4) {
          do {
            piVar7 = piVar7 + -6;
          } while (*param_1 < *piVar7);
          if (piVar7 <= piVar4) goto code_r0x003c50fc;
          FUN_003c91a0(piVar4,piVar7);
        }
        piVar4 = piVar4 + 6;
      } while( true );
    }
    lVar6 = lVar5 + -2 >> 1;
    piVar4 = param_1 + lVar6 * 6;
    while( true ) {
      FUN_003c6ef4(auStack_30,piVar4);
      piVar4 = piVar4 + -6;
      FUN_003c6ef4(auStack_18,auStack_30);
      FUN_003c49e0(param_1,lVar6,lVar5,auStack_18);
      QVariant::~QVariant(aQStack_10);
      if (lVar6 == 0) break;
      lVar6 = lVar6 + -1;
      QVariant::~QVariant(aQStack_28);
    }
    QVariant::~QVariant(aQStack_28);
    while (0x18 < (long)param_2 - (long)param_1) {
      param_2 = param_2 + -6;
      FUN_003c4b24(param_1,param_2,param_2);
    }
  }
  return;
code_r0x003c50fc:
  FUN_003c4fac(piVar4,param_2,param_3,param_4);
  param_2 = piVar4;
  goto LAB_003c4fe8;
}

