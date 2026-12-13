// 功能：JSUnitGenerator：写入 Function。
// rea decompile_all
// name: QV4::Compiler::JSUnitGenerator::writeFunction
// address: 0x1d9018
// body: available
// range: 0x1d9018-0x1d92fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d92f8 to 0x1b0490 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::JSUnitGenerator::writeFunction(char*, QV4::Compiler::Context*) const */

void __thiscall
QV4::Compiler::JSUnitGenerator::writeFunction(JSUnitGenerator *this,char *param_1,Context *param_2)

{
  Context *pCVar1;
  Context *pCVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  short sVar6;
  ushort uVar7;
  ushort uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 uVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  QString *pQVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  
  uVar9 = StringTableGenerator::getStringId((StringTableGenerator *)this,(QString *)(param_2 + 8));
  param_1[0x2c] = '\0';
  *(undefined4 *)(param_1 + 8) = uVar9;
  if (param_2[0xa7] != (Context)0x0) {
    param_1[0x2c] = '\x01';
  }
  if (param_2[0xa8] != (Context)0x0) {
    param_1[0x2c] = param_1[0x2c] | 2;
  }
  if (param_2[0xa9] != (Context)0x0) {
    param_1[0x2c] = param_1[0x2c] | 4;
  }
  if (param_2[0xad] != (Context)0x0) {
    lVar17 = *(long *)(this + 0x28);
    cVar5 = FUN_001bd1f8(*(undefined8 *)(param_2 + 0x70));
    if (cVar5 != '\0') {
      uVar3 = *(uint *)(*(long *)(param_2 + 0x70) + 8);
      if ((uVar3 & 0x7fffffff) == 0) {
        uVar11 = QArrayData::allocate(8,8,0,2);
        *(undefined8 *)(param_2 + 0x70) = uVar11;
      }
      else {
        FUN_001dae74(param_2 + 0x70,*(undefined4 *)(*(long *)(param_2 + 0x70) + 4),
                     uVar3 & 0x7fffffff,0);
      }
    }
    lVar12 = *(long *)(param_2 + 0x70);
    lVar17 = lVar17 + 8;
    lVar18 = *(long *)(lVar12 + 0x10);
    iVar10 = FUN_001c02bc(lVar17);
    if (0 < iVar10) {
      plVar13 = (long *)FUN_001c02cc(lVar17,0xffffffff);
      plVar14 = (long *)FUN_001b9ac0(lVar17);
      do {
        plVar13 = plVar13 + 1;
        if (plVar14 == plVar13) goto LAB_001d925c;
      } while (*plVar13 != *(long *)(lVar12 + lVar18));
      lVar17 = FUN_001b99a4(lVar17);
      uVar9 = (undefined4)((ulong)((long)plVar13 - lVar17) >> 3);
      goto LAB_001d9130;
    }
  }
LAB_001d925c:
  uVar9 = 0xffffffff;
LAB_001d9130:
  lVar17 = *(long *)(param_2 + 0x38);
  *(undefined4 *)(param_1 + 0x1c) = uVar9;
  sVar6 = 0;
  if (lVar17 != 0) {
    do {
      lVar12 = *(long *)(lVar17 + 0x10);
      if (((lVar12 == 0) || (*(long *)(lVar12 + 0x38) != 0)) || (*(int *)(lVar12 + 0x40) == 4))
      break;
      lVar17 = *(long *)(lVar17 + 0x18);
      sVar6 = sVar6 + 1;
    } while (lVar17 != 0);
  }
  *(short *)(param_1 + 0xc) = sVar6;
  pCVar1 = param_2 + 0x40;
  pCVar2 = param_2 + 0x48;
  uVar7 = FUN_001c02bc(pCVar1);
  *(ushort *)(param_1 + 0xe) = uVar7;
  iVar10 = (uint)uVar7 * 4 + 0x30;
  *(short *)(param_1 + 0x20) = (short)*(undefined4 *)(param_2 + 0x98);
  *(short *)(param_1 + 0x24) = (short)*(undefined4 *)(param_2 + 0xa0);
  uVar9 = *(undefined4 *)(param_2 + 0x9c);
  param_1[0x10] = '0';
  param_1[0x11] = '\0';
  param_1[0x12] = '\0';
  param_1[0x13] = '\0';
  *(short *)(param_1 + 0x22) = (short)uVar9;
  uVar8 = FUN_001c02bc(pCVar2);
  lVar17 = *(long *)(param_2 + 0x88);
  uVar9 = *(undefined4 *)(param_2 + 0x18);
  *(ushort *)(param_1 + 0x18) = uVar8;
  uVar7 = *(ushort *)(lVar17 + 4);
  *(ushort *)(param_1 + 0x1a) = uVar7;
  *(short *)(param_1 + 0x26) = (short)uVar9;
  uVar3 = *(uint *)(param_2 + 0x10);
  iVar4 = *(int *)(param_2 + 0x14);
  *(int *)(param_1 + 0x14) = iVar10;
  lVar17 = *(long *)(param_2 + 0x80);
  *(uint *)(param_1 + 0x28) = uVar3 & 0xfffff | iVar4 << 0x14;
  uVar9 = *(undefined4 *)(lVar17 + 4);
  *(uint *)param_1 = (uint)uVar7 * 8 + (uint)uVar8 * 4 + iVar10;
  *(undefined4 *)(param_1 + 4) = uVar9;
  uVar16 = 0;
  while( true ) {
    iVar10 = FUN_001c02bc(pCVar1);
    if (iVar10 <= (int)uVar16) break;
    pQVar15 = (QString *)FUN_001c02cc(pCVar1,uVar16 & 0xffffffff);
    uVar9 = StringTableGenerator::getStringId((StringTableGenerator *)this,pQVar15);
    *(undefined4 *)(param_1 + (uVar16 + 1) * 4 + 0x2c) = uVar9;
    uVar16 = uVar16 + 1;
  }
  uVar3 = *(uint *)(param_1 + 0x14);
  for (uVar16 = 0; iVar10 = FUN_001c02bc(pCVar2), (int)uVar16 < iVar10; uVar16 = uVar16 + 1) {
    pQVar15 = (QString *)FUN_001c02cc(pCVar2,uVar16 & 0xffffffff);
    uVar9 = StringTableGenerator::getStringId((StringTableGenerator *)this,pQVar15);
    *(undefined4 *)(param_1 + uVar16 * 4 + (ulong)uVar3) = uVar9;
  }
  lVar17 = *(long *)(param_2 + 0x88);
  memcpy(param_1 + (ulong)*(uint *)(param_1 + 0x14) + (ulong)*(ushort *)(param_1 + 0x18) * 4,
         (void *)(lVar17 + *(long *)(lVar17 + 0x10)),(long)*(int *)(lVar17 + 4) << 3);
  lVar17 = *(long *)(param_2 + 0x80);
  memcpy(param_1 + *(uint *)param_1,(void *)(lVar17 + *(long *)(lVar17 + 0x10)),
         (long)*(int *)(lVar17 + 4));
  return;
}

