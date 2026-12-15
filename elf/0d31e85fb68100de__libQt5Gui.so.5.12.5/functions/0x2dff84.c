// 功能：功能未能确认；可见对 extractFont、borderValue 的调用。
// rea decompile_all
// name: QCss::ValueExtractor::extractOutline
// address: 0x2dff84
// body: available
// range: 0x2dff84-0x2e013b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::ValueExtractor::extractOutline(int*, QBrush*, QCss::BorderStyle*, QSize*, int*) */

undefined4 __thiscall
QCss::ValueExtractor::extractOutline
          (ValueExtractor *this,int *param_1,QBrush *param_2,BorderStyle *param_3,QSize *param_4,
          int *param_5)

{
  int iVar1;
  Declaration *this_00;
  undefined8 uVar2;
  QBrush *pQVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  
  extractFont(this);
  iVar6 = 0;
  uVar4 = 0;
  do {
    if (*(int *)(*(long *)this + 4) <= iVar6) {
      return uVar4;
    }
    this_00 = (Declaration *)FUN_002e09a8(this,iVar6);
    switch(*(undefined4 *)(*(long *)this_00 + 0x10)) {
    case 0x58:
      borderValue(this,this_00,param_1 + 3,param_3 + 0xc,param_2 + 0x18);
      iVar1 = param_1[3];
      *param_1 = iVar1;
      param_1[1] = iVar1;
      param_1[2] = iVar1;
      uVar4 = *(undefined4 *)(param_3 + 0xc);
      *(undefined4 *)param_3 = uVar4;
      *(undefined4 *)(param_3 + 4) = uVar4;
      *(undefined4 *)(param_3 + 8) = uVar4;
      pQVar3 = (QBrush *)QBrush::operator=(param_2 + 0x10,param_2 + 0x18);
      pQVar3 = (QBrush *)QBrush::operator=(param_2 + 8,pQVar3);
      QBrush::operator=(param_2,pQVar3);
      break;
    case 0x59:
      piVar5 = param_5;
      goto LAB_002e0024;
    case 0x5a:
      piVar5 = param_1;
LAB_002e0024:
      lengthValues(this,this_00,piVar5);
      break;
    case 0x5b:
      Declaration::brushValues(this_00,param_2,(QPalette *)(this + 0x20));
      break;
    case 0x5c:
      Declaration::styleValues(this_00,param_3);
      break;
    case 0x5d:
      sizeValues(this,this_00,param_4);
      break;
    case 0x5e:
      uVar2 = sizeValue(this,this_00);
      *(undefined8 *)param_4 = uVar2;
      break;
    case 0x5f:
      uVar2 = sizeValue(this,this_00);
      *(undefined8 *)(param_4 + 8) = uVar2;
      break;
    case 0x60:
      uVar2 = sizeValue(this,this_00);
      *(undefined8 *)(param_4 + 0x10) = uVar2;
      break;
    case 0x61:
      uVar2 = sizeValue(this,this_00);
      *(undefined8 *)(param_4 + 0x18) = uVar2;
      break;
    default:
      goto switchD_002e001c_default;
    }
    uVar4 = 1;
switchD_002e001c_default:
    iVar6 = iVar6 + 1;
  } while( true );
}

