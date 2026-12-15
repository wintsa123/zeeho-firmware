// 功能：功能未能确认；可见对 sqlite3_vtab_collation 的调用。
// rea decompile_all
// name: FUN_0040dc88
// address: 0x40dc88
// body: available
// range: 0x40dc88-0x40de57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0040dc88(long param_1,int *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined4 local_4;
  
  local_4 = 0;
  puVar2 = (undefined8 *)FUN_0040d59c(&local_4,0x38);
  if (puVar2 == (undefined8 *)0x0) {
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    *puVar2 = *(undefined8 *)(param_1 + 0x18);
    lVar3 = *(long *)(param_1 + 0x20);
    puVar2[6] = *(undefined8 *)(lVar3 + 0x28);
    *(undefined8 **)(lVar3 + 0x28) = puVar2;
    for (uVar8 = 0; (int)uVar8 < *param_2; uVar8 = uVar8 + 1) {
      lVar5 = uVar8 * 0xc;
      lVar10 = *(long *)(param_2 + 2);
      lVar3 = lVar10 + lVar5;
      if ((((*(char *)(lVar3 + 5) != '\0') && (-1 < *(int *)(lVar10 + lVar5))) &&
          (*(int *)(*(long *)(*(long *)(param_1 + 0x18) + 0x10) +
                    (long)*(int *)(lVar10 + lVar5) * 0x18 + 0x10) == 0)) &&
         ((*(byte *)(lVar3 + 4) & 0x3e) != 0)) {
        uVar6 = sqlite3_vtab_collation(param_2,uVar8 & 0xffffffff);
        lVar4 = FUN_0040dbf0(&local_4,uVar6);
        if (lVar4 != 0) {
          *(undefined4 *)(lVar4 + 0xc) = *(undefined4 *)(lVar10 + lVar5);
          if (*(char *)(lVar3 + 4) == '\x02') {
            *(undefined8 *)(lVar4 + 0x18) = puVar2[4];
            puVar2[4] = lVar4;
          }
          else {
            uVar6 = puVar2[5];
            *(undefined4 *)(lVar4 + 8) = 1;
            *(undefined8 *)(lVar4 + 0x18) = uVar6;
            puVar2[5] = lVar4;
          }
        }
        iVar7 = iVar7 + 1;
        *(int *)(*(long *)(param_2 + 8) + uVar8 * 8) = iVar7;
      }
    }
    uVar8 = (ulong)(param_2[4] - 1U);
    uVar9 = -(ulong)(param_2[4] - 1U >> 0x1f) & 0xfffffff800000000 | uVar8 << 3;
    for (; -1 < (int)uVar8; uVar8 = (ulong)((int)uVar8 - 1)) {
      iVar1 = *(int *)(*(long *)(param_2 + 6) + uVar9);
      if ((-1 < iVar1) &&
         (lVar3 = FUN_0040dbf0(&local_4,*(undefined8 *)
                                         (*(long *)(*(long *)(param_1 + 0x18) + 0x10) +
                                          (long)iVar1 * 0x18 + 8)), lVar3 != 0)) {
        lVar5 = *(long *)(param_2 + 6);
        iVar7 = iVar7 + 1;
        *(int *)(lVar3 + 0xc) = iVar1;
        *(uint *)(lVar3 + 0x14) = (uint)*(byte *)(lVar5 + uVar9 + 4);
        uVar6 = puVar2[3];
        *(undefined8 *)(lVar3 + 0x18) = uVar6;
        *(undefined8 *)(lVar3 + 0x20) = uVar6;
        puVar2[3] = lVar3;
      }
      uVar9 = uVar9 - 8;
    }
  }
  *(double *)(param_2 + 0x10) = 1000000.0 / (double)(iVar7 + 1);
  return local_4;
}

