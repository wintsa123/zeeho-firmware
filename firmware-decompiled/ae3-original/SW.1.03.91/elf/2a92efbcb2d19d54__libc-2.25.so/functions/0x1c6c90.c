// 功能：功能未能确认；可见计算字符串长度、比较两个字符串的操作。
// rea decompile_all
// name: hsearch_r
// address: 0x1c6c90
// body: available
// range: 0x1c6c90-0x1c6e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int hsearch_r(ENTRY __item,ACTION __action,ENTRY **__retval,hsearch_data *__htab)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  char *__s;
  size_t sVar5;
  long lVar6;
  byte *pbVar8;
  byte *pbVar7;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  _ENTRY *p_Var12;
  uint uVar13;
  
  __s = __item.key;
  sVar5 = strlen(__s);
  if ((int)sVar5 == 0) {
    uVar10 = 1;
  }
  else {
    uVar11 = sVar5 & 0xffffffff;
    pbVar8 = (byte *)(__s + ((int)sVar5 - 1));
    do {
      pbVar7 = pbVar8 + -1;
      uVar10 = (uint)*pbVar8 + (int)uVar11 * 0x10;
      uVar11 = (ulong)uVar10;
      pbVar8 = pbVar7;
    } while ((byte *)(__s + -1) != pbVar7);
    if (uVar10 == 0) {
      uVar10 = 1;
    }
  }
  uVar1 = __htab->size;
  p_Var12 = __htab->table;
  uVar13 = 0;
  if (uVar1 != 0) {
    uVar13 = uVar10 / uVar1;
  }
  uVar13 = (uVar10 - uVar13 * uVar1) + 1;
  lVar6 = (ulong)uVar13 * 0x18;
  if (*(uint *)(p_Var12 + lVar6) == 0) {
LAB_001c6d7c:
    if (__action == ENTER) {
      uVar2 = __htab->filled;
      if (uVar1 != uVar2) {
        lVar6 = (ulong)uVar13 * 0x18;
        *(uint *)(p_Var12 + lVar6) = uVar10;
        *(char **)(p_Var12 + lVar6 + 8) = __s;
        *(void **)(p_Var12 + lVar6 + 0x10) = __item.data;
        __htab->filled = uVar2 + 1;
        *__retval = (ENTRY *)(p_Var12 + lVar6 + 8);
        return 1;
      }
      puVar3 = PTR_00246e40;
      lVar6 = tpidr_el0;
      iVar4 = 0;
      *(undefined4 *)(puVar3 + lVar6) = 0xc;
      *__retval = (ENTRY *)0x0;
    }
    else {
      puVar3 = PTR_00246e40;
      lVar6 = tpidr_el0;
      iVar4 = 0;
      *(undefined4 *)(puVar3 + lVar6) = 3;
      *__retval = (ENTRY *)0x0;
    }
  }
  else if ((*(uint *)(p_Var12 + lVar6) == uVar10) &&
          (iVar4 = strcmp(__s,*(char **)(p_Var12 + lVar6 + 8)), iVar4 == 0)) {
    iVar4 = 1;
    *__retval = (ENTRY *)(p_Var12 + lVar6 + 8);
  }
  else {
    uVar2 = uVar1 - 2;
    uVar9 = 0;
    if (uVar2 != 0) {
      uVar9 = uVar10 / uVar2;
    }
    uVar2 = (uVar10 - uVar9 * uVar2) + 1;
    uVar9 = uVar13;
    do {
      while( true ) {
        iVar4 = -uVar2;
        if (uVar9 <= uVar2) {
          iVar4 = uVar1 - uVar2;
        }
        uVar9 = uVar9 + iVar4;
        if (uVar9 == uVar13) goto LAB_001c6d7c;
        lVar6 = (ulong)uVar9 * 0x18;
        if (*(uint *)(p_Var12 + lVar6) == uVar10) break;
        if (*(uint *)(p_Var12 + lVar6) == 0) {
          uVar13 = uVar9;
          goto LAB_001c6d7c;
        }
      }
      iVar4 = strcmp(__s,*(char **)(p_Var12 + lVar6 + 8));
    } while (iVar4 != 0);
    iVar4 = 1;
    *__retval = (ENTRY *)(p_Var12 + lVar6 + 8);
  }
  return iVar4;
}

