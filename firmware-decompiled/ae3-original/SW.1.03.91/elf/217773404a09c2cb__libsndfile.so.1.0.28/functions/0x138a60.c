// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_00138a60
// address: 0x138a60
// body: available
// range: 0x138a60-0x138c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00138a60(long param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  char *pcVar8;
  int iVar9;
  long lVar10;
  
  iVar1 = *(int *)(param_1 + 0x2fc4);
  puVar6 = calloc(1,(long)(iVar1 * param_2 + 0x48 + iVar1 * 3 * param_3));
  if (puVar6 == (undefined8 *)0x0) {
    return 0x11;
  }
  *(undefined8 **)(param_1 + 0x3080) = puVar6;
  *(int *)(puVar6 + 2) = iVar1;
  *(int *)((long)puVar6 + 0x14) = param_2;
  *(int *)(puVar6 + 3) = param_3;
  puVar6[7] = (long)(puVar6 + 9) + (long)(iVar1 * param_3) * 2;
  puVar6[8] = puVar6 + 9;
  lVar7 = FUN_0012e770(param_1);
  *(long *)(param_1 + 0x3018) = lVar7;
  lVar7 = lVar7 - *(long *)(param_1 + 0x3030);
  if (*(long *)(param_1 + 0x3040) != 0) {
    lVar7 = *(long *)(param_1 + 0x3040) - *(long *)(param_1 + 0x3030);
  }
  iVar1 = *(int *)((long)puVar6 + 0x14);
  *(long *)(param_1 + 0x3038) = lVar7;
  if (iVar1 < 1) {
    pcVar8 = "*** Error : pima->blocksize should be > 0.\n";
  }
  else {
    iVar2 = *(int *)(puVar6 + 3);
    if (0 < iVar2) {
      lVar10 = (long)iVar1;
      lVar5 = 0;
      if (lVar10 != 0) {
        lVar5 = lVar7 / lVar10;
      }
      uVar3 = *(uint *)(param_1 + 0x2fc8);
      iVar9 = (int)lVar5;
      if (lVar7 != lVar5 * lVar10) {
        iVar9 = iVar9 + 1;
      }
      *(int *)((long)puVar6 + 0x1c) = iVar9;
      uVar3 = uVar3 & 0xfff0000;
      if (uVar3 == 0x20000) {
        FUN_0012b2d0(param_1,"still need to check block count\n");
        *puVar6 = FUN_001393ec;
        iVar1 = 0;
        if (*(int *)(puVar6 + 2) != 0) {
          iVar1 = (*(int *)(puVar6 + 3) * *(int *)((long)puVar6 + 0x1c)) / *(int *)(puVar6 + 2);
        }
        *(long *)(param_1 + 0x2fb8) = (long)iVar1;
      }
      else {
        if ((uVar3 != 0xb0000) && (uVar3 != 0x10000)) {
          pcVar8 = "ima_reader_init: bad psf->sf.format\n";
          goto LAB_00138b00;
        }
        iVar9 = *(int *)(puVar6 + 2);
        iVar4 = 0;
        if (iVar9 != 0) {
          iVar4 = ((iVar1 + iVar9 * -4) * 2) / iVar9;
        }
        if (iVar2 != iVar4 + 1) {
          FUN_0012b2d0(param_1,"*** Error : samplesperblock should be %d.\n");
          return 0x1e;
        }
        *puVar6 = FUN_00138c54;
        *(long *)(param_1 + 0x2fb8) = (long)(iVar2 * *(int *)((long)puVar6 + 0x1c));
      }
      (*(code *)*puVar6)(param_1,puVar6);
      *(code **)(param_1 + 0x30c8) = FUN_00138268;
      *(undefined1 **)(param_1 + 0x30d0) = &LAB_001382f8;
      *(undefined1 **)(param_1 + 0x30d8) = &LAB_001383b8;
      *(undefined1 **)(param_1 + 0x30e0) = &LAB_00138498;
      return 0;
    }
    pcVar8 = "*** Error : pima->samplesperblock should be > 0.\n";
  }
LAB_00138b00:
  FUN_0012b2d0(param_1,pcVar8);
  return 0x1e;
}

