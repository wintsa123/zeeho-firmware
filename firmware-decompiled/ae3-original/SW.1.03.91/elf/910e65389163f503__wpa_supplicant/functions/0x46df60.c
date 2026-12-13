// 功能：功能未能确认；函数体调用了 FUN_00465d5c。
// rea decompile_all
// name: FUN_0046df60
// address: 0x46df60
// body: available
// range: 0x46df60-0x46e08f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0046df60(long param_1,undefined4 param_2,undefined4 param_3,byte *param_4,char *param_5,
            long param_6)

{
  long lVar1;
  undefined8 uVar2;
  undefined2 *puVar3;
  undefined2 local_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  local_8 = 0xffff;
  uStack_6 = 0xffff;
  uStack_4 = 0xffff;
  if (((*(long *)(param_1 + 0x930) == 0) || (*(long *)(*(long *)(param_1 + 0x930) + 0x220) == 0)) ||
     (*(long *)(param_1 + 0x938) == 0)) {
    return 0;
  }
  if ((((*param_4 & 1) == 0) && (param_6 != 0)) && (*param_5 == '\x04')) {
    lVar1 = FUN_00465d5c(param_1,param_4);
    if ((lVar1 == 0) || ((*(uint *)(lVar1 + 0x34) >> 1 & 1) == 0)) {
LAB_0046dff4:
      puVar3 = &local_8;
      goto LAB_0046dff8;
    }
  }
  else if ((((byte)(param_4[2] & param_4[3] & *param_4 & param_4[1] & param_4[4] & param_4[5]) ==
             0xff) && (param_6 != 0)) && (*param_5 == '\x04')) goto LAB_0046dff4;
  puVar3 = (undefined2 *)(param_1 + 0x1d);
LAB_0046dff8:
  uVar2 = (**(code **)(*(long *)(param_1 + 0x930) + 0x220))
                    (*(undefined8 *)(param_1 + 0x938),param_2,param_3,param_4,
                     (undefined2 *)(param_1 + 0x1d),puVar3,param_5,param_6,0);
  return uVar2;
}

