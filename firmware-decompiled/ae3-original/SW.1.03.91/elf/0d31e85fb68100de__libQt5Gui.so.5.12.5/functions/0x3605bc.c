// 功能：功能未能确认；可见对 QRect::normalized 的调用。
// rea decompile_all
// name: FUN_003605bc
// address: 0x3605bc
// body: available
// range: 0x3605bc-0x360727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003605bc(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  int iVar7;
  undefined1 auVar8 [16];
  undefined1 local_10 [16];
  
  local_10 = QRect::normalized();
  param_1[1] = -1;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = -1;
  param_1[7] = -1;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = -1;
  param_1[0xb] = -1;
  pauVar3 = (undefined1 (*) [16])FUN_00364b24(param_1 + 2);
  iVar7 = *param_1;
  *param_1 = 0;
  pauVar4 = pauVar3;
  do {
    iVar7 = iVar7 + -1;
    if (iVar7 == -1) {
      return;
    }
    auVar8 = FUN_0035f420(pauVar4,local_10);
    *pauVar3 = auVar8;
    cVar2 = FUN_003642ac(pauVar3);
    if (cVar2 == '\0') {
      if (*param_1 == 0) {
        *(undefined1 (*) [16])(param_1 + 4) = auVar8;
      }
      else {
        pauVar6 = pauVar3 + -1;
        iVar1 = param_1[4];
        if (*(int *)*pauVar3 < param_1[4]) {
          iVar1 = *(int *)*pauVar3;
        }
        param_1[4] = iVar1;
        iVar1 = param_1[6];
        if (param_1[6] < *(int *)(*pauVar3 + 8)) {
          iVar1 = *(int *)(*pauVar3 + 8);
        }
        param_1[6] = iVar1;
        iVar1 = param_1[7];
        if (param_1[7] < *(int *)(*pauVar3 + 0xc)) {
          iVar1 = *(int *)(*pauVar3 + 0xc);
        }
        param_1[7] = iVar1;
        pauVar5 = pauVar3 + -2;
        if (*param_1 < 2) {
          pauVar5 = (undefined1 (*) [16])0x0;
        }
        cVar2 = FUN_0035f58c(pauVar6,pauVar3,pauVar5,0);
        if ((cVar2 != '\0') &&
           (((iVar7 == 0 || (*(int *)(pauVar4[1] + 4) != *(int *)(*pauVar3 + 4))) ||
            ((int)local_10._8_4_ < *(int *)pauVar4[1])))) {
          *(undefined4 *)(pauVar3[-1] + 0xc) = *(undefined4 *)(*pauVar3 + 0xc);
          FUN_00364430(param_1,pauVar6);
          goto LAB_00360708;
        }
      }
      FUN_00364430(param_1,pauVar3);
      pauVar3 = pauVar3 + 1;
      *param_1 = *param_1 + 1;
    }
LAB_00360708:
    pauVar4 = pauVar4 + 1;
  } while( true );
}

