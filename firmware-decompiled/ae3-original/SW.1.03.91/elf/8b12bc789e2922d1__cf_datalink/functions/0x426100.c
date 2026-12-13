// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00426100
// address: 0x426100
// body: available
// range: 0x426100-0x426263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00426204) */
/* WARNING: Removing unreachable block (ram,0x00426244) */

void FUN_00426100(long param_1,long param_2,undefined1 *param_3)

{
  undefined8 *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  long lVar4;
  long lVar5;
  ulong local_50;
  ulong uStack_48;
  ulong local_40;
  undefined4 local_38;
  ulong *local_30;
  ulong local_28;
  ulong local_20;
  ulong uStack_18;
  ulong local_10;
  undefined4 local_8;
  
  if (param_2 - param_1 < 0x31) {
    return;
  }
  lVar5 = (param_2 - param_1 >> 4) * -0x5555555555555555;
  lVar4 = (lVar5 + -2) / 2;
  puVar1 = (undefined8 *)(param_1 + lVar4 * 0x30);
  puVar2 = puVar1 + 2;
  local_30 = (ulong *)*puVar1;
  if (puVar2 == local_30) goto LAB_0042621c;
  do {
    local_50 = *puVar2;
    puVar3 = puVar2;
    while( true ) {
      local_40 = puVar3[2];
      local_28 = puVar3[-1];
      local_38 = (undefined4)puVar3[3];
      puVar3[-2] = (ulong)puVar3;
      puVar3[-1] = 0;
      *(undefined1 *)puVar3 = 0;
      if (local_30 == &local_50) {
        uStack_18 = uStack_48;
        local_30 = &local_20;
      }
      else {
      }
      local_20 = local_50;
      local_50 = local_50 & 0xffffffffffffff00;
      local_10 = local_40;
      local_8 = local_38;
      FUN_00425d08(param_1,lVar4,lVar5,&local_30,*param_3);
      if (local_30 != &local_20) {
        operator_delete(local_30);
      }
      if (lVar4 == 0) {
        return;
      }
      lVar4 = lVar4 + -1;
      puVar2 = puVar3 + -6;
      local_30 = (ulong *)puVar3[-8];
      if (puVar2 != local_30) break;
LAB_0042621c:
      local_50 = *puVar2;
      uStack_48 = puVar2[1];
      local_30 = &local_50;
      puVar3 = puVar2;
    }
  } while( true );
}

