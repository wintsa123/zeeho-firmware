// 功能：功能未能确认；可见对 sqlite3_realloc 的调用。
// rea decompile_all
// name: FUN_0018eb98
// address: 0x18eb98
// body: available
// range: 0x18eb98-0x18ed5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0018eb98(long param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  int local_10;
  undefined4 local_c;
  undefined8 local_8;
  
  local_10 = 0;
  if (*(long *)(param_1 + 0x40) == 0) {
    iVar12 = 0;
  }
  else {
    iVar12 = *(int *)(*(long *)(param_1 + 0x40) + 0x1c);
  }
  if (*(long *)(param_1 + 0xa0) == 0) {
    uVar3 = FUN_0012fe84(&local_10,iVar12 << 5);
    *(undefined8 *)(param_1 + 0xa0) = uVar3;
  }
  lVar11 = *(long *)(param_1 + 0xa0);
  if (lVar11 != 0) {
    for (uVar9 = 0; (int)uVar9 < iVar12; uVar9 = uVar9 + 1) {
      if (local_10 != 0) goto LAB_0018ecf8;
      local_10 = FUN_0018e770(param_1,uVar9 & 0xffffffff,&local_8,&local_c);
      if (local_10 == 0) {
        FUN_00121210(local_8,local_c,lVar11 + uVar9 * 0x20);
      }
    }
    lVar14 = 0;
    if (local_10 == 0) {
      do {
        iVar10 = (int)lVar14;
        uVar9 = 0;
        uVar8 = 0xffffffff;
        while( true ) {
          uVar7 = (uint)uVar8;
          if (iVar12 <= (int)(uint)uVar9) break;
          lVar4 = lVar11 + uVar9 * 0x20;
          if (*(char *)(lVar4 + 0x11) == '\0') {
            uVar6 = uVar9 & 0xffffffff;
            if (uVar7 != 0xffffffff) {
              uVar1 = (uint)uVar9;
              if (*(long *)(lVar11 + (-(uVar8 >> 0x1f) & 0xffffffe000000000 | uVar8 << 5) + 0x18) <=
                  *(long *)(lVar4 + 0x18)) {
                uVar1 = uVar7;
              }
              uVar6 = (ulong)uVar1;
            }
          }
          else {
            uVar6 = uVar8;
          }
          uVar9 = uVar9 + 1;
          uVar8 = uVar6;
        }
        if (uVar7 == 0xffffffff) goto LAB_0018ecfc;
        iVar2 = *(int *)(param_1 + 0xa8);
        iVar10 = iVar10 + 1;
        if (iVar2 <= iVar10) {
          iVar13 = iVar2 << 1;
          if (iVar2 == 0) {
            iVar13 = 0x20;
          }
          *(int *)(param_1 + 0xa8) = iVar13;
          lVar4 = sqlite3_realloc(*(undefined8 *)(param_1 + 0xb0),iVar13 * 0xc);
          if (lVar4 == 0) {
            local_10 = 7;
            goto LAB_0018ecfc;
          }
          *(long *)(param_1 + 0xb0) = lVar4;
        }
        lVar5 = lVar14 * 0xc;
        lVar14 = lVar14 + 1;
        lVar4 = *(long *)(param_1 + 0xb0) + lVar5;
        *(uint *)(*(long *)(param_1 + 0xb0) + lVar5) = uVar7;
        uVar3 = *(undefined8 *)
                 (lVar11 + (-(uVar8 >> 0x1f) & 0xffffffe000000000 | uVar8 << 5) + 0x18);
        *(int *)(lVar4 + 4) = (int)((ulong)uVar3 >> 0x20);
        *(int *)(lVar4 + 8) = (int)uVar3;
        FUN_001211d8();
      } while( true );
    }
LAB_0018ecf8:
    iVar10 = 0;
LAB_0018ecfc:
    *(int *)(param_1 + 0xac) = iVar10;
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xfffffff7;
  }
  return local_10;
}

