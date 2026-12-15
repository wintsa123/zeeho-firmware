// 功能：功能未能确认；可见查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_00434914
// address: 0x434914
// body: available
// range: 0x434914-0x434a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4349e4 to 0x432ef4 FUN_00432ef4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00434914(char *param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  char *pcVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  
  pcVar4 = strchr(param_1,0x3d);
  *(int *)(DAT_004be048 + 0x40) = *(int *)(DAT_004be048 + 0x40) + 1;
  plVar8 = *(long **)(DAT_004bdef8 + 8);
  do {
    if (plVar8 == (long *)0x0) {
      puVar5 = (undefined8 *)FUN_00408b94(0x20);
      if ((*param_1 == '-') && (param_1[1] == '\0')) {
        puVar6 = (undefined8 *)FUN_00408b4c(0xf);
        lVar2 = DAT_004be048;
        lVar9 = 0;
        *puVar6 = *(undefined8 *)(DAT_004be048 + 0x55);
        *(undefined8 *)((long)puVar6 + 7) = *(undefined8 *)(lVar2 + 0x5c);
        puVar5[3] = puVar6;
      }
      else {
        uVar7 = FUN_00432358(param_1);
        plVar8 = (long *)FUN_004323a8(uVar7,param_1);
        lVar9 = *plVar8;
        if (lVar9 == 0) {
          if (pcVar4 == (char *)0x0) {
            lVar9 = FUN_00433ae4(param_1,0,4);
          }
          else {
            lVar9 = FUN_00433908(param_1,4);
          }
          *(undefined4 *)(puVar5 + 2) = 0x20;
        }
        else {
          puVar5[3] = *(undefined8 *)(lVar9 + 0x10);
          uVar1 = *(uint *)(lVar9 + 8);
          *(uint *)(puVar5 + 2) = uVar1;
          *(uint *)(lVar9 + 8) = uVar1 | 0xc;
          if (pcVar4 == (char *)0x0) {
            FUN_00433c54(param_1,0);
          }
          else {
            FUN_00433908(param_1,0);
          }
        }
      }
      lVar2 = DAT_004bdef8;
      *puVar5 = *(undefined8 *)(DAT_004bdef8 + 8);
      puVar5[1] = lVar9;
      *(undefined8 **)(lVar2 + 8) = puVar5;
LAB_004349d8:
      FUN_00432ef4();
      return;
    }
    if ((plVar8[1] != 0) &&
       (iVar3 = FUN_00432318(*(undefined8 *)(plVar8[1] + 0x10),param_1), iVar3 == 0)) {
      if (pcVar4 != (char *)0x0) {
        FUN_00433908(param_1,0);
      }
      goto LAB_004349d8;
    }
    plVar8 = (long *)*plVar8;
  } while( true );
}

