// 功能：功能未能确认；可见对 QV4::Heap::StringOrSymbol::createHashValue、QV4::Heap::String::simplifyString 的调用。
// rea decompile_all
// name: FUN_00346858
// address: 0x346858
// body: available
// range: 0x346858-0x3469cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00346858(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  QString *pQVar5;
  ulong *puVar6;
  StringOrSymbol *pSVar7;
  ulong uVar8;
  String *this;
  undefined8 uVar9;
  long lVar10;
  ulong unaff_x23;
  ulong local_10;
  undefined8 local_8;
  
  if ((int)param_1[1] == 0) {
    puVar6 = (ulong *)0x0;
  }
  else {
    lVar10 = *param_1;
    pSVar7 = *(StringOrSymbol **)*param_2;
    if (2 < *(uint *)(pSVar7 + 0x18)) {
      QV4::Heap::StringOrSymbol::createHashValue(pSVar7);
    }
    uVar1 = *(uint *)(param_1 + 1);
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = *(uint *)(pSVar7 + 0x1c) / uVar1;
    }
    puVar6 = *(ulong **)(lVar10 + (ulong)(*(uint *)(pSVar7 + 0x1c) - uVar2 * uVar1) * 8);
  }
  param_2 = (undefined8 *)*param_2;
  do {
    if (puVar6 == (ulong *)0x0) {
      return (ulong *)0x0;
    }
    pSVar7 = (StringOrSymbol *)*param_2;
    if (*(long *)(pSVar7 + 8) == 0) {
      iVar4 = *(int *)(pSVar7 + 0x34);
    }
    else {
      iVar4 = *(int *)(*(long *)(pSVar7 + 8) + 4);
    }
    if ((int)puVar6[1] == iVar4) {
      iVar4 = *(int *)((long)puVar6 + 0xc);
      if (2 < *(uint *)(pSVar7 + 0x18)) {
        QV4::Heap::StringOrSymbol::createHashValue(pSVar7);
      }
      if (iVar4 == *(int *)(pSVar7 + 0x1c)) {
        uVar8 = puVar6[3];
        if ((*puVar6 & 1) == 0) {
          unaff_x23 = unaff_x23 & 0xffffffff00000000 | (ulong)(uint)puVar6[1];
          FUN_00214b30((QString *)&local_8,param_2);
          cVar3 = QString::operator==((QString *)&local_8,unaff_x23,uVar8);
          pQVar5 = (QString *)&local_8;
        }
        else {
          FUN_001b9930(uVar8);
          this = (String *)*param_2;
          local_10 = uVar8;
          if (3 < *(uint *)(this + 0x18)) {
            QV4::Heap::String::simplifyString(this);
          }
          uVar9 = *(undefined8 *)(this + 8);
          FUN_001b9930(uVar9);
          local_8 = uVar9;
          cVar3 = operator==((QString *)&local_10,(QString *)&local_8);
          FUN_001be5ec((QString *)&local_8);
          pQVar5 = (QString *)&local_10;
        }
        FUN_001be5ec(pQVar5);
        if (cVar3 != '\0') {
          return puVar6;
        }
      }
    }
    puVar6 = (ulong *)(*puVar6 & 0xfffffffffffffffc);
  } while( true );
}

