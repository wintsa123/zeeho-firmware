// 功能：功能未能确认；可见对 extractFont、lengthValues 的调用。
// rea decompile_all
// name: QCss::ValueExtractor::extractBox
// address: 0x2dbc20
// body: available
// range: 0x2dbc20-0x2dbdab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::ValueExtractor::extractBox(int*, int*, int*) */

undefined8 __thiscall
QCss::ValueExtractor::extractBox(ValueExtractor *this,int *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  Declaration *pDVar3;
  int *piVar4;
  undefined8 uVar5;
  int iVar6;
  
  uVar5 = 0;
  iVar6 = 0;
  extractFont(this);
  do {
    if (*(int *)(*(long *)this + 4) <= iVar6) {
      return uVar5;
    }
    pDVar3 = (Declaration *)FUN_002e09a8(this,iVar6);
    uVar1 = *(uint *)(*(long *)pDVar3 + 0x10);
    if (uVar1 == 0x1f) {
      piVar4 = param_2;
LAB_002dbd50:
      lengthValues(this,pDVar3,piVar4);
LAB_002dbd24:
      uVar5 = 1;
    }
    else {
      if (0x1f < uVar1) {
        if (uVar1 == 0x22) {
          iVar2 = lengthValue(this,pDVar3);
          *param_2 = iVar2;
        }
        else if (uVar1 < 0x23) {
          if (uVar1 == 0x20) {
            iVar2 = lengthValue(this,pDVar3);
            param_2[3] = iVar2;
          }
          else {
            if (uVar1 != 0x21) goto LAB_002dbca0;
            iVar2 = lengthValue(this,pDVar3);
            param_2[1] = iVar2;
          }
        }
        else if (uVar1 == 0x23) {
          iVar2 = lengthValue(this,pDVar3);
          param_2[2] = iVar2;
        }
        else {
          if (uVar1 != 0x43) goto LAB_002dbca0;
          if (param_3 != (int *)0x0) {
            iVar2 = lengthValue(this,pDVar3);
            *param_3 = iVar2;
          }
        }
        goto LAB_002dbd24;
      }
      if (uVar1 == 0xb) {
        iVar2 = lengthValue(this,pDVar3);
        param_1[3] = iVar2;
        goto LAB_002dbd24;
      }
      if (0xb < uVar1) {
        if (uVar1 == 0xc) {
          iVar2 = lengthValue(this,pDVar3);
          param_1[1] = iVar2;
        }
        else {
          if (uVar1 != 0xd) goto LAB_002dbca0;
          iVar2 = lengthValue(this,pDVar3);
          *param_1 = iVar2;
        }
        goto LAB_002dbd24;
      }
      if (uVar1 == 9) {
        piVar4 = param_1;
        goto LAB_002dbd50;
      }
      if (uVar1 == 10) {
        iVar2 = lengthValue(this,pDVar3);
        param_1[2] = iVar2;
        goto LAB_002dbd24;
      }
    }
LAB_002dbca0:
    iVar6 = iVar6 + 1;
  } while( true );
}

