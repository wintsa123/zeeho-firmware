// 功能：功能未能确认；检查 uVar1 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004b3938
// address: 0x4b3938
// body: available
// range: 0x4b3938-0x4b3ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004b3938(long *param_1,ushort *param_2,undefined8 param_3,undefined4 param_4,int param_5,
                 int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined8 param_10,undefined8 param_11)

{
  ushort uVar1;
  uint uVar2;
  long lVar3;
  undefined8 local_8;
  
  lVar3 = *param_1;
  if (param_6 == 0) {
    if (*(int *)(lVar3 + 0x2e8) == 1) {
      param_6 = FUN_004b388c(lVar3);
      FUN_004161dc(2,"nl80211: send_frame - Use assoc_freq=%u for IBSS",param_6);
      if (param_6 != 0) goto LAB_004b39a4;
    }
    FUN_004161dc(2,"nl80211: send_frame - Use bss->freq=%u",*(undefined4 *)((long)param_1 + 0x4c));
    param_6 = *(int *)((long)param_1 + 0x4c);
  }
LAB_004b39a4:
  if ((*(byte *)(lVar3 + 0x301) & 1) == 0) {
    FUN_004161dc(2,"nl80211: send_frame -> send_frame_cmd");
    uVar2 = FUN_004af6c0(param_1,param_6,param_9,param_2,param_3,&local_8,param_7,param_5,param_8,
                         param_10,param_11);
    if (param_5 == 0 && uVar2 == 0) {
      uVar1 = *param_2 >> 2;
      uVar2 = uVar1 & 3;
      if ((uVar1 & 3) == 0) {
        if ((*param_2 >> 4 & 0xf) == 0xd) {
          FUN_004161dc(1,"nl80211: Update send_action_cookie from 0x%llx to 0x%llx",
                       *(undefined8 *)(lVar3 + 0x318),local_8);
          *(undefined8 *)(lVar3 + 0x318) = local_8;
        }
      }
      else {
        uVar2 = 0;
      }
    }
  }
  else {
    FUN_004161dc(2,"nl80211: send_frame(freq=%u bss->freq=%u) -> send_monitor",param_6,
                 *(undefined4 *)((long)param_1 + 0x4c));
    uVar2 = FUN_004bdc80(lVar3,param_2,param_3,param_4,param_5);
  }
  return uVar2;
}

