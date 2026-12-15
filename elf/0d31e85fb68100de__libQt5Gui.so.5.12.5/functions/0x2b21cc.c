// 功能：功能未能确认；可见对 QTextDocument::pageSize、QPainter::renderHints 的调用。
// rea decompile_all
// name: FUN_002b21cc
// address: 0x2b21cc
// body: available
// range: 0x2b21cc-0x2b24af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b21cc(double param_1,double param_2,double param_3,long param_4,QPainter *param_5,
                 long param_6,QBrush *param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined1 auVar10 [16];
  undefined1 local_30 [16];
  double local_20;
  double local_18;
  double local_10;
  double local_8;
  
  dVar6 = param_2;
  QTextDocument::pageSize(*(QTextDocument **)(param_4 + 0x80));
  if (dVar6 <= 0.0) {
    iVar4 = 0;
    iVar3 = 0;
  }
  else {
    iVar4 = (int)(*(double *)(param_6 + 8) / dVar6);
    iVar3 = (int)((*(double *)(param_6 + 0x18) + *(double *)(param_6 + 8) + param_3) / dVar6);
  }
  param_8 = param_8 + 1;
  uVar1 = QPainter::renderHints(param_5);
  QPainter::setRenderHint(param_5,1,1);
  iVar2 = iVar4;
  do {
    if (iVar3 < iVar2) {
      if ((uVar1 & 1) == 0) {
        QPainter::setRenderHint(param_5,1,0);
      }
      return;
    }
    auVar10 = FUN_00250a34(param_6);
    local_30 = auVar10;
    FUN_0024c478(&local_20,(QBrush *)local_30);
    dVar8 = local_20;
    if (iVar3 == iVar4) {
LAB_002b22f4:
      dVar5 = local_18;
      dVar9 = param_3 + local_20;
      dVar7 = local_18 + local_8;
      QBrush::QBrush((QBrush *)local_30,param_7);
      FUN_0037dfbc(dVar8,dVar5,dVar9,dVar7 + param_3,0,param_5,3,param_8,(QBrush *)local_30);
      QBrush::~QBrush((QBrush *)local_30);
      dVar8 = local_18;
      dVar7 = param_3 + local_20;
      dVar9 = param_3 + local_18;
      dVar5 = local_20 + local_10;
      QBrush::QBrush((QBrush *)local_30,param_7);
      FUN_0037dfbc(dVar7,dVar8,dVar5 + param_3,dVar9,0,param_5,0,param_8,(QBrush *)local_30);
      QBrush::~QBrush((QBrush *)local_30);
      dVar7 = param_3 + local_18;
      dVar8 = local_20 + local_10;
      dVar5 = local_18 + local_8;
      QBrush::QBrush((QBrush *)local_30,param_7);
      FUN_0037dfbc(dVar8,dVar7,param_3 + dVar8,dVar5,0,param_5,1,param_8,(QBrush *)local_30);
      QBrush::~QBrush((QBrush *)local_30);
      dVar7 = param_3 + local_20;
      dVar5 = local_18 + local_8;
      dVar8 = local_20 + local_10;
      QBrush::QBrush((QBrush *)local_30,param_7);
      FUN_0037dfbc(dVar7,dVar5,dVar8 + param_3,param_3 + dVar5,0,param_5,2,param_8,
                   (QBrush *)local_30);
      QBrush::~QBrush((QBrush *)local_30);
    }
    else {
      dVar5 = (param_1 + dVar6 * (double)iVar2) - param_3;
      if (dVar5 <= local_18) {
        dVar5 = local_18;
      }
      dVar5 = dVar5 - local_18;
      local_18 = local_18 + dVar5;
      dVar5 = (local_8 - dVar5) + local_18;
      dVar7 = (double)(iVar2 + 1) * dVar6 - param_2;
      if (dVar7 <= dVar5) {
        dVar5 = dVar7;
      }
      if (local_18 < (dVar5 - local_18) + local_18) {
        local_8 = dVar5 - local_18;
        goto LAB_002b22f4;
      }
    }
    iVar2 = iVar2 + 1;
  } while( true );
}

