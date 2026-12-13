// 功能：功能未能确认；可见对 _mcount、builtin_strncpy 的调用。
// rea decompile_all
// name: ieee80211_set_scan_channel_limit
// address: 0x1724b8
// body: available
// range: 0x1724b8-0x1726d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ieee80211_set_scan_channel_limit(long param_1,int *param_2)

{
  int param4;
  int param5;
  int param3;
  int param6;
  undefined8 uVar1;
  long lVar2;
  undefined4 local_40;
  undefined1 local_3c;
  byte bStack_39;
  ulong local_38 [6];
  undefined2 local_8;
  
  _mcount();
  local_8 = 0;
  param3 = *param_2;
  local_3c = 0;
  local_40 = 0;
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0;
  local_38[4] = 0;
  local_38[5] = 0;
  if (param3 == 0xff) {
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x132c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x1330) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x1334) = 0xffffffff;
    builtin_strncpy(s_2_4G_start__1__end__1__5G_start__002d0190,
                    "2.4G:start[-1] end[-1]\n5G:start[-1] end[-1]",0x2c);
    *(undefined4 *)(param_1 + 0x1338) = 0xffffffff;
  }
  else {
    lVar2 = *(long *)(param_1 + 0x50);
    param4 = param_2[1];
    param5 = param_2[2];
    param6 = param_2[3];
    ieee80211_get_support_channel(param_1,local_38,&local_40);
    printk(&DAT_002c4300,atbm_log,"ieee80211_set_scan_channel_limit",(byte)local_40,local_40._1_1_,
           local_38[0] & 0xff,*(undefined1 *)((long)local_38 + (long)(int)((local_40 & 0xff) - 1)),
           *(undefined1 *)((long)local_38 + (ulong)(byte)local_40),
           *(undefined1 *)
            ((long)local_38 + (long)(int)((local_40 & 0xff) + (uint)local_40._1_1_ + -1)));
    if ((*(int *)(lVar2 + 0x143c) == 0x11) &&
       ((param5 < (int)(uint)*(byte *)((long)local_38 + (ulong)(byte)local_40) ||
        ((int)(uint)*(byte *)((long)local_38 +
                             (long)(int)((local_40 >> 8 & 0xff) + (local_40 & 0xff) + -1)) < param6
         || param6 < param5)))) {
      printk(&DAT_002c4338,atbm_log,"ieee80211_set_scan_channel_limit",param5,param6);
      uVar1 = 0xffffffea;
    }
    else if ((param3 < (int)(uint)(byte)local_38[0]) ||
            ((int)(uint)*(byte *)((long)local_38 + (long)(int)((local_40 & 0xff) - 1)) < param4 ||
             param4 < param3)) {
      printk(&DAT_002c4370,atbm_log,"ieee80211_set_scan_channel_limit",param3,param4);
      uVar1 = 0xffffffea;
    }
    else {
      *(int *)(param_1 + 0x132c) = param3;
      *(int *)(param_1 + 0x1330) = param4;
      *(int *)(param_1 + 0x1334) = param5;
      *(int *)(param_1 + 0x1338) = param6;
      snprintf(s_2_4G_start__1__end__1__5G_start__002d0190,0x40,
               "2.4G:start[%d] end[%d]\n5G:start[%d] end[%d]",param3,param4,param5,param6);
      uVar1 = 0;
    }
  }
  return uVar1;
}

