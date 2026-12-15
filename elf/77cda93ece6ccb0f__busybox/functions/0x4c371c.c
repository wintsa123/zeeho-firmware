// 功能：功能未能确认；可见将 1 写入 lVar2 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_004c371c
// address: 0x4c371c
// body: available
// range: 0x4c371c-0x4c3897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c371c(undefined8 param_1)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  int *piVar4;
  long lVar5;
  undefined8 uVar6;
  
  lVar2 = DAT_00529358;
  *(undefined8 *)(DAT_00529358 + -0x28) = param_1;
  *(undefined4 *)(lVar2 + 0x10) = 1;
LAB_004c3768:
  do {
    while( true ) {
      do {
        uVar3 = FUN_004c2ac4(0x7ff8d425);
        lVar2 = DAT_00529358;
        if (uVar3 == 0x2000000) {
          return;
        }
      } while ((uVar3 & 0xc000) != 0);
      *(long *)(DAT_00529358 + -0x90) = DAT_00529358 + -0xc0;
      if ((uVar3 >> 0x17 & 1) == 0) break;
      lVar5 = lVar2 + -0xd8;
LAB_004c37a4:
      *(long *)(lVar2 + -0x90) = lVar5;
LAB_004c3878:
      FUN_004c33c8();
    }
    if ((uVar3 >> 0x18 & 1) != 0) {
      lVar5 = lVar2 + -0xa8;
      goto LAB_004c37a4;
    }
    if ((uVar3 >> 0x16 & 1) != 0) {
      FUN_004c2ac4(0x10000000);
      *(long *)(lVar2 + -0x28) = *(long *)(lVar2 + -0x28) + 1;
      piVar4 = (int *)FUN_004c1b04(*(undefined8 *)(lVar2 + -0x58),*(undefined8 *)(lVar2 + 8));
      *piVar4 = 0;
      piVar4[2] = 0;
      piVar4[3] = 0;
      do {
        uVar3 = FUN_004c2ac4(0x4000002);
        if ((uVar3 >> 0x1a & 1) == 0) break;
        lVar5 = FUN_004c1b04(*(undefined8 *)(lVar2 + -0x68),*(undefined8 *)(lVar2 + 8));
        iVar1 = *piVar4;
        *piVar4 = iVar1 + 1;
        *(int *)(lVar5 + 0x18) = iVar1;
        uVar3 = FUN_004c2ac4(0x102);
      } while ((uVar3 >> 1 & 1) == 0);
      *(int **)(lVar2 + -0x90) = piVar4 + 2;
      FUN_004c33c8();
      FUN_004c178c(*(undefined8 *)(lVar2 + -0x68));
      goto LAB_004c3768;
    }
    if ((uVar3 & 0x7c380425) == 0) {
      FUN_004c14d0();
      goto LAB_004c3878;
    }
    FUN_004c14d0();
    lVar5 = FUN_004c1800(0xd00);
    uVar6 = FUN_004c2fd4(0x200d000);
    *(undefined8 *)(lVar5 + 8) = uVar6;
    if ((*(uint *)(lVar2 + 4) >> 0xc & 1) == 0) {
      FUN_004c1800(0x400);
    }
    else {
      FUN_004c14d0();
      FUN_004c33c8();
    }
    *(undefined8 *)(lVar5 + 0x10) = *(undefined8 *)(lVar2 + -0xb8);
  } while( true );
}

