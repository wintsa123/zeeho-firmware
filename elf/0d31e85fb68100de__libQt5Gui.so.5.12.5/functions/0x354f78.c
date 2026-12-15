// 功能：QPdfEnginePrivate：写入 OutputIntent。
// rea decompile_all
// name: QPdfEnginePrivate::writeOutputIntent
// address: 0x354f78
// body: available
// range: 0x354f78-0x35520b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEnginePrivate::writeOutputIntent() */

undefined4 __thiscall QPdfEnginePrivate::writeOutputIntent(QPdfEnginePrivate *this)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 auStack_40 [8];
  undefined8 *local_38;
  QByteArray aQStack_30 [8];
  QFile aQStack_28 [16];
  undefined8 local_18 [3];
  
  uVar2 = addXrefEntry(this,-1,true);
  local_18[0] = QString::fromLatin1_helper(":/qpdf/sRGB2014.icc",0x13);
  QFile::QFile(aQStack_28,(QString *)local_18);
  FUN_001f37ac((QString *)local_18);
  QFile::open(aQStack_28,1);
  QIODevice::readAll();
  local_38 = &QArrayData::shared_null;
  FUN_00352658((QString *)local_18,&local_38,0);
  iVar1 = *(int *)(this + 0xa4);
  *(int *)(this + 0xa4) = iVar1 + 1;
  FUN_0035145c((QString *)local_18,"<<\n");
  FUN_0035145c((QString *)local_18,"/N 3\n");
  FUN_0035145c((QString *)local_18,"/Alternate /DeviceRGB\n");
  uVar5 = FUN_0035145c((QString *)local_18,"/Length ");
  uVar5 = FUN_003514dc(uVar5,iVar1);
  FUN_0035145c(uVar5,"0 R\n");
  FUN_0035145c((QString *)local_18,"/Filter /FlateDecode\n");
  FUN_0035145c((QString *)local_18,&DAT_00439b9f);
  FUN_0035145c((QString *)local_18,"stream\n");
  FUN_00356e84(this,&local_38);
  uVar3 = FUN_00356ed0(this,auStack_40);
  QByteArray::QByteArray(aQStack_30,"\nendstream\nendobj\n",-1);
  FUN_00356e84(this,aQStack_30);
  FUN_002016dc(aQStack_30);
  addXrefEntry(this,iVar1,true);
  xprintf((char *)this,"%d\nendobj\n",(ulong)uVar3);
  FUN_0034ec0c((QString *)local_18);
  FUN_002016dc(&local_38);
  FUN_002016dc(auStack_40);
  QFile::~QFile(aQStack_28);
  uVar4 = addXrefEntry(this,-1,true);
  xprintf((char *)this,"<<\n");
  xprintf((char *)this,"/Type /OutputIntent\n");
  xprintf((char *)this,"/S/GTS_PDFA1\n");
  xprintf((char *)this,"/OutputConditionIdentifier (sRGB_IEC61966-2-1_black_scaled)\n");
  xprintf((char *)this,"/DestOutputProfile %d 0 R\n",(ulong)uVar2);
  xprintf((char *)this,"/Info(sRGB IEC61966 v2.1 with black scaling)\n");
  xprintf((char *)this,"/RegistryName(http://www.color.org)\n");
  xprintf((char *)this,&DAT_00439b9f);
  xprintf((char *)this,"endobj\n");
  return uVar4;
}

