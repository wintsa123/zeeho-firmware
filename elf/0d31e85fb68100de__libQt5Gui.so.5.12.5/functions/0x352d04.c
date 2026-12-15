// 功能：功能未能确认；可见对 QByteArray::replace、addXrefEntry 的调用。
// rea decompile_all
// name: QPdfEnginePrivate::embedFont
// address: 0x352d04
// body: available
// range: 0x352d04-0x3533c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEnginePrivate::embedFont(QFontSubset*) */

void __thiscall QPdfEnginePrivate::embedFont(QPdfEnginePrivate *this,QFontSubset *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  double dVar10;
  long local_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  long local_68 [3];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  int local_20;
  int local_1c;
  int local_18;
  int local_10;
  int local_c;
  int local_8;
  
  iVar8 = *(int *)param_1;
  FUN_00278aa0(&local_88,param_1);
  iVar1 = *(int *)(this + 0xa4);
  iVar9 = 5;
  *(int *)(this + 0xa4) = iVar1 + 5;
  (**(code **)(**(long **)(param_1 + 8) + 0x10))(auStack_50);
  puVar4 = (undefined8 *)QByteArray::replace((char)auStack_50,' ');
  local_80 = *puVar4;
  FUN_001f36c8();
  dVar10 = 1000.0 / ((double)local_20 * 0.015625);
  addXrefEntry(this,iVar1,true);
  local_70 = &QArrayData::shared_null;
  FUN_00352658((QByteArray *)local_68,(QByteArray *)&local_70,0);
  FUN_0035145c((QByteArray *)local_68,"<< /Type /FontDescriptor\n/FontName /Q");
  iVar7 = iVar1;
  do {
    FUN_0035141c((QByteArray *)local_68,iVar7 % 0x1a + 0x41);
    iVar9 = iVar9 + -1;
    iVar7 = iVar7 / 0x1a;
  } while (iVar9 != 0);
  uVar5 = FUN_0035141c((QByteArray *)local_68,0x2b);
  uVar5 = FUN_003524f8(uVar5,&local_80);
  uVar5 = FUN_0035145c(uVar5,"\n/Flags ");
  uVar5 = FUN_003514dc(uVar5,4);
  FUN_0035145c(uVar5,"\n/FontBBox [");
  FUN_003514a4(dVar10 * local_40);
  FUN_003514a4(-((local_38 + local_28) * dVar10));
  FUN_003514a4((local_40 + local_30) * dVar10);
  uVar5 = FUN_003514a4(-(local_38 * dVar10));
  FUN_0035145c(uVar5,"]\n/ItalicAngle ");
  uVar5 = FUN_003514a4((double)local_10 * 0.015625);
  FUN_0035145c(uVar5,"\n/Ascent ");
  uVar5 = FUN_003514a4((double)local_1c * 0.015625 * dVar10);
  FUN_0035145c(uVar5,"\n/Descent ");
  uVar5 = FUN_003514a4(-((double)local_18 * 0.015625) * dVar10);
  FUN_0035145c(uVar5,"\n/CapHeight ");
  uVar5 = FUN_003514a4((double)local_c * 0.015625 * dVar10);
  FUN_0035145c(uVar5,"\n/StemV ");
  uVar5 = FUN_003514a4((double)local_8 * 0.015625 * dVar10);
  uVar5 = FUN_0035145c(uVar5,"\n/FontFile2 ");
  uVar5 = FUN_003514dc(uVar5,iVar1 + 1);
  uVar5 = FUN_0035145c(uVar5,"0 R\n/CIDSet ");
  uVar5 = FUN_003514dc(uVar5,iVar1 + 4);
  FUN_0035145c(uVar5,&DAT_0043982e);
  FUN_00356e84(this,(QByteArray *)&local_70);
  FUN_0034ec0c((QByteArray *)local_68);
  FUN_002016dc((QByteArray *)&local_70);
  addXrefEntry(this,iVar1 + 1,true);
  local_78 = &QArrayData::shared_null;
  FUN_00352658((QByteArray *)local_68,&local_78,0);
  iVar9 = *(int *)(this + 0xa4);
  *(int *)(this + 0xa4) = iVar9 + 1;
  uVar5 = FUN_0035145c((QByteArray *)local_68,"<<\n/Length1 ");
  uVar5 = FUN_003514dc(uVar5,*(undefined4 *)(local_88 + 4));
  uVar5 = FUN_0035145c(uVar5,"\n/Length ");
  uVar5 = FUN_003514dc(uVar5,iVar9);
  FUN_0035145c(uVar5,"0 R\n");
  FUN_0035145c((QByteArray *)local_68,"/Filter /FlateDecode\n");
  FUN_0035145c((QByteArray *)local_68,">>\nstream\n");
  FUN_00356e84(this,&local_78);
  uVar3 = FUN_00356ed0(this,&local_88);
  QByteArray::QByteArray((QByteArray *)&local_70,"\nendstream\nendobj\n",-1);
  FUN_00356e84(this,(QByteArray *)&local_70);
  FUN_002016dc((QByteArray *)&local_70);
  addXrefEntry(this,iVar9,true);
  xprintf((char *)this,"%d\nendobj\n",uVar3);
  FUN_0034ec0c((QByteArray *)local_68);
  FUN_002016dc(&local_78);
  addXrefEntry(this,iVar1 + 2,true);
  local_78 = &QArrayData::shared_null;
  FUN_00352658((QByteArray *)local_68,&local_78,0);
  uVar5 = FUN_0035145c((QByteArray *)local_68,"<< /Type /Font\n/Subtype /CIDFontType2\n/BaseFont /")
  ;
  uVar5 = FUN_003524f8(uVar5,&local_80);
  uVar5 = FUN_0035145c(uVar5,
                       "\n/CIDSystemInfo << /Registry (Adobe) /Ordering (Identity) /Supplement 0 >>\n/FontDescriptor "
                      );
  uVar5 = FUN_003514dc(uVar5,iVar1);
  uVar5 = FUN_0035145c(uVar5,"0 R\n/CIDToGIDMap /Identity\n");
  FUN_00278330((QByteArray *)&local_70,param_1);
  uVar5 = FUN_003524f8(uVar5,(QByteArray *)&local_70);
  FUN_0035145c(uVar5,&DAT_00439832);
  FUN_002016dc((QByteArray *)&local_70);
  FUN_00356e84(this,&local_78);
  FUN_0034ec0c((QByteArray *)local_68);
  FUN_002016dc(&local_78);
  addXrefEntry(this,iVar1 + 3,true);
  FUN_00277dfc((QByteArray *)&local_70,param_1);
  xprintf((char *)this,"<< /Length %d >>\nstream\n",(ulong)*(uint *)((long)local_70 + 4));
  FUN_00356e84(this,(QByteArray *)&local_70);
  QByteArray::QByteArray((QByteArray *)local_68,"\nendstream\nendobj\n",-1);
  FUN_00356e84(this,(QByteArray *)local_68);
  FUN_002016dc((QByteArray *)local_68);
  FUN_002016dc((QByteArray *)&local_70);
  addXrefEntry(this,iVar8,true);
  local_70 = &QArrayData::shared_null;
  FUN_00352658((QByteArray *)local_68,(QByteArray *)&local_70,0);
  uVar5 = FUN_0035145c((QByteArray *)local_68,"<< /Type /Font\n/Subtype /Type0\n/BaseFont /");
  uVar5 = FUN_003524f8(uVar5,&local_80);
  uVar5 = FUN_0035145c(uVar5,"\n/Encoding /Identity-H\n/DescendantFonts [");
  iVar7 = 0;
  uVar5 = FUN_003514dc(uVar5,iVar1 + 2);
  uVar5 = FUN_0035145c(uVar5,"0 R]\n/ToUnicode ");
  uVar5 = FUN_003514dc(uVar5,iVar1 + 3);
  FUN_0035145c(uVar5,"0 R>>\nendobj\n");
  FUN_00356e84(this,(QByteArray *)&local_70);
  FUN_0034ec0c((QByteArray *)local_68);
  FUN_002016dc((QByteArray *)&local_70);
  iVar9 = 0;
  QByteArray::QByteArray
            ((QByteArray *)local_68,*(int *)(*(long *)(param_1 + 0x10) + 4) / 8 + 1,'\0');
  for (iVar8 = 0; iVar8 < *(int *)(*(long *)(param_1 + 0x10) + 4); iVar8 = iVar8 + 1) {
    lVar6 = FUN_0021e5f0((QByteArray *)local_68);
    uVar2 = 7 - iVar9;
    iVar9 = iVar9 + 1;
    *(byte *)(lVar6 + iVar7) = (byte)(1 << (ulong)(uVar2 & 0x1f)) | *(byte *)(lVar6 + iVar7);
    if (iVar9 == 8) {
      iVar7 = iVar7 + 1;
      iVar9 = 0;
    }
  }
  addXrefEntry(this,iVar1 + 4,true);
  xprintf((char *)this,"<<\n");
  xprintf((char *)this,"/Length %d\n",(ulong)*(uint *)(local_68[0] + 4));
  xprintf((char *)this,&DAT_00439b9f);
  xprintf((char *)this,"stream\n");
  FUN_00356e84(this,(QByteArray *)local_68);
  xprintf((char *)this,"\nendstream\n");
  xprintf((char *)this,"endobj\n");
  FUN_002016dc((QByteArray *)local_68);
  FUN_002016dc(&local_80);
  FUN_002016dc(auStack_48);
  FUN_002016dc(auStack_50);
  FUN_002016dc(&local_88);
  return;
}

