// 功能：功能未能确认；可见对 internal_warning、strcmp 的调用。
// rea decompile_all
// name: FUN_0044db6c
// address: 0x44db6c
// body: available
// range: 0x44db6c-0x44dd1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x44dc74 to 0x436624 internal_warning (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044db6c(char *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  bool bVar4;
  byte bVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  
  do {
    puVar6 = DAT_004b2388;
    if (DAT_004b2388 == (undefined8 *)0x0) {
      bVar5 = 0;
LAB_0044dc44:
      bVar4 = (bool)(bVar5 ^ 1);
      if (param_1 == (char *)0x0) {
        bVar4 = false;
      }
      if (bVar4) {
        internal_warning("unwind_frame_run: %s: frame not found",param_1);
        return;
      }
      return;
    }
    puVar8 = (undefined8 *)*DAT_004b2388;
    pcVar3 = (code *)DAT_004b2388[1];
    if (pcVar3 == (code *)0x0) {
      if (((param_1 != (char *)0x0) && (puVar2 = DAT_004b2388 + 2, *(char *)*puVar2 == *param_1)) &&
         (DAT_004b2388 = puVar8, iVar7 = strcmp((char *)*puVar2,param_1), puVar8 = DAT_004b2388,
         iVar7 == 0)) {
        if (DAT_004b2384 < DAT_004b2380) {
          puVar8 = puVar6;
          while( true ) {
            *(undefined1 *)puVar8 = 0xdf;
            *(undefined1 *)((long)puVar8 + 1) = 0xdf;
            *(undefined1 *)((long)puVar8 + 2) = 0xdf;
            *(undefined1 *)((long)puVar8 + 3) = 0xdf;
            *(undefined1 *)((long)puVar8 + 4) = 0xdf;
            *(undefined1 *)((long)puVar8 + 5) = 0xdf;
            *(undefined1 *)((long)puVar8 + 6) = 0xdf;
            *(undefined1 *)((long)puVar8 + 7) = 0xdf;
            if (puVar8 == puVar6 + 3) break;
            puVar8 = puVar8 + 1;
          }
          lVar1 = (long)DAT_004b2384;
          DAT_004b2384 = DAT_004b2384 + 1;
          *(undefined8 **)(uwcache + lVar1 * 8) = puVar6;
        }
        else {
          xfree(puVar6);
        }
        bVar5 = 1;
        goto LAB_0044dc44;
      }
    }
    else if (pcVar3 == FUN_0044db5c) {
      puVar2 = DAT_004b2388 + 2;
      DAT_004b2388 = puVar8;
      FUN_0044db5c(puVar2);
      puVar8 = DAT_004b2388;
    }
    else {
      puVar2 = DAT_004b2388 + 2;
      DAT_004b2388 = puVar8;
      (*pcVar3)(*puVar2);
      puVar8 = DAT_004b2388;
    }
    DAT_004b2388 = puVar8;
    if (DAT_004b2384 < DAT_004b2380) {
      puVar8 = puVar6;
      do {
        *(undefined1 *)puVar8 = 0xdf;
        puVar2 = puVar8 + 1;
        *(undefined1 *)((long)puVar8 + 1) = 0xdf;
        *(undefined1 *)((long)puVar8 + 2) = 0xdf;
        *(undefined1 *)((long)puVar8 + 3) = 0xdf;
        *(undefined1 *)((long)puVar8 + 4) = 0xdf;
        *(undefined1 *)((long)puVar8 + 5) = 0xdf;
        *(undefined1 *)((long)puVar8 + 6) = 0xdf;
        *(undefined1 *)((long)puVar8 + 7) = 0xdf;
        puVar8 = puVar2;
      } while (puVar6 + 4 != puVar2);
      lVar1 = (long)DAT_004b2384;
      DAT_004b2384 = DAT_004b2384 + 1;
      *(undefined8 **)(uwcache + lVar1 * 8) = puVar6;
    }
    else {
      xfree(puVar6);
    }
  } while( true );
}

