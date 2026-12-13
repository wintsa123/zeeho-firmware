// 功能：功能未能确认；通过 param_1[1] + 0x20 处的函数指针间接调用。
// rea decompile_all
// name: CsrMblkIterateRegion
// address: 0x52beec
// body: available
// range: 0x52beec-0x52bfd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrMblkIterateRegion
               (long *param_1,ushort param_2,ushort param_3,code *param_4,undefined8 param_5)

{
  ushort uVar1;
  char cVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar7 = (uint)param_2;
  uVar6 = (uint)param_3;
  if ((param_1 == (long *)0x0) || (uVar4 = 0, param_3 == 0)) {
    return;
  }
  do {
    if (uVar7 < uVar4) {
LAB_0052bfa4:
      uVar1 = *(ushort *)((long)param_1 + 0x1a);
    }
    else {
      uVar1 = *(ushort *)((long)param_1 + 0x1a);
      uVar5 = uVar7 - uVar4 & 0xffff;
      if (uVar7 < uVar4 + uVar1) {
        uVar8 = uVar6;
        if ((uint)uVar1 <= uVar6 + uVar5) {
          uVar8 = uVar1 - uVar5 & 0xffff;
        }
        lVar3 = (**(code **)(param_1[1] + 0x20))(param_1,0,(uint)uVar1);
        cVar2 = (*param_4)(lVar3 + (ulong)(ushort)(uVar7 - uVar4),0,uVar8,param_5);
        if (cVar2 == '\0') {
          return;
        }
        uVar6 = uVar6 - uVar8 & 0xffff;
        uVar7 = uVar8 + uVar7 & 0xffff;
        goto LAB_0052bfa4;
      }
    }
    param_1 = (long *)*param_1;
    uVar4 = uVar1 + uVar4 & 0xffff;
    if (uVar6 == 0) {
      return;
    }
    if (param_1 == (long *)0x0) {
      return;
    }
  } while( true );
}

