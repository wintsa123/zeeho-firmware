// 功能：功能未能确认；函数体调用了 FUN_00400fc0、FUN_004a9838。
// rea decompile_all
// name: FUN_004ac570
// address: 0x4ac570
// body: available
// range: 0x4ac570-0x4ac693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004ac570(undefined4 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  long lVar7;
  char *pcVar8;
  undefined1 *puVar9;
  long *plVar10;
  long lVar11;
  undefined1 auStack_e0 [128];
  
  if ((*(long *)(param_2 + 8) != 0) &&
     (iVar6 = FUN_00400fc0(*(long *)(param_2 + 8),&DAT_0050c9d2), iVar6 != 0)) {
    plVar10 = (long *)(param_2 + 8);
    puVar4 = auStack_e0 + 0x80;
    do {
      puVar5 = puVar4;
      if (*(char *)*plVar10 == '%') {
        lVar11 = 0;
        lVar7 = FUN_004a9838((char *)*plVar10,0);
        uVar1 = *(uint *)(lVar7 + 0x1c);
        if ((*(byte *)(lVar7 + 0x21) & 2) != 0) {
          uVar1 = 1;
        }
        lVar3 = -((-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4) + 0x10);
        puVar5 = puVar4 + lVar3;
        puVar9 = puVar4 + lVar3;
        *plVar10 = (long)puVar4 + lVar3;
        for (; (int)lVar11 < (int)uVar1; lVar11 = lVar11 + 1) {
          uVar2 = *(uint *)(*(long *)(lVar7 + 0x10) + lVar11 * 0x10 + 4);
          if ((uVar2 == 0xffffffff) || ((uVar2 & 0xff) == 0x7f)) {
            pcVar8 = " -%u";
            if ((*(byte *)(lVar7 + 0x21) >> 1 & 1) == 0) {
              pcVar8 = " %u";
            }
            iVar6 = FUN_00429700(puVar9,pcVar8,
                                 *(undefined4 *)(*(long *)(lVar7 + 0x10) + lVar11 * 0x10));
            puVar9 = puVar9 + iVar6;
          }
        }
        *puVar9 = 0;
      }
      plVar10 = plVar10 + 1;
      puVar4 = puVar5;
    } while (*plVar10 != 0);
  }
  FUN_004cbac8(param_1,param_2);
  return;
}

