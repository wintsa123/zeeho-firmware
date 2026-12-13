// 功能：功能未能确认；可见对 QTextFormat 的调用。
// rea decompile_all
// name: FUN_002b4db4
// address: 0x2b4db4
// body: available
// range: 0x2b4db4-0x2b4ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b4db4(undefined8 param_1,int *param_2,undefined8 *param_3,QTextFormat *param_4,
                 int *param_5)

{
  QTextFormat *pQVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int local_10 [4];
  
  *(undefined4 *)param_4 = *(undefined4 *)(param_3 + 1);
  *param_5 = *(int *)((long)param_3 + 0xc);
  lVar4 = FUN_002b3228(*param_3);
  for (lVar6 = 0; lVar5 = *(long *)(lVar4 + 0x60), (int)lVar6 < *(int *)(lVar5 + 4);
      lVar6 = lVar6 + 1) {
    FUN_001ffe30(lVar5 + lVar6 * 0x10 + *(long *)(lVar5 + 0x10));
    lVar5 = FUN_002b3228();
    if (*(char *)(lVar5 + 0x59) == '\0') {
      if ((*(int *)(lVar5 + 0xc) <= *param_2) &&
         (*param_2 < *(int *)(lVar5 + 0xc) + *(int *)(lVar5 + 0x14))) {
        FUN_001ffe30(*(long *)(lVar4 + 0x60) +
                     lVar6 * 0x10 + *(long *)(*(long *)(lVar4 + 0x60) + 0x10));
        FUN_002a8a4c((QTextFormat *)local_10);
        iVar3 = FUN_002bc088((QTextFormat *)local_10);
        QTextFormat::~QTextFormat((QTextFormat *)local_10);
        if (iVar3 == 1) {
          local_10[0] = *(int *)(lVar5 + 8) + *(int *)(lVar5 + 0x10);
          pQVar1 = param_4;
          if (*(int *)param_4 < local_10[0]) {
            pQVar1 = (QTextFormat *)local_10;
          }
          *(undefined4 *)param_4 = *(undefined4 *)pQVar1;
        }
        else {
          piVar2 = (int *)(lVar5 + 8);
          if (*param_5 < *(int *)(lVar5 + 8)) {
            piVar2 = param_5;
          }
          *param_5 = *piVar2;
        }
      }
    }
  }
  return;
}

