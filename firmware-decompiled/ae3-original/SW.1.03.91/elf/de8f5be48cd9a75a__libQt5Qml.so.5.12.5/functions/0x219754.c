// 功能：功能未能确认；可见对 strlen、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: QV4::IdentifierTable::asPropertyKey
// address: 0x219754
// body: available
// range: 0x219754-0x219983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::IdentifierTable::asPropertyKey(char const*, int) */

undefined8 __thiscall
QV4::IdentifierTable::asPropertyKey(IdentifierTable *this,char *param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  byte *pbVar5;
  undefined8 uVar6;
  size_t sVar7;
  StringOrSymbol *pSVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ExecutionEngine *this_00;
  long lVar13;
  undefined8 *puVar14;
  undefined8 *local_8;
  
  pbVar1 = (byte *)(param_1 + param_2);
  uVar11 = (byte)*param_1 - 0x30;
  pbVar5 = (byte *)param_1;
  if (uVar11 < 10) {
    pbVar9 = (byte *)(param_1 + 1);
    if (uVar11 == 0) {
      if (pbVar1 == pbVar9) {
        uVar10 = 2;
        goto LAB_002197ec;
      }
      goto LAB_002197d4;
    }
    for (; pbVar9 < pbVar1; pbVar9 = pbVar9 + 1) {
      if (((9 < *pbVar9 - 0x30) || ((ulong)uVar11 * 10 >> 0x20 != 0)) ||
         (uVar10 = (uint)((ulong)uVar11 * 10), uVar11 = (*pbVar9 - 0x30) + uVar10, uVar11 < uVar10))
      goto LAB_002197d4;
    }
    uVar10 = 2;
    if (uVar11 != 0xffffffff) goto LAB_002197ec;
  }
  else {
LAB_002197d4:
    uVar11 = 0xffffffff;
  }
  for (; pbVar5 < pbVar1; pbVar5 = pbVar5 + 1) {
    uVar11 = (uint)*pbVar5 + uVar11 * 0x1f;
  }
  if (uVar11 == 0xffffffff) {
    if (param_2 == -1) {
      sVar7 = strlen(param_1);
      param_2 = (int)sVar7;
    }
    QString::fromUtf8_helper(param_1,param_2);
    uVar6 = asPropertyKey(this,(QString *)&local_8);
    FUN_001be5ec((QString *)&local_8);
    return uVar6;
  }
  uVar10 = (uint)(*pbVar5 != 0x40);
LAB_002197ec:
  uVar12 = *(uint *)(this + 8);
  uVar2 = 0;
  if (uVar12 != 0) {
    uVar2 = uVar11 / uVar12;
  }
  uVar12 = uVar11 - uVar2 * uVar12;
  do {
    lVar13 = *(long *)(*(long *)(this + 0x18) + (ulong)uVar12 * 8);
    if (lVar13 == 0) {
      this_00 = *(ExecutionEngine **)this;
      if (param_2 == -1) {
        sVar7 = strlen(param_1);
        param_2 = (int)sVar7;
      }
      local_8 = (undefined8 *)QString::fromLatin1_helper(param_1,param_2);
      pSVar8 = (StringOrSymbol *)ExecutionEngine::newString(this_00,(QString *)&local_8);
      FUN_001be5ec((QString *)&local_8);
      *(uint *)(pSVar8 + 0x18) = uVar10;
      *(uint *)(pSVar8 + 0x1c) = uVar11;
      addEntry(this,pSVar8);
      return *(undefined8 *)(pSVar8 + 0x10);
    }
    if (*(uint *)(lVar13 + 0x1c) == uVar11) {
      puVar14 = *(undefined8 **)(lVar13 + 8);
      if (puVar14 == (undefined8 *)0x0) {
        local_8 = &QArrayData::shared_null;
      }
      else {
        FUN_001b9930(puVar14);
        local_8 = puVar14;
      }
      cVar4 = QString::operator==((QString *)&local_8,param_2,param_1);
      FUN_001be5ec((QString *)&local_8);
      if (cVar4 != '\0') {
        return *(undefined8 *)(lVar13 + 0x10);
      }
    }
    uVar2 = *(uint *)(this + 8);
    uVar3 = 0;
    if (uVar2 != 0) {
      uVar3 = (uVar12 + 1) / uVar2;
    }
    uVar12 = (uVar12 + 1) - uVar3 * uVar2;
  } while( true );
}

