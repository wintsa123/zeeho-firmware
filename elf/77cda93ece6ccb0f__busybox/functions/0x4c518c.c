// 功能：功能未能确认；可见将 0 写入 DAT_00529f08 的操作。
// rea decompile_all
// name: FUN_004c518c
// address: 0x4c518c
// body: available
// range: 0x4c518c-0x4c531b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004c518c(void)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  long *plVar9;
  
  uVar4 = 0;
  do {
    uVar1 = DAT_00529f08;
    if (DAT_00529f08 == 0) {
      return uVar4;
    }
    bVar2 = DAT_00529f08 == 1;
    DAT_00529f08 = 0;
    if (bVar2) {
      FUN_004c4a9c(1,"reloading /etc/inittab");
      puVar5 = &DAT_00529388;
      while (puVar5 = (undefined8 *)*puVar5, puVar5 != (undefined8 *)0x0) {
        *(undefined1 *)((long)puVar5 + 0xc) = 0;
      }
      FUN_004c4bc4();
      puVar5 = &DAT_00529388;
      while (puVar6 = (undefined8 *)*puVar5, puVar6 != (undefined8 *)0x0) {
        if (((*(byte *)((long)puVar6 + 0xc) & 0xfe) == 0) && (*(int *)(puVar6 + 1) == 0)) {
          *puVar5 = *puVar6;
          FUN_00437fd0();
        }
        else {
          puVar5 = puVar6;
        }
      }
    }
    else {
      if (uVar1 == 2) {
        FUN_004c505c(0x20);
      }
      else if (uVar1 == 3) {
        for (plVar9 = (long *)DAT_00529388; plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
          if (*(char *)((long)plVar9 + 0xc) < '\0') {
            FUN_004c49b8();
            FUN_004c5114();
            FUN_004601e8(0x89abcdef);
            iVar3 = FUN_004c4d90((long)plVar9 + 0xd);
            if (iVar3 != 0) {
              FUN_004c4df8((long)plVar9 + 0x2d);
            }
            uVar8 = 0xcdef0123;
            goto LAB_004c5308;
          }
        }
        goto LAB_004c51fc;
      }
      if ((0x40009400 >> (uVar1 & 0x1f) & 1U) != 0) {
        FUN_004c49b8();
        FUN_004c5114();
        if (uVar1 == 0xf) {
          uVar8 = 0x1234567;
          pcVar7 = "reboot";
        }
        else if (uVar1 == 0xc) {
          uVar8 = 0x4321fedc;
          pcVar7 = "poweroff";
        }
        else {
          pcVar7 = "halt";
          uVar8 = 0xcdef0123;
        }
        FUN_004c4a9c(2,"Requesting system %s",pcVar7);
LAB_004c5308:
        uVar4 = FUN_004c4980(uVar8);
        return uVar4;
      }
    }
LAB_004c51fc:
    uVar4 = 1;
  } while( true );
}

