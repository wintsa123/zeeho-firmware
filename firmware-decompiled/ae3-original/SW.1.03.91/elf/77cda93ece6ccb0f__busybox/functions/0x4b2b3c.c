// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_004b2b3c
// address: 0x4b2b3c
// body: available
// range: 0x4b2b3c-0x4b2c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4b2c9c to 0x4a8358 FUN_004a8358 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004b2b3c(int param_1)

{
  undefined8 *puVar1;
  long lVar2;
  char cVar3;
  long lVar4;
  char *pcVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  
  *(int *)(DAT_00529370 + 0x40) = *(int *)(DAT_00529370 + 0x40) + 1;
  puVar7 = (undefined8 *)DAT_00526e70[1];
  DAT_00526e70 = (undefined8 *)*DAT_00526e70;
  FUN_00437fd0();
  do {
    lVar4 = DAT_00529370;
    if (puVar7 == (undefined8 *)0x0) {
      FUN_004a8358();
      return;
    }
    puVar1 = (undefined8 *)*puVar7;
    lVar2 = puVar7[1];
    if (param_1 == 0) {
      if (lVar2 == 0) {
        puVar6 = (undefined8 *)puVar7[3];
        *(undefined8 *)(DAT_00529370 + 0x55) = *puVar6;
        *(undefined8 *)(lVar4 + 0x5c) = *(undefined8 *)((long)puVar6 + 7);
        FUN_00437fd0(puVar7[3]);
        FUN_004a9cc8();
      }
      else {
        if (*(int *)(puVar7 + 2) == 0x20) {
          *(uint *)(lVar2 + 8) = *(uint *)(lVar2 + 8) & 0xfffffff9;
          goto LAB_004b2c28;
        }
        if (*(code **)(lVar2 + 0x18) != (code *)0x0) {
          pcVar5 = (char *)puVar7[3];
          do {
            cVar3 = *pcVar5;
            if (cVar3 == '\0') break;
            pcVar5 = pcVar5 + 1;
          } while (cVar3 != '=');
          (**(code **)(lVar2 + 0x18))();
        }
        if ((*(uint *)(lVar2 + 8) & 0x18) == 0) {
          FUN_00437fd0(*(undefined8 *)(lVar2 + 0x10));
        }
        *(undefined4 *)(lVar2 + 8) = *(undefined4 *)(puVar7 + 2);
        *(undefined8 *)(lVar2 + 0x10) = puVar7[3];
      }
    }
    else {
      uVar8 = 4;
      if (((*(uint *)(puVar7 + 2) != 0x20) && (uVar8 = 0xc, *(long *)(lVar2 + 0x10) != puVar7[3]))
         && (uVar8 = 4, (*(uint *)(puVar7 + 2) & 0x18) == 0)) {
        FUN_00437fd0();
      }
      uVar8 = (*(uint *)(lVar2 + 8) ^ *(uint *)(puVar7 + 2)) & uVar8 ^ *(uint *)(lVar2 + 8);
      *(uint *)(lVar2 + 8) = uVar8;
      if ((uVar8 & 0x27) == 0x20) {
LAB_004b2c28:
        FUN_004a9098(*(undefined8 *)(lVar2 + 0x10));
      }
    }
    FUN_00437fd0(puVar7);
    puVar7 = puVar1;
  } while( true );
}

