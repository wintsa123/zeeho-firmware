// 功能：功能未能确认；函数体调用了 FUN_0013b258、FUN_00149c7c。
// rea decompile_all
// name: FUN_0018b210
// address: 0x18b210
// body: available
// range: 0x18b210-0x18b3a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18b35c to 0x13a0f4 FUN_0013a0f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x18b38c to 0x11c490 FUN_0011c490 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018b210(long *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  
  puVar6 = (undefined8 *)param_1[0x27];
  if (puVar6 != (undefined8 *)0x0) {
    lVar7 = *param_1;
    FUN_0013b258();
    iVar1 = *(int *)((long)puVar6 + 0x54);
    param_1[0x2b] = 0;
    if (0 < iVar1) {
      if (*(char *)(lVar7 + 0xb5) == '\0') {
        if (param_2 != (undefined8 *)0x0) {
          *(int *)(param_1 + 0x1e) = *(int *)(param_2 + 1) + ((int)*param_2 - (int)param_1[0x1d]);
        }
        uVar2 = FUN_00149c7c(lVar7,"CREATE VIRTUAL TABLE %T",param_1 + 0x1d);
        uVar3 = FUN_0011ecc4(lVar7,puVar6[0xe]);
        uVar8 = uVar3 & 0xffffffff;
        FUN_00188d9c(param_1,
                     "UPDATE %Q.%s SET type=\'table\', name=%Q, tbl_name=%Q, rootpage=0, sql=%Q WHERE rowid=#%d"
                     ,*(undefined8 *)
                       (*(long *)(lVar7 + 0x20) +
                       (-(uVar3 >> 0x1f & 1) & 0xffffffe000000000 | (uVar3 & 0xffffffff) << 5)),
                     "sqlite_master",*puVar6,*puVar6,uVar2,(int)param_1[0xf]);
        FUN_001269e8(lVar7,uVar2);
        uVar2 = FUN_0013a18c(param_1);
        FUN_0013a83c(param_1,uVar8);
        FUN_0013a1bc(uVar2,0x9f);
        uVar4 = FUN_00149c7c(lVar7,"name=\'%q\' AND type=\'table\'",*puVar6);
        FUN_0013a464(uVar2,uVar8,uVar4);
        uVar4 = *puVar6;
        iVar1 = (int)param_1[7] + 1;
        *(int *)(param_1 + 7) = iVar1;
        FUN_0013a260(uVar2,iVar1,uVar4);
        FUN_0013a0f4(uVar2,0xa2,uVar8,iVar1);
        return;
      }
      lVar5 = FUN_00125eb8(puVar6[0xe] + 8,*puVar6,puVar6);
      if (lVar5 != 0) {
        FUN_0011c490(lVar7);
        return;
      }
      param_1[0x27] = 0;
    }
  }
  return;
}

