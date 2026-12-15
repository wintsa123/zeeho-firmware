// 功能：功能未能确认；可见对 StringTableGenerator::registerString、generateHeader 的调用。
// rea decompile_all
// name: QV4::Compiler::JSUnitGenerator::generateUnit
// address: 0x1d92fc
// body: available
// range: 0x1d92fc-0x1d9a43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::JSUnitGenerator::generateUnit(QV4::Compiler::JSUnitGenerator::GeneratorOption) */

Unit * __thiscall QV4::Compiler::JSUnitGenerator::generateUnit(JSUnitGenerator *this,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  long *plVar7;
  long *plVar8;
  QString *pQVar9;
  QString *pQVar10;
  Unit *__s;
  undefined8 *puVar11;
  long lVar12;
  Context *pCVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  Unit *pUVar18;
  long lVar19;
  long lVar20;
  uint auStack_360 [128];
  JSUnitGenerator *local_f8;
  Unit *pUStack_f0;
  uint local_e0;
  
  StringTableGenerator::registerString
            ((StringTableGenerator *)this,(QString *)(*(long *)(this + 0x28) + 0x30));
  StringTableGenerator::registerString
            ((StringTableGenerator *)this,(QString *)(*(long *)(this + 0x28) + 0x38));
  lVar15 = *(long *)(this + 0x28);
  plVar7 = (long *)FUN_001b99a4(lVar15 + 8);
  plVar8 = (long *)FUN_001b9ac0(lVar15 + 8);
  for (; plVar8 != plVar7; plVar7 = plVar7 + 1) {
    lVar15 = *plVar7;
    StringTableGenerator::registerString((StringTableGenerator *)this,(QString *)(lVar15 + 8));
    for (iVar5 = 0; iVar2 = FUN_001c02bc(lVar15 + 0x40), iVar5 < iVar2; iVar5 = iVar5 + 1) {
      pQVar9 = (QString *)FUN_001c02cc(lVar15 + 0x40,iVar5);
      StringTableGenerator::registerString((StringTableGenerator *)this,pQVar9);
    }
    for (iVar5 = 0; iVar2 = FUN_001c02bc(lVar15 + 0x48), iVar5 < iVar2; iVar5 = iVar5 + 1) {
      pQVar9 = (QString *)FUN_001c02cc(lVar15 + 0x48,iVar5);
      StringTableGenerator::registerString((StringTableGenerator *)this,pQVar9);
    }
  }
  lVar15 = *(long *)(this + 0x28);
  plVar7 = (long *)FUN_001b99a4(lVar15 + 0x10);
  plVar8 = (long *)FUN_001b9ac0(lVar15 + 0x10);
  for (; plVar8 != plVar7; plVar7 = plVar7 + 1) {
    lVar15 = *plVar7;
    for (iVar5 = 0; iVar2 = FUN_001c02bc(lVar15 + 0x48), iVar5 < iVar2; iVar5 = iVar5 + 1) {
      pQVar9 = (QString *)FUN_001c02cc(lVar15 + 0x48,iVar5);
      StringTableGenerator::registerString((StringTableGenerator *)this,pQVar9);
    }
  }
  lVar15 = *(long *)(*(long *)(this + 0x28) + 0x50);
  FUN_001d8648(lVar15 + *(long *)(lVar15 + 0x10),
               lVar15 + *(long *)(lVar15 + 0x10) + (long)*(int *)(lVar15 + 4) * 0x28,this);
  lVar15 = *(long *)(*(long *)(this + 0x28) + 0x58);
  FUN_001d8648(lVar15 + *(long *)(lVar15 + 0x10),
               lVar15 + *(long *)(lVar15 + 0x10) + (long)*(int *)(lVar15 + 4) * 0x28,this);
  lVar15 = *(long *)(*(long *)(this + 0x28) + 0x60);
  FUN_001d8648(lVar15 + *(long *)(lVar15 + 0x10),
               lVar15 + *(long *)(lVar15 + 0x10) + (long)*(int *)(lVar15 + 4) * 0x28,this);
  lVar16 = *(long *)(this + 0x28);
  FUN_001dad7c(lVar16 + 0x68);
  lVar14 = *(long *)(lVar16 + 0x68);
  lVar15 = *(long *)(lVar14 + 0x10);
  FUN_001dad7c(lVar16 + 0x68);
  lVar16 = *(long *)(lVar16 + 0x68);
  iVar5 = *(int *)(lVar16 + 4);
  lVar12 = *(long *)(lVar16 + 0x10);
  for (pQVar9 = (QString *)(lVar14 + lVar15);
      (QString *)(lVar16 + lVar12 + (long)iVar5 * 0x20) != pQVar9; pQVar9 = pQVar9 + 0x20) {
    StringTableGenerator::registerString((StringTableGenerator *)this,pQVar9);
    StringTableGenerator::registerString((StringTableGenerator *)this,pQVar9 + 8);
    StringTableGenerator::registerString((StringTableGenerator *)this,pQVar9 + 0x10);
  }
  lVar15 = *(long *)(this + 0x28) + 0x70;
  FUN_001d7070(lVar15);
  pQVar9 = (QString *)FUN_001b99a4(lVar15);
  FUN_001d7070(lVar15);
  pQVar10 = (QString *)FUN_001b9ac0(lVar15);
  for (; pQVar10 != pQVar9; pQVar9 = pQVar9 + 8) {
    StringTableGenerator::registerString((StringTableGenerator *)this,pQVar9);
  }
  lVar15 = *(long *)(this + 0x28);
  iVar3 = FUN_001c02bc(lVar15 + 8);
  iVar5 = *(int *)(*(long *)(lVar15 + 0x18) + 4);
  iVar2 = *(int *)(*(long *)(lVar15 + 0x20) + 4);
  iVar4 = FUN_001c02bc(lVar15 + 0x10);
  uVar1 = iVar3 + iVar5 + iVar2 + iVar4;
  lVar15 = -((-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2) + 0x1e &
            0xfffffffffffffff0);
  generateHeader(&local_f8,this,param_2,(long)auStack_360 + lVar15 + 0x200);
  __s = malloc((ulong)local_e0);
  memset(__s,0,(ulong)local_e0);
  memcpy(__s,&local_f8,0xf8);
  uVar17 = 0;
  memcpy(__s + *(uint *)(__s + 0x7c),(void *)((long)auStack_360 + lVar15 + 0x200),
         (ulong)*(uint *)(__s + 0x78) << 2);
  memcpy(__s + *(uint *)(__s + 0x84),
         (void *)((long)auStack_360 + (ulong)*(uint *)(__s + 0x78) * 4 + lVar15 + 0x200),
         (ulong)*(uint *)(__s + 0x80) << 2);
  memcpy(__s + *(uint *)(__s + 0x8c),
         (void *)((long)auStack_360 +
                 ((ulong)*(uint *)(__s + 0x78) + (ulong)*(uint *)(__s + 0x80)) * 4 + lVar15 + 0x200)
         ,(ulong)*(uint *)(__s + 0x88) << 2);
  memcpy(__s + *(uint *)(__s + 0x94),
         (void *)((long)auStack_360 +
                 ((ulong)*(uint *)(__s + 0x78) + (ulong)*(uint *)(__s + 0x80) +
                 (ulong)*(uint *)(__s + 0x88)) * 4 + lVar15 + 0x200),
         (ulong)*(uint *)(__s + 0x90) << 2);
  while( true ) {
    lVar12 = *(long *)(this + 0x28);
    lVar16 = lVar12 + 8;
    iVar5 = FUN_001c02bc(lVar16);
    if (iVar5 <= (int)uVar17) break;
    puVar11 = (undefined8 *)FUN_001c02cc(lVar16,uVar17 & 0xffffffff);
    pCVar13 = (Context *)*puVar11;
    if (*(Context **)(lVar12 + 0x28) == pCVar13) {
      *(int *)(__s + 0xe8) = (int)uVar17;
    }
    lVar16 = uVar17 * 4;
    uVar17 = uVar17 + 1;
    writeFunction(this,(char *)(__s + *(uint *)((long)auStack_360 + lVar16 + lVar15 + 0x200)),
                  pCVar13);
  }
  lVar16 = 0;
  while( true ) {
    lVar12 = *(long *)(*(long *)(this + 0x28) + 0x18);
    iVar5 = (int)lVar16;
    if (*(int *)(lVar12 + 4) <= iVar5) break;
    lVar19 = *(long *)(lVar12 + 0x10);
    lVar14 = lVar16 * 0x18;
    iVar2 = FUN_001c02bc(*(long *)(this + 0x28) + 8);
    lVar16 = lVar16 + 1;
    writeClass(this,(char *)(__s + *(uint *)((long)auStack_360 +
                                            (long)(iVar2 + iVar5) * 4 + lVar15 + 0x200)),
               (Class *)(lVar12 + lVar19 + lVar14));
  }
  lVar16 = 0;
  while( true ) {
    lVar14 = *(long *)(this + 0x28);
    lVar12 = *(long *)(lVar14 + 0x20);
    iVar5 = (int)lVar16;
    if (*(int *)(lVar12 + 4) <= iVar5) break;
    lVar20 = *(long *)(lVar12 + 0x10);
    lVar19 = lVar16 * 0x10;
    iVar2 = FUN_001c02bc(lVar14 + 8);
    lVar16 = lVar16 + 1;
    writeTemplateObject(this,(char *)(__s + *(uint *)((long)auStack_360 +
                                                     (long)(iVar2 + iVar5 +
                                                           *(int *)(*(long *)(lVar14 + 0x18) + 4)) *
                                                     4 + lVar15 + 0x200)),
                        (TemplateObject *)(lVar12 + lVar20 + lVar19));
  }
  iVar5 = 0;
  while( true ) {
    lVar16 = *(long *)(this + 0x28);
    iVar2 = FUN_001c02bc(lVar16 + 0x10);
    if (iVar2 <= iVar5) break;
    puVar11 = (undefined8 *)FUN_001c02cc(lVar16 + 0x10,iVar5);
    iVar2 = iVar5 + *(int *)(*(long *)(lVar16 + 0x18) + 4);
    iVar5 = iVar5 + 1;
    iVar3 = *(int *)(*(long *)(lVar16 + 0x20) + 4);
    iVar4 = FUN_001c02bc(lVar16 + 8);
    writeBlock(this,(char *)(__s + *(uint *)((long)auStack_360 +
                                            (long)(iVar2 + iVar3 + iVar4) * 4 + lVar15 + 0x200)),
               (Context *)*puVar11);
  }
  lVar15 = FUN_001b99a4(this + 0x30);
  lVar12 = FUN_001b9ac0(this + 0x30);
  uVar1 = *(uint *)(__s + 0x9c);
  for (uVar17 = 0; (ulong)(lVar12 - lVar15) >> 3 != uVar17; uVar17 = uVar17 + 1) {
    *(undefined4 *)(__s + uVar17 * 4 + (ulong)uVar1) = **(undefined4 **)(lVar15 + uVar17 * 8);
  }
  lVar15 = *(long *)(this + 0x38);
  memcpy(__s + *(uint *)(__s + 0xa4),(void *)(lVar15 + *(long *)(lVar15 + 0x10)),
         (long)*(int *)(lVar15 + 4) << 2);
  lVar15 = *(long *)(this + 0x40);
  memcpy(__s + *(uint *)(__s + 0xac),(void *)(lVar15 + *(long *)(lVar15 + 0x10)),
         (long)*(int *)(lVar15 + 4) << 3);
  lVar15 = *(long *)(this + 0x48);
  memcpy(__s,(void *)(lVar15 + *(long *)(lVar15 + 0x10)),(long)*(int *)(lVar15 + 4));
  lVar12 = *(long *)(this + 0x50);
  uVar1 = *(uint *)(__s + 0xb4);
  iVar5 = *(int *)(lVar12 + 4);
  for (lVar15 = 0; (int)lVar15 < iVar5; lVar15 = lVar15 + 1) {
    *(undefined4 *)(__s + lVar15 * 4 + (ulong)uVar1) =
         *(undefined4 *)(lVar12 + lVar15 * 4 + *(long *)(lVar12 + 0x10));
  }
  lVar15 = *(long *)(this + 0x58);
  memcpy(__s + *(uint *)(__s + 0xbc),(void *)(lVar15 + *(long *)(lVar15 + 0x10)),
         (long)*(int *)(lVar15 + 4) << 4);
  local_f8 = this;
  pUStack_f0 = __s;
  FUN_001d7f18(&local_f8,lVar16 + 0x50,*(undefined4 *)(__s + 0xc4));
  FUN_001d7f18(&local_f8,*(long *)(this + 0x28) + 0x58,*(undefined4 *)(__s + 0xcc));
  FUN_001d7f18(&local_f8,*(long *)(this + 0x28) + 0x60,*(undefined4 *)(__s + 0xd4));
  lVar16 = *(long *)(this + 0x28);
  uVar1 = *(uint *)(__s + 0xdc);
  FUN_001dad7c(lVar16 + 0x68);
  lVar14 = *(long *)(lVar16 + 0x68);
  lVar15 = *(long *)(lVar14 + 0x10);
  FUN_001dad7c(lVar16 + 0x68);
  lVar16 = *(long *)(lVar16 + 0x68);
  iVar5 = *(int *)(lVar16 + 4);
  lVar12 = *(long *)(lVar16 + 0x10);
  pUVar18 = __s + uVar1;
  for (pQVar9 = (QString *)(lVar14 + lVar15);
      (QString *)(lVar16 + lVar12 + (long)iVar5 * 0x20) != pQVar9; pQVar9 = pQVar9 + 0x20) {
    uVar6 = StringTableGenerator::getStringId((StringTableGenerator *)this,pQVar9);
    *(undefined4 *)pUVar18 = uVar6;
    uVar6 = StringTableGenerator::getStringId((StringTableGenerator *)this,pQVar9 + 8);
    *(undefined4 *)(pUVar18 + 4) = uVar6;
    uVar6 = StringTableGenerator::getStringId((StringTableGenerator *)this,pQVar9 + 0x10);
    *(undefined4 *)(pUVar18 + 8) = uVar6;
    *(undefined4 *)(pUVar18 + 0xc) = *(undefined4 *)(pQVar9 + 0x18);
    pUVar18 = pUVar18 + 0x10;
  }
  uVar1 = *(uint *)(__s + 0xe4);
  lVar15 = *(long *)(this + 0x28) + 0x70;
  FUN_001d7070(lVar15);
  pQVar9 = (QString *)FUN_001b99a4(lVar15);
  FUN_001d7070(lVar15);
  pQVar10 = (QString *)FUN_001b9ac0(lVar15);
  pUVar18 = __s + uVar1;
  for (; pQVar10 != pQVar9; pQVar9 = pQVar9 + 8) {
    uVar6 = StringTableGenerator::getStringId((StringTableGenerator *)this,pQVar9);
    *(undefined4 *)pUVar18 = uVar6;
    pUVar18 = pUVar18 + 4;
  }
  if (param_2 == 0) {
    StringTableGenerator::serialize((StringTableGenerator *)this,__s);
  }
  FUN_001d323c(__s);
  return __s;
}

