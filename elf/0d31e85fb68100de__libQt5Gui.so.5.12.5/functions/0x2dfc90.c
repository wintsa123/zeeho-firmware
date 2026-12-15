// 功能：功能未能确认；可见对 extractFont、borderValue 的调用。
// rea decompile_all
// name: QCss::ValueExtractor::extractBorder
// address: 0x2dfc90
// body: available
// range: 0x2dfc90-0x2dff83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::ValueExtractor::extractBorder(int*, QBrush*, QCss::BorderStyle*, QSize*) */

undefined4 __thiscall
QCss::ValueExtractor::extractBorder
          (ValueExtractor *this,int *param_1,QBrush *param_2,BorderStyle *param_3,QSize *param_4)

{
  QBrush *pQVar1;
  int iVar2;
  undefined4 uVar3;
  Declaration *this_00;
  undefined8 uVar4;
  QBrush *pQVar5;
  int *piVar6;
  BorderStyle *pBVar7;
  int iVar8;
  undefined8 local_8;
  
  extractFont(this);
  pQVar1 = param_2 + 0x18;
  iVar8 = 0;
  uVar3 = 0;
  do {
    if (*(int *)(*(long *)this + 4) <= iVar8) {
      return uVar3;
    }
    this_00 = (Declaration *)FUN_002e09a8(this,iVar8);
    switch(*(undefined4 *)(*(long *)this_00 + 0x10)) {
    case 0x1a:
      borderValue(this,this_00,param_1 + 3,param_3 + 0xc,pQVar1);
      iVar2 = param_1[3];
      *param_1 = iVar2;
      param_1[1] = iVar2;
      param_1[2] = iVar2;
      uVar3 = *(undefined4 *)(param_3 + 0xc);
      *(undefined4 *)param_3 = uVar3;
      *(undefined4 *)(param_3 + 4) = uVar3;
      *(undefined4 *)(param_3 + 8) = uVar3;
      pQVar5 = (QBrush *)QBrush::operator=(param_2 + 0x10,pQVar1);
      pQVar5 = (QBrush *)QBrush::operator=(param_2 + 8,pQVar5);
      QBrush::operator=(param_2,pQVar5);
      break;
    case 0x1b:
      piVar6 = param_1 + 3;
      pBVar7 = param_3 + 0xc;
      pQVar5 = pQVar1;
      goto LAB_002dfecc;
    case 0x1c:
      piVar6 = param_1 + 1;
      pBVar7 = param_3 + 4;
      pQVar5 = param_2 + 8;
      goto LAB_002dfecc;
    case 0x1d:
      piVar6 = param_1;
      pBVar7 = param_3;
      pQVar5 = param_2;
      goto LAB_002dfecc;
    case 0x1e:
      piVar6 = param_1 + 2;
      pBVar7 = param_3 + 8;
      pQVar5 = param_2 + 0x10;
LAB_002dfecc:
      borderValue(this,this_00,piVar6,pBVar7,pQVar5);
      break;
    default:
      goto switchD_002dfd24_caseD_1f;
    case 0x27:
      uVar3 = Declaration::styleValue(this_00);
      *(undefined4 *)(param_3 + 0xc) = uVar3;
      break;
    case 0x28:
      uVar3 = Declaration::styleValue(this_00);
      *(undefined4 *)(param_3 + 4) = uVar3;
      break;
    case 0x29:
      uVar3 = Declaration::styleValue(this_00);
      *(undefined4 *)param_3 = uVar3;
      break;
    case 0x2a:
      uVar3 = Declaration::styleValue(this_00);
      *(undefined4 *)(param_3 + 8) = uVar3;
      break;
    case 0x2b:
      Declaration::styleValues(this_00,param_3);
      break;
    case 0x2c:
      Declaration::brushValue((QPalette *)this_00);
      uVar4 = *(undefined8 *)(param_2 + 0x18);
      *(undefined8 *)(param_2 + 0x18) = local_8;
      goto LAB_002dfdac;
    case 0x2d:
      Declaration::brushValue((QPalette *)this_00);
      uVar4 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(param_2 + 8) = local_8;
      goto LAB_002dfdac;
    case 0x2e:
      Declaration::brushValue((QPalette *)this_00);
      uVar4 = *(undefined8 *)param_2;
      *(undefined8 *)param_2 = local_8;
      goto LAB_002dfdac;
    case 0x2f:
      Declaration::brushValue((QPalette *)this_00);
      uVar4 = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_2 + 0x10) = local_8;
LAB_002dfdac:
      local_8 = uVar4;
      QBrush::~QBrush((QBrush *)&local_8);
      break;
    case 0x30:
      Declaration::brushValues(this_00,param_2,(QPalette *)(this + 0x20));
      break;
    case 0x31:
      iVar2 = lengthValue(this,this_00);
      param_1[3] = iVar2;
      break;
    case 0x32:
      iVar2 = lengthValue(this,this_00);
      param_1[1] = iVar2;
      break;
    case 0x33:
      iVar2 = lengthValue(this,this_00);
      *param_1 = iVar2;
      break;
    case 0x34:
      iVar2 = lengthValue(this,this_00);
      param_1[2] = iVar2;
      break;
    case 0x35:
      lengthValues(this,this_00,param_1);
      break;
    case 0x36:
      uVar4 = sizeValue(this,this_00);
      *(undefined8 *)param_4 = uVar4;
      break;
    case 0x37:
      uVar4 = sizeValue(this,this_00);
      *(undefined8 *)(param_4 + 8) = uVar4;
      break;
    case 0x38:
      uVar4 = sizeValue(this,this_00);
      *(undefined8 *)(param_4 + 0x10) = uVar4;
      break;
    case 0x39:
      uVar4 = sizeValue(this,this_00);
      *(undefined8 *)(param_4 + 0x18) = uVar4;
      break;
    case 0x3a:
      sizeValues(this,this_00,param_4);
    }
    uVar3 = 1;
switchD_002dfd24_caseD_1f:
    iVar8 = iVar8 + 1;
  } while( true );
}

