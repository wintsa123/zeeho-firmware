// 功能：功能未能确认；检查 uVar2 与掩码 0x1000000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00448e1c
// address: 0x448e1c
// body: available
// range: 0x448e1c-0x44910b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x449078 to 0x434280 FUN_00434280 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4490a4 to 0x435310 FUN_00435310 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4490c0 to 0x43b86c FUN_0043b86c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00448e1c(long param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  undefined *puVar4;
  uint uVar5;
  short sVar6;
  
  sVar6 = 0;
  (**(code **)(param_1 + 0x98))(param_1,"MPLS");
  do {
    if ((*(ulong *)(param_1 + 0x80) < 4) || ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < param_2))
    goto LAB_004490c4;
    if (param_3 < 4) {
                    /* WARNING: Could not recover jumptable at 0x00448eb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x98))(param_1,"[|MPLS], length %u",param_3);
      return;
    }
    uVar1 = *param_2;
    uVar2 = (uVar1 & 0xff00ff) << 8;
    uVar5 = (uVar1 & 0xff00ff00) >> 8 | uVar2;
    if (sVar6 == 0) {
      puVar4 = &DAT_004809a6;
    }
    else {
      puVar4 = &DAT_004809a6;
      if (*(int *)(param_1 + 0x28) != 0) {
        puVar4 = &LAB_00489964_3;
      }
    }
    uVar5 = (uVar5 >> 0x10 | uVar5 << 0x10) >> 0xc;
    (**(code **)(param_1 + 0x98))(param_1,"%s(label %u",puVar4,(ulong)uVar5);
    sVar6 = sVar6 + 1;
    if ((*(int *)(param_1 + 0x28) != 0) && (uVar5 < 0x10)) {
      (**(code **)(param_1 + 0x98))(param_1," (%s)",(&PTR_s_IPv4_explicit_NULL_00494c68)[uVar5]);
    }
    (**(code **)(param_1 + 0x98))(param_1,", exp %u",(uVar2 & 0xe000000) >> 0x19);
    if ((uVar2 & 0x1000000) != 0) {
      (**(code **)(param_1 + 0x98))(param_1,", [S]");
    }
    param_2 = param_2 + 1;
    param_3 = param_3 - 4;
    (**(code **)(param_1 + 0x98))(param_1,", ttl %u)",uVar1 >> 0x18);
  } while ((uVar2 & 0x1000000) == 0);
  if (uVar5 == 2) goto LAB_0044901c;
  if ((uVar5 != 3) && (uVar5 != 0)) {
    if ((*(long *)(param_1 + 0x80) == 0) || ((uint *)(*(long *)(param_1 + 0x80) + -1) < param_2)) {
LAB_004490c4:
                    /* WARNING: Could not recover jumptable at 0x004490ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x98))(param_1,&UNK_00494d11);
      return;
    }
    if (param_3 == 0) {
      return;
    }
    uVar1 = (byte)*param_2 - 0x45 & 0xff;
    if (0x3e < uVar1) {
LAB_00448fdc:
      if (*(int *)(param_1 + 0x40) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0044900c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 0x90))(param_1,param_2,param_3);
        return;
      }
      return;
    }
    uVar3 = 1L << ((ulong)uVar1 & 0x3f);
    if ((uVar3 & 0x7000000000000000) != 0) {
      uVar5 = 3;
      goto LAB_0044901c;
    }
    if ((uVar3 & 0x7fff8000000) != 0) {
      uVar5 = 2;
      goto LAB_0044901c;
    }
    if ((uVar3 & 0x7ff) == 0) goto LAB_00448fdc;
  }
  uVar5 = 1;
LAB_0044901c:
  puVar4 = &DAT_004809a6;
  if (*(int *)(param_1 + 0x28) != 0) {
    puVar4 = &LAB_00489964_3;
  }
  (**(code **)(param_1 + 0x98))(param_1,puVar4);
  if (uVar5 == 2) {
    FUN_00435310(param_1,param_2,param_3);
    return;
  }
  if (uVar5 == 3) {
    FUN_0043b86c();
    return;
  }
  FUN_00434280();
  return;
}

