// 功能：功能未能确认；可见对 TokenPos::FindAttrib、CMarkup::UnescapeText_abi_cxx11_ 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::PathPos::AttribPredicateMatch
// address: 0x30dd58
// body: available
// range: 0x30dd58-0x30df8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::PathPos::AttribPredicateMatch(ECSDK_MARKUP::TokenPos&) */

char __thiscall ECSDK_MARKUP::PathPos::AttribPredicateMatch(PathPos *this,TokenPos *param_1)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  long lVar9;
  char cVar10;
  long lVar11;
  undefined1 *puVar12;
  undefined1 *local_40;
  size_t local_38;
  undefined1 auStack_30 [16];
  undefined1 *local_20;
  size_t local_18;
  undefined1 auStack_10 [16];
  
  iVar4 = *(int *)(this + 0x10);
  *(int *)(this + 0x10) = iVar4 + 1;
  cVar2 = TokenPos::FindAttrib
                    (param_1,(char *)(*(long *)(this + 8) + (long)(iVar4 + 1)),0,(string *)0x0);
  if (cVar2 != '\0') {
    iVar4 = *(int *)(this + 0x10);
    lVar11 = *(long *)(this + 8);
    uVar3 = (uint)*(byte *)(lVar11 + iVar4);
    pbVar8 = (byte *)(lVar11 + iVar4);
    if (*(byte *)(lVar11 + iVar4) != 0) {
      do {
        if (((uVar3 - 0x20 & 0xff) < 0x3e) && ((&DAT_00423ca0)[(int)(uVar3 - 0x20)] != '\0')) {
          if (uVar3 != 0x3d) {
            return cVar2;
          }
          iVar7 = iVar4 + 1;
          *(int *)(this + 0x10) = iVar7;
          lVar9 = (long)iVar7;
          cVar10 = *(char *)(lVar11 + iVar7);
          lVar5 = lVar11 + lVar9;
          if (cVar10 == '\'' || cVar10 == '\"') {
            iVar7 = iVar4 + 2;
            *(int *)(this + 0x10) = iVar7;
            cVar10 = *(char *)(lVar11 + lVar9);
            lVar5 = lVar11 + iVar7;
            if (*(char *)(lVar11 + iVar7) == '\0' || cVar10 == *(char *)(lVar11 + iVar7)) {
              iVar4 = 0;
              goto LAB_0030de70;
            }
          }
          else {
            if (cVar10 == ']' || cVar10 == '\0') {
              iVar4 = 0;
              *(undefined4 *)(this + 0x1c) = 0;
              goto LAB_0030de84;
            }
            cVar10 = ']';
          }
          lVar9 = (long)(iVar7 + 1);
          do {
            iVar6 = (int)lVar9;
            *(int *)(this + 0x10) = iVar6;
            pcVar1 = (char *)(lVar11 + lVar9);
            lVar9 = lVar9 + 1;
          } while (*pcVar1 != '\0' && *pcVar1 != cVar10);
          iVar4 = iVar6 - iVar7;
          iVar7 = iVar6;
LAB_0030de70:
          *(int *)(this + 0x1c) = iVar4;
          if (cVar10 != ']') {
            *(int *)(this + 0x10) = iVar7 + 1;
          }
LAB_0030de84:
          CMarkup::UnescapeText_abi_cxx11_((CMarkup *)&local_40,lVar5,iVar4,0);
                    /* try { // try from 0030deb4 to 0030deb7 has its CatchHandler @ 0030df90 */
          CMarkup::UnescapeText_abi_cxx11_
                    ((CMarkup *)&local_20,*(long *)(param_1 + 0x10) + (long)*(int *)param_1,
                     (*(int *)(param_1 + 4) - *(int *)param_1) + 1,*(undefined4 *)(param_1 + 0x18));
          puVar12 = local_40;
          if ((local_38 != local_18) ||
             ((local_38 != 0 && (iVar4 = memcmp(local_40,local_20,local_38), iVar4 != 0)))) {
            if (local_20 != auStack_10) {
              operator_delete(local_20);
            }
            if (local_40 != auStack_30) {
              operator_delete(local_40);
            }
            return '\0';
          }
          if (local_20 != auStack_10) {
            operator_delete(local_20);
            puVar12 = local_40;
          }
          if (puVar12 == auStack_30) {
            return cVar2;
          }
          operator_delete(puVar12);
          return cVar2;
        }
        iVar4 = iVar4 + 1;
        *(int *)(this + 0x10) = iVar4;
        pbVar8 = pbVar8 + 1;
        uVar3 = (uint)*pbVar8;
      } while (uVar3 != 0);
    }
  }
  return cVar2;
}

