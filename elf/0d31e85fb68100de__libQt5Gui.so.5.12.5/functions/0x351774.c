// 功能：QPdfEnginePrivate：写入 Page。
// rea decompile_all
// name: QPdfEnginePrivate::writePage
// address: 0x351774
// body: available
// range: 0x351774-0x351be3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEnginePrivate::writePage() */

void __thiscall QPdfEnginePrivate::writePage(QPdfEnginePrivate *this)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  QIODevice *pQVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  double dVar9;
  long local_10;
  long local_8;
  
  if (*(int *)(*(long *)(this + 0x310) + 4) == 0) {
    return;
  }
  FUN_0035145c(*(undefined8 *)(this + 0xa8),&DAT_00439582);
  uVar1 = *(uint *)(this + 0xa4);
  *(uint *)(this + 0xa4) = uVar1 + 4;
  dVar9 = (double)calcUserUnit(this);
  lVar3 = FUN_0034e8a0(*(undefined8 *)(this + 0x310));
  addXrefEntry(this,*(int *)(lVar3 + -4),true);
  uVar2 = *(uint *)(this + 0x2fc);
  QByteArray::number((double)*(int *)(*(long *)(this + 0xa8) + 0x40) / dVar9,'f',6);
  lVar3 = *(long *)(local_10 + 0x10);
  QByteArray::number((double)*(int *)(*(long *)(this + 0xa8) + 0x44) / dVar9,'f',6);
  xprintf((char *)this,
          "<<\n/Type /Page\n/Parent %d 0 R\n/Contents %d 0 R\n/Resources %d 0 R\n/Annots %d 0 R\n/MediaBox [0 0 %s %s]\n"
          ,(ulong)uVar2,(ulong)uVar1,(ulong)(uVar1 + 2),(ulong)(uVar1 + 3),local_10 + lVar3,
          local_8 + *(long *)(local_8 + 0x10));
  FUN_002016dc(&local_8);
  FUN_002016dc(&local_10);
  if (1 < *(int *)(this + 0x290)) {
    QByteArray::number(dVar9,'f',6);
    xprintf((char *)this,"/UserUnit %s\n",local_8 + *(long *)(local_8 + 0x10));
    FUN_002016dc(&local_8);
  }
  xprintf((char *)this,&DAT_00439832);
  addXrefEntry(this,uVar1 + 2,true);
  xprintf((char *)this,
          "<<\n/ColorSpace <<\n/PCSp %d 0 R\n/CSp /DeviceRGB\n/CSpg /DeviceGray\n>>\n/ExtGState <<\n/GSa %d 0 R\n"
          ,(ulong)*(uint *)(this + 0x30c),(ulong)*(uint *)(this + 0x308));
  for (lVar3 = 0; lVar4 = *(long *)(*(long *)(this + 0xa8) + 0x20), (int)lVar3 < *(int *)(lVar4 + 4)
      ; lVar3 = lVar3 + 1) {
    xprintf((char *)this,"/GState%d %d 0 R\n",
            (ulong)*(uint *)(lVar4 + lVar3 * 4 + *(long *)(lVar4 + 0x10)));
  }
  xprintf((char *)this,&DAT_00439b9f);
  xprintf((char *)this,"/Pattern <<\n");
  for (lVar3 = 0; lVar4 = *(long *)(*(long *)(this + 0xa8) + 0x28), (int)lVar3 < *(int *)(lVar4 + 4)
      ; lVar3 = lVar3 + 1) {
    xprintf((char *)this,"/Pat%d %d 0 R\n",
            (ulong)*(uint *)(lVar4 + lVar3 * 4 + *(long *)(lVar4 + 0x10)));
  }
  lVar3 = 0;
  xprintf((char *)this,&DAT_00439b9f);
  xprintf((char *)this,"/Font <<\n");
  while( true ) {
    lVar4 = *(long *)(this + 0xa8);
    if (*(int *)(*(long *)(lVar4 + 0x30) + 4) <= (int)lVar3) break;
    FUN_00244d30(lVar4 + 0x30);
    lVar8 = *(long *)(this + 0xa8);
    lVar7 = lVar3 * 4;
    lVar3 = lVar3 + 1;
    uVar2 = *(uint *)(*(long *)(lVar4 + 0x30) + lVar7 + *(long *)(*(long *)(lVar4 + 0x30) + 0x10));
    FUN_00244d30(lVar8 + 0x30);
    lVar4 = *(long *)(lVar8 + 0x30);
    xprintf((char *)this,"/F%d %d 0 R\n",(ulong)uVar2,
            (ulong)*(uint *)(lVar4 + lVar7 + *(long *)(lVar4 + 0x10)));
  }
  xprintf((char *)this,&DAT_00439b9f);
  xprintf((char *)this,"/XObject <<\n");
  for (lVar3 = 0; lVar4 = *(long *)(*(long *)(this + 0xa8) + 0x18), (int)lVar3 < *(int *)(lVar4 + 4)
      ; lVar3 = lVar3 + 1) {
    xprintf((char *)this,"/Im%d %d 0 R\n",
            (ulong)*(uint *)(lVar4 + lVar3 * 4 + *(long *)(lVar4 + 0x10)));
  }
  xprintf((char *)this,&DAT_00439b9f);
  xprintf((char *)this,&DAT_00439832);
  addXrefEntry(this,uVar1 + 3,true);
  xprintf((char *)this,&DAT_004396bb);
  for (lVar3 = 0; lVar4 = *(long *)(*(long *)(this + 0xa8) + 0x38), (int)lVar3 < *(int *)(lVar4 + 4)
      ; lVar3 = lVar3 + 1) {
    xprintf((char *)this,&DAT_004396be,(ulong)*(uint *)(lVar4 + lVar3 * 4 + *(long *)(lVar4 + 0x10))
           );
  }
  xprintf((char *)this,"]\nendobj\n");
  addXrefEntry(this,uVar1,true);
  xprintf((char *)this,"<<\n/Length %d 0 R\n",(ulong)(uVar1 + 1));
  xprintf((char *)this,"/Filter /FlateDecode\n");
  xprintf((char *)this,&DAT_00439b9f);
  xprintf((char *)this,"stream\n");
  pQVar5 = (QIODevice *)FUN_0034ec40(*(undefined8 *)(this + 0xa8));
  uVar6 = writeCompressed(this,pQVar5);
  xprintf((char *)this,"\nendstream\nendobj\n");
  addXrefEntry(this,uVar1 + 1,true);
  xprintf((char *)this,"%d\nendobj\n",uVar6 & 0xffffffff);
  return;
}

