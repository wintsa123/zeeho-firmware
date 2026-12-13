// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_00181074
// address: 0x181074
// body: available
// range: 0x181074-0x18123f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00181074(long *param_1,undefined8 param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long *local_b0;
  undefined4 *local_a8;
  undefined8 *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  ulong local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined1 auStack_74 [20];
  undefined8 local_60;
  long local_50;
  
  lVar4 = param_1[0x29];
  local_a8 = (undefined4 *)0x0;
  local_a0 = (undefined8 *)0x0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  lVar3 = *param_1;
  local_b0 = param_1;
  uVar2 = FUN_0011ecc4(lVar3,*(undefined8 *)(lVar4 + 0x30));
  lVar3 = FUN_00115738(lVar3,*(undefined8 *)(lVar4 + 8),
                       *(undefined8 *)
                        (*(long *)(lVar3 + 0x20) +
                        (-(uVar2 >> 0x1f & 1) & 0xffffffe000000000 | (uVar2 & 0xffffffff) << 5)));
  param_1[0x15] = lVar3;
  *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(lVar4 + 0x10);
  if (*(long *)(lVar4 + 0x18) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_001459ec(&local_b0);
  }
  for (lVar3 = *(long *)(lVar4 + 0x38); iVar1 == 0 && lVar3 != 0; lVar3 = *(long *)(lVar3 + 0x48)) {
    if (((*(long *)(lVar3 + 0x10) == 0) ||
        (FUN_0011ecf8(param_1,*(long *)(lVar3 + 0x10),&local_b0), (int)param_1[6] == 0)) ||
       (iVar1 = (int)param_1[3], iVar1 == 0)) {
      if (*(long *)(lVar3 + 0x18) == 0) {
        iVar1 = 0;
      }
      else {
        lVar4 = FUN_0017b620(param_1,0,*(long *)(lVar3 + 0x18),param_2);
        if (lVar4 == 0) {
          iVar1 = 1;
        }
        else {
          iVar1 = FUN_00173640(param_1,lVar4);
          if (iVar1 == 0) {
            memset(auStack_74,0,0x74);
            local_60 = *(undefined8 *)(lVar3 + 0x18);
            local_78 = 1;
            local_a8 = &local_78;
            local_50 = lVar4;
            if ((*(long *)(lVar3 + 0x20) == 0) || (iVar1 = FUN_001459ec(&local_b0), iVar1 == 0)) {
              iVar1 = FUN_00145ad4(&local_b0,*(undefined8 *)(lVar3 + 0x28));
            }
            puVar5 = *(undefined8 **)(lVar3 + 0x38);
            if (puVar5 != (undefined8 *)0x0) {
              puVar5[5] = &local_78;
              local_88 = CONCAT62(local_88._2_6_,0x200);
              local_a0 = puVar5;
              iVar1 = FUN_00145ad4(&local_b0,*puVar5);
              if (((iVar1 == 0) && (iVar1 = FUN_00145ad4(&local_b0,puVar5[2]), iVar1 == 0)) &&
                 (iVar1 = FUN_001459ec(&local_b0,puVar5[3]), iVar1 == 0)) {
                iVar1 = FUN_001459ec(&local_b0,puVar5[1]);
              }
              local_88 = local_88 & 0xffffffffffff0000;
            }
          }
        }
      }
    }
  }
  return;
}

