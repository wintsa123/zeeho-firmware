// 功能：QPdfEnginePrivate：写入 Tail。
// rea decompile_all
// name: QPdfEnginePrivate::writeTail
// address: 0x354c28
// body: available
// range: 0x354c28-0x354ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEnginePrivate::writeTail() */

void __thiscall QPdfEnginePrivate::writeTail(QPdfEnginePrivate *this)

{
  QPdfEnginePrivate *pQVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  undefined8 *local_48;
  QString aQStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined1 local_28 [16];
  undefined1 auStack_18 [24];
  
  pQVar1 = this + 0x2e8;
  writePage(this);
  writeFonts(this);
  writePageRoot(this);
  addXrefEntry(this,*(int *)(*(long *)(this + 0x2e8) + 4),false);
  iVar3 = *(int *)(*(long *)(this + 0x2e8) + 4);
  FUN_0027acc0(pQVar1);
  lVar4 = 0;
  xprintf((char *)this,"xref\n0 %d\n%010d 65535 f \n",(ulong)(iVar3 - 1),
          (ulong)*(uint *)(*(long *)(this + 0x2e8) + *(long *)(*(long *)(this + 0x2e8) + 0x10)));
  while( true ) {
    iVar3 = (int)lVar4;
    lVar4 = lVar4 + 1;
    if (*(int *)(*(long *)pQVar1 + 4) + -1 <= iVar3 + 1) break;
    FUN_0027acc0(pQVar1);
    xprintf((char *)this,"%010d 00000 n \n",
            (ulong)*(uint *)(*(long *)pQVar1 + lVar4 * 4 + *(long *)(*(long *)pQVar1 + 0x10)));
  }
  local_48 = &QArrayData::shared_null;
  FUN_00352658(auStack_18,&local_48,0);
  uVar2 = FUN_0035145c(auStack_18,"trailer\n");
  uVar2 = FUN_0035145c(uVar2,"<<\n");
  uVar2 = FUN_0035145c(uVar2,"/Size ");
  uVar2 = FUN_003514dc(uVar2,*(int *)(*(long *)pQVar1 + 4) + -1);
  uVar2 = FUN_0035145c(uVar2,"\n");
  uVar2 = FUN_0035145c(uVar2,"/Info ");
  uVar2 = FUN_003514dc(uVar2,*(undefined4 *)(this + 0x304));
  uVar2 = FUN_0035145c(uVar2,"0 R\n");
  uVar2 = FUN_0035145c(uVar2,"/Root ");
  uVar2 = FUN_003514dc(uVar2,*(undefined4 *)(this + 0x300));
  FUN_0035145c(uVar2,"0 R\n");
  if (*(int *)(this + 0x290) == 1) {
    local_28 = QUuid::createUuid();
    QUuid::toString();
    QString::toLatin1_helper(aQStack_40);
    QCryptographicHash::hash(local_28,auStack_30,1);
    QByteArray::toHex();
    FUN_002016dc(local_28);
    FUN_002016dc(auStack_30);
    uVar2 = FUN_0035145c(auStack_18,"/ID [ <");
    uVar2 = FUN_003524f8(uVar2,auStack_38);
    uVar2 = FUN_0035145c(uVar2,&DAT_0042fb42);
    uVar2 = FUN_003524f8(uVar2,auStack_38);
    FUN_0035145c(uVar2,&DAT_00439c22);
    FUN_002016dc(auStack_38);
    FUN_001f37ac(aQStack_40);
  }
  uVar2 = FUN_0035145c(auStack_18,&DAT_00439b9f);
  uVar2 = FUN_0035145c(uVar2,"startxref\n");
  lVar4 = *(long *)(this + 0x2e8);
  uVar2 = FUN_003514dc(uVar2,*(undefined4 *)
                              (lVar4 + *(long *)(lVar4 + 0x10) + (long)*(int *)(lVar4 + 4) * 4 + -4)
                      );
  uVar2 = FUN_0035145c(uVar2,"\n");
  FUN_0035145c(uVar2,"%%EOF\n");
  FUN_00356e84(this,&local_48);
  FUN_0034ec0c(auStack_18);
  FUN_002016dc(&local_48);
  return;
}

