// 功能：QPdfEngine：绘制 Hyperlink。
// rea decompile_all
// name: QPdfEngine::drawHyperlink
// address: 0x34ffd4
// body: available
// range: 0x34ffd4-0x350257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEngine::drawHyperlink(QRectF const&, QUrl const&) */

void QPdfEngine::drawHyperlink(QRectF *param_1,QUrl *param_2)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  QPdfEnginePrivate *this;
  long lVar4;
  double dVar5;
  double in_d1;
  double in_d2;
  double in_d3;
  undefined4 local_23c;
  long local_238;
  double local_230;
  double local_220;
  double local_218;
  QRectF local_210 [256];
  undefined8 local_110;
  undefined1 *local_108;
  undefined1 auStack_100 [256];
  
  this = *(QPdfEnginePrivate **)(param_1 + 0x18);
  local_23c = QPdfEnginePrivate::addXrefEntry(this,-1,true);
  QUrl::toEncoded(&local_238);
  iVar1 = *(int *)(local_238 + 4);
  local_108 = auStack_100;
  local_110 = 0x100;
  if (0x100 < iVar1 + 1) {
    FUN_0035737c(&local_110,0);
  }
  for (lVar4 = 0; (int)lVar4 < iVar1; lVar4 = lVar4 + 1) {
    cVar2 = *(char *)(local_238 + lVar4 + *(long *)(local_238 + 0x10));
    if (((byte)(cVar2 - 0x28U) < 2) || (cVar2 == '\\')) {
      local_210[0] = (QRectF)0x5c;
      FUN_00357430(&local_110,local_210);
    }
    local_210[0] = *(QRectF *)(local_238 + lVar4 + *(long *)(local_238 + 0x10));
    FUN_00357430(&local_110,local_210);
  }
  local_210[0] = (QRectF)0x0;
  FUN_00357430(&local_110,local_210);
  QPdfEnginePrivate::pageMatrix();
  dVar5 = (double)QTransform::mapRect(local_210);
  local_230 = dVar5;
  local_220 = in_d2;
  local_218 = in_d3;
  QPdfEnginePrivate::xprintf((char *)this,"<<\n/Type /Annot\n/Subtype /Link\n");
  if (*(int *)(this + 0x290) == 1) {
    QPdfEnginePrivate::xprintf((char *)this,"/F 4\n");
  }
  QPdfEnginePrivate::xprintf((char *)this,"/Rect [");
  uVar3 = FUN_0034e9f0(dVar5,local_210);
  QPdfEnginePrivate::xprintf((char *)this,&DAT_0043945b,uVar3);
  uVar3 = FUN_0034e9f0(in_d1,local_210);
  QPdfEnginePrivate::xprintf((char *)this,&DAT_0043945b,uVar3);
  uVar3 = FUN_0034e9f0(dVar5 + local_220,local_210);
  QPdfEnginePrivate::xprintf((char *)this,&DAT_0043945b,uVar3);
  uVar3 = FUN_0034e9f0(in_d1 + local_218,local_210);
  QPdfEnginePrivate::xprintf((char *)this,"%s",uVar3);
  QPdfEnginePrivate::xprintf((char *)this,"]\n/Border [0 0 0]\n/A <<\n");
  QPdfEnginePrivate::xprintf((char *)this,"/Type /Action\n/S /URI\n/URI (%s)\n",local_108);
  QPdfEnginePrivate::xprintf((char *)this,&DAT_00439b9c);
  QPdfEnginePrivate::xprintf((char *)this,"endobj\n");
  FUN_003572dc(*(long *)(this + 0xa8) + 0x38,&local_23c);
  if (local_108 != auStack_100) {
    free(local_108);
  }
  FUN_002016dc(&local_238);
  return;
}

