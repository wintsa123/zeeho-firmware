// 功能：功能未能确认；函数体调用了 FUN_004a9598、FUN_00402400。
// rea decompile_all
// name: FUN_004aae00
// address: 0x4aae00
// body: available
// range: 0x4aae00-0x4aaf5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004aae00(void)

{
  uint uVar1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined *puVar8;
  char *pcVar9;
  undefined1 local_18;
  undefined1 local_17 [23];
  
  bVar3 = false;
  while (iVar4 = FUN_004a9598(&DAT_0050c64c), iVar4 != 0) {
    bVar3 = true;
  }
  *(int *)(DAT_00529370 + 0x40) = *(int *)(DAT_00529370 + 0x40) + 1;
  uVar5 = FUN_00402400();
  FUN_00402400();
  FUN_004a8358();
  pcVar9 = (char *)*DAT_00526d78;
  if (pcVar9 == (char *)0x0) {
    if (bVar3) {
      puVar7 = &local_18;
      puVar8 = &DAT_0050c687;
      do {
        uVar2 = *puVar8;
        *puVar7 = 0x2c;
        puVar7[1] = uVar2;
        puVar6 = puVar7 + 3;
        puVar7[2] = 0x3d;
        if ((uVar5 >> 8 & 1) == 0) {
          puVar6 = puVar7 + 4;
          puVar7[3] = 0x72;
        }
        if ((uVar5 >> 7 & 1) == 0) {
          *puVar6 = 0x77;
          puVar6 = puVar6 + 1;
        }
        puVar7 = puVar6;
        if ((uVar5 >> 6 & 1) == 0) {
          puVar7 = puVar6 + 1;
          *puVar6 = 0x78;
        }
        puVar8 = puVar8 + -1;
        uVar5 = uVar5 << 3;
      } while (puVar8 != &UNK_0050c684);
      *puVar7 = 0;
      FUN_0042b720(local_17);
    }
    else {
      FUN_004a9fa8("%04o\n",uVar5);
    }
  }
  else {
    uVar1 = uVar5 ^ 0x1ff;
    if ((byte)(*pcVar9 - 0x30U) < 10) {
      uVar1 = uVar5;
    }
    uVar5 = FUN_004c92ac(pcVar9,uVar1);
    if (0x1ff < uVar5) {
      uVar5 = FUN_004a8ccc("illegal mode: %s",pcVar9);
    }
    uVar1 = uVar5 ^ 0x1ff;
    if ((byte)(*pcVar9 - 0x30U) < 10) {
      uVar1 = uVar5;
    }
    FUN_00402400(uVar1);
  }
  return 0;
}

