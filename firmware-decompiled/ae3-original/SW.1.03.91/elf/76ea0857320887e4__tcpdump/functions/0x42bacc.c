// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0042bacc
// address: 0x42bacc
// body: available
// range: 0x42bacc-0x42bc13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42bbf0 to 0x42af14 FUN_0042af14 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0042bacc(long param_1,long param_2,undefined4 param_3,undefined2 param_4,undefined4 param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  code *pcVar7;
  
  uVar6 = param_2 + 4;
  uVar5 = FUN_0042aaec(param_5,0);
  if ((*(long *)(param_1 + 0x80) != 0) && (uVar6 <= *(long *)(param_1 + 0x80) - 1U)) {
    uVar3 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
    (**(code **)(param_1 + 0x98))
              (param_1,"%sKeyinfo: Key 0x%x\n",uVar5,uVar3 >> 0x10 | uVar3 << 0x10);
    if ((3 < *(ulong *)(param_1 + 0x80)) && (param_2 + 8U <= *(ulong *)(param_1 + 0x80) - 4)) {
      iVar4 = FUN_0042b0f8(param_2 + 8U,param_3);
      if (iVar4 == 0) {
        uVar5 = FUN_0042af14(param_1,param_2 + 0xc,
                             CONCAT11(*(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb)),
                             param_4,param_5);
        return uVar5;
      }
      uVar1 = *(undefined1 *)(param_2 + 8);
      uVar2 = *(undefined1 *)(param_2 + 9);
      pcVar7 = *(code **)(param_1 + 0x98);
      uVar5 = FUN_0046c6ac(&DAT_0047fb00,0,iVar4);
      (*pcVar7)(param_1,"%s TLV type 0x%x len %d\n",uVar5,CONCAT11(uVar1,uVar2),
                CONCAT11(*(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb)));
      return 0xffffffff;
    }
  }
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,"[|forces]");
  return 0xffffffff;
}

