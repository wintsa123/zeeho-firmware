// 功能：功能未能确认；可见对 sqlite3_config、memcpy 的调用。
// rea decompile_all
// name: sqlite3_config
// address: 0x12f008
// body: available
// range: 0x12f008-0x12f5cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0012f430) */
/* WARNING: Removing unreachable block (ram,0x0012f3c4) */
/* WARNING: Removing unreachable block (ram,0x0012f258) */
/* WARNING: Removing unreachable block (ram,0x0012f4fc) */
/* WARNING: Removing unreachable block (ram,0x0012f27c) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffc8 : 0x0012f214 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 sqlite3_config(undefined4 param_1,long *param_2)

{
  long lVar1;
  undefined4 uVar2;
  size_t __n;
  long *local_38;
  long *local_30;
  undefined4 local_28;
  
  if (DAT_001cb81c != 0) {
    uVar2 = FUN_001407c0(0x25260);
    return uVar2;
  }
  uVar2 = 0;
  switch(param_1) {
  case 1:
    _DAT_001cb6bc = 0;
    break;
  case 2:
    _DAT_001cb6bc = 1;
    break;
  case 3:
    _DAT_001cb6bc = 0x100000001;
    break;
  case 4:
    DAT_001cb6e8 = *local_38;
    DAT_001cb6f0 = local_38[1];
    DAT_001cb6f8 = local_38[2];
    DAT_001cb700 = local_38[3];
    DAT_001cb708 = local_38[4];
    DAT_001cb710 = local_38[5];
    DAT_001cb718 = local_38[6];
    DAT_001cb720 = local_38[7];
    break;
  case 5:
    if (DAT_001cb6e8 == 0) {
      sqlite3_config(4,&PTR_FUN_001c91a0);
      local_38 = param_2;
    }
    lVar1 = DAT_001cb6f0;
    *local_38 = DAT_001cb6e8;
    local_38[1] = lVar1;
    lVar1 = DAT_001cb700;
    local_38[2] = DAT_001cb6f8;
    local_38[3] = lVar1;
    lVar1 = DAT_001cb710;
    local_38[4] = DAT_001cb708;
    local_38[5] = lVar1;
    lVar1 = DAT_001cb720;
    local_38[6] = DAT_001cb718;
    local_38[7] = lVar1;
    break;
  default:
    uVar2 = 1;
    break;
  case 7:
    DAT_001cb800 = local_38;
    DAT_001cb808 = local_30._0_4_;
    DAT_001cb80c = local_28;
    break;
  case 9:
    DAT_001cb6b8 = local_38._0_4_;
    break;
  case 10:
    param_2 = &DAT_001cb728;
    __n = 0x48;
    goto LAB_0012f0f8;
  case 0xb:
    __n = 0x48;
    local_38 = &DAT_001cb728;
    goto LAB_0012f0f8;
  case 0xd:
    DAT_001cb6d8 = local_38._0_4_;
    DAT_001cb6dc = local_30._0_4_;
    break;
  case 0xe:
    break;
  case 0x10:
    DAT_001cb840 = local_38;
    DAT_001cb848 = local_30;
    break;
  case 0x11:
    DAT_001cb6c4 = local_38._0_4_;
    break;
  case 0x12:
    __n = 0x68;
    param_2 = (long *)&DAT_001cb770;
    goto LAB_0012f0f8;
  case 0x13:
    if (DAT_001cb780 == 0) {
      sqlite3_config(0x12,&DAT_001c91e0);
    }
    __n = 0x68;
    local_38 = (long *)&DAT_001cb770;
LAB_0012f0f8:
    memcpy(param_2,local_38,__n);
    break;
  case 0x14:
    DAT_001cb6c8 = local_38._0_4_;
    break;
  case 0x16:
    if ((long *)0x7fff0000 < local_30) {
      local_30 = (long *)0x7fff0000;
    }
    if ((long)local_38 < 0) {
      DAT_001cb7f0 = (long *)0x0;
    }
    else {
      DAT_001cb7f0 = local_30;
      if ((long)local_38 < (long)local_30) {
        DAT_001cb7f0 = local_38;
      }
    }
    DAT_001cb7f8 = local_30;
    break;
  case 0x18:
    *(undefined4 *)local_38 = 0x108;
    break;
  case 0x19:
    DAT_001cb818 = local_38._0_4_;
    break;
  case 0x1a:
    DAT_001cb6e0 = local_38._0_4_;
    break;
  case 0x1b:
    DAT_001cb6cc = local_38._0_4_;
  }
  return uVar2;
}

