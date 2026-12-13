// 功能：功能未能确认；可见对 nla_put_flag、nla_nest_start 的调用。
// rea decompile_all
// name: FUN_004418cc
// address: 0x4418cc
// body: available
// range: 0x4418cc-0x441a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004418cc(long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  undefined4 uVar6;
  long *plVar7;
  
  lVar4 = 0;
  do {
    if (*(long *)(param_1 + lVar4 + 0x80) != 0) {
      bVar5 = true;
      goto LAB_00441908;
    }
    lVar4 = lVar4 + 8;
  } while (lVar4 != 0x20);
  bVar5 = false;
LAB_00441908:
  if (*(int *)(param_1 + 0xe8) == 2) {
    bVar5 = true;
  }
  if ((1 < *(uint *)(param_1 + 100)) || (uVar6 = 0, bVar5)) {
    iVar1 = nla_put_flag(param_2,0x46);
    if ((iVar1 == 0) && (lVar4 = nla_nest_start(param_2,0x51), lVar4 != 0)) {
      plVar7 = (long *)(param_1 + 0x80);
      iVar1 = 0;
      do {
        if (*plVar7 != 0) {
          lVar3 = nla_nest_start(param_2,iVar1);
          if ((lVar3 == 0) || (iVar2 = nla_put(param_2,1,(int)plVar7[4],*plVar7), iVar2 != 0))
          goto LAB_00441940;
          uVar6 = 0xfac01;
          if (plVar7[4] != 5) {
            uVar6 = 0xfac05;
          }
          iVar2 = nla_put_u32(param_2,3,uVar6);
          if (((iVar2 != 0) || (iVar2 = nla_put_u8(param_2,2,iVar1), iVar2 != 0)) ||
             ((*(int *)(param_1 + 0xc0) == iVar1 && (iVar2 = nla_put_flag(param_2,5), iVar2 != 0))))
          goto LAB_00441940;
          nla_nest_end(param_2,lVar3);
        }
        iVar1 = iVar1 + 1;
        plVar7 = plVar7 + 1;
      } while (iVar1 != 4);
      nla_nest_end(param_2,lVar4);
      uVar6 = 0;
    }
    else {
LAB_00441940:
      uVar6 = 0xffffff97;
    }
  }
  return uVar6;
}

