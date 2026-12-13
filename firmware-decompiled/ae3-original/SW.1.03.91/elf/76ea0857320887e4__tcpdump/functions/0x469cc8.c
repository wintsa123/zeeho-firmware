// 功能：功能未能确认；检查 bVar5 与掩码 8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00469cc8
// address: 0x469cc8
// body: available
// range: 0x469cc8-0x469dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x469da8 to 0x42a408 FUN_0042a408 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00469cc8(long param_1,byte *param_2,uint param_3)

{
  undefined *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  
  if (((param_3 < 8) || (*(ulong *)(param_1 + 0x80) < 8)) ||
     ((byte *)(*(ulong *)(param_1 + 0x80) - 8) < param_2)) {
                    /* WARNING: Could not recover jumptable at 0x00469dd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,&UNK_004a9e43);
    return;
  }
  bVar2 = param_2[5];
  bVar3 = param_2[4];
  bVar4 = param_2[6];
  bVar5 = *param_2;
  (**(code **)(param_1 + 0x98))(param_1,"VXLAN, ");
  puVar1 = &DAT_0048d0bf;
  if ((bVar5 & 8) != 0) {
    puVar1 = &DAT_0048ec4b;
  }
  (**(code **)(param_1 + 0x98))(param_1,"flags [%s] (0x%02x), ",puVar1,bVar5);
  (**(code **)(param_1 + 0x98))
            (param_1,"vni %u\n",(uint)bVar2 << 8 | (uint)bVar3 << 0x10 | (uint)bVar4);
  FUN_0042a408(param_1,param_2 + 8,param_3 - 8,
               (int)*(undefined8 *)(param_1 + 0x80) - (int)(param_2 + 8),0,0);
  return;
}

