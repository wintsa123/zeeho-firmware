// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001fdbcc
// address: 0x1fdbcc
// body: available
// range: 0x1fdbcc-0x1fdd67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1fdc10 to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fdbcc(long param_1,long param_2,ulong param_3,undefined1 *param_4)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  ulong uVar6;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (0x40 < param_2 + param_3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("offset + length <= STREEBOG512_DIGEST_SIZE","gost/streebog.c",0x4fd,
                  "streebog512_write_digest");
  }
  uVar1 = *(uint *)(param_1 + 0x100);
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  *(undefined1 *)(param_1 + (ulong)uVar1 + 0xc0) = 1;
  lVar2 = 0;
  local_10 = 0;
  uStack_8 = 0;
  while (lVar2 = lVar2 + 1, uVar1 + (int)lVar2 < 0x40) {
    *(undefined1 *)(param_1 + (ulong)(uVar1 + 1) + lVar2 + 0xbf) = 0;
  }
  FUN_001fdafc(param_1,param_1 + 0xc0,uVar1 << 3);
  FUN_001fd96c(param_1,param_1 + 0x40,&local_40);
  FUN_001fd96c(param_1,param_1 + 0x80,&local_40);
  uVar1 = (uint)param_3 & 7;
  uVar6 = param_3 >> 3 & 0xffffffff;
  puVar3 = (undefined8 *)(param_1 + param_2 * 8);
  puVar4 = param_4;
  while (puVar3 + 1 != (undefined8 *)(param_1 + 8 + (param_2 + uVar6) * 8)) {
    puVar4[7] = *(undefined1 *)((long)puVar3 + 7);
    puVar4[6] = (char)*(undefined2 *)((long)puVar3 + 6);
    puVar4[5] = (char)((ulong)*puVar3 >> 0x28);
    puVar4[4] = (char)*(undefined4 *)((long)puVar3 + 4);
    puVar4[3] = (char)((ulong)*puVar3 >> 0x18);
    puVar4[2] = (char)((ulong)*puVar3 >> 0x10);
    puVar4[1] = (char)((ulong)*puVar3 >> 8);
    *puVar4 = (char)*puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 8;
  }
  if ((param_3 & 7) != 0) {
    lVar2 = *(long *)(param_1 + (param_2 + uVar6) * 8) << ((ulong)(uVar1 * -8 + 0x40) & 0x3f);
    puVar4 = param_4 + (ulong)(uVar1 - 1) + uVar6 * 8;
    do {
      puVar5 = puVar4 + -1;
      *puVar4 = (char)((ulong)lVar2 >> 0x38);
      lVar2 = lVar2 << 8;
      puVar4 = puVar5;
    } while (puVar5 != param_4 + uVar6 * 8 + -1);
  }
  return;
}

