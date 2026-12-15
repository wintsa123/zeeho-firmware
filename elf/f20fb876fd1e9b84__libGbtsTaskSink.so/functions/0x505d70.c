// 功能：功能未能确认；可见对 CsrBtCmFreeUpstreamMessageContents、CsrBtUtilSdrGetIndexForServiceUuid128 的调用。
// rea decompile_all
// name: FUN_00505d70
// address: 0x505d70
// body: available
// range: 0x505d70-0x505ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00505d70(undefined8 param_1,long param_2,short *param_3,char param_4)

{
  short sVar1;
  undefined1 uVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  undefined2 local_2;
  
  if ((param_2 == 0) || (lVar5 = *(long *)(param_2 + 0x30), lVar5 == 0)) {
    CsrBtCmFreeUpstreamMessageContents(0x104,param_3);
    return 1;
  }
  sVar1 = *param_3;
  if ((ushort)(sVar1 + 0x7f00U) < 9) {
    if ((code *)(&PTR_FUN_006e4c38)[(int)(uint)(ushort)(sVar1 + 0x7f00U)] == (code *)0x0) {
LAB_00505df0:
      if (param_4 != '\0') {
        if (((ushort)(sVar1 + 0x8000U) < 0xe) &&
           (*(code **)(&DAT_006e4c80 + (long)(int)(uint)(ushort)(sVar1 + 0x8000U) * 8) !=
            (code *)0x0)) {
          uVar2 = (**(code **)(&DAT_006e4c80 + (long)(int)(uint)(ushort)(sVar1 + 0x8000U) * 8))
                            (param_1,param_2,lVar5,param_3);
          return uVar2;
        }
      }
      CsrBtCmFreeUpstreamMessageContents(0x104,param_3);
      return 0;
    }
    uVar2 = (*(code *)(&PTR_FUN_006e4c38)[(int)(uint)(ushort)(sVar1 + 0x7f00U)])
                      (param_1,param_2,lVar5,param_3);
  }
  else {
    if (sVar1 != -0x78fe) goto LAB_00505df0;
    cVar3 = CsrBtUtilSdrGetIndexForServiceUuid128
                      (*(undefined8 *)(lVar5 + 0x50),param_3 + 1,&local_2);
    uVar4 = *(undefined8 *)(param_3 + 0xc);
    if (cVar3 != '\0') {
      FUN_00505a80(lVar5 + 0x50,uVar4,local_2,param_3[0x10],0,param_3 + 1);
      uVar4 = *(undefined8 *)(param_3 + 0xc);
    }
    CsrPmemFree(uVar4);
    param_3[0xc] = 0;
    param_3[0xd] = 0;
    param_3[0xe] = 0;
    param_3[0xf] = 0;
    uVar2 = 0;
  }
  return uVar2;
}

