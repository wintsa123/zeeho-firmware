// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_0018ad48
// address: 0x18ad48
// body: available
// range: 0x18ad48-0x18aef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018ad48(long *param_1,ulong param_2,int param_3,long param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined *puVar7;
  undefined1 local_18 [8];
  undefined4 local_10 [4];
  
  param_2 = param_2 & 0xffffffff;
  lVar6 = *param_1;
  lVar3 = FUN_0013a18c();
  if (lVar3 != 0) {
    puVar1 = (undefined8 *)
             (*(long *)(lVar6 + 0x20) + (-(param_2 >> 0x1f) & 0xffffffe000000000 | param_2 << 5));
    lVar5 = 0;
    do {
      puVar7 = (&PTR_s_sqlite_stat1_001b3cdd_0x1c_001c9f20)[lVar5 * 2];
      lVar4 = FUN_00115738(lVar6,puVar7,*puVar1);
      if (lVar4 == 0) {
        if ((&PTR_s_tbl_idx_stat_001c9f28)[lVar5 * 2] != (undefined *)0x0) {
          FUN_00188d9c(param_1,"CREATE TABLE %Q.%s(%s)",*puVar1,puVar7);
          local_10[lVar5] = *(undefined4 *)((long)param_1 + 0x7c);
          local_18[lVar5] = 0x10;
        }
      }
      else {
        uVar2 = *(undefined4 *)(lVar4 + 0x38);
        local_10[lVar5] = uVar2;
        local_18[lVar5] = 0;
        FUN_00139d54(param_1,param_2,uVar2,1,puVar7);
        if (param_4 == 0) {
          FUN_0013a0f4(lVar3,0x8a,uVar2,param_2);
        }
        else {
          FUN_00188d9c(param_1,"DELETE FROM %Q.%s WHERE %s=%Q",*puVar1,puVar7,param_5,param_4);
        }
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 != 3);
    for (lVar6 = 0; (&PTR_s_tbl_idx_stat_001c9f28)[lVar6 * 2] != (undefined *)0x0; lVar6 = lVar6 + 1
        ) {
      FUN_0013a1cc(lVar3,0x6e,param_3 + (int)lVar6,local_10[lVar6],param_2,3);
      FUN_00114b84(lVar3,local_18[lVar6]);
    }
  }
  return;
}

