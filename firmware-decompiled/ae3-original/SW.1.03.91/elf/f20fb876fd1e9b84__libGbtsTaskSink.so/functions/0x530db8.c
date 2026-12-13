// 功能：功能未能确认；可见对 CsrMblkDestruct 的调用。
// rea decompile_all
// name: CsrMblkReadTail
// address: 0x530db8
// body: available
// range: 0x530db8-0x530ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint CsrMblkReadTail(undefined8 *param_1,long param_2,ushort param_3)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ushort local_2;
  
  puVar6 = (undefined8 *)*param_1;
  if (puVar6 == (undefined8 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (uint)param_3;
    do {
      local_2 = (ushort)uVar3;
      if ((undefined8 *)*puVar6 == (undefined8 *)0x0) {
        uVar5 = 0;
        puVar7 = param_1;
      }
      else {
        uVar5 = 0;
        puVar7 = puVar6;
        puVar6 = (undefined8 *)*puVar6;
        while( true ) {
          uVar5 = uVar5 + *(ushort *)((long)puVar7 + 0x1a) & 0xffff;
          if ((undefined8 *)*puVar6 == (undefined8 *)0x0) break;
          puVar7 = puVar6;
          puVar6 = (undefined8 *)*puVar6;
        }
      }
      uVar1 = *(ushort *)((long)puVar6 + 0x1a);
      uVar4 = 0;
      if (uVar1 < uVar3) {
        if (uVar5 + uVar1 < uVar3) {
          uVar4 = (ulong)(ushort)uVar5;
        }
        else {
          uVar4 = (ulong)(ushort)(local_2 - uVar1);
        }
      }
      sVar2 = (**(code **)(puVar6[1] + 0x10))(puVar6,param_2 + uVar4,&local_2);
      if (sVar2 == 0) {
        CsrMblkDestruct(puVar6);
        *puVar7 = 0;
      }
      uVar5 = uVar3 - local_2;
      uVar3 = uVar5 & 0xffff;
      if (uVar3 == 0) {
        return (uint)param_3;
      }
      puVar6 = (undefined8 *)*param_1;
    } while (puVar6 != (undefined8 *)0x0);
    uVar3 = (uint)(ushort)(param_3 - (short)uVar5);
  }
  return uVar3;
}

