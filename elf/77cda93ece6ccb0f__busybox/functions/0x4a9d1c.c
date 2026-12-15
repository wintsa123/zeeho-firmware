// 功能：功能未能确认；可见将 0x20 写入 puVar4 偏移 2 处的操作。
// rea decompile_all
// name: FUN_004a9d1c
// address: 0x4a9d1c
// body: available
// range: 0x4a9d1c-0x4a9e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4a9e7c to 0x4a8358 FUN_004a8358 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a9d1c(char *param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  
  lVar3 = FUN_00401f70(param_1,0x3d);
  *(int *)(DAT_00529370 + 0x40) = *(int *)(DAT_00529370 + 0x40) + 1;
  plVar7 = *(long **)(DAT_00526e70 + 8);
  do {
    if (plVar7 == (long *)0x0) {
      puVar4 = (undefined8 *)FUN_004a5984(0x20);
      if ((*param_1 == '-') && (param_1[1] == '\0')) {
        puVar5 = (undefined8 *)FUN_004a593c(0xf);
        lVar3 = DAT_00529370;
        lVar8 = 0;
        *puVar5 = *(undefined8 *)(DAT_00529370 + 0x55);
        uVar6 = *(undefined8 *)(lVar3 + 0x5c);
        puVar4[3] = puVar5;
        *(undefined8 *)((long)puVar5 + 7) = uVar6;
      }
      else {
        uVar6 = FUN_004a77c4(param_1);
        plVar7 = (long *)FUN_004a781c(uVar6,param_1);
        lVar8 = *plVar7;
        if (lVar8 == 0) {
          if (lVar3 == 0) {
            lVar8 = FUN_004a8f34(param_1,0,4);
          }
          else {
            lVar8 = FUN_004a8d60(param_1,4);
          }
          *(undefined4 *)(puVar4 + 2) = 0x20;
        }
        else {
          puVar4[3] = *(undefined8 *)(lVar8 + 0x10);
          uVar1 = *(uint *)(lVar8 + 8);
          *(uint *)(puVar4 + 2) = uVar1;
          *(uint *)(lVar8 + 8) = uVar1 | 0xc;
          if (lVar3 == 0) {
            FUN_004a90a4(param_1,0);
          }
          else {
            FUN_004a8d60(param_1,0);
          }
        }
      }
      lVar3 = DAT_00526e70;
      *puVar4 = *(undefined8 *)(DAT_00526e70 + 8);
      puVar4[1] = lVar8;
      *(undefined8 **)(lVar3 + 8) = puVar4;
LAB_004a9e70:
      FUN_004a8358();
      return;
    }
    if ((plVar7[1] != 0) &&
       (iVar2 = FUN_004a777c(*(undefined8 *)(plVar7[1] + 0x10),param_1), iVar2 == 0)) {
      if (lVar3 != 0) {
        FUN_004a8d60(param_1,0);
      }
      goto LAB_004a9e70;
    }
    plVar7 = (long *)*plVar7;
  } while( true );
}

