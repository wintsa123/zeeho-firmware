// 功能：功能未能确认；可见将 0 写入 DAT_00526da0 的操作。
// rea decompile_all
// name: FUN_004ae854
// address: 0x4ae854
// body: available
// range: 0x4ae854-0x4ae9c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004ae854(undefined **param_1,undefined4 param_2,undefined8 *param_3,uint param_4)

{
  undefined8 uVar1;
  long lVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  undefined1 auStack_138 [312];
  
  pbVar3 = DAT_00529370;
  uVar1 = DAT_00526d60;
  uVar7 = *(undefined8 *)(DAT_00529370 + 0x38);
  iVar6 = FUN_00401e90(auStack_138);
  if (iVar6 == 0) {
    *(undefined1 **)(pbVar3 + 0x38) = auStack_138;
    lVar2 = DAT_00529368;
    DAT_00526d78 = param_3 + 1;
    DAT_00526d60 = *param_3;
    DAT_00526da0 = 0;
    if (param_1 == &PTR_s_3eval_004cd460) {
      bVar4 = 0;
      lVar9 = param_3[1];
      if (lVar9 != 0) {
        if (param_3[2] != 0) {
          uVar8 = *(undefined8 *)(DAT_00529368 + 8);
          plVar10 = param_3 + 2;
          while( true ) {
            uVar8 = FUN_004ab7c0(lVar9,uVar8);
            lVar9 = *plVar10;
            if (lVar9 == 0) break;
            uVar8 = FUN_004abc18(0x20,uVar8);
            plVar10 = plVar10 + 1;
          }
          lVar9 = FUN_004abc18(0,uVar8);
          lVar9 = FUN_004a9330(lVar9 - *(long *)(lVar2 + 8));
        }
        bVar4 = FUN_004ae744(lVar9,param_4 & 2);
      }
    }
    else {
      bVar4 = (*(code *)param_1[1])(param_2,param_3);
    }
    FUN_004a8384();
    bVar5 = FUN_0042ee38(PTR_DAT_00525948);
    *pbVar3 = bVar4 | bVar5;
  }
  FUN_0042e5f0(PTR_DAT_00525948);
  DAT_00526d60 = uVar1;
  *(undefined8 *)(pbVar3 + 0x38) = uVar7;
  return iVar6;
}

