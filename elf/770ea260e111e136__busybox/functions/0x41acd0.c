// 功能：功能未能确认；函数体调用了 FUN_00408a64、FUN_00408420。
// rea decompile_all
// name: FUN_0041acd0
// address: 0x41acd0
// body: available
// range: 0x41acd0-0x41ad8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041acd0(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  uint local_4;
  
  puVar3 = DAT_004be030;
  uVar2 = *DAT_004be030;
  do {
    iVar4 = FUN_00408a64(&local_4);
    if (iVar4 < 1) {
      *puVar3 = uVar2;
      return;
    }
    for (puVar7 = _DAT_004be080; puVar7 != (undefined4 *)0x0;
        puVar7 = *(undefined4 **)(puVar7 + 0x16)) {
      if (puVar7[8] == iVar4) {
        uVar1 = local_4 & 0x7f;
        if (((local_4 & 0x7f) == 0) && ((local_4 >> 8 & 0xff) != 0)) {
          uVar6 = *(undefined8 *)(puVar7 + 0x1a);
          pcVar5 = "%s: exit status %u";
          uVar1 = local_4 >> 8 & 0xff;
LAB_0041ad40:
          FUN_00408420(pcVar5,uVar6,uVar1);
        }
        else if (0 < (int)((long)((ulong)(uVar1 + 1) << 0x38) >> 0x39)) {
          pcVar5 = "%s: exit signal %u";
          uVar6 = *(undefined8 *)(puVar7 + 0x1a);
          goto LAB_0041ad40;
        }
        puVar7[8] = 1;
        FUN_0041ac34(*puVar7);
        break;
      }
    }
  } while( true );
}

