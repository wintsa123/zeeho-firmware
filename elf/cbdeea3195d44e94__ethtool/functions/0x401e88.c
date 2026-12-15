// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: FUN_00401e88
// address: 0x401e88
// body: available
// range: 0x401e88-0x402047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00401e88(ulong *param_1,uint *param_2,uint *param_3)

{
  char *param2;
  undefined *puVar1;
  bool bVar2;
  uint uVar3;
  undefined *puVar4;
  ulong *puVar5;
  long lVar6;
  undefined **ppuVar7;
  ulong uVar8;
  int iVar9;
  ulong *puVar10;
  ulong *puVar11;
  undefined *local_10;
  
  ppuVar7 = &PTR_s_rx_checksumming_00419df8;
  puVar10 = param_1 + 1;
  uVar3 = FUN_00401b34();
  iVar9 = 0;
  local_10 = &DAT_0041aa5b;
  do {
    if ((int)*puVar10 == 0) {
      if ((*(int *)(ppuVar7 + 2) != 0) || (*(uint *)((long)ppuVar7 + 0x1c) <= uVar3)) {
LAB_00401f50:
        if ((param_3 != (uint *)0x0) && (((*param_2 ^ *param_3) & *(uint *)(ppuVar7 + 3)) == 0))
        goto LAB_00401ffc;
        param2 = "off";
        if ((*(uint *)(ppuVar7 + 3) & *param_2) != 0) {
          param2 = "on";
        }
        printf("%s: %s\n",*ppuVar7,param2);
        bVar2 = true;
        goto LAB_00401f98;
      }
    }
    else {
      if ((int)*puVar10 != 1) goto LAB_00401f50;
LAB_00401ffc:
      bVar2 = false;
LAB_00401f98:
      puVar1 = &DAT_0041aa5a;
      if (!bVar2) {
        puVar1 = &DAT_0041aa5b;
      }
      puVar11 = param_1 + 7;
      for (uVar8 = 0; uVar8 < *param_1; uVar8 = uVar8 + 1) {
        if ((int)puVar11[4] == iVar9) {
          if ((int)*puVar10 == 1) {
            puVar5 = (ulong *)*ppuVar7;
            puVar4 = local_10;
          }
          else {
            puVar4 = puVar1;
            puVar5 = puVar11;
          }
          FUN_00401dcc(puVar4,puVar5,param_2,param_3,uVar8 & 0xffffffff);
        }
        puVar11 = (ulong *)((long)puVar11 + 0x24);
      }
    }
    iVar9 = iVar9 + 1;
    ppuVar7 = ppuVar7 + 5;
    puVar10 = (ulong *)((long)puVar10 + 4);
    if (iVar9 == 0xc) {
      for (uVar8 = 0; uVar8 < *param_1; uVar8 = uVar8 + 1) {
        lVar6 = uVar8 * 0x24;
        if ((*(int *)((long)param_1 + lVar6 + 0x58) < 0) &&
           (*(char *)((long)param_1 + lVar6 + 0x38) != '\0')) {
          FUN_00401dcc(&DAT_0041aa5b,(long)param_1 + lVar6 + 0x38,param_2,param_3,uVar8 & 0xffffffff
                      );
        }
      }
      return;
    }
  } while( true );
}

