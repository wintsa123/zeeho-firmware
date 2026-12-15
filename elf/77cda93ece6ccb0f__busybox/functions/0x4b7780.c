// 功能：功能未能确认；函数体调用了 FUN_00400fc0、FUN_004b4bc4。
// rea decompile_all
// name: FUN_004b7780
// address: 0x4b7780
// body: available
// range: 0x4b7780-0x4b78eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004b7780(long param_1)

{
  long *plVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  undefined1 auStack_e0 [128];
  
  iVar6 = 0;
  if ((*(long *)(param_1 + 8) != 0) &&
     (iVar5 = FUN_00400fc0(*(long *)(param_1 + 8),&DAT_0050c9d2), iVar5 != 0)) {
    uVar11 = 1;
    puVar3 = auStack_e0 + 0x80;
    do {
      uVar12 = -(uVar11 >> 0x1f) & 0xfffffff800000000 | uVar11 << 3;
      puVar4 = puVar3;
      if (**(char **)(param_1 + uVar12) == '%') {
        lVar7 = FUN_004b4bc4();
        if (lVar7 == 0) {
          plVar8 = (long *)(param_1 + uVar12);
          do {
            plVar1 = plVar8 + 1;
            *plVar8 = *plVar1;
            plVar8 = plVar8 + 1;
          } while (*plVar1 != 0);
          uVar11 = (ulong)((int)uVar11 - 1);
          iVar6 = 1;
        }
        else {
          uVar14 = 1;
          iVar5 = *DAT_00529358;
          if (iVar5 == 0) {
            uVar14 = (ulong)*(uint *)(lVar7 + 8);
          }
          lVar13 = -((-(uVar14 >> 0x1f) & 0xfffffff000000000 | uVar14 << 4) + 0x10);
          puVar4 = puVar3 + lVar13;
          puVar10 = puVar3 + lVar13;
          *(long *)(param_1 + uVar12) = (long)puVar3 + lVar13;
          if (iVar5 == 0) {
            for (lVar13 = 0; (int)lVar13 < (int)uVar14; lVar13 = lVar13 + 1) {
              if (*(int *)(*(long *)(lVar7 + 0x28) + lVar13 * 0x38) != 0) {
                iVar5 = FUN_00429700(puVar10," %u");
                puVar10 = puVar10 + iVar5;
              }
            }
          }
          else {
            iVar5 = FUN_00429700((long)puVar3 + lVar13,&DAT_0050c9cd,*(undefined4 *)(lVar7 + 0x18));
            puVar10 = puVar3 + iVar5 + lVar13;
          }
          *puVar10 = 0;
        }
      }
      uVar2 = (int)uVar11 + 1;
      uVar11 = (ulong)uVar2;
      puVar3 = puVar4;
    } while (*(long *)(param_1 + (long)(int)uVar2 * 8) != 0);
  }
  if (*(long *)(param_1 + 8) != 0 || iVar6 == 0) {
    uVar9 = FUN_004a3e60(param_1);
    iVar6 = FUN_004cbac8(uVar9,param_1);
  }
  return iVar6;
}

