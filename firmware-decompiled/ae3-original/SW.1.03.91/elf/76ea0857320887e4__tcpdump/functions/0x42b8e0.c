// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0042b8e0
// address: 0x42b8e0
// body: available
// range: 0x42b8e0-0x42bacb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42ba90 to 0x42b2ec FUN_0042b2ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0042b8e0(long param_1,undefined1 *param_2,ulong param_3,undefined2 param_4,int param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  code *pcVar8;
  
  param_3 = param_3 & 0xffffffff;
  uVar6 = FUN_0042aaec(param_5,0);
  pcVar8 = *(code **)(param_1 + 0x98);
  if ((*(ulong *)(param_1 + 0x80) < 4) || ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 4) < param_2)
     ) {
    (*pcVar8)(param_1,&DAT_00494094,"[|forces]");
  }
  else {
    uVar1 = param_2[2];
    uVar4 = CONCAT11(*param_2,param_2[1]);
    uVar2 = param_2[3];
    iVar5 = FUN_0042b0f8(param_2,param_3 & 0xffffffff);
    uVar7 = FUN_0046c6ac(&DAT_0047f928,0,uVar4);
    iVar3 = CONCAT11(uVar1,uVar2) - 4;
    (*pcVar8)(param_1,"genoptlvprint - %s TLV type 0x%x len %d\n",uVar7,uVar4,
              CONCAT11(param_2[2],param_2[3]));
    if (iVar5 == 0) {
      iVar5 = FUN_0042b0b0(uVar4);
      if (iVar5 != 0) {
        if (2 < *(int *)(param_1 + 0x28)) {
          pcVar8 = *(code **)(param_1 + 0x98);
          uVar7 = FUN_0046c6ac(&DAT_0047f928,0,uVar4);
          (*pcVar8)(param_1,"%s%s, length %d (data length %d Bytes)",uVar6,uVar7,
                    CONCAT11(param_2[2],param_2[3]),iVar3);
        }
        uVar6 = FUN_0042b2ec(param_1,param_2 + 4,iVar3,param_4,param_5 + 1);
        return uVar6;
      }
      pcVar8 = *(code **)(param_1 + 0x98);
      uVar6 = FUN_0046c6ac(&DAT_0047fb00,0,0);
      (*pcVar8)(param_1,"%s TLV type 0x%x len %d\n",uVar6,uVar4,CONCAT11(param_2[2],param_2[3]));
    }
    else {
      (**(code **)(param_1 + 0x98))(param_1,"\t\t\tInvalid ForCES TLV type=%x",uVar4);
    }
  }
  return 0xffffffff;
}

